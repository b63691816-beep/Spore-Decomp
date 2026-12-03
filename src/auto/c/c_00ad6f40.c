/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ad6f40 @ 0x00ad6f40 (SporeApp(V2).c:1092806) [vcall_this]
void FUN_00ad6f40(void)
{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x104,"Simulator",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00ad6b00(puVar1);
  }
  piVar2 = (int *)FUN_00b3d4d0();
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2), PTR_s_addObject_01566330,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xfc,"Simulator",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00ad5590(puVar1);
  }
  piVar2 = (int *)FUN_00b3d4d0();
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2), PTR_s_addActor_01566334,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x108,"Simulator",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00ad5900(puVar1);
  }
  piVar2 = (int *)FUN_00b3d4d0();
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2), PTR_s_moveActor_01566388,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x100,"Simulator",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00ad5d90(puVar1);
  }
  piVar2 = (int *)FUN_00b3d4d0();
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2), PTR_s_playAnimation_0156638c,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x108,"Simulator",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00ad6240(puVar1);
  }
  piVar2 = (int *)FUN_00b3d4d0();
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2), PTR_s_startVignette_01566390,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xe0,"Simulator",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00ad66c0(puVar1);
  }
  piVar2 = (int *)FUN_00b3d4d0();
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2), PTR_s_physicsCollisions_01566394,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_LAB_0145a698;
  }
  piVar2 = (int *)FUN_00b3d4d0();
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2), PTR_s_takeSnapshot_01566398,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xe0,"Simulator",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = CmdObjP_CmdObjP(puVar1);
  }
  piVar2 = (int *)FUN_00b3d4d0();
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2), PTR_s_toggleplumping_0156639c,puVar1);
  return;
}

// FUN_00ad7150 @ 0x00ad7150 (SporeApp(V2).c:1092890) [ci_lift]
bool FUN_00ad7150_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_00b320d0(param_1);
  return 0 < iVar1;
}

// FUN_00ad7170 @ 0x00ad7170 (SporeApp(V2).c:1092901)
undefined4 FUN_00ad7170(uint *param_1)
{
  if (((((param_1[3] & 0x7fffffff) < 0x7f800001) && ((*param_1 & 0x7fffffff) < 0x7f800001)) &&
      ((param_1[1] & 0x7fffffff) < 0x7f800001)) && ((param_1[2] & 0x7fffffff) < 0x7f800001)) {
    return 0;
  }
  return 1;
}

// SP_cCameraPointingObject_AsInterface @ 0x00ad7200 (SporeApp(V2).c:1092913)
undefined4 SP_cCameraPointingObject_AsInterface(byte *param_1)
{
  uint uVar1;
  
  uVar1 = EA_Hash_FNV1_String8(param_1,0x811c9dc5,1);
  if (uVar1 < 0x6f0f5a3e) {
    if (uVar1 == 0x6f0f5a3d) {
      return 8;
    }
    if (uVar1 == 0x419c2c6e) {
      return 0x17;
    }
    if (uVar1 == 0x4e846817) {
      return 7;
    }
    if (uVar1 == 0x6e13411a) {
      return 4;
    }
  }
  else {
    if (uVar1 == 0xa9d28bb0) {
      return 2;
    }
    if (uVar1 == 0xff5e06be) {
      return 1;
    }
  }
  return 0;
}

// FUN_00ad72c0 @ 0x00ad72c0 (SporeApp(V2).c:1092946)
uint FUN_00ad72c0(void *this, int param_1)
{
  return (param_1 != 0x583a1cf) - 1 & (uint)this;
}

// FUN_00ad72e0 @ 0x00ad72e0 (SporeApp(V2).c:1092954) [vcall_this]
undefined4 * FUN_00ad72e0(void *this, int *param_1)
{
  *(int **)this = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0xbc))((void *)(param_1));
  }
  return this;
}

// FUN_00ad7300 @ 0x00ad7300 (SporeApp(V2).c:1092966) [vcall_this]
int * FUN_00ad7300(void *this, int param_1)
{
  *(int *)this = param_1;
  if (param_1 != 0) {
    (*(code *)**(undefined4 **)(param_1 + 8))((void *)(param_1 + 8));
  }
  return this;
}

// FUN_00ad7320 @ 0x00ad7320 (SporeApp(V2).c:1092978) [vcall_this]
int * FUN_00ad7320(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (param_1 != iVar1) {
    if (param_1 != 0) {
      (*(code *)**(undefined4 **)(param_1 + 8))((void *)(param_1 + 8));
    }
    *(int *)this = param_1;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 8) + 4))((void *)(iVar1 + 8));
    }
  }
  return this;
}

// FUN_00ad7360 @ 0x00ad7360 (SporeApp(V2).c:1092998) [vcall_this]
undefined4 FUN_00ad7360(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x1186577);
    return uVar1;
  }
  return 0;
}

// FUN_00ad7380 @ 0x00ad7380 (SporeApp(V2).c:1093012) [vcall_this]
undefined4 FUN_00ad7380(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x398420d);
    return uVar1;
  }
  return 0;
}

// do_copy_8f48b0 @ 0x00ad73a0 (SporeApp(V2).c:1093026) [vcall_this]
int * do_copy_8f48b0(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *param_1;
    iVar2 = *param_3;
    if (iVar1 != iVar2) {
      if (iVar1 != 0) {
        (*(code *)**(undefined4 **)(iVar1 + 8))((void *)(iVar1 + 8));
      }
      *param_3 = iVar1;
      if (iVar2 != 0) {
        (**(code **)(*(int *)(iVar2 + 8) + 4))((void *)(iVar2 + 8));
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}

// do_copy_8f49e0 @ 0x00ad7400 (SporeApp(V2).c:1093055) [vcall_this]
int * do_copy_8f49e0(int param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_2 + -4);
    iVar2 = param_3[-1];
    param_2 = param_2 + -4;
    param_3 = param_3 + -1;
    if (iVar1 != iVar2) {
      if (iVar1 != 0) {
        (*(code *)**(undefined4 **)(iVar1 + 8))((void *)(iVar1 + 8));
      }
      *param_3 = iVar1;
      if (iVar2 != 0) {
        (**(code **)(*(int *)(iVar2 + 8) + 4))((void *)(iVar2 + 8));
      }
    }
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00ad7470 @ 0x00ad7470 (SporeApp(V2).c:1093084) [ci_lift, vcall_unknown_this]
void FUN_00ad7470_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0145b318;
  param_1[1] = &PTR_LAB_0145b2fc;
  param_1[2] = &PTR_LAB_0145b2ec;
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 8))();
  }
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 4))();
  }
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 4))();
  }
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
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
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_00ad75c0 @ 0x00ad75c0 (SporeApp(V2).c:1093149) [vcall_this]
void FUN_00ad75c0(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_00832790(*(int *)(param_1 + 0x50));
    piVar1 = *(int **)(param_1 + 0x50);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x50) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
    FUN_00811ad0(*(void **)(param_1 + 0x10),'\x01');
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
                    // WARNING: Could not recover jumptable at 0x00ad7604. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00ad7610 @ 0x00ad7610 (SporeApp(V2).c:1093176) [ci_lift, vcall_this]
void FUN_00ad7610_ghidra(int param_1)
{
  uint uVar1;
  
  uVar1 = FUN_00685520(2);
  if ((char)uVar1 != '\0') {
                    // WARNING: Could not recover jumptable at 0x00ad762d. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x18) + 0x80))((void *)(*(int *)(param_1 + 0x18)));
    return;
  }
  return;
}

// FUN_00ad7640 @ 0x00ad7640 (SporeApp(V2).c:1093193) [vcall_this]
void FUN_00ad7640(void *this, undefined4 param_1)
{
  uint uVar1;
  
  uVar1 = FUN_00685520(2);
  if ((char)uVar1 != '\0') {
    (**(code **)(**(int **)((int)this + 0x18) + 0x7c))((void *)(*(int *)((int)this + 0x18)), 1,param_1);
  }
  return;
}

// FUN_00ad7670 @ 0x00ad7670 (SporeApp(V2).c:1093207) [ci_lift, regvars, vcall_this]
void FUN_00ad7670_ghidra(void *this, undefined4 param_1)
{
  undefined4 unaff_ESI;
  undefined1 unaff_retaddr;
  
  (**(code **)(**(int **)((int)this + 0x14) + 0x7c))((void *)(*(int *)((int)this + 0x14)));
  (**(code **)(**(int **)((int)this + 0x1c) + 0x7c))((void *)(*(int *)((int)this + 0x1c)), 1,1);
  FUN_00832d50(*(void **)((int)this + 0x50),(short *)&DAT_00000001,0,unaff_ESI,unaff_retaddr,param_1
              );
  return;
}

// FUN_00ad76c0 @ 0x00ad76c0 (SporeApp(V2).c:1093222) [vcall_this]
void FUN_00ad76c0(int param_1)
{
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x7c))((void *)(*(int *)(param_1 + 0x1c)), 1,0);
  FUN_00832d50(*(void **)(param_1 + 0x50),(short *)0x0,0x3f800000,0,1,0);
  return;
}

// FUN_00ad76f0 @ 0x00ad76f0 (SporeApp(V2).c:1093232) [vcall_this]
void FUN_00ad76f0(void *this, undefined4 param_1)
{
  int *piVar1;
  
  (**(code **)(**(int **)((int)this + 0x20) + 0x7c))((void *)(*(int *)((int)this + 0x20)), 1,param_1);
  (**(code **)(**(int **)((int)this + 0x2c) + 0x7c))((void *)(*(int *)((int)this + 0x2c)), 1,param_1);
  if ((char)param_1 != '\0') {
    (**(code **)(**(int **)((int)this + 0x28) + 0x7c))((void *)(*(int *)((int)this + 0x28)), 1,0);
    piVar1 = (int *)FUN_00957f30();
    (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), 0,*(undefined4 *)((int)this + 0x20));
  }
  return;
}

// FUN_00ad7740 @ 0x00ad7740 (SporeApp(V2).c:1093249) [vcall_this]
void FUN_00ad7740(void *this, undefined4 param_1)
{
  int *piVar1;
  
  (**(code **)(**(int **)((int)this + 0x28) + 0x7c))((void *)(*(int *)((int)this + 0x28)), 1,param_1);
  (**(code **)(**(int **)((int)this + 0x2c) + 0x7c))((void *)(*(int *)((int)this + 0x2c)), 1,param_1);
  if ((char)param_1 != '\0') {
    (**(code **)(**(int **)((int)this + 0x20) + 0x7c))((void *)(*(int *)((int)this + 0x20)), 1,0);
    piVar1 = (int *)FUN_00957f30();
    (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), 0,*(undefined4 *)((int)this + 0x28));
  }
  return;
}

// FUN_00ad7790 @ 0x00ad7790 (SporeApp(V2).c:1093266) [vcall_this]
void FUN_00ad7790(void *this, undefined4 param_1)
{
  (**(code **)(**(int **)((int)this + 0x30) + 0x7c))((void *)(*(int *)((int)this + 0x30)), 1,param_1);
  (**(code **)(**(int **)((int)this + 0x34) + 0x7c))((void *)(*(int *)((int)this + 0x34)), 1,param_1);
  return;
}

// FUN_00ad77c0 @ 0x00ad77c0 (SporeApp(V2).c:1093276) [vcall_this]
void FUN_00ad77c0(void *this, undefined4 param_1)
{
  uint uVar1;
  
  uVar1 = FUN_00685520(2);
  if ((char)uVar1 != '\0') {
    (**(code **)(**(int **)((int)this + 0x30) + 0x7c))((void *)(*(int *)((int)this + 0x30)), 1,param_1);
    (**(code **)(**(int **)((int)this + 0x34) + 0x7c))((void *)(*(int *)((int)this + 0x34)), 1,param_1);
    (**(code **)(**(int **)((int)this + 0x38) + 0x7c))((void *)(*(int *)((int)this + 0x38)), 1,param_1);
  }
  return;
}

// FUN_00ad7810 @ 0x00ad7810 (SporeApp(V2).c:1093292) [vcall_this]
void FUN_00ad7810(void *this, undefined4 param_1)
{
  uint uVar1;
  
  uVar1 = FUN_00685520(2);
  if ((char)uVar1 != '\0') {
    (**(code **)(**(int **)((int)this + 0x30) + 0x7c))((void *)(*(int *)((int)this + 0x30)), 1,param_1);
    (**(code **)(**(int **)((int)this + 0x34) + 0x7c))((void *)(*(int *)((int)this + 0x34)), 1,param_1);
    (**(code **)(**(int **)((int)this + 0x3c) + 0x7c))((void *)(*(int *)((int)this + 0x3c)), 1,param_1);
  }
  return;
}

// FUN_00ad7860 @ 0x00ad7860 (SporeApp(V2).c:1093308) [vcall_this]
void FUN_00ad7860(void *this, undefined4 param_1)
{
  uint uVar1;
  
  uVar1 = FUN_00685520(2);
  if ((char)uVar1 != '\0') {
    (**(code **)(**(int **)((int)this + 0x30) + 0x7c))((void *)(*(int *)((int)this + 0x30)), 1,param_1);
    (**(code **)(**(int **)((int)this + 0x34) + 0x7c))((void *)(*(int *)((int)this + 0x34)), 1,param_1);
    (**(code **)(**(int **)((int)this + 0x40) + 0x7c))((void *)(*(int *)((int)this + 0x40)), 1,param_1);
  }
  return;
}

// FUN_00ad78b0 @ 0x00ad78b0 (SporeApp(V2).c:1093324) [vcall_this]
void FUN_00ad78b0(void *this, undefined4 param_1)
{
  uint uVar1;
  
  uVar1 = FUN_00685520(2);
  if ((char)uVar1 != '\0') {
    (**(code **)(**(int **)((int)this + 0x30) + 0x7c))((void *)(*(int *)((int)this + 0x30)), 1,param_1);
    (**(code **)(**(int **)((int)this + 0x34) + 0x7c))((void *)(*(int *)((int)this + 0x34)), 1,param_1);
    (**(code **)(**(int **)((int)this + 0x44) + 0x7c))((void *)(*(int *)((int)this + 0x44)), 1,param_1);
  }
  return;
}

// FUN_00ad7900 @ 0x00ad7900 (SporeApp(V2).c:1093340)
void FUN_00ad7900(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (param_1 != '\0') {
    FUN_008099a0(*(int **)((int)this + 0x4c),0,'\0');
    *(undefined1 *)((int)this + 0x54) = 1;
    return;
  }
  if (*(char *)((int)this + 0x54) != '\0') {
    FUN_00809c50(*(int **)((int)this + 0x4c),0);
    *(undefined1 *)((int)this + 0x54) = 0;
  }
  return;
}

// FUN_00ad7940 @ 0x00ad7940 (SporeApp(V2).c:1093357) [ci_lift, unknown_ret]
#undef DAT_0167a548
#undef DAT_0167a54c
#undef DAT_0167a550
#define DAT_0167a548 (*(float *)GIMG(0x167a548))
#define DAT_0167a54c (*(float *)GIMG(0x167a54c))
#define DAT_0167a550 (*(float *)GIMG(0x167a550))
undefined4 FUN_00ad7940_ghidra(undefined4 *param_1)
{
  *param_1 = DAT_0167a548;
  param_1[1] = DAT_0167a54c;
  param_1[2] = DAT_0167a550;
  param_1[7] = 0x3f800000;
  param_1[8] = 0x3f800000;
  param_1[9] = 0x3f800000;
  param_1[10] = 0x3f800000;
  param_1[0xb] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0167a548
#undef DAT_0167a54c
#undef DAT_0167a550
#define DAT_0167a548 (*(undefined4 *)GIMG(0x167a548))
#define DAT_0167a54c (*(undefined4 *)GIMG(0x167a54c))
#define DAT_0167a550 (*(undefined4 *)GIMG(0x167a550))

// FUN_00ad79d0 @ 0x00ad79d0 (SporeApp(V2).c:1093377)
void FUN_00ad79d0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = *param_2;
  *(undefined4 *)((int)this + 0x10) = param_2[1];
  *(undefined4 *)((int)this + 0x14) = param_2[2];
  *(undefined4 *)((int)this + 0x18) = param_2[3];
  *(undefined4 *)((int)this + 0x1c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x20) = 0x3f800000;
  *(undefined4 *)((int)this + 0x24) = 0x3f800000;
  *(undefined4 *)((int)this + 0x28) = 0x3f800000;
  *(undefined4 *)((int)this + 0x2c) = 0;
  return;
}

// FUN_00ad7a30 @ 0x00ad7a30 (SporeApp(V2).c:1093397) [vcall_this]
#undef DAT_0167a548
#undef DAT_0167a54c
#undef DAT_0167a550
#define DAT_0167a548 (*(float *)GIMG(0x167a548))
#define DAT_0167a54c (*(float *)GIMG(0x167a54c))
#define DAT_0167a550 (*(float *)GIMG(0x167a550))
undefined4 * FUN_00ad7a30(void *this, int *param_1)
{
  *(undefined4 *)this = DAT_0167a548;
  *(undefined4 *)((int)this + 4) = DAT_0167a54c;
  *(undefined4 *)((int)this + 8) = DAT_0167a550;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(int **)((int)this + 0x2c) = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0xbc))((void *)(param_1));
  }
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  return this;
}
#undef DAT_0167a548
#undef DAT_0167a54c
#undef DAT_0167a550
#define DAT_0167a548 (*(undefined4 *)GIMG(0x167a548))
#define DAT_0167a54c (*(undefined4 *)GIMG(0x167a54c))
#define DAT_0167a550 (*(undefined4 *)GIMG(0x167a550))

// FUN_00ad7ad0 @ 0x00ad7ad0 (SporeApp(V2).c:1093420) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00ad7ad0_ghidra(int param_1)
{
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00ad7adf. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x2c) + 0xc0))((void *)(*(int *)(param_1 + 0x2c)));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ad7af0 @ 0x00ad7af0 (SporeApp(V2).c:1093434) [vcall_this]
float10 FUN_00ad7af0(int param_1)
{
  int iVar1;
  
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x68))((void *)(*(int *)(param_1 + 0x2c)));
    return (float10)*(float *)(iVar1 + 0x14) - (float10)*(float *)(iVar1 + 8);
  }
  return (float10)*(float *)(param_1 + 0x28);
}

// FUN_00ad7b10 @ 0x00ad7b10 (SporeApp(V2).c:1093448) [vcall_this]
float10 FUN_00ad7b10(int param_1)
{
  float10 fVar1;
  
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00ad7b1e. Too many branches
                    // WARNING: Treating indirect jump as call
    fVar1 = (float10)(**(code **)(**(int **)(param_1 + 0x2c) + 0x70))((void *)(*(int *)(param_1 + 0x2c)));
    return fVar1;
  }
  return (float10)*(float *)(param_1 + 0x20);
}

// FUN_00ad7b30 @ 0x00ad7b30 (SporeApp(V2).c:1093464) [vcall_this]
float10 FUN_00ad7b30(int param_1)
{
  float10 fVar1;
  
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00ad7b3e. Too many branches
                    // WARNING: Treating indirect jump as call
    fVar1 = (float10)(**(code **)(**(int **)(param_1 + 0x2c) + 0x74))((void *)(*(int *)(param_1 + 0x2c)));
    return fVar1;
  }
  return (float10)*(float *)(param_1 + 0x1c);
}

// FUN_00ad7b50 @ 0x00ad7b50 (SporeApp(V2).c:1093480) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00ad7b50_ghidra(int param_1)
{
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00ad7b5e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x2c))((void *)(*(int *)(param_1 + 0x2c)));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ad7b70 @ 0x00ad7b70 (SporeApp(V2).c:1093494) [vcall_this]
int FUN_00ad7b70(int param_1)
{
  int iVar1;
  
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00ad7b7e. Too many branches
                    // WARNING: Treating indirect jump as call
    iVar1 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x30))((void *)(*(int *)(param_1 + 0x2c)));
    return iVar1;
  }
  return param_1 + 0xc;
}

// FUN_00ad7b90 @ 0x00ad7b90 (SporeApp(V2).c:1093510) [ci_lift, regvars, vcall_this]
float * FUN_00ad7b90_ghidra(void *this, float *param_1)
{
  undefined *puVar1;
  void *this_00;
  float *pfVar2;
  float *unaff_retaddr;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if ((puVar1 == &DAT_01654c01) && (*(int *)((int)this + 0x2c) != 0)) {
    if (*(int **)((int)this + 0x2c) != (int *)0x0) {
      this_00 = (void *)(**(code **)(**(int **)((int)this + 0x2c) + 0xb8))((void *)(*(int *)((int)this + 0x2c)), 0xce9f6639);
      FUN_00c0d660(this_00,unaff_retaddr);
      return unaff_retaddr;
    }
    FUN_00c0d660((void *)0x0,param_1);
    return param_1;
  }
  if (*(int **)((int)this + 0x2c) != (int *)0x0) {
    pfVar2 = (float *)(**(code **)(**(int **)((int)this + 0x2c) + 0x2c))((void *)(*(int *)((int)this + 0x2c)));
    *param_1 = *pfVar2;
    param_1[1] = pfVar2[1];
    param_1[2] = pfVar2[2];
    return param_1;
  }
  *param_1 = *(float *)this;
  param_1[1] = *(float *)((int)this + 4);
  param_1[2] = *(float *)((int)this + 8);
  return param_1;
}

// FUN_00ad7c30 @ 0x00ad7c30 (SporeApp(V2).c:1093543)
void FUN_00ad7c30(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_0145b2e8;
  param_1[2] = &PTR_FUN_0145b2dc;
  param_1[3] = 0;
  return;
}

// FUN_00ad7c50 @ 0x00ad7c50 (SporeApp(V2).c:1093556) [vcall_this]
undefined4 * FUN_00ad7c50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0145b2e8;
  *(undefined ***)((int)this + 8) = &PTR_FUN_0145b2dc;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)));
  }
  *(undefined ***)((int)this + 8) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ad7ca0 @ 0x00ad7ca0 (SporeApp(V2).c:1093574) [vcall_this]
undefined4 * FUN_00ad7ca0(void *this, int param_1)
{
  undefined4 *puVar1;
  
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)((int)this + 8) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_FUN_0145b2e8;
  *(undefined ***)((int)this + 8) = &PTR_FUN_0145b2dc;
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  *(undefined4 **)((int)this + 0xc) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined1 *)((int)this + 0x28) = *(undefined1 *)(param_1 + 0x28);
  *(undefined1 *)((int)this + 0x29) = *(undefined1 *)(param_1 + 0x29);
  *(undefined1 *)((int)this + 0x2a) = *(undefined1 *)(param_1 + 0x2a);
  *(undefined1 *)((int)this + 0x2b) = *(undefined1 *)(param_1 + 0x2b);
  *(undefined1 *)((int)this + 0x2c) = *(undefined1 *)(param_1 + 0x2c);
  *(undefined1 *)((int)this + 0x2d) = *(undefined1 *)(param_1 + 0x2d);
  *(undefined1 *)((int)this + 0x2e) = *(undefined1 *)(param_1 + 0x2e);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  return this;
}

// FUN_00ad7d40 @ 0x00ad7d40 (SporeApp(V2).c:1093607) [vcall_this]
void FUN_00ad7d40(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x16c);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x16c) = 0;
                    // WARNING: Could not recover jumptable at 0x00ad7d5c. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)(iVar1 + 8) + 4))((void *)(iVar1 + 8));
    return;
  }
  return;
}

// FUN_00ad7d60 @ 0x00ad7d60 (SporeApp(V2).c:1093625) [vcall_this]
void FUN_00ad7d60(int param_1)
{
  int *piVar1;
  
  if (*(int **)(param_1 + 0x164) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x164) + 0xc))((void *)(*(int *)(param_1 + 0x164)), 0);
    piVar1 = *(int **)(param_1 + 0x164);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x164) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x5b07be5,0,0);
  }
  return;
}

// FUN_00ad7db0 @ 0x00ad7db0 (SporeApp(V2).c:1093645) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00ad7db0_ghidra(int param_1)
{
                    // WARNING: Could not recover jumptable at 0x00ad7dbb. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x140) + 0x38))((void *)(*(int *)(param_1 + 0x140)));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ad7dc0 @ 0x00ad7dc0 (SporeApp(V2).c:1093656) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00ad7dc0_ghidra(int param_1)
{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x140) + 0x38))((void *)(*(int *)(param_1 + 0x140)), "stopCurrentCinematic");
  *(undefined4 *)(param_1 + 0x150) = uVar1;
  *(undefined1 *)(param_1 + 0x15d) = 1;
  *(undefined1 *)(param_1 + 0x3d) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ad7df0 @ 0x00ad7df0 (SporeApp(V2).c:1093670) [vcall_this]
void FUN_00ad7df0(int param_1)
{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x140) + 0x38))((void *)(*(int *)(param_1 + 0x140)), "switchToExitState");
  *(undefined4 *)(param_1 + 0x150) = uVar1;
  *(undefined1 *)(param_1 + 0x15d) = 1;
  *(undefined1 *)(param_1 + 0x3d) = 1;
  return;
}

// FUN_00ad7e20 @ 0x00ad7e20 (SporeApp(V2).c:1093684) [vcall_this]
uint FUN_00ad7e20(int param_1)
{
  uint uVar1;
  
  uVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x44) + 0x34) + 0x28))((void *)(*(int *)(*(int *)(param_1 + 0x44) + 0x34)));
  return uVar1 & 1;
}

// FUN_00ad7e40 @ 0x00ad7e40 (SporeApp(V2).c:1093695) [vcall_this]
void FUN_00ad7e40(void *this, undefined4 param_1)
{
  int iVar1;
  byte bVar2;
  
  if ((*(int *)((int)this + 0x44) != 0) &&
     (bVar2 = (**(code **)(**(int **)(*(int *)((int)this + 0x44) + 0x34) + 0x28))((void *)(*(int *)(*(int *)((int)this + 0x44) + 0x34))),
     (bVar2 & 1) != (byte)param_1)) {
    iVar1 = *(int *)((int)this + 0x44);
    (**(code **)(**(int **)(iVar1 + 0x30) + 0x7c))((void *)(*(int *)(iVar1 + 0x30)), 1,param_1);
    (**(code **)(**(int **)(iVar1 + 0x34) + 0x7c))((void *)(*(int *)(iVar1 + 0x34)), 1,param_1);
  }
  return;
}

// FUN_00ad7e90 @ 0x00ad7e90 (SporeApp(V2).c:1093713) [vcall_this]
void FUN_00ad7e90(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0x44) != 0) {
    (**(code **)(**(int **)(*(int *)((int)this + 0x44) + 0x48) + 0x7c))((void *)(*(int *)(*(int *)((int)this + 0x44) + 0x48)), 1,param_1);
  }
  return;
}

// FUN_00ad7ec0 @ 0x00ad7ec0 (SporeApp(V2).c:1093724) [vcall_this]
int * FUN_00ad7ec0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)*param_1;
  piVar2 = *(int **)this;
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
    }
    *(int **)this = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
    }
  }
  return this;
}

// FUN_00ad7f00 @ 0x00ad7f00 (SporeApp(V2).c:1093746) [vcall_this]
undefined4 * FUN_00ad7f00(void *this, undefined4 *param_1)
{
  int *piVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  piVar1 = (int *)param_1[0xb];
  *(int **)((int)this + 0x2c) = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
  }
  return this;
}

// FUN_00ad7f70 @ 0x00ad7f70 (SporeApp(V2).c:1093772)
void FUN_00ad7f70(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Simulator",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[0xe];
        puVar1[0xe] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00ad8020 @ 0x00ad8020 (SporeApp(V2).c:1093809)
void FUN_00ad8020(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Simulator",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[3];
        puVar1[3] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00ad80d0 @ 0x00ad80d0 (SporeApp(V2).c:1093846) [vcall_this]
void FUN_00ad80d0(int *param_1, int *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 0xc0))((void *)(*param_1));
    }
  }
  return;
}

// FUN_00ad8100 @ 0x00ad8100 (SporeApp(V2).c:1093859)
void FUN_00ad8100(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Simulator",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[0xd];
        puVar1[0xd] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00ad81b0 @ 0x00ad81b0 (SporeApp(V2).c:1093896) [vcall_this]
int * FUN_00ad81b0(int *param_1, int *param_2, int *param_3, undefined *param_4)
{
  int iVar1;
  int iVar2;
  char cVar3;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    cVar3 = (*(code *)param_4)(*param_1);
    if (cVar3 == '\0') {
      iVar1 = *param_1;
      iVar2 = *param_3;
      if (iVar1 != iVar2) {
        if (iVar1 != 0) {
          (*(code *)**(undefined4 **)(iVar1 + 8))((void *)(iVar1 + 8));
        }
        *param_3 = iVar1;
        if (iVar2 != 0) {
          (**(code **)(*(int *)(iVar2 + 8) + 4))((void *)(iVar2 + 8));
        }
      }
      param_3 = param_3 + 1;
    }
    param_1 = param_1 + 1;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00ad8220 @ 0x00ad8220 (SporeApp(V2).c:1093929) [vcall_this]
int * FUN_00ad8220(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = *(int **)(param_2 + -4);
    piVar2 = (int *)param_3[-1];
    param_2 = param_2 + -4;
    param_3 = param_3 + -1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
      }
    }
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00ad8280 @ 0x00ad8280 (SporeApp(V2).c:1093958) [ci_lift, unknown_ret]
undefined4 FUN_00ad8280_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_01442690;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_0145b318;
  param_1[1] = &PTR_LAB_0145b2fc;
  param_1[2] = &PTR_LAB_0145b2ec;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 0x15) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ad82e0 @ 0x00ad82e0 (SporeApp(V2).c:1093990)
undefined4 * FUN_00ad82e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ad7470(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// SP_cSPTutorialText_Init @ 0x00ad8300 (SporeApp(V2).c:1094002) [frame, vcall_this]
void SP_cSPTutorialText_Init(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)cSPUILayout_cSPUILayout(puVar1);
  }
  piVar3 = *(int **)(param_1 + 0x10);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(int **)(param_1 + 0x10) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  local_c[0] = 0x8a27d4;
  local_c[1] = 0x510a95b;
  local_c[2] = 0x40464100;
  cSPUILayout_Init(*(void **)(param_1 + 0x10),local_c,'\x01',0x5b598f8);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x445c9ab,'\x01');
  piVar2 = *(int **)(param_1 + 0x14);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0x14) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x7980d2c,'\x01');
  piVar2 = *(int **)(param_1 + 0x18);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0x18) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x67a0fc6,'\x01');
  piVar2 = *(int **)(param_1 + 0x1c);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0x1c) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x445c99d,'\x01');
  piVar2 = *(int **)(param_1 + 0x20);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0x20) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),-0xe,'\x01');
  piVar2 = *(int **)(param_1 + 0x24);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0x24) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x62ef353,'\x01');
  piVar2 = *(int **)(param_1 + 0x28);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0x28) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x5b5a2c8,'\x01');
  piVar2 = *(int **)(param_1 + 0x2c);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0x2c) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x45012ca,'\x01');
  piVar2 = *(int **)(param_1 + 0x30);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0x30) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x45023d0,'\x01');
  piVar2 = *(int **)(param_1 + 0x34);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0x34) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x7563379,'\x01');
  piVar2 = *(int **)(param_1 + 0x38);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0x38) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x7563386,'\x01');
  piVar2 = *(int **)(param_1 + 0x3c);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0x3c) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x78d4130,'\x01');
  piVar2 = *(int **)(param_1 + 0x40);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0x40) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x7c76404,'\x01');
  piVar2 = *(int **)(param_1 + 0x44);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0x44) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x5db9c49,'\x01');
  piVar2 = *(int **)(param_1 + 0x48);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0x48) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),-1,'\x01');
  piVar2 = *(int **)(param_1 + 0x4c);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0x4c) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  (**(code **)(**(int **)(param_1 + 0x4c) + 0x104))((void *)(*(int *)(param_1 + 0x4c)), param_1 + 4);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x2a0,"Simulator",0);
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_00832900(puVar1);
  }
  piVar3 = *(int **)(param_1 + 0x50);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(int **)(param_1 + 0x50) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  if (*(int **)(param_1 + 0x1c) == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x1c) + 0xc))((void *)(*(int *)(param_1 + 0x1c)), 0xf15f4bd);
  }
  FUN_008329b0(*(void **)(param_1 + 0x50),piVar2);
  FUN_00832d50(*(void **)(param_1 + 0x50),(short *)0x0,0x3f800000,0,1,0);
  (**(code **)(**(int **)(param_1 + 0x30) + 0x7c))((void *)(*(int *)(param_1 + 0x30)), 1,0);
  (**(code **)(**(int **)(param_1 + 0x34) + 0x7c))((void *)(*(int *)(param_1 + 0x34)), 1,0);
  (**(code **)(**(int **)(param_1 + 0x14) + 0x7c))((void *)(*(int *)(param_1 + 0x14)), 1,0);
  uVar4 = FUN_00685520(2);
  if ((char)uVar4 != '\0') {
    (**(code **)(**(int **)(param_1 + 0x38) + 0x7c))((void *)(*(int *)(param_1 + 0x38)), 1,0);
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x7c))((void *)(*(int *)(param_1 + 0x3c)), 1,0);
    (**(code **)(**(int **)(param_1 + 0x40) + 0x7c))((void *)(*(int *)(param_1 + 0x40)), 1,0);
    (**(code **)(**(int **)(param_1 + 0x44) + 0x7c))((void *)(*(int *)(param_1 + 0x44)), 1,0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x7c))((void *)(*(int *)(param_1 + 0x18)), 1,0);
  }
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x7c))((void *)(*(int *)(param_1 + 0x1c)), 1,0);
  if (*(char *)(param_1 + 0x54) != '\0') {
    FUN_00809c50(*(int **)(param_1 + 0x4c),0);
    *(undefined1 *)(param_1 + 0x54) = 0;
  }
  return;
}
#undef local_c

// FUN_00ad87d0 @ 0x00ad87d0 (SporeApp(V2).c:1094244) [vcall_this]
void FUN_00ad87d0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  uint uVar1;
  
  FUN_00810590(*(void **)((int)this + 0x10),1);
  if (param_1 == '\0') {
    (**(code **)(**(int **)((int)this + 0x1c) + 0x7c))((void *)(*(int *)((int)this + 0x1c)), 1,0);
    FUN_00832d50(*(void **)((int)this + 0x50),(short *)0x0,0x3f800000,0,1,0);
    (**(code **)(**(int **)((int)this + 0x14) + 0x7c))((void *)(*(int *)((int)this + 0x14)), 1,0);
    uVar1 = FUN_00685520(2);
    if ((char)uVar1 != '\0') {
      (**(code **)(**(int **)((int)this + 0x18) + 0x7c))((void *)(*(int *)((int)this + 0x18)), 1,0);
    }
    FUN_00ad76f0(this,0);
    FUN_00ad7740(this,0);
    (**(code **)(**(int **)((int)this + 0x30) + 0x7c))((void *)(*(int *)((int)this + 0x30)), 1,0);
    (**(code **)(**(int **)((int)this + 0x34) + 0x7c))((void *)(*(int *)((int)this + 0x34)), 1,0);
    uVar1 = FUN_00685520(2);
    if ((char)uVar1 != '\0') {
      (**(code **)(**(int **)((int)this + 0x30) + 0x7c))((void *)(*(int *)((int)this + 0x30)), 1,0);
      (**(code **)(**(int **)((int)this + 0x34) + 0x7c))((void *)(*(int *)((int)this + 0x34)), 1,0);
      (**(code **)(**(int **)((int)this + 0x38) + 0x7c))((void *)(*(int *)((int)this + 0x38)), 1,0);
    }
    uVar1 = FUN_00685520(2);
    if ((char)uVar1 != '\0') {
      (**(code **)(**(int **)((int)this + 0x30) + 0x7c))((void *)(*(int *)((int)this + 0x30)), 1,0);
      (**(code **)(**(int **)((int)this + 0x34) + 0x7c))((void *)(*(int *)((int)this + 0x34)), 1,0);
      (**(code **)(**(int **)((int)this + 0x3c) + 0x7c))((void *)(*(int *)((int)this + 0x3c)), 1,0);
    }
    uVar1 = FUN_00685520(2);
    if ((char)uVar1 != '\0') {
      (**(code **)(**(int **)((int)this + 0x30) + 0x7c))((void *)(*(int *)((int)this + 0x30)), 1,0);
      (**(code **)(**(int **)((int)this + 0x34) + 0x7c))((void *)(*(int *)((int)this + 0x34)), 1,0);
      (**(code **)(**(int **)((int)this + 0x40) + 0x7c))((void *)(*(int *)((int)this + 0x40)), 1,0);
    }
    uVar1 = FUN_00685520(2);
    if ((char)uVar1 != '\0') {
      (**(code **)(**(int **)((int)this + 0x30) + 0x7c))((void *)(*(int *)((int)this + 0x30)), 1,0);
      (**(code **)(**(int **)((int)this + 0x34) + 0x7c))((void *)(*(int *)((int)this + 0x34)), 1,0);
      (**(code **)(**(int **)((int)this + 0x44) + 0x7c))((void *)(*(int *)((int)this + 0x44)), 1,0);
    }
  }
  return;
}

// FUN_00ad8960 @ 0x00ad8960 (SporeApp(V2).c:1094292)
undefined4 * FUN_00ad8960(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_0145b37c;
  *(undefined ***)((int)this + 8) = &PTR_FUN_0145b370;
  iVar1 = *(int *)((int)this + 0x6c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)((int)this + 8) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ad89b0 @ 0x00ad89b0 (SporeApp(V2).c:1094313) [frame, vcall_this]
void FUN_00ad89b0(void *this, int param_1, uint param_2_)
{
  GHIDRA_FRAME(0x78);
  byte param_2 = (byte)param_2_;
  float *pfVar1;
  int iVar2;
  float *pfVar3;
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FARR(float, [4], 0x58)
#define local_48 GHIDRA_FARR(float, [9], 0x48)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_74 = *(undefined4 *)(param_1 + 4);
  local_70 = *(undefined4 *)(param_1 + 8);
  local_6c = *(undefined4 *)(param_1 + 0xc);
  if ((param_2 & 2) != 0) {
    pfVar1 = FUN_0041ded0(local_24,param_1 + 0x14);
    pfVar3 = local_48;
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar3 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      pfVar3 = pfVar3 + 1;
    }
    pfVar1 = FUN_00472b80(local_58,local_48,0.0);
    local_68 = *pfVar1;
    local_64 = pfVar1[1];
    local_60 = pfVar1[2];
    local_5c = pfVar1[3];
    if ((param_2 & 0x10) == 0) {
      (**(code **)(**(int **)((int)this + 0x13c) + 4))((void *)(*(int *)((int)this + 0x13c)), 0x101d576,&local_68);
    }
    else {
      (**(code **)(**(int **)((int)this + 0x13c) + 4))((void *)(*(int *)((int)this + 0x13c)), 0x101d51f,&local_68);
    }
  }
  if ((param_2 & 0x10) != 0) {
    (**(code **)(**(int **)((int)this + 0x13c) + 4))((void *)(*(int *)((int)this + 0x13c)), 0x101b537,&local_74);
    return;
  }
  (**(code **)(**(int **)((int)this + 0x13c) + 4))((void *)(*(int *)((int)this + 0x13c)), 0x101b534,&local_74);
  return;
}
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_48
#undef local_24

// FUN_00ad8b10 @ 0x00ad8b10 (SporeApp(V2).c:1094366) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ad8b10_ghidra(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  float *pfVar5;
  char cVar6;
  char cVar7;
  
  iVar1 = **(int **)(param_1 + 0x140);
  uVar2 = (**(code **)(iVar1 + 0x3c))();
  uVar2 = (**(code **)(iVar1 + 0x38))(uVar2);
  *(undefined4 *)(param_1 + 0x14c) = uVar2;
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0xd33b6aa2,0,0);
  *(undefined1 *)(param_1 + 0x2a) = 0;
  piVar3 = (int *)FUN_0067dd10();
  uVar2 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  *(undefined4 *)(param_1 + 0x158) = uVar2;
  (**(code **)(**(int **)(*(int *)(param_1 + 0x44) + 0x14) + 0x80))((void *)(*(int *)(*(int *)(param_1 + 0x44) + 0x14)));
  (**(code **)(**(int **)(*(int *)(param_1 + 0x44) + 0x14) + 0x7c))((void *)(*(int *)(*(int *)(param_1 + 0x44) + 0x14)), 1,0);
  iVar1 = *(int *)(param_1 + 0x44);
  uVar4 = FUN_00685520(2);
  if ((char)uVar4 != '\0') {
    (**(code **)(**(int **)(iVar1 + 0x18) + 0x80))((void *)(*(int *)(iVar1 + 0x18)), &DAT_013ec468);
  }
  iVar1 = *(int *)(param_1 + 0x44);
  uVar4 = FUN_00685520(2);
  if ((char)uVar4 != '\0') {
    (**(code **)(**(int **)(iVar1 + 0x18) + 0x7c))((void *)(*(int *)(iVar1 + 0x18)), 1,0);
  }
  iVar1 = *(int *)(param_1 + 0x44);
  (**(code **)(**(int **)(iVar1 + 0x1c) + 0x7c))((void *)(*(int *)(iVar1 + 0x1c)), 1,0);
  FUN_00832d50(*(void **)(iVar1 + 0x50),(short *)0x0,0x3f800000,0,1,0);
  iVar1 = *(int *)(param_1 + 0x16c);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x16c) = 0;
    (**(code **)(*(int *)(iVar1 + 8) + 4))((void *)(iVar1 + 8));
  }
  if (*(int **)(param_1 + 0x168) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x168) + 0x58))((void *)(*(int *)(param_1 + 0x168)));
  }
  iVar1 = *(int *)(param_1 + 0x44);
  *(undefined1 *)(param_1 + 0x3d) = 0;
  *(undefined1 *)(param_1 + 0x15e) = 0x68;
  FUN_008099a0(*(int **)(iVar1 + 0x4c),0,'\0');
  *(undefined1 *)(iVar1 + 0x54) = 1;
  uVar4 = (**(code **)(**(int **)(*(int *)(param_1 + 0x44) + 0x34) + 0x28))((void *)(*(int *)(*(int *)(param_1 + 0x44) + 0x34)));
  if ((uVar4 & 1) != 0) {
    iVar1 = *(int *)(param_1 + 0x44);
    (**(code **)(**(int **)(iVar1 + 0x30) + 0x7c))((void *)(*(int *)(iVar1 + 0x30)), 1,0);
    (**(code **)(**(int **)(iVar1 + 0x34) + 0x7c))((void *)(*(int *)(iVar1 + 0x34)), 1,0);
  }
  iVar1 = *(int *)(param_1 + 0x44);
  uVar4 = FUN_00685520(2);
  if (((char)uVar4 != '\0') &&
     (uVar4 = (**(code **)(**(int **)(iVar1 + 0x38) + 0x28))((void *)(*(int *)(iVar1 + 0x38))), (uVar4 & 1) != 0)) {
    iVar1 = *(int *)(param_1 + 0x44);
    uVar4 = FUN_00685520(2);
    if ((char)uVar4 != '\0') {
      (**(code **)(**(int **)(iVar1 + 0x30) + 0x7c))((void *)(*(int *)(iVar1 + 0x30)), 1,0);
      (**(code **)(**(int **)(iVar1 + 0x34) + 0x7c))((void *)(*(int *)(iVar1 + 0x34)), 1,0);
      (**(code **)(**(int **)(iVar1 + 0x38) + 0x7c))((void *)(*(int *)(iVar1 + 0x38)), 1,0);
    }
  }
  iVar1 = *(int *)(param_1 + 0x44);
  uVar4 = FUN_00685520(2);
  if (((char)uVar4 != '\0') &&
     (uVar4 = (**(code **)(**(int **)(iVar1 + 0x3c) + 0x28))((void *)(*(int *)(iVar1 + 0x3c))), (uVar4 & 1) != 0)) {
    iVar1 = *(int *)(param_1 + 0x44);
    uVar4 = FUN_00685520(2);
    if ((char)uVar4 != '\0') {
      (**(code **)(**(int **)(iVar1 + 0x30) + 0x7c))((void *)(*(int *)(iVar1 + 0x30)), 1,0);
      (**(code **)(**(int **)(iVar1 + 0x34) + 0x7c))((void *)(*(int *)(iVar1 + 0x34)), 1,0);
      (**(code **)(**(int **)(iVar1 + 0x3c) + 0x7c))((void *)(*(int *)(iVar1 + 0x3c)), 1,0);
    }
  }
  iVar1 = *(int *)(param_1 + 0x44);
  uVar4 = FUN_00685520(2);
  if (((char)uVar4 != '\0') &&
     (uVar4 = (**(code **)(**(int **)(iVar1 + 0x40) + 0x28))((void *)(*(int *)(iVar1 + 0x40))), (uVar4 & 1) != 0)) {
    iVar1 = *(int *)(param_1 + 0x44);
    uVar4 = FUN_00685520(2);
    if ((char)uVar4 != '\0') {
      (**(code **)(**(int **)(iVar1 + 0x30) + 0x7c))((void *)(*(int *)(iVar1 + 0x30)), 1,0);
      (**(code **)(**(int **)(iVar1 + 0x34) + 0x7c))((void *)(*(int *)(iVar1 + 0x34)), 1,0);
      (**(code **)(**(int **)(iVar1 + 0x40) + 0x7c))((void *)(*(int *)(iVar1 + 0x40)), 1,0);
    }
  }
  iVar1 = *(int *)(param_1 + 0x44);
  uVar4 = FUN_00685520(2);
  if (((char)uVar4 != '\0') &&
     (uVar4 = (**(code **)(**(int **)(iVar1 + 0x44) + 0x28))((void *)(*(int *)(iVar1 + 0x44))), (uVar4 & 1) != 0)) {
    iVar1 = *(int *)(param_1 + 0x44);
    uVar4 = FUN_00685520(2);
    if ((char)uVar4 != '\0') {
      (**(code **)(**(int **)(iVar1 + 0x30) + 0x7c))((void *)(*(int *)(iVar1 + 0x30)), 1,0);
      (**(code **)(**(int **)(iVar1 + 0x34) + 0x7c))((void *)(*(int *)(iVar1 + 0x34)), 1,0);
      (**(code **)(**(int **)(iVar1 + 0x44) + 0x7c))((void *)(*(int *)(iVar1 + 0x44)), 1,0);
    }
  }
  (**(code **)(**(int **)(*(int *)(param_1 + 0x44) + 0x24) + 0x7c))((void *)(*(int *)(*(int *)(param_1 + 0x44) + 0x24)), 1,1);
  iVar1 = *(int *)(param_1 + 0x44);
  (**(code **)(**(int **)(iVar1 + 0x20) + 0x7c))((void *)(*(int *)(iVar1 + 0x20)), 1,0);
  cVar7 = '\0';
  (**(code **)(**(int **)(iVar1 + 0x2c) + 0x7c))((void *)(*(int *)(iVar1 + 0x2c)), 1);
  iVar1 = *(int *)(param_1 + 0x44);
  (**(code **)(**(int **)(iVar1 + 0x28) + 0x7c))((void *)(*(int *)(iVar1 + 0x28)), 1,0);
  (**(code **)(**(int **)(iVar1 + 0x2c) + 0x7c))((void *)(*(int *)(iVar1 + 0x2c)), 1,0);
  if (cVar7 == '\0') {
    (**(code **)(**(int **)(*(int *)(param_1 + 0x44) + 0x48) + 0x7c))((void *)(*(int *)(*(int *)(param_1 + 0x44) + 0x48)), 1,0);
  }
  FUN_00810590(*(void **)(*(int *)(param_1 + 0x44) + 0x10),1);
  piVar3 = (int *)FUN_0067dd10();
  cVar6 = '\0';
  cVar7 = '\0';
  pfVar5 = (float *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3));
  FUN_007c50b0(*(void **)(param_1 + 0x40),pfVar5,cVar7,cVar6);
  piVar3 = (int *)FUN_00b3d260();
  (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
  *(undefined4 *)(param_1 + 0x160) = 0;
  return;
}

// FUN_00ad8e80 @ 0x00ad8e80 (SporeApp(V2).c:1094494) [vcall_this]
int FUN_00ad8e80(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_1 + 0xc);
  piVar2 = *(int **)((int)this + 0xc);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0xc) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined1 *)((int)this + 0x28) = *(undefined1 *)(param_1 + 0x28);
  *(undefined1 *)((int)this + 0x29) = *(undefined1 *)(param_1 + 0x29);
  *(undefined1 *)((int)this + 0x2a) = *(undefined1 *)(param_1 + 0x2a);
  *(undefined1 *)((int)this + 0x2b) = *(undefined1 *)(param_1 + 0x2b);
  *(undefined1 *)((int)this + 0x2c) = *(undefined1 *)(param_1 + 0x2c);
  *(undefined1 *)((int)this + 0x2d) = *(undefined1 *)(param_1 + 0x2d);
  *(undefined1 *)((int)this + 0x2e) = *(undefined1 *)(param_1 + 0x2e);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  return (int)this;
}

// SP_cCinematicManager_StartPauseEffect @ 0x00ad8f20 (SporeApp(V2).c:1094530) [vcall_this]
void SP_cCinematicManager_StartPauseEffect(void *this, undefined4 param_1)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  piVar3 = (int *)FUN_0067ddd0();
  if (piVar3 != (int *)0x0) {
    piVar1 = *(int **)((int)this + 0x164);
    puVar4 = (undefined4 *)((int)this + 0x164);
    if (piVar1 != (int *)0x0) {
      *puVar4 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1,0,puVar4);
    if (cVar2 != '\0') {
      (**(code **)(*(int *)*puVar4 + 8))((void *)(*puVar4), 0);
      piVar3 = (int *)SP_MessageServer();
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x5b07bda,0,0);
    }
  }
  return;
}

// SP_cCinematicManager_SwitchToExitState @ 0x00ad8f90 (SporeApp(V2).c:1094558) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00ad8f90_ghidra(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x3a) != '\0') {
    iVar1 = *(int *)(param_1 + 0x44);
    *(undefined1 *)(param_1 + 0x38) = 0;
    *(undefined1 *)(param_1 + 0x3a) = 0;
    *(undefined1 *)(param_1 + 0x3b) = 0;
    *(undefined1 *)(param_1 + 0x3c) = 0;
    if (*(char *)(param_1 + 0x15e) == '\0') {
      if (*(char *)(iVar1 + 0x54) != '\0') {
        FUN_00809c50(*(int **)(iVar1 + 0x4c),0);
        *(undefined1 *)(iVar1 + 0x54) = 0;
      }
    }
    else {
      FUN_008099a0(*(int **)(iVar1 + 0x4c),0,'\0');
      *(undefined1 *)(iVar1 + 0x54) = 1;
    }
    FUN_00810590(*(void **)(*(int *)(param_1 + 0x44) + 0x10),1);
  }
  uVar2 = (**(code **)(**(int **)(param_1 + 0x140) + 0x38))((void *)(*(int *)(param_1 + 0x140)), "switchToExitState");
  *(undefined4 *)(param_1 + 0x150) = uVar2;
  *(undefined1 *)(param_1 + 0x15d) = 1;
  *(undefined1 *)(param_1 + 0x3d) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ad9010 @ 0x00ad9010 (SporeApp(V2).c:1094591) [vcall_this]
undefined4 * FUN_00ad9010(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  piVar1 = (int *)param_1[0xb];
  piVar2 = *(int **)((int)this + 0x2c);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
    }
    *(int **)((int)this + 0x2c) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
    }
  }
  return this;
}

// FUN_00ad9090 @ 0x00ad9090 (SporeApp(V2).c:1094624) [frame, vcall_this]
void FUN_00ad9090(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
               *(float *)((int)this + 0xc),1.4013e-45);
  if (local_8[0] != '\0') {
    FUN_00b3f1b0(this,local_4);
  }
  uVar2 = *param_2;
  uVar3 = *(uint *)((int)this + 8);
  puVar7 = (uint *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
  if (puVar7 != (uint *)0x0) {
    *puVar7 = *param_2;
    puVar4 = (undefined4 *)param_2[1];
    puVar7[1] = (uint)puVar4;
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*puVar4)((void *)(puVar4));
    }
  }
  puVar7[2] = 0;
  iVar1 = (uVar2 % uVar3) * 4;
  puVar5 = *(uint **)(iVar1 + *(int *)((int)this + 4));
  if (puVar5 != (uint *)0x0) {
    puVar8 = puVar5;
    do {
      if (*param_2 == *puVar8) {
        puVar7[2] = puVar8[2];
        puVar8[2] = (uint)puVar7;
        goto LAB_00ad9142;
      }
      puVar8 = (uint *)puVar8[2];
    } while (puVar8 != (uint *)0x0);
  }
  puVar7[2] = (uint)puVar5;
  *(uint **)(iVar1 + *(int *)((int)this + 4)) = puVar7;
LAB_00ad9142: ;
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
  iVar6 = *(int *)((int)this + 4);
  *param_1 = puVar7;
  param_1[1] = iVar6 + iVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_00ad9160 @ 0x00ad9160 (SporeApp(V2).c:1094680) [vcall_this]
void FUN_00ad9160(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 1) {
    if (*piVar3 != 0) {
      (**(code **)(*(int *)(*piVar3 + 8) + 4))((void *)(*piVar3 + 8));
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// find_e0e840 @ 0x00ad91a0 (SporeApp(V2).c:1094702) [ci_lift, code_label, unknown_ret]
undefined4 find_e0e840_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00ad91d9();
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = *param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar2 * 4); local_8 != (uint *)0x0;
      local_8 = (uint *)local_8[0xe]) {
    if (*param_2 == *local_8) goto LAB_00ad91d9;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_00ad91d9: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ad9200 @ 0x00ad9200 (SporeApp(V2).c:1094727) [frame]
undefined4 * FUN_00ad9200(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
               *(float *)((int)this + 0xc),1.4013e-45);
  if (local_8[0] != '\0') {
    FUN_00ad8020(this,local_4);
  }
  uVar2 = *param_2;
  uVar3 = *(uint *)((int)this + 8);
  puVar5 = (uint *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar5 != (uint *)0x0) {
    *puVar5 = *param_2;
    puVar5[1] = param_2[1];
    puVar5[2] = param_2[2];
  }
  puVar5[3] = 0;
  iVar1 = (uVar2 % uVar3) * 4;
  puVar4 = *(uint **)(iVar1 + *(int *)((int)this + 4));
  if (puVar4 != (uint *)0x0) {
    puVar6 = puVar4;
    do {
      if (*param_2 == *puVar6) {
        puVar5[3] = puVar6[3];
        puVar6[3] = (uint)puVar5;
        goto LAB_00ad92af;
      }
      puVar6 = (uint *)puVar6[3];
    } while (puVar6 != (uint *)0x0);
  }
  puVar5[3] = (uint)puVar4;
  *(uint **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
LAB_00ad92af: ;
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
  *param_1 = puVar5;
  param_1[1] = *(int *)((int)this + 4) + iVar1;
  return param_1;
}
#undef local_8
#undef local_4

// FUN_00ad92d0 @ 0x00ad92d0 (SporeApp(V2).c:1094777) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00ad92d0_ghidra(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 1) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 0xc0))((void *)(*piVar3));
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ad9310 @ 0x00ad9310 (SporeApp(V2).c:1094799) [code_label]
void FUN_00ad9310(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00ad9349();
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = *param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar2 * 4); local_8 != (uint *)0x0;
      local_8 = (uint *)local_8[0xd]) {
    if (*param_2 == *local_8) goto LAB_00ad9349;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_00ad9349: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// FUN_00ad9370 @ 0x00ad9370 (SporeApp(V2).c:1094824) [frame]
void FUN_00ad9370(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = (uint *)*puVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (uint *)DoAllocateBuckets_e68c90(0x14,"Simulator",0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
        puVar5[1] = param_2[1];
        puVar5[2] = param_2[2];
        puVar5[3] = param_2[3];
      }
      puVar5[4] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_00ea97d0(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[4] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[4];
  }
  *param_1 = puVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_00ad9470 @ 0x00ad9470 (SporeApp(V2).c:1094877)
int * FUN_00ad9470(int *param_1, int *param_2, undefined *param_3)
{
  char cVar1;
  int *piVar2;
  
  while( true ) {
    if (param_1 == param_2) {
      return param_1;
    }
    cVar1 = (*(code *)param_3)(*param_1);
    if (cVar1 != '\0') break;
    param_1 = param_1 + 1;
  }
  if (param_1 == param_2) {
    return param_1;
  }
  piVar2 = FUN_00ad81b0(param_1 + 1,param_2,param_1,param_3);
  return piVar2;
}

// FUN_00ad94c0 @ 0x00ad94c0 (SporeApp(V2).c:1094900)
uint FUN_00ad94c0(void *this, int param_1)
{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  
  puVar3 = *(uint **)((int)this + 0x14);
  uVar2 = *puVar3;
  if (uVar2 == 0) {
    puVar3 = puVar3 + 1;
    uVar2 = *puVar3;
    while (uVar2 == 0) {
      puVar3 = puVar3 + 1;
      uVar2 = *puVar3;
    }
    uVar2 = *puVar3;
  }
  while( true ) {
    if (uVar2 == *(uint *)(*(int *)((int)this + 0x14) + *(int *)((int)this + 0x18) * 4)) {
      return uVar2 & 0xffffff00;
    }
    if (*(int *)(uVar2 + 0x30) == param_1) break;
    uVar2 = *(uint *)(uVar2 + 0x34);
    while (uVar2 == 0) {
      puVar1 = puVar3 + 1;
      puVar3 = puVar3 + 1;
      uVar2 = *puVar1;
    }
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// FUN_00ad95c0 @ 0x00ad95c0 (SporeApp(V2).c:1094935) [vcall_this]
void FUN_00ad95c0(void *this, void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[0xc] = 0;
    *piVar1 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar1[1] = 0;
    UNLOCK();
    *piVar1 = (int)&PTR_FUN_013eb844;
    piVar1[0xe] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = HasFlag(param_1,"off");
  if ((char)uVar2 == '\0') {
    uVar2 = HasFlag(param_1,"on");
    if ((char)uVar2 != '\0') {
      piVar1[0xc] = 0x4448b7a;
    }
  }
  else {
    piVar1[0xc] = 0x4448cb4;
  }
  uVar2 = HasFlag(param_1,"speech");
  if ((char)uVar2 == '\0') {
    uVar2 = HasFlag(param_1,"thought");
    if ((char)uVar2 == '\0') {
      uVar2 = HasFlag(param_1,"caption");
      if ((char)uVar2 == '\0') {
        uVar2 = HasFlag(param_1,"radio");
        if ((char)uVar2 != '\0') {
          iVar3 = 4;
        }
      }
      else {
        iVar3 = 3;
      }
    }
    else {
      iVar3 = 2;
    }
  }
  else {
    iVar3 = 1;
  }
  piVar1[2] = iVar3;
  FUN_007e4190(*(void **)((int)this + 0xc),param_1,piVar1,'\0');
  (**(code **)(*piVar1 + 8))((void *)(piVar1));
  return;
}

// FUN_00ad9860 @ 0x00ad9860 (SporeApp(V2).c:1094997) [frame, vcall_this]
void FUN_00ad9860(void *this, void *param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  float10 fVar9;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define auStack_8 GHIDRA_FARR(uint, [2], 0x8)
  
  local_c = this;
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[0xc] = 0;
    *piVar1 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar1[1] = 0;
    UNLOCK();
    *piVar1 = (int)&PTR_FUN_013eb844;
    piVar1[0xe] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1[0xc] = 0x636bf2d;
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_1c,0,1000);
  if (0 < local_1c) {
    (**(code **)(**(int **)((int)this + 4) + 0x94))((void *)(*(int *)((int)this + 4)), *puVar2);
    uVar3 = HasFlag(param_1,"camera");
    fStack_14 = 0.0;
    puVar2 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"radius",1);
    if (puVar2 != (undefined4 *)0x0) {
      fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar2);
      fStack_14 = (float)fVar9;
    }
    uStack_18 = 0;
    iVar4 = OptionArguments(param_1,"types",&local_1c,1,10);
    if ((iVar4 != 0) && (iVar7 = 0, 0 < local_1c)) {
      do {
        uVar5 = SP_cCameraPointingObject_AsInterface(*(byte **)(iVar4 + iVar7 * 4));
        uStack_18 = uStack_18 | uVar5;
        iVar7 = iVar7 + 1;
      } while (iVar7 < local_1c);
    }
    uVar8 = 0;
    auStack_8[0] = 0;
    auStack_8[1] = 0;
    iVar4 = OptionArguments(param_1,"actors",&local_1c,1,2);
    uVar5 = uVar8;
    if (iVar4 != 0) {
      iStack_10 = 2;
      while( true ) {
        piVar6 = &local_1c;
        if (1 < local_1c) {
          piVar6 = &iStack_10;
        }
        uVar5 = auStack_8[0];
        if (*piVar6 <= (int)uVar8) break;
        uVar5 = EA_Hash_FNV1_String8(*(byte **)(iVar4 + uVar8 * 4),0x811c9dc5,1);
        auStack_8[uVar8] = uVar5;
        uVar8 = uVar8 + 1;
      }
    }
    if (((char)uVar3 != '\0') || (uVar5 != 0)) {
      piVar1[2] = uStack_18;
      piVar1[4] = (int)fStack_14;
      piVar1[6] = uVar3 & 0xff;
      piVar1[8] = uVar5;
      piVar1[10] = auStack_8[1];
      FUN_007e4190(*(void **)((int)local_c + 0xc),param_1,piVar1,'\0');
    }
  }
  (**(code **)(*piVar1 + 8))((void *)(piVar1));
  return;
}
#undef local_1c
#undef uStack_18
#undef fStack_14
#undef iStack_10
#undef local_c
#undef auStack_8

// anonymousnamespace_cCameraControlCommand_Execute @ 0x00ad9a30 (SporeApp(V2).c:1095085) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00ad9a30_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *this_00;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  float10 fVar6;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this_00 = param_1;
  FUN_00838320(param_1,0);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x8c,"Simulator",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[1] = 0;
    puVar4 = puVar2 + 2;
    *puVar4 = &PTR_purecall_013eb938;
    *puVar2 = &PTR_FUN_0145b37c;
    *puVar4 = &PTR_FUN_0145b370;
    puVar2[0x1b] = 0;
    puVar2[0x1c] = 0;
    puVar2[0x1d] = 0;
    (**(code **)*puVar4)((void *)(puVar4));
  }
  puVar2[0x20] = 0;
  puVar2[0x21] = 0;
  puVar2[0x22] = 0;
  puVar2[5] = 0;
  puVar2[0x16] = 0x3f800000;
  puVar2[6] = 0;
  local_c = 0;
  local_8 = 0;
  puVar2[7] = 0;
  local_4 = 0;
  puVar2[8] = 0;
  puVar2[0x18] = 0x3f000000;
  puVar2[9] = 0;
  puVar2[0x10] = 4;
  *(undefined1 *)(puVar2 + 0x11) = 0;
  puVar2[4] = 0;
  puVar2[3] = 0;
  *(undefined1 *)(puVar2 + 0xf) = 1;
  *(undefined1 *)(puVar2 + 0xb) = 0;
  *(undefined1 *)((int)puVar2 + 0x2d) = 0;
  *(undefined1 *)((int)puVar2 + 0x2e) = 0;
  *(undefined1 *)((int)puVar2 + 0x2f) = 0;
  *(undefined1 *)(puVar2 + 0xc) = 0;
  *(undefined1 *)((int)puVar2 + 0x31) = 0;
  puVar2[0xd] = 0;
  *(undefined1 *)((int)puVar2 + 0x3d) = 0;
  *(undefined1 *)((int)puVar2 + 0x3e) = 0;
  puVar2[0x19] = 0x459c4000;
  puVar2[0x12] = 0;
  puVar2[0x13] = 0;
  puVar2[0x14] = 0;
  *(undefined1 *)((int)puVar2 + 0x5d) = 0;
  puVar2[0x15] = 0;
  puVar2[10] = 0;
  puVar2[0xe] = 0;
  param_1 = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  if (param_1 == (int *)0x0) {
    param_1 = (int *)0x0;
  }
  else {
    param_1[0xc] = 0;
    *param_1 = (int)&PTR_FUN_013eb90c;
    LOCK();
    param_1[1] = 0;
    UNLOCK();
    *param_1 = (int)&PTR_FUN_013eb844;
    param_1[0xe] = 0;
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  piVar1 = puVar2 + 2;
  param_1[0xc] = 0x4448b81;
  if (((*(byte *)(param_1 + 0xe) & 1) != 0) && ((int *)param_1[2] != (int *)0x0)) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  param_1[2] = (int)piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  param_1[0xe] = param_1[0xe] | 1;
  uVar3 = HasFlag(this_00,"backToStart");
  if ((char)uVar3 != '\0') {
    *(undefined1 *)(puVar2 + 0x11) = 1;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"target",1);
  if (puVar4 != (undefined4 *)0x0) {
    uVar5 = EA_Hash_FNV1_String8((byte *)*puVar4,0x811c9dc5,1);
    puVar2[4] = uVar5;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"offset",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    puVar2[3] = (float)fVar6;
  }
  uVar3 = HasFlag(this_00,"noWait");
  if ((char)uVar3 != '\0') {
    *(undefined1 *)(puVar2 + 0xf) = 0;
  }
  uVar3 = HasFlag(this_00,"follow");
  if ((char)uVar3 != '\0') {
    *(undefined1 *)(puVar2 + 0xb) = 1;
  }
  uVar3 = HasFlag(this_00,"orient");
  if ((char)uVar3 != '\0') {
    *(undefined1 *)((int)puVar2 + 0x2d) = 1;
  }
  uVar3 = HasFlag(this_00,"orientFlat");
  if ((char)uVar3 != '\0') {
    *(undefined1 *)((int)puVar2 + 0x2e) = 1;
  }
  uVar3 = HasFlag(this_00,"anchored");
  if ((char)uVar3 == '\0') {
    uVar3 = HasFlag(this_00,"ballistic");
    if ((char)uVar3 == '\0') {
      uVar3 = HasFlag(this_00,"satellite");
      if ((char)uVar3 != '\0') {
        puVar2[0x10] = 2;
      }
    }
    else {
      puVar2[0x10] = 1;
    }
  }
  else {
    puVar2[0x10] = 0;
  }
  uVar3 = HasFlag(this_00,"useFootprint");
  if ((char)uVar3 != '\0') {
    *(undefined1 *)((int)puVar2 + 0x2f) = 1;
  }
  uVar3 = HasFlag(this_00,"useRadius");
  if ((char)uVar3 != '\0') {
    *(undefined1 *)(puVar2 + 0xc) = 1;
  }
  uVar3 = HasFlag(this_00,"useHeight");
  if ((char)uVar3 != '\0') {
    *(undefined1 *)((int)puVar2 + 0x31) = 1;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"radiusTarget",1);
  if (puVar4 != (undefined4 *)0x0) {
    uVar5 = EA_Hash_FNV1_String8((byte *)*puVar4,0x811c9dc5,1);
    puVar2[0xd] = uVar5;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"offset",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    puVar2[3] = (float)fVar6;
  }
  uVar3 = HasFlag(this_00,"snap");
  if ((char)uVar3 != '\0') {
    *(undefined1 *)((int)puVar2 + 0x3d) = 1;
  }
  uVar3 = HasFlag(this_00,"ease");
  if ((char)uVar3 != '\0') {
    *(undefined1 *)((int)puVar2 + 0x3e) = 1;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"targetOffset",1);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &local_c,*puVar4);
    puVar2[5] = *puVar4;
    puVar2[6] = puVar4[1];
    puVar2[7] = puVar4[2];
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"extraTargetOffset",1);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &local_c,*puVar4);
    puVar2[8] = *puVar4;
    puVar2[9] = puVar4[1];
    puVar2[10] = puVar4[2];
  }
  uVar3 = HasFlag(this_00,"targetTerrain");
  if ((char)uVar3 == '\0') {
    uVar3 = HasFlag(this_00,"targetHead");
    if ((char)uVar3 != '\0') {
      puVar2[0xe] = 1;
    }
  }
  else {
    puVar2[0xe] = 2;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"targetpos",1);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &local_c,*puVar4);
    puVar2[0x20] = *puVar4;
    puVar2[0x21] = puVar4[1];
    puVar2[0x22] = puVar4[2];
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"fov",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    puVar2[0x15] = (float)fVar6;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"nearClip",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    puVar2[0x18] = (float)fVar6;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"farClip",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    puVar2[0x19] = (float)fVar6;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"duration",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    puVar2[0x16] = (float)fVar6;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"heading",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    puVar2[0x12] = (float)fVar6;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"pitch",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    puVar2[0x13] = (float)fVar6;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"roll",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    puVar2[0x14] = (float)fVar6;
  }
  uVar3 = HasFlag(this_00,"sphere");
  if ((char)uVar3 != '\0') {
    *(undefined1 *)((int)puVar2 + 0x5d) = 1;
  }
  FUN_007e4190(*(void **)((int)this + 0xc),this_00,param_1,'\0');
  (**(code **)(*param_1 + 8))((void *)(param_1));
  (**(code **)(*piVar1 + 4))((void *)(piVar1));
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00ad9ff0 @ 0x00ad9ff0 (SporeApp(V2).c:1095329) [vcall_this]
void FUN_00ad9ff0(void *this, void *param_1)
{
  int *piVar1;
  
  FUN_00838320(param_1,0);
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[0xc] = 0;
    *piVar1 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar1[1] = 0;
    UNLOCK();
    *piVar1 = (int)&PTR_FUN_013eb844;
    piVar1[0xe] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1[0xc] = 0x5caabce;
  FUN_007e4190(*(void **)((int)this + 0xc),param_1,piVar1,'\0');
  (**(code **)(*piVar1 + 8))((void *)(piVar1));
  return;
}

// anonymousnamespace_cGroupGameCommand_Execute @ 0x00ada110 (SporeApp(V2).c:1095357) [vcall_this]
void anonymousnamespace_cGroupGameCommand_Execute(void *this, void *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[0xc] = 0;
    *piVar1 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar1[1] = 0;
    UNLOCK();
    *piVar1 = (int)&PTR_FUN_013eb844;
    piVar1[0xe] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00838320(param_1,0);
  piVar1[0xc] = 0x4448b88;
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"id",1);
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = (**(code **)(**(int **)((int)this + 4) + 0xa0))((void *)(*(int *)((int)this + 4)), *puVar2);
    piVar1[2] = iVar3;
  }
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"data1",1);
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = (**(code **)(**(int **)((int)this + 4) + 0xa0))((void *)(*(int *)((int)this + 4)), *puVar2);
    piVar1[4] = iVar3;
  }
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"data2",1);
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = (**(code **)(**(int **)((int)this + 4) + 0xa0))((void *)(*(int *)((int)this + 4)), *puVar2);
    piVar1[6] = iVar3;
  }
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"data3",1);
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = (**(code **)(**(int **)((int)this + 4) + 0xa0))((void *)(*(int *)((int)this + 4)), *puVar2);
    piVar1[8] = iVar3;
  }
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"data4",1);
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = (**(code **)(**(int **)((int)this + 4) + 0xa0))((void *)(*(int *)((int)this + 4)), *puVar2);
    piVar1[10] = iVar3;
  }
  FUN_007e4190(*(void **)((int)this + 0xc),param_1,piVar1,'\0');
  (**(code **)(*piVar1 + 8))((void *)(piVar1));
  return;
}

// FUN_00ada250 @ 0x00ada250 (SporeApp(V2).c:1095412) [code_label, vcall_this]
void FUN_00ada250(void *this, void *param_1)
{
  extern uint LAB_00ada331();
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  float10 fVar4;
  
  FUN_00838320(param_1,0);
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[0xc] = 0;
    *piVar1 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar1[1] = 0;
    UNLOCK();
    *piVar1 = (int)&PTR_FUN_013eb844;
    piVar1[0xe] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"secs",1);
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = HasFlag(param_1,"forContinue");
    if ((char)uVar3 == '\0') {
      uVar3 = HasFlag(param_1,"forButton");
      if ((char)uVar3 == '\0') {
        uVar3 = HasFlag(param_1,"forNext");
        if ((char)uVar3 == '\0') goto LAB_00ada331;
        piVar1[2] = 3;
      }
      else {
        piVar1[2] = 2;
      }
    }
    else {
      piVar1[2] = 1;
    }
    piVar1[4] = -0x40800000;
  }
  else {
    piVar1[2] = 0;
    fVar4 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar2);
    piVar1[4] = (int)(float)fVar4;
  }
LAB_00ada331: ;
  piVar1[0xc] = 0x445f6e8;
  FUN_007e4190(*(void **)((int)this + 0xc),param_1,piVar1,'\0');
  (**(code **)(*piVar1 + 8))((void *)(piVar1));
  return;
}

// FUN_00ada360 @ 0x00ada360 (SporeApp(V2).c:1095468) [vcall_this]
void FUN_00ada360(void *this, void *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  float10 fVar4;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar2[0xc] = 0;
    *piVar2 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar2[1] = 0;
    UNLOCK();
    piVar2[0xe] = 0;
    *piVar2 = (int)&PTR_FUN_013eb844;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    piVar3 = piVar2;
  }
  piVar3[0xc] = 0x4518de0;
  fVar4 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  piVar3[2] = (int)(float)fVar4;
  FUN_007e4190(*(void **)((int)this + 0xc),param_1,piVar3,'\0');
  (**(code **)(*piVar3 + 8))((void *)(piVar3));
  return;
}

// FUN_00ada4b0 @ 0x00ada4b0 (SporeApp(V2).c:1095500) [vcall_this]
void FUN_00ada4b0(void *this, void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint local_8;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[0xc] = 0;
    *piVar1 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar1[1] = 0;
    UNLOCK();
    *piVar1 = (int)&PTR_FUN_013eb844;
    piVar1[0xe] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1[0xc] = 0x46ac0ac;
  uVar2 = HasFlag(param_1,"pauseGraphics");
  local_8 = (uint)((char)uVar2 != '\0');
  uVar4 = 0;
  uVar2 = HasFlag(param_1,"screenEffect");
  bVar6 = (char)uVar2 != '\0';
  if (bVar6) {
    uVar4 = 0xdfe90cad;
  }
  uVar5 = (uint)bVar6;
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"effect",1);
  if (puVar3 != (undefined4 *)0x0) {
    uVar5 = 1;
    uVar4 = EA_Hash_FNV1_String8((byte *)*puVar3,0x811c9dc5,1);
  }
  piVar1[2] = local_8;
  piVar1[4] = uVar5;
  piVar1[6] = uVar4;
  FUN_007e4190(*(void **)((int)this + 0xc),param_1,piVar1,'\0');
  (**(code **)(*piVar1 + 8))((void *)(piVar1));
  return;
}

// FUN_00ada7e0 @ 0x00ada7e0 (SporeApp(V2).c:1095550) [vcall_this]
void FUN_00ada7e0(void *this, void *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[0xc] = 0;
    *piVar1 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar1[1] = 0;
    UNLOCK();
    *piVar1 = (int)&PTR_FUN_013eb844;
    piVar1[0xe] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1[0xc] = 0x473eb91;
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  uVar3 = EA_Hash_FNV1_String8((byte *)*puVar2,0x811c9dc5,1);
  piVar1[2] = uVar3;
  FUN_007e4190(*(void **)((int)this + 0xc),param_1,piVar1,'\0');
  (**(code **)(*piVar1 + 8))((void *)(piVar1));
  return;
}

// FUN_00ada880 @ 0x00ada880 (SporeApp(V2).c:1095582) [vcall_this]
void FUN_00ada880(void *this, void *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  float10 fVar5;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  piVar4 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    piVar1[0xc] = 0;
    *piVar1 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar1[1] = 0;
    UNLOCK();
    piVar1[0xe] = 0;
    *piVar1 = (int)&PTR_FUN_013eb844;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    piVar4 = piVar1;
  }
  piVar4[0xc] = 0x4740862;
  puVar2 = (undefined4 *)FUN_00838320(param_1,2);
  uVar3 = EA_Hash_FNV1_String8((byte *)*puVar2,0x811c9dc5,1);
  piVar4[2] = uVar3;
  fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar2[1]);
  piVar4[4] = (int)(float)fVar5;
  FUN_007e4190(*(void **)((int)this + 0xc),param_1,piVar4,'\0');
  (**(code **)(*piVar4 + 8))((void *)(piVar4));
  return;
}

// FUN_00adaad0 @ 0x00adaad0 (SporeApp(V2).c:1095617) [vcall_this]
void FUN_00adaad0(void *this, void *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[0xc] = 0;
    *piVar1 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar1[1] = 0;
    UNLOCK();
    *piVar1 = (int)&PTR_FUN_013eb844;
    piVar1[0xe] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1[0xc] = 0x476ad30;
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  uVar3 = EA_Hash_FNV1_String8((byte *)*puVar2,0x811c9dc5,1);
  piVar1[2] = uVar3;
  FUN_007e4190(*(void **)((int)this + 0xc),param_1,piVar1,'\0');
  (**(code **)(*piVar1 + 8))((void *)(piVar1));
  return;
}

// FUN_00adac70 @ 0x00adac70 (SporeApp(V2).c:1095649) [vcall_this]
void FUN_00adac70(void *this, void *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  piVar5 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    piVar1[0xc] = 0;
    *piVar1 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar1[1] = 0;
    UNLOCK();
    piVar1[0xe] = 0;
    *piVar1 = (int)&PTR_FUN_013eb844;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    piVar5 = piVar1;
  }
  piVar5[0xc] = 0x4cea5ff;
  puVar2 = (undefined4 *)FUN_00838320(param_1,2);
  uVar3 = EA_Hash_FNV1_String8((byte *)*puVar2,0x811c9dc5,1);
  piVar5[2] = uVar3;
  fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar2[1]);
  piVar5[4] = (int)(float)fVar6;
  iVar4 = EA_ArgScript_cArguments_OptionArguments(param_1,"objects",0);
  uVar3 = (uint)(iVar4 != 0);
  iVar4 = EA_ArgScript_cArguments_OptionArguments(param_1,"animals",0);
  if (iVar4 != 0) {
    uVar3 = uVar3 | 2;
  }
  iVar4 = EA_ArgScript_cArguments_OptionArguments(param_1,"snap",0);
  if (iVar4 != 0) {
    uVar3 = uVar3 | 4;
  }
  iVar4 = EA_ArgScript_cArguments_OptionArguments(param_1,"citizens",0);
  if (iVar4 != 0) {
    uVar3 = uVar3 | 8;
  }
  piVar5[6] = uVar3;
  FUN_007e4190(*(void **)((int)this + 0xc),param_1,piVar5,'\0');
  (**(code **)(*piVar5 + 8))((void *)(piVar5));
  return;
}

// FUN_00adad70 @ 0x00adad70 (SporeApp(V2).c:1095700) [ci_lift, frame, vcall_this]
#undef DAT_0167a548
#undef DAT_0167a54c
#undef DAT_0167a550
#undef DAT_0167a5a4
#undef DAT_0167a5a8
#undef DAT_0167a5ac
#define DAT_0167a548 (*(float *)GIMG(0x167a548))
#define DAT_0167a54c (*(float *)GIMG(0x167a54c))
#define DAT_0167a550 (*(float *)GIMG(0x167a550))
#define DAT_0167a5a4 (*(undefined4 *)GIMG(0x167a5a4))
#define DAT_0167a5a8 (*(undefined4 *)GIMG(0x167a5a8))
#define DAT_0167a5ac (*(undefined4 *)GIMG(0x167a5ac))
void FUN_00adad70_ghidra(void *param_1)
{
  GHIDRA_FRAME(0xb8);
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define auStack_b4 GHIDRA_FARR(undefined1, [16], 0xb4)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
  undefined4 uVar8;
#define uStack_80 GHIDRA_FVAR(ushort, 0x80)
#define sStack_7e GHIDRA_FVAR(short, 0x7e)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define auStack_48 GHIDRA_FARR(ushort, [2], 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define afStack_34 GHIDRA_FARR(float, [9], 0x34)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  if (*(char *)((int)param_1 + 0x2a) == '\0') {
    uVar2 = (**(code **)(**(int **)((int)param_1 + 0x13c) + 0x3c))((void *)(*(int *)((int)param_1 + 0x13c)));
    uVar8 = 0x8916f92d;
    *(undefined4 *)((int)param_1 + 0x144) = uVar2;
    FUN_00b3d230();
    FUN_00b5cde0(uVar8);
    piVar3 = (int *)(**(code **)(**(int **)((int)param_1 + 0x13c) + 0x38))((void *)(*(int *)((int)param_1 + 0x13c)));
    piVar1 = *(int **)((int)param_1 + 0x168);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)((int)param_1 + 0x168) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    *(undefined1 *)(*(int *)((int)param_1 + 0x168) + 0x10b) = 1;
    *(undefined1 *)(*(int *)((int)param_1 + 0x168) + 0x108) = 0;
    *(undefined1 *)(*(int *)((int)param_1 + 0x168) + 0x10a) = 1;
    FUN_00eb3c70(*(void **)((int)param_1 + 0x168),4);
    fStack_44 = DAT_0167a548;
    fStack_40 = DAT_0167a54c;
    auStack_48[1] = 0;
    fStack_3c = DAT_0167a550;
    auStack_48[0] = 0;
    uStack_38 = 0x3f800000;
    FUN_0041cb40(afStack_34,&DAT_0167a5d8);
    FUN_007c40f0(*(void **)((int)param_1 + 0x40),auStack_48);
    FUN_0041cb40(auStack_b4,afStack_34);
    FUN_00eb4400(*(int *)((int)param_1 + 0x168));
    CTerrainCam_SetZ(*(void **)((int)param_1 + 0x168),0);
    CTerrainCam_ZeroVectors(*(int *)((int)param_1 + 0x168));
    pfVar4 = FUN_00472b80(afStack_10,afStack_34,0.0);
    uStack_a4 = 0xadaf3d;
    CTerrainCam_SetQuad(*(void **)((int)param_1 + 0x168),*pfVar4,pfVar4[1],pfVar4[2],pfVar4[3]);
    uStack_80 = 0;
    sStack_7e = 0;
    fStack_7c = DAT_0167a5a4;
    fStack_78 = DAT_0167a5a8;
    fStack_74 = DAT_0167a5ac;
    fStack_70 = 1.0;
    FUN_0041cb40(&fStack_6c,(undefined4 *)&DAT_0167a5b0);
    fVar5 = fStack_44 * fStack_70;
    fVar6 = fStack_40 * fStack_70;
    fVar7 = fStack_3c * fStack_70;
    uStack_80 = uStack_80 | 4;
    sStack_7e = sStack_7e + 1;
    fStack_7c = fStack_7c + fStack_54 * fVar7 + fStack_60 * fVar6 + fStack_6c * fVar5;
    fStack_78 = fStack_78 + fStack_50 * fVar7 + fStack_5c * fVar6 + fStack_68 * fVar5;
    fStack_74 = fStack_74 + fStack_4c * fVar7 + fStack_58 * fVar6 + fStack_64 * fVar5;
    FUN_00ad89b0(param_1,(int)&uStack_80,0x10);
    FUN_007c4050(*(int *)((int)param_1 + 0x40));
    (**(code **)(**(int **)((int)param_1 + 0x13c) + 4))((void *)(*(int *)((int)param_1 + 0x13c)));
    *(undefined1 *)((int)param_1 + 0x2a) = 1;
  }
  return;
}
#undef auStack_b4
#undef uStack_a4
#undef uStack_80
#undef sStack_7e
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef auStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef uStack_38
#undef afStack_34
#undef afStack_10
#undef DAT_0167a548
#undef DAT_0167a54c
#undef DAT_0167a550
#undef DAT_0167a5a4
#undef DAT_0167a5a8
#undef DAT_0167a5ac
#define DAT_0167a548 (*(undefined4 *)GIMG(0x167a548))
#define DAT_0167a54c (*(undefined4 *)GIMG(0x167a54c))
#define DAT_0167a550 (*(undefined4 *)GIMG(0x167a550))
#define DAT_0167a5a4 (*(float *)GIMG(0x167a5a4))
#define DAT_0167a5a8 (*(float *)GIMG(0x167a5a8))
#define DAT_0167a5ac (*(float *)GIMG(0x167a5ac))

// FUN_00adb0b0 @ 0x00adb0b0 (SporeApp(V2).c:1095797) [frame, vcall_this]
void FUN_00adb0b0(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar3 = *(int **)((int)this + 0xf4);
  iVar5 = *piVar3;
  if (iVar5 == 0) {
    piVar3 = piVar3 + 1;
    iVar5 = *piVar3;
    while (iVar5 == 0) {
      piVar3 = piVar3 + 1;
      iVar5 = *piVar3;
    }
    iVar5 = *piVar3;
  }
  iVar1 = *(int *)(*(int *)((int)this + 0xf4) + *(int *)((int)this + 0xf8) * 4);
  while (iVar5 != iVar1) {
    uVar2 = *(undefined4 *)(iVar5 + 4);
    if (*(int *)(iVar5 + 8) == param_1) {
      piVar3 = FUN_006859b0((void *)((int)this + 0xf0),local_8,iVar5,piVar3);
      iVar5 = *piVar3;
      piVar3 = (int *)piVar3[1];
      piVar4 = (int *)EA_Audio_GetSystemAT();
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x38))((void *)(piVar4), 0x347536b);
        (**(code **)(*piVar4 + 0x40))((void *)(piVar4), 0x3475385,uVar2);
        (**(code **)(*piVar4 + 0x40))((void *)(piVar4), 0x34753a0,0);
        (**(code **)(*piVar4 + 0x58))((void *)(piVar4));
      }
      piVar4 = (int *)EA_Audio_GetSystemAT();
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), uVar2);
      }
    }
    else {
      iVar5 = *(int *)(iVar5 + 0xc);
      while (iVar5 == 0) {
        piVar4 = piVar3 + 1;
        piVar3 = piVar3 + 1;
        iVar5 = *piVar4;
      }
    }
  }
  return;
}
#undef local_8

// FUN_00adb1b0 @ 0x00adb1b0 (SporeApp(V2).c:1095851) [frame]
undefined4 FUN_00adb1b0(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  find_e0e840((void *)((int)this + 0x90),local_8,&param_1);
  if (local_8[0] != *(int *)(*(int *)((int)this + 0x94) + *(int *)((int)this + 0x98) * 4)) {
    *param_2 = *(undefined4 *)(local_8[0] + 0x10);
    return CONCAT31((int3)((uint)param_2 >> 8),1);
  }
  piVar2 = (int *)find_e0e840((void *)((int)this + 0xb0),local_8,&param_1);
  iVar1 = *(int *)((int)this + 0xb4);
  if (*piVar2 != *(int *)(iVar1 + *(int *)((int)this + 0xb8) * 4)) {
    *param_2 = *(undefined4 *)(*piVar2 + 0x10);
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  *param_2 = 0;
  return (uint)param_2 & 0xffffff00;
}
#undef local_8

// FUN_00adb250 @ 0x00adb250 (SporeApp(V2).c:1095875) [frame]
int FUN_00adb250(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  piVar3 = (int *)FUN_009a6dd0((void *)((int)this + 0x5c),local_10,&param_1);
  iVar2 = *piVar3;
  iVar4 = piVar3[1];
  while( true ) {
    if (iVar2 == piVar3[2]) {
      return 0;
    }
    if (*(int *)(*(int *)(iVar2 + 4) + 4) == param_2) break;
    iVar2 = *(int *)(iVar2 + 8);
    while (iVar2 == 0) {
      piVar1 = (int *)(iVar4 + 4);
      iVar4 = iVar4 + 4;
      iVar2 = *piVar1;
    }
  }
  return *(int *)(iVar2 + 4);
}
#undef local_10

// FUN_00adb2a0 @ 0x00adb2a0 (SporeApp(V2).c:1095904) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_00adb2a0_ghidra(void *this, uint param_1, void *param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  local_10[0] = *(int *)((int)this + 0x148);
  local_10[1] = 0;
  iVar5 = 0;
  do {
    piVar1 = (int *)FUN_00adb250(this,0x4474369,local_10[iVar5]);
    if (piVar1 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x446e39c);
      if (iVar2 != 0) {
        FUN_00ad9310((void *)(iVar2 + 0x10),local_10 + 2,&param_1);
        if (local_10[2] != *(int *)(*(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 0x18) * 4)) {
          puVar4 = FUN_00ad9010(param_2,(undefined4 *)(local_10[2] + 4));
          return CONCAT31((int3)((uint)puVar4 >> 8),1);
        }
      }
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 2);
  if (*(code **)((int)this + 0x20) != (code *)0x0) {
    uVar3 = (**(code **)((int)this + 0x20))(param_1,param_2);
    return uVar3;
  }
  return 0;
}
#undef local_10

// FUN_00adb360 @ 0x00adb360 (SporeApp(V2).c:1095940) [frame, vcall_this]
uint FUN_00adb360(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  void *this_00;
  uint uVar2;
  int iVar3;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  local_8[0] = *(int *)((int)this + 0x148);
  local_8[1] = 0;
  iVar3 = 0;
  do {
    piVar1 = (int *)FUN_00adb250(this,0x4474369,local_8[iVar3]);
    uVar2 = 0;
    if (piVar1 != (int *)0x0) {
      this_00 = (void *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x446e39c);
      uVar2 = 0;
      if (this_00 != (void *)0x0) {
        uVar2 = FUN_00ad94c0(this_00,param_1);
        if ((char)uVar2 != '\0') {
          return CONCAT31((int3)(uVar2 >> 8),1);
        }
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  return uVar2 & 0xffffff00;
}
#undef local_8

// FUN_00adb3d0 @ 0x00adb3d0 (SporeApp(V2).c:1095972) [frame, vcall_this]
uint FUN_00adb3d0(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  local_10[0] = *(int *)((int)this + 0x148);
  local_10[1] = 0;
  iVar5 = 0;
  do {
    piVar2 = (int *)FUN_00adb250(this,0x477df4b,local_10[iVar5]);
    uVar4 = 0;
    if (piVar2 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x477e049);
      uVar4 = 0;
      if (iVar3 != 0) {
        FUN_00db4780((void *)(iVar3 + 0x10),local_10 + 2,&param_1);
        uVar4 = local_10[2];
        if (local_10[2] != *(uint *)(*(int *)(iVar3 + 0x14) + *(int *)(iVar3 + 0x18) * 4)) {
          *param_2 = *(undefined4 *)(local_10[2] + 4);
          param_2[1] = *(undefined4 *)(local_10[2] + 8);
          uVar1 = *(undefined4 *)(local_10[2] + 0xc);
          param_2[2] = uVar1;
          return CONCAT31((int3)((uint)uVar1 >> 8),1);
        }
      }
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 2);
  return uVar4 & 0xffffff00;
}
#undef local_10

// FUN_00adb470 @ 0x00adb470 (SporeApp(V2).c:1096010)
undefined4 * FUN_00adb470(void *this, undefined4 *param_1, uint *param_2)
{
  FUN_00ad9200(this,param_1,param_2);
  return param_1;
}

// FUN_00adb4a0 @ 0x00adb4a0 (SporeApp(V2).c:1096019) [frame]
void FUN_00adb4a0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = (uint *)*puVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (uint *)DoAllocateBuckets_e68c90(0x3c,"Simulator",0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
        FUN_00ad7ca0(puVar5 + 1,(int)(param_2 + 1));
      }
      puVar5[0xe] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_00ad7f70(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[0xe] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[0xe];
  }
  *param_1 = puVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_00adb590 @ 0x00adb590 (SporeApp(V2).c:1096070) [frame]
void FUN_00adb590(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = (uint *)*puVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (uint *)DoAllocateBuckets_e68c90(0x38,"Simulator",0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
        FUN_00ad7f00(puVar5 + 1,param_2 + 1);
      }
      puVar5[0xd] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_00ad8100(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[0xd] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[0xd];
  }
  *param_1 = puVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_00adb680 @ 0x00adb680 (SporeApp(V2).c:1096121) [vcall_this]
void FUN_00adb680(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x38);
        *(undefined ***)(iVar2 + 4) = &PTR_FUN_0145b2e8;
        *(undefined ***)(iVar2 + 0xc) = &PTR_FUN_0145b2dc;
        if (*(int **)(iVar2 + 0x10) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 0x10) + 4))((void *)(*(int *)(iVar2 + 0x10)));
        }
        *(undefined ***)(iVar2 + 0xc) = &PTR_purecall_013eb938;
        *(undefined ***)(iVar2 + 4) = &PTR_FUN_013ef094;
        FUN_00f47380(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// anonymousnamespace_cRibbonStaticCommand_Execute @ 0x00adb700 (SporeApp(V2).c:1096153) [frame, vcall_this]
void anonymousnamespace_cRibbonStaticCommand_Execute(void *param_1)
{
  GHIDRA_FRAME(0x40);
  uint uVar1;
  char *_Src;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined *_Dst;
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FARR(ulong, [3], 0x2c)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(char *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_3c = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  if (local_3c == (int *)0x0) {
    local_3c = (int *)0x0;
  }
  else {
    local_3c[0xc] = 0;
    *local_3c = (int)&PTR_FUN_013eb90c;
    LOCK();
    local_3c[1] = 0;
    UNLOCK();
    *local_3c = (int)&PTR_FUN_013eb844;
    local_3c[0xe] = 0;
    (**(code **)(*local_3c + 4))((void *)(local_3c));
  }
  uVar3 = HasFlag(param_1,"hide");
  if ((char)uVar3 == '\0') {
    local_3c[0xc] = 0x4448b85;
    local_38 = 0;
    local_34 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_38,1,2);
    _Src = (char *)*local_34;
    local_20 = (undefined *)0x0;
    local_1c = (char *)0x0;
    local_18 = (undefined *)0x0;
    pcVar2 = _Src;
    do {
      pcVar4 = pcVar2;
      pcVar2 = pcVar4 + 1;
    } while (*pcVar4 != '\0');
    uVar1 = ((int)pcVar4 - (int)_Src) + 1;
    if (uVar1 < 2) {
      _Dst = &_Src_01667bac;
      local_18 = &DAT_01667bad;
    }
    else {
      _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar1,"Simulator",0);
      local_18 = _Dst + uVar1;
    }
    local_20 = _Dst;
    local_1c = _Dst;
    memcpy(_Dst,_Src,(int)pcVar4 - (int)_Src);
    local_1c = pcVar4 + ((int)_Dst - (int)_Src);
    *local_1c = '\0';
    FUN_0093c6d0(local_10,&local_20);
    local_2c[0] = 0xffffffff;
    local_2c[1] = 0xffffffff;
    local_2c[2] = -1;
    if ((1 < local_38) && (1 < local_38)) {
      FUN_0068d5a0(local_2c,(byte *)local_34[1],0,0);
    }
    local_3c[2] = local_2c[2];
    local_3c[4] = local_2c[0];
    if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    if ((1 < (int)local_18 - (int)local_20) && (local_20 != (undefined *)0x0)) {
      FUN_00f47380((int)local_20);
    }
  }
  else {
    local_3c[0xc] = 0x5b70e8b;
  }
  FUN_007e4190(*(void **)(local_30 + 0xc),param_1,local_3c,'\0');
  (**(code **)(*local_3c + 8))((void *)(local_3c));
  return;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_8

// FUN_00adb8d0 @ 0x00adb8d0 (SporeApp(V2).c:1096241) [frame, vcall_this]
void FUN_00adb8d0(void *param_1)
{
  GHIDRA_FRAME(0x40);
  uint uVar1;
  char *_Src;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined *_Dst;
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FARR(ulong, [3], 0x2c)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(char *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_3c = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  if (local_3c == (int *)0x0) {
    local_3c = (int *)0x0;
  }
  else {
    local_3c[0xc] = 0;
    *local_3c = (int)&PTR_FUN_013eb90c;
    LOCK();
    local_3c[1] = 0;
    UNLOCK();
    *local_3c = (int)&PTR_FUN_013eb844;
    local_3c[0xe] = 0;
    (**(code **)(*local_3c + 4))((void *)(local_3c));
  }
  uVar3 = HasFlag(param_1,"hide");
  if ((char)uVar3 == '\0') {
    local_3c[0xc] = 0x798207d;
    local_38 = 0;
    local_34 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_38,1,2);
    _Src = (char *)*local_34;
    local_20 = (undefined *)0x0;
    local_1c = (char *)0x0;
    local_18 = (undefined *)0x0;
    pcVar2 = _Src;
    do {
      pcVar4 = pcVar2;
      pcVar2 = pcVar4 + 1;
    } while (*pcVar4 != '\0');
    uVar1 = ((int)pcVar4 - (int)_Src) + 1;
    if (uVar1 < 2) {
      _Dst = &_Src_01667bac;
      local_18 = &DAT_01667bad;
    }
    else {
      _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar1,"Simulator",0);
      local_18 = _Dst + uVar1;
    }
    local_20 = _Dst;
    local_1c = _Dst;
    memcpy(_Dst,_Src,(int)pcVar4 - (int)_Src);
    local_1c = pcVar4 + ((int)_Dst - (int)_Src);
    *local_1c = '\0';
    FUN_0093c6d0(local_10,&local_20);
    local_2c[0] = 0xffffffff;
    local_2c[1] = 0xffffffff;
    local_2c[2] = -1;
    if ((1 < local_38) && (1 < local_38)) {
      FUN_0068d5a0(local_2c,(byte *)local_34[1],0,0);
    }
    local_3c[2] = local_2c[2];
    local_3c[4] = local_2c[0];
    if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    if ((1 < (int)local_18 - (int)local_20) && (local_20 != (undefined *)0x0)) {
      FUN_00f47380((int)local_20);
    }
  }
  else {
    local_3c[0xc] = 0x7982226;
  }
  FUN_007e4190(*(void **)(local_30 + 0xc),param_1,local_3c,'\0');
  (**(code **)(*local_3c + 8))((void *)(local_3c));
  return;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_8

// FUN_00adbaa0 @ 0x00adbaa0 (SporeApp(V2).c:1096329) [frame, vcall_this]
void FUN_00adbaa0(void *param_1)
{
  GHIDRA_FRAME(0x40);
  uint uVar1;
  char *_Src;
  char *pcVar2;
  char *pcVar3;
  undefined *_Dst;
  undefined4 *puVar4;
  float10 fVar5;
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FARR(ulong, [3], 0x2c)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(char *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  local_3c = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  if (local_3c == (int *)0x0) {
    local_3c = (int *)0x0;
  }
  else {
    local_3c[0xc] = 0;
    *local_3c = (int)&PTR_FUN_013eb90c;
    LOCK();
    local_3c[1] = 0;
    UNLOCK();
    *local_3c = (int)&PTR_FUN_013eb844;
    local_3c[0xe] = 0;
    (**(code **)(*local_3c + 4))((void *)(local_3c));
  }
  local_3c[0xc] = 0x67a195b;
  local_38 = 0;
  local_34 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_38,1,2);
  _Src = (char *)*local_34;
  local_20 = (undefined *)0x0;
  local_1c = (char *)0x0;
  local_18 = (undefined *)0x0;
  pcVar2 = _Src;
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  uVar1 = ((int)pcVar3 - (int)_Src) + 1;
  if (uVar1 < 2) {
    _Dst = &_Src_01667bac;
    local_18 = &DAT_01667bad;
  }
  else {
    _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar1,"Simulator",0);
    local_18 = _Dst + uVar1;
  }
  local_20 = _Dst;
  local_1c = _Dst;
  memcpy(_Dst,_Src,(int)pcVar3 - (int)_Src);
  local_1c = pcVar3 + ((int)_Dst - (int)_Src);
  *local_1c = '\0';
  FUN_0093c6d0(local_10,&local_20);
  local_2c[0] = 0xffffffff;
  local_2c[1] = 0xffffffff;
  local_2c[2] = -1;
  if ((1 < local_38) && (1 < local_38)) {
    FUN_0068d5a0(local_2c,(byte *)local_34[1],0,0);
  }
  local_34 = (undefined4 *)0x40000000;
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"duration",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar5 = (float10)(**(code **)(**(int **)(local_30 + 4) + 0x98))((void *)(*(int *)(local_30 + 4)), *puVar4);
    local_34 = (undefined4 *)ghidra_f2p((float)fVar5);
  }
  local_3c[2] = local_2c[2];
  local_3c[4] = local_2c[0];
  local_3c[6] = (int)local_34;
  FUN_007e4190(*(void **)(local_30 + 0xc),param_1,local_3c,'\0');
  if ((2 < (int)(iStack_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
    FUN_00f47380(local_10[0]);
  }
  if ((1 < (int)local_18 - (int)local_20) && (local_20 != (undefined *)0x0)) {
    FUN_00f47380((int)local_20);
  }
  (**(code **)(*local_3c + 8))((void *)(local_3c));
  return;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef iStack_8

// FUN_00adbca0 @ 0x00adbca0 (SporeApp(V2).c:1096419) [code_label, frame, vcall_this]
#undef DAT_0167a548
#undef DAT_0167a54c
#undef DAT_0167a550
#undef DAT_0167a5a4
#undef DAT_0167a5a8
#undef DAT_0167a5ac
#define DAT_0167a548 (*(float *)GIMG(0x167a548))
#define DAT_0167a54c (*(float *)GIMG(0x167a54c))
#define DAT_0167a550 (*(float *)GIMG(0x167a550))
#define DAT_0167a5a4 (*(undefined4 *)GIMG(0x167a5a4))
#define DAT_0167a5a8 (*(undefined4 *)GIMG(0x167a5a8))
#define DAT_0167a5ac (*(undefined4 *)GIMG(0x167a5ac))
void FUN_00adbca0(void *this, float *param_1, float *param_2, float *param_3, float *param_4, float *param_5)
{
  GHIDRA_FRAME(0xc0);
  extern uint LAB_00adc31a();
  extern uint LAB_00adc332();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float *pfVar8;
  int iVar9;
  int **ppiVar10;
  void *pvVar11;
  int *piVar12;
  float10 fVar13;
  float fVar14;
  float *pfVar15;
#define piStack_bc GHIDRA_FVAR(int *, 0xbc)
#define local_b5 GHIDRA_FVAR(char, 0xb5)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a4 GHIDRA_FVAR(int *, 0xa4)
#define local_9d GHIDRA_FVAR(char, 0x9d)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FARR(float, [4], 0x90)
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define local_7c GHIDRA_FVAR(int *, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(float, [9], 0x24)
  
  local_9c = DAT_0167a548;
  local_98 = DAT_0167a54c;
  local_94 = DAT_0167a550;
  local_80 = (int *)0x3f800000;
  local_7c = (int *)0x3f800000;
  local_78 = 0x3f800000;
  local_74 = 1.0;
  local_b4 = 0.0;
  local_90[0] = 0.0;
  local_b0 = 0.0;
  local_a8 = 0;
  local_90[1] = 0.0;
  local_ac = 0.0;
  local_90[3] = 0.0;
  local_70 = (int *)0x0;
  local_90[2] = 0.0;
  uVar6 = FUN_00adb2a0(this,*(uint *)(*(int *)((int)this + 0x16c) + 0x10),&local_9c);
  uVar7 = FUN_00adb1b0(this,*(undefined4 *)(*(int *)((int)this + 0x16c) + 0x10),&local_a4);
  local_68 = DAT_0167a548;
  local_64 = DAT_0167a54c;
  local_60 = DAT_0167a550;
  local_9d = (char)uVar7;
  local_b4 = 0.0;
  local_5c = 0;
  local_a8 = 0;
  local_b0 = 0.0;
  local_ac = 0.0;
  local_50 = 0;
  local_4c = (int *)0x3f800000;
  local_48 = (int *)0x3f800000;
  local_44 = 0x3f800000;
  local_40 = 0x3f800000;
  local_3c = (int *)0x0;
  local_58 = 0;
  local_54 = 0;
  local_b5 = '\0';
  if (*(int *)(*(int *)((int)this + 0x16c) + 0x34) != 0) {
    uVar7 = FUN_00adb2a0(this,*(uint *)(*(int *)((int)this + 0x16c) + 0x34),&local_68);
    local_b5 = (char)uVar7;
  }
  if ((char)uVar6 == '\0') {
    if (local_9d == '\0') {
      iVar9 = *(int *)((int)this + 0x16c);
      *param_1 = *(float *)(iVar9 + 0x80);
      param_1[1] = *(float *)(iVar9 + 0x84);
      param_1[2] = *(float *)(iVar9 + 0x88);
      *param_2 = 0.0;
      local_a8 = 0x3f800000;
      param_2[1] = 0.0;
      param_2[2] = 0.0;
      param_2[3] = 1.0;
    }
    else {
      pvVar11 = (void *)FUN_00b3d350();
      local_34 = DAT_0167a5a4;
      local_30 = DAT_0167a5a8;
      GHIDRA_PART(ushort, local_38, 0) = 0;
      local_2c = DAT_0167a5ac;
      GHIDRA_PART(ushort, local_38, 2) = 0;
      local_28 = 0x3f800000;
      FUN_0041cb40(local_24,(undefined4 *)&DAT_0167a5b0);
      (**(code **)(*local_a4 + 0x20))((void *)(local_a4), &local_38);
      *param_1 = local_34;
      param_1[1] = local_30;
      param_1[2] = local_2c;
      pfVar8 = FUN_00472b80(&local_b4,local_24,0.0);
      *param_2 = *pfVar8;
      param_2[1] = pfVar8[1];
      param_2[2] = pfVar8[2];
      param_2[3] = pfVar8[3];
      if (((*(int *)(*(int *)((int)this + 0x16c) + 0x38) == 2) && (pvVar11 != (void *)0x0)) &&
         (*(int *)((int)pvVar11 + 0x24) != 0)) {
        pfVar8 = FUN_00b82b40(pvVar11,&local_b4,param_1,'\0');
        *param_1 = *pfVar8;
        param_1[1] = pfVar8[1];
        param_1[2] = pfVar8[2];
      }
    }
  }
  else {
    if (local_70 == (int *)0x0) {
      pfVar8 = &local_9c;
    }
    else {
      pfVar8 = (float *)(**(code **)(*local_70 + 0x2c))((void *)(local_70));
    }
    *param_1 = *pfVar8;
    param_1[1] = pfVar8[1];
    param_1[2] = pfVar8[2];
    if (local_70 == (int *)0x0) {
      pfVar8 = local_90;
    }
    else {
      pfVar8 = (float *)(**(code **)(*local_70 + 0x30))((void *)(local_70));
    }
    *param_2 = *pfVar8;
    param_2[1] = pfVar8[1];
    param_2[2] = pfVar8[2];
    param_2[3] = pfVar8[3];
    piVar12 = local_80;
    if (local_70 != (int *)0x0) {
      fVar13 = (float10)(**(code **)(*local_70 + 0x74))((void *)(local_70));
      piStack_bc = (int *)ghidra_f2p((float)fVar13);
      piVar12 = piStack_bc;
    }
    *param_3 = ghidra_p2f((void *)(piVar12));
    piVar12 = local_7c;
    if (local_70 != (int *)0x0) {
      fVar13 = (float10)(**(code **)(*local_70 + 0x70))((void *)(local_70));
      piStack_bc = (int *)ghidra_f2p((float)fVar13);
      piVar12 = piStack_bc;
    }
    *param_4 = ghidra_p2f((void *)(piVar12));
    fVar14 = local_74;
    if (local_70 != (int *)0x0) {
      iVar9 = (**(code **)(*local_70 + 0x68))((void *)(local_70));
      fVar14 = *(float *)(iVar9 + 0x14) - *(float *)(iVar9 + 8);
    }
    *param_5 = fVar14;
    if (local_b5 != '\0') {
      piVar12 = local_4c;
      if (local_3c != (int *)0x0) {
        fVar13 = (float10)(**(code **)(*local_3c + 0x74))((void *)(local_3c));
        piStack_bc = (int *)ghidra_f2p((float)fVar13);
        piVar12 = piStack_bc;
      }
      *param_3 = ghidra_p2f((void *)(piVar12));
      piVar12 = local_48;
      if (local_3c != (int *)0x0) {
        fVar13 = (float10)(**(code **)(*local_3c + 0x70))((void *)(local_3c));
        piStack_bc = (int *)ghidra_f2p((float)fVar13);
        piVar12 = piStack_bc;
      }
      *param_4 = ghidra_p2f((void *)(piVar12));
    }
    iVar9 = *(int *)(*(int *)((int)this + 0x16c) + 0x38);
    if (iVar9 == 1) {
      pfVar8 = FUN_00ad7b90(&local_9c,&local_b4);
      *param_1 = *pfVar8;
      param_1[1] = pfVar8[1];
      param_1[2] = pfVar8[2];
    }
    else if (iVar9 == 2) {
      piStack_bc = (int *)ghidra_f2p(param_1[2]);
      fStack_6c = *param_1;
      local_b0 = param_1[1];
      local_a4 = (int *)ghidra_f2p((1.0 / SQRT(local_b0 * local_b0 +
                                    fStack_6c * fStack_6c + ghidra_p2f((void *)(piStack_bc)) * ghidra_p2f((void *)(piStack_bc)))));
      local_b4 = ghidra_p2f((void *)(local_a4)) * fStack_6c;
      local_b0 = ghidra_p2f((void *)(local_a4)) * local_b0;
      local_ac = ghidra_p2f((void *)(piStack_bc)) * ghidra_p2f((void *)(local_a4));
      iVar9 = FUN_00b3d350();
      iVar9 = (**(code **)(**(int **)(iVar9 + 0x24) + 0xc))((void *)(*(int *)(iVar9 + 0x24)));
      fVar13 = FUN_00f927c0(iVar9,param_1);
      piStack_bc = (int *)ghidra_f2p((float)fVar13);
      local_a4 = (int *)ghidra_f2p((*(float *)(iVar9 + 0x3c) * *(float *)(iVar9 + 0x38) +
                        *(float *)(iVar9 + 0x34)));
      ppiVar10 = &piStack_bc;
      if ((float)fVar13 <= ghidra_p2f((void *)(local_a4))) {
        ppiVar10 = &local_a4;
      }
      piVar12 = *ppiVar10;
      *param_1 = local_b4 * ghidra_p2f((void *)(piVar12));
      param_1[1] = local_b0 * ghidra_p2f((void *)(piVar12));
      param_1[2] = local_ac * ghidra_p2f((void *)(piVar12));
    }
    if ((*(int *)(*(int *)((int)this + 0x16c) + 0x38) != 2) && (iVar9 = FUN_01021080(), iVar9 == 0))
    {
      pfVar8 = param_1;
      pvVar11 = (void *)FUN_00b3d350();
      uVar6 = FUN_00b81f90(pvVar11,pfVar8);
      if ((char)uVar6 != '\0') {
        pfVar8 = &local_b4;
        pfVar15 = param_1;
        pvVar11 = (void *)FUN_00b3d350();
        pfVar8 = (float *)FUN_00b81630(pvVar11,pfVar8,pfVar15);
        *param_1 = *pfVar8;
        param_1[1] = pfVar8[1];
        param_1[2] = pfVar8[2];
      }
    }
  }
  piVar12 = local_70;
  iVar9 = *(int *)((int)this + 0x16c);
  local_b4 = *(float *)(iVar9 + 0x14);
  local_b0 = *(float *)(iVar9 + 0x18);
  local_ac = *(float *)(iVar9 + 0x1c);
  if (*(char *)(iVar9 + 0x2f) != '\0') {
    local_b4 = *param_3 * local_b4;
    local_b0 = *param_3 * local_b0;
  }
  if (*(char *)(iVar9 + 0x30) == '\0') {
LAB_00adc31a: ;
    if (*(char *)(iVar9 + 0x31) == '\0') goto LAB_00adc332;
    fVar14 = *param_5;
  }
  else if (*(char *)(iVar9 + 0x31) == '\0') {
    if (*(char *)(iVar9 + 0x30) == '\0') goto LAB_00adc31a;
    fVar14 = *param_4;
  }
  else {
    fVar14 = *param_4;
    if (*param_4 <= *param_5) {
      fVar14 = *param_5;
    }
  }
  local_ac = fVar14 * local_ac;
LAB_00adc332: ;
  local_b4 = *(float *)(iVar9 + 0x20) + local_b4;
  local_b0 = *(float *)(iVar9 + 0x24) + local_b0;
  local_ac = *(float *)(iVar9 + 0x28) + local_ac;
  uVar6 = FUN_00ad7170((uint *)param_2);
  if ((char)uVar6 == '\0') {
    pfVar8 = FUN_004a9b40((float *)&local_38,param_2);
    fVar14 = pfVar8[6];
    fVar1 = pfVar8[3];
    fVar2 = *pfVar8;
    fVar3 = pfVar8[8];
    fVar4 = pfVar8[5];
    fVar5 = pfVar8[2];
    param_1[1] = param_1[1] + pfVar8[7] * local_ac + pfVar8[4] * local_b0 + pfVar8[1] * local_b4;
    *param_1 = *param_1 + fVar14 * local_ac + fVar1 * local_b0 + fVar2 * local_b4;
    fVar14 = param_1[2] + fVar3 * local_ac + fVar4 * local_b0 + fVar5 * local_b4;
    piVar12 = local_70;
  }
  else {
    *param_1 = *param_1 + local_b4;
    param_1[1] = param_1[1] + local_b0;
    fVar14 = param_1[2] + local_ac;
  }
  param_1[2] = fVar14;
  if (local_3c != (int *)0x0) {
    (**(code **)(*local_3c + 0xc0))((void *)(local_3c));
    piVar12 = local_70;
  }
  if (piVar12 != (int *)0x0) {
    (**(code **)(*piVar12 + 0xc0))((void *)(piVar12));
  }
  return;
}
#undef piStack_bc
#undef local_b5
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_9d
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef fStack_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_0167a548
#undef DAT_0167a54c
#undef DAT_0167a550
#undef DAT_0167a5a4
#undef DAT_0167a5a8
#undef DAT_0167a5ac
#define DAT_0167a548 (*(undefined4 *)GIMG(0x167a548))
#define DAT_0167a54c (*(undefined4 *)GIMG(0x167a54c))
#define DAT_0167a550 (*(undefined4 *)GIMG(0x167a550))
#define DAT_0167a5a4 (*(float *)GIMG(0x167a5a4))
#define DAT_0167a5a8 (*(float *)GIMG(0x167a5a8))
#define DAT_0167a5ac (*(float *)GIMG(0x167a5ac))

// FUN_00adc490 @ 0x00adc490 (SporeApp(V2).c:1096720) [frame, vcall_this]
#undef _DAT_0156649c
#undef _DAT_015664a0
#undef _DAT_015664a4
#define _DAT_0156649c (*(undefined4 *)GIMG(0x156649c))
#define _DAT_015664a0 (*(undefined4 *)GIMG(0x15664a0))
#define _DAT_015664a4 (*(undefined4 *)GIMG(0x15664a4))
undefined4 FUN_00adc490(void *param_1)
{
  GHIDRA_FRAME(0x90);
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  undefined4 uVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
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
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FARR(undefined4, [11], 0x54)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define afStack_24 GHIDRA_FARR(float, [9], 0x24)
  
  if ((*(int *)((int)param_1 + 0x16c) != 0) &&
     (*(char *)(*(int *)((int)param_1 + 0x16c) + 0x5c) != '\0')) {
    FUN_00ad7940(local_54);
    uVar5 = FUN_00adb2a0(param_1,*(uint *)(*(int *)((int)param_1 + 0x16c) + 0x10),local_54);
    if (*(char *)(*(int *)((int)param_1 + 0x16c) + 0x2c) != '\0') {
      local_90 = 0.0;
      local_8c = 0.0;
      local_88 = 0.0;
      if (*(int **)((int)param_1 + 0x168) != (int *)0x0) {
        pfVar6 = (float *)(**(code **)(**(int **)((int)param_1 + 0x168) + 0x5c))((void *)(*(int *)((int)param_1 + 0x168)), &local_84);
        local_90 = *pfVar6;
        local_8c = pfVar6[1];
        local_88 = pfVar6[2];
      }
      if (((char)uVar5 != '\0') && (local_28 != (int *)0x0)) {
        pfVar6 = (float *)(**(code **)(*local_28 + 0x2c))((void *)(local_28));
        local_90 = *pfVar6;
        local_8c = pfVar6[1];
        local_88 = pfVar6[2];
        iVar7 = *(int *)(*(int *)((int)param_1 + 0x16c) + 0x38);
        if (iVar7 == 1) {
          pfVar6 = FUN_00ad7b90(local_54,&local_84);
          local_90 = *pfVar6;
          local_8c = pfVar6[1];
          local_88 = pfVar6[2];
        }
        else if (iVar7 == 2) {
          FUN_00436ce0(&local_84,&local_90);
          iVar7 = FUN_00b3d350();
          iVar7 = (**(code **)(**(int **)(iVar7 + 0x24) + 0xc))((void *)(*(int *)(iVar7 + 0x24)));
          fVar8 = FUN_00f927c0(iVar7,&local_90);
          fStack_68 = (float)fVar8;
          fStack_64 = *(float *)(iVar7 + 0x3c) * *(float *)(iVar7 + 0x38) + *(float *)(iVar7 + 0x34)
          ;
          pfVar6 = &fStack_68;
          if ((float)fVar8 <= fStack_64) {
            pfVar6 = &fStack_64;
          }
          local_88 = *pfVar6;
          local_90 = local_84 * local_88;
          local_8c = fStack_80 * local_88;
          local_88 = fStack_7c * local_88;
        }
      }
      if (((local_90 == _DAT_0156649c) && (local_8c == _DAT_015664a0)) &&
         (local_88 == _DAT_015664a4)) {
        *(undefined1 *)(*(int *)((int)param_1 + 0x16c) + 0x5c) = 0;
        if (local_28 == (int *)0x0) {
          return 1;
        }
        (**(code **)(*local_28 + 0xc0))((void *)(local_28));
        return 1;
      }
      fStack_78 = 0.0;
      fStack_74 = 0.0;
      fStack_70 = 0.0;
      fStack_6c = 1.0;
      if (((char)uVar5 != '\0') && (local_28 != (int *)0x0)) {
        pfVar6 = (float *)FUN_00ad7b70((int)local_54);
        fStack_78 = *pfVar6;
        fStack_74 = pfVar6[1];
        fStack_70 = pfVar6[2];
        fStack_6c = pfVar6[3];
      }
      iVar7 = *(int *)((int)param_1 + 0x16c);
      pfVar6 = FUN_004a9b40(afStack_24,&fStack_78);
      fVar1 = *(float *)(iVar7 + 0x18);
      fVar2 = *(float *)(iVar7 + 0x1c);
      fVar3 = *(float *)(iVar7 + 0x14);
      local_84 = pfVar6[3] * fVar1 + pfVar6[6] * fVar2 + fVar3 * *pfVar6 + local_90;
      fStack_80 = pfVar6[1] * fVar3 + pfVar6[4] * fVar1 + pfVar6[7] * fVar2 + local_8c;
      fStack_7c = pfVar6[2] * fVar3 + pfVar6[5] * fVar1 + pfVar6[8] * fVar2 + local_88;
      *(undefined1 *)(*(int *)((int)param_1 + 0x168) + 0x10b) = 0;
      fStack_60 = local_84;
      fStack_5c = fStack_80;
      fStack_58 = fStack_7c;
      if (*(char *)(*(int *)((int)param_1 + 0x16c) + 0x3d) == '\0') {
        (**(code **)(**(int **)((int)param_1 + 0x13c) + 4))((void *)(*(int *)((int)param_1 + 0x13c)), 0x101b534,&fStack_60);
      }
      else {
        (**(code **)(**(int **)((int)param_1 + 0x13c) + 4))((void *)(*(int *)((int)param_1 + 0x13c)), 0x101b537,&fStack_60);
      }
      if (*(char *)(*(int *)((int)param_1 + 0x16c) + 0x2d) != '\0') {
        CTerrainCam_SetQuad(*(void **)((int)param_1 + 0x168),fStack_78,fStack_74,fStack_70,fStack_6c);
      }
    }
    if ((*(char *)(*(int *)((int)param_1 + 0x16c) + 0x3c) != '\0') &&
       (cVar4 = SP_cGameCinematicsCameraController_IsWaiting(*(int *)((int)param_1 + 0x168)), cVar4 != '\0')) {
      if (local_28 != (int *)0x0) {
        (**(code **)(*local_28 + 0xc0))((void *)(local_28));
      }
      return 0;
    }
    if (local_28 != (int *)0x0) {
      (**(code **)(*local_28 + 0xc0))((void *)(local_28));
    }
  }
  return 1;
}
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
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
#undef fStack_58
#undef local_54
#undef local_28
#undef afStack_24
#undef _DAT_0156649c
#undef _DAT_015664a0
#undef _DAT_015664a4

// FUN_00adc890 @ 0x00adc890 (SporeApp(V2).c:1096852) [frame, vcall_this]
void FUN_00adc890(void *this, uint param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define auStack_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  if (param_2 != (int *)0x0) {
    param_2[1] = param_3;
    (**(code **)*param_2)((void *)(param_2));
    uStack_10 = param_1;
    piStack_c = param_2;
    (**(code **)*param_2)((void *)(param_2));
    FUN_00ad9090((void *)((int)this + 0x5c),auStack_8,&uStack_10);
    if (piStack_c != (int *)0x0) {
      (**(code **)(*piStack_c + 4))((void *)(piStack_c));
    }
    (**(code **)(*param_2 + 4))((void *)(param_2));
  }
  return;
}
#undef uStack_10
#undef piStack_c
#undef auStack_8

// FUN_00adc900 @ 0x00adc900 (SporeApp(V2).c:1096876) [frame]
int FUN_00adc900(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define local_10 GHIDRA_FARR(uint, [4], 0x10)
  
  FUN_00db4780(this,local_1c,param_1);
  if (local_1c[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_10[0] = *param_1;
    local_10[1] = 0;
    local_10[2] = 0;
    local_10[3] = 0;
    FUN_00ad9370(this,local_1c,local_10);
  }
  return local_1c[0] + 4;
}
#undef local_1c
#undef local_10

// FUN_00adc970 @ 0x00adc970 (SporeApp(V2).c:1096895) [vcall_this]
int * FUN_00adc970(void *this, int *param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 8);
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  iVar1 = *param_3;
  if (iVar1 == param_2) {
    *param_3 = *(int *)(iVar1 + 8);
  }
  else {
    for (iVar2 = *(int *)(iVar1 + 8); iVar2 != param_2; iVar2 = *(int *)(iVar2 + 8)) {
      iVar1 = iVar2;
    }
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar2 + 8);
  }
  if (*(int **)(param_2 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(param_2 + 4) + 4))((void *)(*(int *)(param_2 + 4)));
  }
  FUN_00f47380(param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_00adc9f0 @ 0x00adc9f0 (SporeApp(V2).c:1096929) [vcall_this]
int * FUN_00adc9f0(void *this, int *param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 0x38);
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  iVar1 = *param_3;
  if (iVar1 == param_2) {
    *param_3 = *(int *)(iVar1 + 0x38);
  }
  else {
    for (iVar2 = *(int *)(iVar1 + 0x38); iVar2 != param_2; iVar2 = *(int *)(iVar2 + 0x38)) {
      iVar1 = iVar2;
    }
    *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(iVar2 + 0x38);
  }
  *(undefined ***)(param_2 + 4) = &PTR_FUN_0145b2e8;
  *(undefined ***)(param_2 + 0xc) = &PTR_FUN_0145b2dc;
  if (*(int **)(param_2 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_2 + 0x10) + 4))((void *)(*(int *)(param_2 + 0x10)));
  }
  *(undefined ***)(param_2 + 0xc) = &PTR_purecall_013eb938;
  *(undefined ***)(param_2 + 4) = &PTR_FUN_013ef094;
  FUN_00f47380(param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_00adca90 @ 0x00adca90 (SporeApp(V2).c:1096967) [vcall_this]
void FUN_00adca90(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  size_t sVar5;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      iVar2 = piVar1[-1];
      *piVar1 = iVar2;
      if (iVar2 != 0) {
        (*(code *)**(undefined4 **)(iVar2 + 8))((void *)(iVar2 + 8));
      }
    }
    do_copy_8f49e0((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    iVar2 = *param_2;
    iVar3 = *param_1;
    if (iVar2 != iVar3) {
      if (iVar2 != 0) {
        (*(code *)**(undefined4 **)(iVar2 + 8))((void *)(iVar2 + 8));
      }
      *param_1 = iVar2;
      if (iVar3 != 0) {
        (**(code **)(*(int *)(iVar3 + 8) + 4))((void *)(iVar3 + 8));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00adcb64;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Simulator",0);
LAB_00adcb64: ;
  sVar5 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(local_8,*(void **)this,sVar5);
  piVar1 = (int *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    iVar2 = *param_2;
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      (*(code *)**(undefined4 **)(iVar2 + 8))((void *)(iVar2 + 8));
    }
  }
  sVar5 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(piVar1 + 1,param_1,sVar5);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return;
}

// FUN_00adcbf0 @ 0x00adcbf0 (SporeApp(V2).c:1097042) [vcall_this]
void FUN_00adcbf0(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x34);
        if (*(int **)(iVar2 + 0x30) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 0x30) + 0xc0))((void *)(*(int *)(iVar2 + 0x30)));
        }
        FUN_00f47380(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// anon_cStringContext_AsInterface @ 0x00adcc60 (SporeApp(V2).c:1097070)
uint anon_cStringContext_AsInterface(void *this, int param_1)
{
  if ((param_1 != -0x11c0ae92) && (param_1 != 0x477e049)) {
    this = (void *)((uint)this & (param_1 != 0x583a1cf) - 1);
  }
  return (uint)this;
}

// FUN_00adccb0 @ 0x00adccb0 (SporeApp(V2).c:1097081)
undefined4 * FUN_00adccb0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0145b80c;
  *(undefined ***)((int)this + 8) = &PTR_LAB_0145b7fc;
  FUN_007611f0(*(int *)((int)this + 0x14),*(uint *)((int)this + 0x18));
  *(undefined4 *)((int)this + 0x1c) = 0;
  if (1 < *(uint *)((int)this + 0x18)) {
    FUN_00f47380(*(int *)((int)this + 0x14));
  }
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00adcd10 @ 0x00adcd10 (SporeApp(V2).c:1097101) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00adcd10_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[0xc] = 0;
    *piVar2 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar2[1] = 0;
    UNLOCK();
    *piVar2 = (int)&PTR_FUN_013eb844;
    piVar2[0xe] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2[0xc] = 0x440377c;
  FUN_00618bd0((int)piVar2,0,(char *)*puVar1);
  FUN_00618bd0((int)piVar2,1,(char *)puVar1[1]);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Simulator",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar4 = puVar1 + 2;
    puVar1[1] = 0;
    *puVar4 = &PTR_purecall_013eb938;
    *puVar1 = &PTR_FUN_0145b2e8;
    *puVar4 = &PTR_FUN_0145b2dc;
    puVar1[3] = 0;
    (**(code **)*puVar4)((void *)(puVar4));
  }
  *(undefined1 *)((int)puVar1 + 0x2d) = 0;
  *(undefined1 *)((int)puVar1 + 0x2e) = 0;
  uVar3 = HasFlag(param_1,"noWait");
  *(bool *)((int)puVar1 + 0x29) = (char)uVar3 == '\0';
  uVar3 = HasFlag(param_1,"useRadius");
  if ((char)uVar3 != '\0') {
    *(undefined1 *)((int)puVar1 + 0x2d) = 1;
  }
  uVar3 = HasFlag(param_1,"useHeight");
  if ((char)uVar3 != '\0') {
    *(undefined1 *)((int)puVar1 + 0x2e) = 1;
  }
  uVar3 = HasFlag(param_1,"attached");
  *(bool *)(puVar1 + 10) = (char)uVar3 != '\0';
  uVar3 = HasFlag(param_1,"softStop");
  *(bool *)((int)puVar1 + 0x2a) = (char)uVar3 == '\0';
  uVar3 = HasFlag(param_1,"persist");
  *(bool *)(puVar1 + 0xb) = (char)uVar3 != '\0';
  uVar3 = HasFlag(param_1,"pinToSurface");
  local_c = 0;
  *(bool *)((int)puVar1 + 0x2b) = (char)uVar3 != '\0';
  local_8 = 0;
  local_4 = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"offset",1);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &local_c,*puVar4);
    puVar1[4] = *puVar4;
    puVar1[5] = puVar4[1];
    puVar1[6] = puVar4[2];
  }
  local_c = 0;
  local_8 = 0;
  puVar1[7] = 0;
  local_4 = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"extraOffset",1);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &local_c,*puVar4);
    puVar1[7] = *puVar4;
    puVar1[8] = puVar4[1];
    puVar1[9] = puVar4[2];
  }
  piVar5 = puVar1 + 2;
  if (((*(byte *)(piVar2 + 0xe) & 4) != 0) && ((int *)piVar2[6] != (int *)0x0)) {
    (**(code **)(*(int *)piVar2[6] + 4))();
  }
  piVar2[6] = (int)piVar5;
  if (piVar5 != (int *)0x0) {
    (**(code **)*piVar5)((void *)(piVar5));
  }
  piVar2[0xe] = piVar2[0xe] | 4;
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"target",1);
  if (puVar1 == (undefined4 *)0x0) {
    pcVar6 = "";
  }
  else {
    pcVar6 = (char *)*puVar1;
  }
  FUN_00618bd0((int)piVar2,3,pcVar6);
  FUN_007e4190(*(void **)((int)this + 0xc),param_1,piVar2,'\0');
  (**(code **)(*piVar5 + 4))((void *)(piVar5));
  (**(code **)(*piVar2 + 8))((void *)(piVar2));
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00adcfc0 @ 0x00adcfc0 (SporeApp(V2).c:1097216) [vcall_this]
void FUN_00adcfc0(void *this, void *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  piVar4 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar2[0xc] = 0;
    *piVar2 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar2[1] = 0;
    UNLOCK();
    piVar2[0xe] = 0;
    *piVar2 = (int)&PTR_FUN_013eb844;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    piVar4 = piVar2;
  }
  piVar4[0xc] = 0x449c44e;
  FUN_00618bd0((int)piVar4,0,(char *)*puVar1);
  uVar3 = HasFlag(param_1,"soft");
  piVar4[4] = (uint)((char)uVar3 != '\0');
  FUN_007e4190(*(void **)((int)this + 0xc),param_1,piVar4,'\0');
  (**(code **)(*piVar4 + 8))((void *)(piVar4));
  return;
}

// FUN_00add060 @ 0x00add060 (SporeApp(V2).c:1097249) [vcall_this]
void FUN_00add060(void *this, void *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar2[0xc] = 0;
    *piVar2 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar2[1] = 0;
    UNLOCK();
    piVar2[0xe] = 0;
    *piVar2 = (int)&PTR_FUN_013eb844;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    piVar3 = piVar2;
  }
  piVar3[0xc] = 0x4485c77;
  FUN_00618bd0((int)piVar3,0,(char *)*puVar1);
  FUN_007e4190(*(void **)((int)this + 0xc),param_1,piVar3,'\0');
  (**(code **)(*piVar3 + 8))((void *)(piVar3));
  return;
}

// FUN_00add1a0 @ 0x00add1a0 (SporeApp(V2).c:1097281) [frame, vcall_this]
#undef DAT_0167a548
#undef DAT_0167a54c
#undef DAT_0167a550
#undef DAT_0167a5a4
#undef DAT_0167a5a8
#undef DAT_0167a5ac
#undef _DAT_0156649c
#undef _DAT_015664a0
#undef _DAT_015664a4
#define DAT_0167a548 (*(float *)GIMG(0x167a548))
#define DAT_0167a54c (*(float *)GIMG(0x167a54c))
#define DAT_0167a550 (*(float *)GIMG(0x167a550))
#define DAT_0167a5a4 (*(undefined4 *)GIMG(0x167a5a4))
#define DAT_0167a5a8 (*(undefined4 *)GIMG(0x167a5a8))
#define DAT_0167a5ac (*(undefined4 *)GIMG(0x167a5ac))
#define _DAT_0156649c (*(undefined4 *)GIMG(0x156649c))
#define _DAT_015664a0 (*(undefined4 *)GIMG(0x15664a0))
#define _DAT_015664a4 (*(undefined4 *)GIMG(0x15664a4))
bool FUN_00add1a0(void *param_1)
{
  GHIDRA_FRAME(0x128);
  int *piVar1;
  float fVar2;
  ushort uVar3;
  short sVar4;
  char cVar5;
  float *pfVar6;
  float *pfVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  float *pfVar12;
#define local_124 GHIDRA_FVAR(int *, 0x124)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define uStack_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define afStack_f0 GHIDRA_FARR(float, [8], 0xf0)
#define piStack_d0 GHIDRA_FVAR(int *, 0xd0)
#define uStack_cc GHIDRA_FVAR(ushort, 0xcc)
#define sStack_ca GHIDRA_FVAR(short, 0xca)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define afStack_b8 GHIDRA_FARR(float, [9], 0xb8)
#define afStack_94 GHIDRA_FARR(float, [4], 0x94)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FARR(undefined1, [12], 0x70)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define cStack_48 GHIDRA_FVAR(char, 0x48)
#define uStack_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FARR(int, [2], 0x3c)
#define aiStack_34 GHIDRA_FARR(int, [2], 0x34)
#define afStack_2c GHIDRA_FARR(float, [10], 0x2c)
  
  local_124 = *(int **)((int)param_1 + 0xb4);
  iVar11 = *local_124;
  if (iVar11 == 0) {
    local_124 = local_124 + 1;
    iVar11 = *local_124;
    while (iVar11 == 0) {
      local_124 = local_124 + 1;
      iVar11 = *local_124;
    }
    iVar11 = *local_124;
  }
  piVar8 = local_124;
  if (iVar11 != *(int *)(*(int *)((int)param_1 + 0xb4) + *(int *)((int)param_1 + 0xb8) * 4)) {
    do {
      FUN_00ad7ca0(local_70,iVar11 + 4);
      piVar10 = local_64;
      if ((local_64 == (int *)0x0) || (cVar5 = (**(code **)(*local_64 + 0x10))((void *)(local_64)), cVar5 == '\0')) {
        piVar8 = FUN_00adc9f0((void *)((int)param_1 + 0xb0),local_3c,iVar11,piVar8);
        local_124 = (int *)piVar8[1];
        iVar11 = *piVar8;
        piVar8 = local_124;
      }
      else if ((cStack_48 == '\0') || (uStack_40 == 0)) {
        iVar11 = *(int *)(iVar11 + 0x38);
        while (iVar11 == 0) {
          piVar1 = piVar8 + 1;
          piVar8 = piVar8 + 1;
          local_124 = piVar8;
          iVar11 = *piVar1;
        }
      }
      else {
        fStack_fc = DAT_0167a548;
        uStack_f8 = DAT_0167a54c;
        uStack_f4 = DAT_0167a550;
        afStack_f0[4] = 1.0;
        afStack_f0[5] = 1.0;
        afStack_f0[6] = 1.0;
        afStack_f0[7] = 1.0;
        afStack_f0[0] = 0.0;
        afStack_f0[2] = 0.0;
        afStack_f0[1] = 0.0;
        piStack_d0 = (int *)0x0;
        afStack_f0[3] = 0.0;
        FUN_00adb2a0(param_1,uStack_40,&fStack_fc);
        if (piStack_d0 == (int *)0x0) {
          pfVar6 = &fStack_fc;
        }
        else {
          pfVar6 = (float *)(**(code **)(*piStack_d0 + 0x2c))((void *)(piStack_d0));
        }
        if (piStack_d0 == (int *)0x0) {
          pfVar7 = afStack_f0;
        }
        else {
          pfVar7 = (float *)(**(code **)(*piStack_d0 + 0x30))((void *)(piStack_d0));
        }
        pfVar7 = FUN_004a9b40(afStack_2c,pfVar7);
        pfVar12 = afStack_94;
        for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
          *pfVar12 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          pfVar12 = pfVar12 + 1;
        }
        if ((piStack_d0 != (int *)0x0) &&
           ((**(code **)(*piStack_d0 + 0x70))((void *)(piStack_d0)), piStack_d0 != (int *)0x0)) {
          (**(code **)(*piStack_d0 + 0x68))((void *)(piStack_d0));
        }
        piVar8 = local_64;
        if (((*pfVar6 == _DAT_0156649c) && (pfVar6[1] == _DAT_015664a0)) &&
           (pfVar6[2] == _DAT_015664a4)) {
          (**(code **)(*local_64 + 0xc))((void *)(local_64), 1);
          local_64 = (int *)0x0;
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 4))((void *)(piVar8));
          }
          piVar8 = FUN_00adc9f0((void *)((int)param_1 + 0xb0),aiStack_34,iVar11,local_124);
          iVar11 = *piVar8;
          local_124 = (int *)piVar8[1];
        }
        else {
          fStack_c8 = (float)DAT_0167a5a4;
          fStack_c4 = (float)DAT_0167a5a8;
          uStack_cc = 0;
          fStack_c0 = (float)DAT_0167a5ac;
          sStack_ca = 0;
          uStack_bc = 0x3f800000;
          FUN_0041cb40(afStack_b8,(undefined4 *)&DAT_0167a5b0);
          sVar4 = sStack_ca;
          uVar3 = uStack_cc;
          uStack_cc = uStack_cc | 4;
          fStack_c8 = *pfVar6 + afStack_94[0] * fStack_60 + fStack_7c * fStack_58 +
                                afStack_94[3] * fStack_5c;
          fStack_c4 = pfVar6[1] +
                      fStack_78 * fStack_58 + fStack_84 * fStack_5c + afStack_94[1] * fStack_60;
          sStack_ca = sStack_ca + 1;
          fStack_c0 = pfVar6[2] +
                      fStack_74 * fStack_58 + fStack_80 * fStack_5c + afStack_94[2] * fStack_60;
          pfVar6 = afStack_94;
          pfVar7 = afStack_b8;
          for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
            *pfVar7 = *pfVar6;
            pfVar6 = pfVar6 + 1;
            pfVar7 = pfVar7 + 1;
          }
          sStack_ca = sVar4 + 2;
          uStack_cc = uVar3 | 6;
          (**(code **)(*local_64 + 0x18))((void *)(local_64), &uStack_cc);
          iVar11 = *(int *)(iVar11 + 0x38);
          while (iVar11 == 0) {
            piVar8 = local_124 + 1;
            local_124 = local_124 + 1;
            iVar11 = *piVar8;
          }
        }
        piVar10 = local_64;
        piVar8 = local_124;
        if (piStack_d0 != (int *)0x0) {
          (**(code **)(*piStack_d0 + 0xc0))((void *)(piStack_d0));
          piVar10 = local_64;
        }
      }
      if (piVar10 != (int *)0x0) {
        (**(code **)(*piVar10 + 4))((void *)(piVar10));
      }
    } while (iVar11 != *(int *)(*(int *)((int)param_1 + 0xb4) + *(int *)((int)param_1 + 0xb8) * 4));
  }
  piVar8 = *(int **)((int)param_1 + 0x94);
  iVar11 = *piVar8;
  if (iVar11 == 0) {
    piVar8 = piVar8 + 1;
    iVar11 = *piVar8;
    while (iVar11 == 0) {
      piVar8 = piVar8 + 1;
      iVar11 = *piVar8;
    }
    iVar11 = *piVar8;
  }
  local_124 = piVar8;
  if (iVar11 != *(int *)(*(int *)((int)param_1 + 0x94) + *(int *)((int)param_1 + 0x98) * 4)) {
    do {
      FUN_00ad7ca0(local_70,iVar11 + 4);
      piVar10 = local_64;
      if ((local_64 == (int *)0x0) || (cVar5 = (**(code **)(*local_64 + 0x10))((void *)(local_64)), cVar5 == '\0')) {
        piVar8 = FUN_00adc9f0((void *)((int)param_1 + 0x90),aiStack_34,iVar11,piVar8);
        local_124 = (int *)piVar8[1];
        iVar11 = *piVar8;
        piVar8 = local_124;
      }
      else if ((cStack_48 == '\0') || (uStack_40 == 0)) {
        iVar11 = *(int *)(iVar11 + 0x38);
        while (iVar11 == 0) {
          piVar1 = piVar8 + 1;
          piVar8 = piVar8 + 1;
          local_124 = piVar8;
          iVar11 = *piVar1;
        }
      }
      else {
        fStack_fc = DAT_0167a548;
        uStack_f8 = DAT_0167a54c;
        uStack_f4 = DAT_0167a550;
        afStack_f0[4] = 1.0;
        afStack_f0[5] = 1.0;
        afStack_f0[6] = 1.0;
        afStack_f0[7] = 1.0;
        afStack_f0[0] = 0.0;
        afStack_f0[2] = 0.0;
        afStack_f0[1] = 0.0;
        piStack_d0 = (int *)0x0;
        afStack_f0[3] = 0.0;
        FUN_00adb2a0(param_1,uStack_40,&fStack_fc);
        if (piStack_d0 == (int *)0x0) {
          pfVar6 = &fStack_fc;
        }
        else {
          pfVar6 = (float *)(**(code **)(*piStack_d0 + 0x2c))((void *)(piStack_d0));
        }
        if (piStack_d0 == (int *)0x0) {
          pfVar7 = afStack_f0;
        }
        else {
          pfVar7 = (float *)(**(code **)(*piStack_d0 + 0x30))((void *)(piStack_d0));
        }
        pfVar7 = FUN_004a9b40(afStack_2c,pfVar7);
        fVar2 = *pfVar6;
        pfVar12 = afStack_94;
        for (iVar9 = 9; piVar8 = local_64, iVar9 != 0; iVar9 = iVar9 + -1) {
          *pfVar12 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          pfVar12 = pfVar12 + 1;
        }
        if (((fVar2 == _DAT_0156649c) && (pfVar6[1] == _DAT_015664a0)) &&
           (pfVar6[2] == _DAT_015664a4)) {
          (**(code **)(*local_64 + 0xc))((void *)(local_64), 1);
          local_64 = (int *)0x0;
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 4))((void *)(piVar8));
          }
          piVar8 = FUN_00adc9f0((void *)((int)param_1 + 0x90),local_3c,iVar11,local_124);
          iVar11 = *piVar8;
          local_124 = (int *)piVar8[1];
        }
        else {
          fStack_c8 = (float)DAT_0167a5a4;
          fStack_c4 = (float)DAT_0167a5a8;
          uStack_cc = 0;
          fStack_c0 = (float)DAT_0167a5ac;
          sStack_ca = 0;
          uStack_bc = 0x3f800000;
          FUN_0041cb40(afStack_b8,(undefined4 *)&DAT_0167a5b0);
          sVar4 = sStack_ca;
          uVar3 = uStack_cc;
          uStack_cc = uStack_cc | 4;
          fStack_c8 = afStack_94[3] * fStack_5c + fStack_7c * fStack_58 + afStack_94[0] * fStack_60
                      + *pfVar6;
          fStack_c4 = pfVar6[1] +
                      fStack_84 * fStack_5c + fStack_78 * fStack_58 + afStack_94[1] * fStack_60;
          sStack_ca = sStack_ca + 1;
          fStack_c0 = pfVar6[2] +
                      fStack_80 * fStack_5c + fStack_74 * fStack_58 + afStack_94[2] * fStack_60;
          pfVar6 = afStack_94;
          pfVar7 = afStack_b8;
          for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
            *pfVar7 = *pfVar6;
            pfVar6 = pfVar6 + 1;
            pfVar7 = pfVar7 + 1;
          }
          sStack_ca = sVar4 + 2;
          uStack_cc = uVar3 | 6;
          (**(code **)(*local_64 + 0x18))((void *)(local_64), &uStack_cc);
          iVar11 = *(int *)(iVar11 + 0x38);
          while (iVar11 == 0) {
            piVar8 = local_124 + 1;
            local_124 = local_124 + 1;
            iVar11 = *piVar8;
          }
        }
        piVar10 = local_64;
        piVar8 = local_124;
        if (piStack_d0 != (int *)0x0) {
          (**(code **)(*piStack_d0 + 0xc0))((void *)(piStack_d0));
          piVar10 = local_64;
        }
      }
      if (piVar10 != (int *)0x0) {
        (**(code **)(*piVar10 + 4))((void *)(piVar10));
      }
    } while (iVar11 != *(int *)(*(int *)((int)param_1 + 0x94) + *(int *)((int)param_1 + 0x98) * 4));
  }
  return *(int *)((int)param_1 + 0x9c) == 0;
}
#undef local_124
#undef fStack_fc
#undef uStack_f8
#undef uStack_f4
#undef afStack_f0
#undef piStack_d0
#undef uStack_cc
#undef sStack_ca
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef uStack_bc
#undef afStack_b8
#undef afStack_94
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef local_70
#undef local_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef cStack_48
#undef uStack_40
#undef local_3c
#undef aiStack_34
#undef afStack_2c
#undef DAT_0167a548
#undef DAT_0167a54c
#undef DAT_0167a550
#undef DAT_0167a5a4
#undef DAT_0167a5a8
#undef DAT_0167a5ac
#undef _DAT_0156649c
#undef _DAT_015664a0
#undef _DAT_015664a4
#define DAT_0167a548 (*(undefined4 *)GIMG(0x167a548))
#define DAT_0167a54c (*(undefined4 *)GIMG(0x167a54c))
#define DAT_0167a550 (*(undefined4 *)GIMG(0x167a550))
#define DAT_0167a5a4 (*(float *)GIMG(0x167a5a4))
#define DAT_0167a5a8 (*(float *)GIMG(0x167a5a8))
#define DAT_0167a5ac (*(float *)GIMG(0x167a5ac))

// FUN_00adda70 @ 0x00adda70 (SporeApp(V2).c:1097581) [ci_lift, frame, vcall_this]
void FUN_00adda70_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
#define aiStack_3c GHIDRA_FARR(int, [2], 0x3c)
#define local_34 GHIDRA_FARR(undefined1, [12], 0x34)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define cStack_a GHIDRA_FVAR(char, 0xa)
  
  piVar5 = *(int **)(param_1 + 0xd4);
  iVar6 = *piVar5;
  if (iVar6 == 0) {
    piVar5 = piVar5 + 1;
    iVar6 = *piVar5;
    while (iVar6 == 0) {
      piVar5 = piVar5 + 1;
      iVar6 = *piVar5;
    }
    iVar6 = *piVar5;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0xd4) + *(int *)(param_1 + 0xd8) * 4);
  while (iVar6 != iVar2) {
    FUN_00ad7ca0(local_34,iVar6 + 4);
    piVar3 = local_28;
    if ((local_28 == (int *)0x0) || (cVar4 = (**(code **)(*local_28 + 0x10))((void *)(local_28)), cVar4 == '\0')) {
      iVar6 = *(int *)(iVar6 + 0x38);
      while (iVar6 == 0) {
        piVar1 = piVar5 + 1;
        piVar5 = piVar5 + 1;
        iVar6 = *piVar1;
      }
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    else {
      (**(code **)(*piVar3 + 0xc))((void *)(piVar3), cStack_a != '\0');
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      piVar5 = FUN_00adc9f0((void *)(param_1 + 0xd0),aiStack_3c,iVar6,piVar5);
      iVar6 = *piVar5;
      piVar5 = (int *)piVar5[1];
    }
  }
  return;
}
#undef aiStack_3c
#undef local_34
#undef local_28
#undef cStack_a

// FUN_00addb50 @ 0x00addb50 (SporeApp(V2).c:1097636) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_015664a8
#define DAT_015664a8 (*(float *)GIMG(0x15664a8))
void FUN_00addb50_ghidra(int param_1)
{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x168) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x168) + 0x10b) = 1;
  }
  iVar1 = *(int *)(param_1 + 0x44);
  (**(code **)(**(int **)(iVar1 + 0x20) + 0x7c))((void *)(*(int *)(iVar1 + 0x20)), 1,0);
  (**(code **)(**(int **)(iVar1 + 0x2c) + 0x7c))((void *)(*(int *)(iVar1 + 0x2c)), 1,0);
  iVar1 = *(int *)(param_1 + 0x44);
  (**(code **)(**(int **)(iVar1 + 0x28) + 0x7c))((void *)(*(int *)(iVar1 + 0x28)), 1,0);
  (**(code **)(**(int **)(iVar1 + 0x2c) + 0x7c))((void *)(*(int *)(iVar1 + 0x2c)), 1,0);
  *(undefined4 *)(param_1 + 0x30) = DAT_015664a8;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  FUN_0103c4f0((undefined4 *)(param_1 + 0x7c),*(int **)(param_1 + 0x7c),*(int **)(param_1 + 0x80));
  if (*(char *)(param_1 + 0x15d) != '\0') {
    *(undefined1 *)(param_1 + 0x15d) = 0;
    cVar2 = (**(code **)(**(int **)(param_1 + 0x140) + 0x24))((void *)(*(int *)(param_1 + 0x140)), *(undefined4 *)(param_1 + 0x150));
    if (cVar2 != '\0') {
      (**(code **)(**(int **)(param_1 + 0x140) + 0x28))((void *)(*(int *)(param_1 + 0x140)), *(undefined4 *)(param_1 + 0x150));
      return;
    }
    iVar1 = **(int **)(param_1 + 0x140);
    uVar3 = (**(code **)(iVar1 + 0x38))("switchToExitState");
    (**(code **)(iVar1 + 0x28))(uVar3);
    return;
  }
  uVar3 = (**(code **)(**(int **)(param_1 + 0x140) + 0x38))((void *)(*(int *)(param_1 + 0x140)), "stopCurrentCinematic");
  *(undefined4 *)(param_1 + 0x150) = uVar3;
  *(undefined1 *)(param_1 + 0x15d) = 1;
  *(undefined1 *)(param_1 + 0x3d) = 1;
  return;
}
#undef DAT_015664a8
#define DAT_015664a8 (*(undefined4 *)GIMG(0x15664a8))

// FUN_00addc60 @ 0x00addc60 (SporeApp(V2).c:1097681) [frame, vcall_this]
void FUN_00addc60(int param_1)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
#define local_3c GHIDRA_FARR(int, [2], 0x3c)
#define local_34 GHIDRA_FARR(undefined1, [12], 0x34)
#define local_28 GHIDRA_FVAR(int *, 0x28)
  
  piVar4 = *(int **)(param_1 + 0xd4);
  iVar5 = *piVar4;
  if (iVar5 == 0) {
    piVar4 = piVar4 + 1;
    iVar5 = *piVar4;
    while (iVar5 == 0) {
      piVar4 = piVar4 + 1;
      iVar5 = *piVar4;
    }
    iVar5 = *piVar4;
  }
  if (iVar5 != *(int *)(*(int *)(param_1 + 0xd4) + *(int *)(param_1 + 0xd8) * 4)) {
    do {
      FUN_00ad7ca0(local_34,iVar5 + 4);
      piVar2 = local_28;
      if ((local_28 == (int *)0x0) || (cVar3 = (**(code **)(*local_28 + 0x10))((void *)(local_28)), cVar3 == '\0')) {
        piVar4 = FUN_00adc9f0((void *)(param_1 + 0xd0),local_3c,iVar5,piVar4);
        iVar5 = *piVar4;
        piVar4 = (int *)piVar4[1];
      }
      else {
        iVar5 = *(int *)(iVar5 + 0x38);
        while (iVar5 == 0) {
          piVar1 = piVar4 + 1;
          piVar4 = piVar4 + 1;
          iVar5 = *piVar1;
        }
      }
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    } while (iVar5 != *(int *)(*(int *)(param_1 + 0xd4) + *(int *)(param_1 + 0xd8) * 4));
  }
  return;
}
#undef local_3c
#undef local_34
#undef local_28

// FUN_00addd20 @ 0x00addd20 (SporeApp(V2).c:1097731) [ci_lift, frame, vcall_this]
void FUN_00addd20_ghidra(int param_1)
{
  GHIDRA_FRAME(0x48);
  uint uVar1;
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_38 GHIDRA_FARR(undefined4, [14], 0x38)
  
  uStack_40 = 0xaddd2f;
  FUN_0092b690(local_38);
  uStack_40 = 1;
  puStack_44 = local_38;
  uStack_48 = 0x40890200;
  (**(code **)(**(int **)(param_1 + 0x140) + 0x1c))((void *)(*(int *)(param_1 + 0x140)), 0xcecf5fdf);
  uVar1 = FUN_00685520(2);
  if ((char)uVar1 != '\0') {
    (**(code **)(**(int **)(param_1 + 0x140) + 0x1c))((void *)(*(int *)(param_1 + 0x140)), 0x4e059fe9,0x40890200,&uStack_48,1);
  }
  FUN_005d7450(&uStack_48);
  return;
}
#undef uStack_48
#undef puStack_44
#undef uStack_40
#undef local_38

// FUN_00addd90 @ 0x00addd90 (SporeApp(V2).c:1097756) [vcall_this]
void FUN_00addd90(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0x60);
  iVar3 = *piVar4;
  if (iVar3 == 0) {
    piVar4 = piVar4 + 1;
    iVar3 = *piVar4;
    while (iVar3 == 0) {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
    }
    iVar3 = *piVar4;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x60) + *(int *)(param_1 + 100) * 4);
  while (iVar3 != iVar2) {
    (**(code **)(**(int **)(iVar3 + 4) + 0x10))((void *)(*(int *)(iVar3 + 4)));
    iVar3 = *(int *)(iVar3 + 8);
    while (iVar3 == 0) {
      piVar1 = piVar4 + 1;
      piVar4 = piVar4 + 1;
      iVar3 = *piVar1;
    }
  }
  FUN_00961d60(*(int *)(param_1 + 0x60),*(uint *)(param_1 + 100));
  *(undefined4 *)(param_1 + 0x68) = 0;
  return;
}

// FUN_00adde00 @ 0x00adde00 (SporeApp(V2).c:1097792) [frame, vcall_this]
void FUN_00adde00(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
#define aiStack_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar4 = *(int **)((int)this + 0x60);
  iVar5 = *piVar4;
  if (iVar5 == 0) {
    piVar4 = piVar4 + 1;
    iVar5 = *piVar4;
    while (iVar5 == 0) {
      piVar4 = piVar4 + 1;
      iVar5 = *piVar4;
    }
    iVar5 = *piVar4;
  }
  iVar2 = *(int *)(*(int *)((int)this + 0x60) + *(int *)((int)this + 100) * 4);
  while (iVar5 != iVar2) {
    iVar3 = (*(int **)(iVar5 + 4))[1];
    if ((iVar3 == 0) || (iVar3 == param_1)) {
      (**(code **)(**(int **)(iVar5 + 4) + 0x10))((void *)(*(int *)(iVar5 + 4)));
      piVar4 = FUN_00adc970((void *)((int)this + 0x5c),aiStack_8,iVar5,piVar4);
      iVar5 = *piVar4;
      piVar4 = (int *)piVar4[1];
    }
    else {
      iVar5 = *(int *)(iVar5 + 8);
      while (iVar5 == 0) {
        piVar1 = piVar4 + 1;
        piVar4 = piVar4 + 1;
        iVar5 = *piVar1;
      }
    }
  }
  return;
}
#undef aiStack_8

// FUN_00adde90 @ 0x00adde90 (SporeApp(V2).c:1097836) [ci_lift, regvars, stackref, vcall_this]
void FUN_00adde90_ghidra(void *this, undefined4 *param_1, undefined4 param_2, int param_3)
{
  undefined4 stack0x00000000;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if (param_3 == 0) {
    if (*(int *)((int)this + 0x118) == *(int *)((int)this + 0x128)) {
      param_3 = *(int *)((int)this + 0x148);
    }
    else {
      iVar5 = *(int *)((int)this + 0x128);
      if (iVar5 == *(int *)((int)this + 300)) {
        iVar5 = *(int *)(*(int *)((int)this + 0x134) + -4) + 0x100;
      }
      param_3 = *(int *)(iVar5 + -8);
    }
  }
  piVar4 = (int *)FUN_00adb250(this,0x477df4b,param_3);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)DoAllocateBuckets_e68c90(0x30,"Simulator/cStringContext",0);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4[2] = (int)&PTR_FUN_013ec458;
      piVar4[3] = 0;
      *piVar4 = (int)&PTR_FUN_0145b80c;
      piVar4[2] = (int)&PTR_LAB_0145b7fc;
      piVar4[8] = 0x3f800000;
      piVar4[9] = 0x40000000;
      piVar4[6] = 1;
      piVar4[5] = (int)&DAT_0154df28;
      piVar4[7] = 0;
      piVar4[10] = 0;
    }
    FUN_00adc890(this,0x477df4b,piVar4,param_3);
    if (piVar4 == (int *)0x0) {
      return;
    }
  }
  iVar5 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x477e049);
  if (iVar5 != 0) {
    uVar1 = *param_1;
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    puVar6 = (undefined4 *)FUN_00adc900((void *)(iVar5 + 0x10),(uint *)&stack0x00000000);
    *puVar6 = uVar1;
    puVar6[1] = uVar2;
    puVar6[2] = uVar3;
  }
  return;
}

// FUN_00addfa0 @ 0x00addfa0 (SporeApp(V2).c:1097896) [frame, vcall_this]
int FUN_00addfa0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x78);
  int iVar1;
#define local_78 GHIDRA_FARR(uint, [3], 0x78)
#define local_6c GHIDRA_FVAR(undefined **, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined **, 0x64)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FARR(undefined1, [12], 0x34)
#define local_28 GHIDRA_FVAR(int *, 0x28)
  
  find_e0e840(this,local_78,param_1);
  if (local_78[0] != *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_78[0] + 4;
  }
  local_38 = *param_1;
  local_68 = 0;
  local_6c = &PTR_FUN_0145b2e8;
  local_64 = &PTR_FUN_0145b2dc;
  local_60 = (int *)0x0;
  FUN_00ad7ca0(local_34,(int)&local_6c);
  local_78[0] = local_78[0] & 0xffffff00;
  FUN_00adb4a0(this,local_78,&local_38);
  iVar1 = local_78[0] + 4;
  if (local_28 != (int *)0x0) {
    (**(code **)(*local_28 + 4))((void *)(local_28));
  }
  if (local_60 != (int *)0x0) {
    (**(code **)(*local_60 + 4))((void *)(local_60));
  }
  return iVar1;
}
#undef local_78
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_38
#undef local_34
#undef local_28

// FUN_00ade060 @ 0x00ade060 (SporeApp(V2).c:1097933) [frame, vcall_this]
#undef DAT_0167a548
#undef DAT_0167a54c
#undef DAT_0167a550
#define DAT_0167a548 (*(float *)GIMG(0x167a548))
#define DAT_0167a54c (*(float *)GIMG(0x167a54c))
#define DAT_0167a550 (*(float *)GIMG(0x167a550))
int FUN_00ade060(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x78);
  int iVar1;
#define local_74 GHIDRA_FARR(uint, [5], 0x74)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FARR(undefined1, [44], 0x30)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00ad9310(this,local_74,param_1);
  if (local_74[0] != *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_74[0] + 4;
  }
  local_74[4] = DAT_0167a548;
  local_60 = DAT_0167a54c;
  local_5c = DAT_0167a550;
  local_48 = 0x3f800000;
  local_44 = 0x3f800000;
  local_40 = 0x3f800000;
  local_3c = 0x3f800000;
  local_74[1] = 0;
  local_74[2] = 0;
  local_74[0] = 0;
  local_54 = 0;
  local_34 = *param_1;
  local_50 = 0;
  local_74[3] = 0;
  local_58 = 0;
  local_38 = (int *)0x0;
  local_4c = 0;
  FUN_00ad7f00(local_30,local_74 + 4);
  local_74[0] = local_74[0] & 0xffffff00;
  FUN_00adb590(this,local_74,&local_34);
  iVar1 = local_74[0] + 4;
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 0xc0))((void *)(local_4));
  }
  if (local_38 != (int *)0x0) {
    (**(code **)(*local_38 + 0xc0))((void *)(local_38));
  }
  return iVar1;
}
#undef local_74
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_4
#undef DAT_0167a548
#undef DAT_0167a54c
#undef DAT_0167a550
#define DAT_0167a548 (*(undefined4 *)GIMG(0x167a548))
#define DAT_0167a54c (*(undefined4 *)GIMG(0x167a54c))
#define DAT_0167a550 (*(undefined4 *)GIMG(0x167a550))

// FUN_00ade190 @ 0x00ade190 (SporeApp(V2).c:1097989) [vcall_this]
void FUN_00ade190(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    *(int **)((int)this + 4) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      iVar2 = *param_1;
      *piVar1 = iVar2;
      if (iVar2 != 0) {
        (*(code *)**(undefined4 **)(iVar2 + 8))((void *)(iVar2 + 8));
        return;
      }
    }
  }
  else {
    FUN_00adca90(this,piVar1,param_1);
  }
  return;
}

// FUN_00ade1d0 @ 0x00ade1d0 (SporeApp(V2).c:1098015) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00ade1d0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  float10 fVar10;
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  piVar9 = (int *)0x0;
  FUN_00838320(param_1,0);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x8c,"Simulator",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = 0;
    puVar4 = puVar1 + 2;
    *puVar4 = &PTR_purecall_013eb938;
    *puVar1 = &PTR_FUN_0145b37c;
    *puVar4 = &PTR_FUN_0145b370;
    puVar1[0x1b] = 0;
    puVar1[0x1c] = 0;
    puVar1[0x1d] = 0;
    (**(code **)*puVar4)((void *)(puVar4));
  }
  puVar1[0x20] = 0;
  puVar1[0x21] = 0;
  puVar1[0x22] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  local_18 = 0;
  puVar1[0x18] = 0x3f000000;
  local_14 = 0;
  puVar1[7] = 0;
  local_10 = 0;
  puVar1[8] = 0;
  puVar1[0x19] = 0x459c4000;
  puVar1[9] = 0;
  puVar1[0x10] = 3;
  *(undefined1 *)(puVar1 + 0xf) = 1;
  *(undefined1 *)((int)puVar1 + 0x3e) = 0;
  puVar1[4] = 0;
  puVar1[10] = 0;
  *(undefined1 *)(puVar1 + 0x11) = 0;
  puVar1[0x15] = 0;
  puVar1[0x16] = 0x3f800000;
  *(undefined1 *)(puVar1 + 0xb) = 0;
  *(undefined1 *)((int)puVar1 + 0x3d) = 0;
  puVar1[3] = 0;
  *(undefined1 *)((int)puVar1 + 0x5d) = 0;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  if (piVar2 == (int *)0x0) {
    local_20 = (int *)0x0;
  }
  else {
    piVar2[0xc] = 0;
    *piVar2 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar2[1] = 0;
    UNLOCK();
    piVar2[0xe] = 0;
    *piVar2 = (int)&PTR_FUN_013eb844;
    local_20 = piVar2;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    piVar9 = piVar2;
  }
  piVar2 = puVar1 + 2;
  piVar9[0xc] = 0x4448b81;
  local_1c = piVar2;
  if (((*(byte *)(piVar9 + 0xe) & 1) != 0) && ((int *)piVar9[2] != (int *)0x0)) {
    (**(code **)(*(int *)piVar9[2] + 4))();
  }
  piVar9[2] = (int)piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  piVar9[0xe] = piVar9[0xe] | 1;
  uVar3 = HasFlag(param_1,"noWait");
  if ((char)uVar3 != '\0') {
    *(undefined1 *)(puVar1 + 0xf) = 0;
  }
  uVar3 = HasFlag(param_1,"ease");
  if ((char)uVar3 != '\0') {
    *(undefined1 *)((int)puVar1 + 0x3e) = 1;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"target",1);
  if (puVar4 != (undefined4 *)0x0) {
    uVar5 = EA_Hash_FNV1_String8((byte *)*puVar4,0x811c9dc5,1);
    puVar1[4] = uVar5;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"pos",1);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &local_18,*puVar4);
    puVar1[0x20] = *puVar4;
    puVar1[0x21] = puVar4[1];
    puVar1[0x22] = puVar4[2];
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"targetOffset",1);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &local_18,*puVar4);
    puVar1[5] = *puVar4;
    puVar1[6] = puVar4[1];
    puVar1[7] = puVar4[2];
  }
  puVar4 = puVar1 + 0x1b;
  FUN_0050f740(puVar4,(undefined4 *)puVar1[0x1b],(undefined4 *)puVar1[0x1c]);
  iVar6 = OptionArguments(param_1,"path",&iStack_24,1,1000);
  if (iVar6 == 0) {
    iVar6 = OptionArguments(param_1,"pathEndStart",&iStack_24,1,1000);
    if (iVar6 != 0) {
      iVar8 = 0;
      if (0 < iStack_24) {
        do {
          puVar7 = (undefined4 *)
                   (**(code **)(**(int **)((int)this + 4) + 0xa8))
                             ((void *)(*(int *)((int)this + 4)), auStack_c,*(undefined4 *)(iVar6 + iVar8 * 4));
          local_18 = *puVar7;
          local_14 = puVar7[1];
          local_10 = puVar7[2];
          puVar7 = (undefined4 *)puVar1[0x1c];
          if (puVar7 < (undefined4 *)puVar1[0x1d]) {
            puVar1[0x1c] = puVar7 + 3;
            if (puVar7 != (undefined4 *)0x0) {
              *puVar7 = local_18;
              puVar7[1] = local_14;
              puVar7[2] = local_10;
            }
          }
          else {
            FUN_004b5ad0(puVar4,puVar7,&local_18);
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iStack_24);
      }
      *(undefined1 *)(puVar1 + 0x11) = 1;
    }
  }
  else {
    iVar8 = 0;
    if (0 < iStack_24) {
      do {
        puVar7 = (undefined4 *)
                 (**(code **)(**(int **)((int)this + 4) + 0xa8))
                           ((void *)(*(int *)((int)this + 4)), auStack_c,*(undefined4 *)(iVar6 + iVar8 * 4));
        local_18 = *puVar7;
        local_14 = puVar7[1];
        local_10 = puVar7[2];
        puVar7 = (undefined4 *)puVar1[0x1c];
        if (puVar7 < (undefined4 *)puVar1[0x1d]) {
          puVar1[0x1c] = puVar7 + 3;
          if (puVar7 != (undefined4 *)0x0) {
            *puVar7 = local_18;
            puVar7[1] = local_14;
            puVar7[2] = local_10;
          }
        }
        else {
          FUN_004b5ad0(puVar4,puVar7,&local_18);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iStack_24);
    }
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"fov",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar10 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    puVar1[0x15] = (float)fVar10;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"nearClip",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar10 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    puVar1[0x18] = (float)fVar10;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"farClip",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar10 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    puVar1[0x19] = (float)fVar10;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"duration",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar10 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    puVar1[0x16] = (float)fVar10;
  }
  piVar9 = local_20;
  FUN_007e4190(*(void **)((int)this + 0xc),param_1,local_20,'\0');
  (**(code **)(*piVar9 + 8))((void *)(piVar9));
  (**(code **)(*local_1c + 4))((void *)(local_1c));
  return;
}
#undef iStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef auStack_c

// FUN_00ade680 @ 0x00ade680 (SporeApp(V2).c:1098220) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ade680_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_0145b8c0;
  param_1[1] = &PTR_LAB_0145b870;
  param_1[2] = &PTR_LAB_0145b86c;
  FUN_00ad92d0(param_1 + 0x6b);
  iVar1 = param_1[0x60];
  if ((iVar1 != 0) && (iVar1 != param_1[100])) {
    FUN_00f47380(iVar1);
  }
  if (param_1[0x5b] != 0) {
    (**(code **)(*(int *)(param_1[0x5b] + 8) + 4))((void *)(param_1[0x5b] + 8));
  }
  if ((int *)param_1[0x5a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5a] + 4))();
  }
  if ((int *)param_1[0x59] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x59] + 4))();
  }
  if ((int *)param_1[0x50] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x50] + 4))();
  }
  if ((int *)param_1[0x4f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4f] + 0xc))();
  }
  FUN_00d2c940(param_1 + 0x44);
  FUN_0093dc70(param_1[0x3d],param_1[0x3e]);
  param_1[0x3f] = 0;
  if (1 < (uint)param_1[0x3e]) {
    FUN_00f47380(param_1[0x3d]);
  }
  FUN_00adb680(param_1[0x35],param_1[0x36]);
  param_1[0x37] = 0;
  if (1 < (uint)param_1[0x36]) {
    FUN_00f47380(param_1[0x35]);
  }
  FUN_00adb680(param_1[0x2d],param_1[0x2e]);
  param_1[0x2f] = 0;
  if (1 < (uint)param_1[0x2e]) {
    FUN_00f47380(param_1[0x2d]);
  }
  FUN_00adb680(param_1[0x25],param_1[0x26]);
  param_1[0x27] = 0;
  if (1 < (uint)param_1[0x26]) {
    FUN_00f47380(param_1[0x25]);
  }
  FUN_00ad9160(param_1 + 0x1f);
  FUN_00961d60(param_1[0x18],param_1[0x19]);
  param_1[0x1a] = 0;
  if (1 < (uint)param_1[0x19]) {
    FUN_00f47380(param_1[0x18]);
  }
  piVar2 = (int *)param_1[0x12];
  if (piVar2 != (int *)0x0) {
    param_1[0x12] = 0;
    FUN_00571db0(piVar2,param_1[0x13],param_1[0x14],param_1[0x15],param_1[0x16]);
  }
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 0xc))();
  }
  FUN_00b5b9a0(param_1 + 1);
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_00ade8b0 @ 0x00ade8b0 (SporeApp(V2).c:1098291) [ci_lift, regvars, stackref, vcall_this]
void FUN_00ade8b0_ghidra(int param_1)
{
  undefined4 stack0xfffffea8;
  undefined4 stack0xfffffebc;
  undefined4 stack0xfffffedc;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  void *this;
  undefined4 uVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  
  piVar2 = (int *)FUN_0067dd10();
  piVar3 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
  piVar2 = *(int **)(param_1 + 0x138);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
    *(int **)(param_1 + 0x138) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    }
  }
  piVar3 = (int *)FUN_007e57c0();
  piVar2 = *(int **)(param_1 + 0x13c);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0x13c) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  (**(code **)(**(int **)(param_1 + 0x13c) + 0x10))((void *)(*(int *)(param_1 + 0x13c)));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_FUN_0145b340;
  }
  piVar2 = (int *)(param_1 + -4);
  (**(code **)(*(int *)(param_1 + -4) + 0x10))((void *)(param_1 + -4));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_FUN_0145b358;
  }
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_FUN_0145b380;
  }
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_FUN_0145b398;
  }
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_FUN_0145b3b0;
  }
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_FUN_0145b3c8;
  }
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_LAB_0145b3e0;
  }
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_FUN_0145b3f8;
  }
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_FUN_0145b410;
  }
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_FUN_0145b428;
  }
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_FUN_0145b440;
  }
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_FUN_0145b458;
  }
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_FUN_0145b470;
  }
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_FUN_0145b488;
  }
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_LAB_0145b4a0;
  }
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_FUN_0145b4b8;
  }
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_LAB_0145b4d0;
  }
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_LAB_0145b4e8;
  }
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_LAB_0145b500;
  }
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_FUN_0145b518;
  }
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_FUN_0145b530;
  }
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_LAB_0145b548;
  }
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_LAB_0145b560;
  }
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_LAB_0145b578;
  }
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_FUN_0145b590;
  }
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_LAB_0145b5a8;
  }
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_LAB_0145b5c0;
  }
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_LAB_0145b5d8;
  }
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_FUN_0145b5f0;
  }
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_LAB_0145b608;
  }
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_FUN_0145b620;
  }
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_LAB_0145b638;
  }
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_LAB_0145b650;
  }
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  FUN_00ad6f40();
  piVar3 = (int *)SP_MessageServer();
  *(int **)(param_1 + 0x44) = piVar3;
  *(int **)(param_1 + 0x48) = piVar2;
  *(undefined4 **)(param_1 + 0x4c) = &DAT_0145b228;
  *(undefined4 *)(param_1 + 0x50) = 0x27;
  *(undefined4 *)(param_1 + 0x54) = 0;
  if ((piVar3 != (int *)0x0) && (piVar2 != (int *)0x0)) {
    uVar7 = 0;
    do {
      (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
      uVar7 = uVar7 + 4;
    } while (uVar7 < 0x9c);
  }
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
  piVar3 = (int *)SP_MessageServer();
  iVar9 = 0xe11331;
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3), piVar2);
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3), piVar2,0x2800a7f);
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00ad8280(puVar4);
  }
  piVar1 = *(int **)(iVar9 + 0x40);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
    *(int **)(iVar9 + 0x40) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    }
  }
  if (*(int *)(iVar9 + 0x40) != 0) {
    SP_cSPTutorialText_Init(*(int *)(iVar9 + 0x40));
    FUN_00ad87d0(*(void **)(iVar9 + 0x40),'\0');
    iVar5 = *(int *)(iVar9 + 0x40);
    (**(code **)(**(int **)(iVar5 + 0x30) + 0x7c))((void *)(*(int *)(iVar5 + 0x30)), 1,0);
    (**(code **)(**(int **)(iVar5 + 0x34) + 0x7c))((void *)(*(int *)(iVar5 + 0x34)), 1,0);
  }
  iVar5 = DoAllocateBuckets_e68c90(0x174,"Simulator",0);
  if (iVar5 == 0) {
    this = (void *)0x0;
  }
  else {
    this = (void *)FUN_007c3f70(iVar5);
  }
  *(void **)(iVar9 + 0x3c) = this;
  SP_cViewer_Init(this,'\0');
  FUN_00addd20((int)piVar2);
  *(undefined1 *)(iVar9 + 0x26) = 0;
  piVar2 = (int *)FUN_0067dd10();
  uVar6 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
  *(undefined4 *)(iVar9 + 0x154) = uVar6;
  piVar2 = (int *)FUN_0067de40();
  puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x14))((void *)(piVar2));
  puVar10 = &stack0xfffffebc;
  puVar11 = &stack0xfffffedc;
  FUN_0068cc10(&stack0xfffffea8,(int *)*puVar4,(int *)puVar4[1]);
  uVar6 = IsTracing((undefined4 *)&stack0xfffffea8,(int *)&_Source_013f5a88);
  if (((char)uVar6 == '\0') &&
     (uVar6 = IsTracing((undefined4 *)&stack0xfffffea8,(int *)L"en-gb"), (char)uVar6 == '\0')) {
    piVar2 = (int *)FUN_0067ddd0();
    puVar8 = (undefined1 *)0x0;
  }
  else {
    piVar2 = (int *)FUN_0067ddd0();
    puVar8 = &DAT_00000001;
  }
  (**(code **)(*piVar2 + 0x98))((void *)(piVar2), 4);
  if (((2 < (int)((int)puVar10 - (int)puVar8 & 0xfffffffeU)) && (puVar8 != (undefined1 *)0x0)) &&
     (puVar8 != puVar11)) {
    FUN_00f47380((int)puVar8);
  }
  return;
}

// FUN_00adf390 @ 0x00adf390 (SporeApp(V2).c:1098614)
void FUN_00adf390(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  int *piVar2;
  
  *(char *)((int)this + 0x15f) = param_1;
  if ((param_1 == '\0') && (*(int *)((int)this + 0x118) != *(int *)((int)this + 0x128))) {
    do {
      FUN_00adde00(this,**(int **)((int)this + 0x118));
      iVar1 = *(int *)((int)this + 0x118) + 8;
      if (iVar1 == *(int *)((int)this + 0x120)) {
        if (*(int *)((int)this + 0x11c) != 0) {
          FUN_00f47380(*(int *)((int)this + 0x11c));
        }
        piVar2 = (int *)(*(int *)((int)this + 0x124) + 4);
        *(int **)((int)this + 0x124) = piVar2;
        iVar1 = *piVar2;
        *(int *)((int)this + 0x11c) = iVar1;
        *(int *)((int)this + 0x120) = iVar1 + 0x100;
        iVar1 = *(int *)((int)this + 0x11c);
      }
      *(int *)((int)this + 0x118) = iVar1;
    } while (iVar1 != *(int *)((int)this + 0x128));
  }
  return;
}

// FUN_00adf420 @ 0x00adf420 (SporeApp(V2).c:1098644)
#undef DAT_015664a8
#define DAT_015664a8 (*(float *)GIMG(0x15664a8))
undefined4 * FUN_00adf420(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_013eb384;
  FUN_00b5b960(param_1 + 1);
  *param_1 = &PTR_FUN_0145b8c0;
  param_1[1] = &PTR_LAB_0145b870;
  param_1[2] = &PTR_LAB_0145b86c;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)((int)param_1 + 0x29) = 0;
  *(undefined1 *)((int)param_1 + 0x2a) = 0;
  *(undefined1 *)((int)param_1 + 0x2b) = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0x3a) = 0;
  *(undefined1 *)((int)param_1 + 0x3b) = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  param_1[0x10] = 0;
  param_1[9] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = DAT_015664a8;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x1b] = 0x3f800000;
  param_1[0x1c] = 0x40000000;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x18] = &DAT_0154df28;
  param_1[0x19] = 1;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x28] = 0x3f800000;
  param_1[0x29] = 0x40000000;
  param_1[0x25] = &DAT_0154df28;
  param_1[0x26] = 1;
  param_1[0x27] = 0;
  param_1[0x2a] = 0;
  param_1[0x30] = 0x3f800000;
  param_1[0x31] = 0x40000000;
  param_1[0x2d] = &DAT_0154df28;
  param_1[0x2e] = 1;
  param_1[0x2f] = 0;
  param_1[0x32] = 0;
  param_1[0x38] = 0x3f800000;
  param_1[0x39] = 0x40000000;
  param_1[0x35] = &DAT_0154df28;
  param_1[0x36] = 1;
  param_1[0x37] = 0;
  param_1[0x3a] = 0;
  param_1[0x40] = 0x3f800000;
  param_1[0x41] = 0x40000000;
  param_1[0x3d] = &DAT_0154df28;
  param_1[0x3e] = 1;
  param_1[0x3f] = 0;
  param_1[0x42] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  FUN_00d2c490(param_1 + 0x44,0);
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  *(undefined1 *)(param_1 + 0x57) = 0;
  *(undefined1 *)((int)param_1 + 0x15d) = 0;
  param_1[0x58] = 0;
  param_1[0x55] = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x15e) = 1;
  *(undefined1 *)((int)param_1 + 0x15f) = 1;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5d] = 0;
  *(undefined1 *)(param_1 + 0x5f) = 0;
  param_1[0x5e] = 0;
  puVar1 = param_1 + 0x66;
  param_1[100] = puVar1;
  param_1[0x61] = puVar1;
  param_1[0x60] = puVar1;
  param_1[0x62] = param_1 + 0x6a;
  param_1[0x6a] = 0;
  param_1[0x6b] = param_1 + 0x71;
  param_1[0x6c] = param_1 + 0x71;
  param_1[0x70] = 0;
  param_1[0x6d] = param_1 + 0xf1;
  param_1[0xf1] = 0;
  return param_1;
}
#undef DAT_015664a8
#define DAT_015664a8 (*(undefined4 *)GIMG(0x15664a8))

// FUN_00adf670 @ 0x00adf670 (SporeApp(V2).c:1098752)
undefined4 * FUN_00adf670(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ade680(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00adf690 @ 0x00adf690 (SporeApp(V2).c:1098764) [vcall_this]
void FUN_00adf690(int param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = *(int **)(param_1 + 0x138);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x138) = 0;
    (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  }
  piVar3 = *(int **)(param_1 + 0x164);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x164) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  iVar4 = *(int *)(param_1 + 0x168);
  if (iVar4 != 0) {
    *(undefined4 *)(param_1 + 0x168) = 0;
    (**(code **)(*(int *)(iVar4 + 8) + 4))((void *)(iVar4 + 8));
  }
  iVar4 = param_1 + -4;
  FUN_00addd90(iVar4);
  FUN_0103c4f0((void *)(param_1 + 0x78),*(int **)(param_1 + 0x78),*(int **)(param_1 + 0x7c));
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_00ad75c0(*(int *)(param_1 + 0x40));
    piVar3 = *(int **)(param_1 + 0x40);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
    }
  }
  if (*(int **)(param_1 + 0x13c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x13c) + 0x14))((void *)(*(int *)(param_1 + 0x13c)));
    piVar3 = *(int **)(param_1 + 0x13c);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x13c) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_007c3ba0(*(int *)(param_1 + 0x3c));
    iVar1 = *(int *)(param_1 + 0x3c);
    if (iVar1 != 0) {
      FUN_007c4000(iVar1);
      FUN_00f47380(iVar1);
    }
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  piVar3 = *(int **)(param_1 + 0x44);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    FUN_00571db0(piVar3,*(undefined4 *)(param_1 + 0x48),*(int *)(param_1 + 0x4c),
                 *(uint *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54));
  }
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), iVar4,0x2319915,0xffffd8f1);
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), iVar4,0xe11331,0xffffd8f1);
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), iVar4,0x2800a7f,0xffffd8f1);
  piVar3 = *(int **)(param_1 + 0x1a8);
  if (piVar3 != *(int **)(param_1 + 0x1ac)) {
    do {
      piVar2 = (int *)*piVar3;
      if ((piVar2 != (int *)0x0) && (iVar4 = (**(code **)(*piVar2 + 0xac))((void *)(piVar2)), iVar4 != 0)) {
        iVar4 = (**(code **)(*piVar2 + 0xac))((void *)(piVar2));
        *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 1;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(param_1 + 0x1ac));
  }
  FUN_00b48e40((undefined4 *)(param_1 + 0x1a8),*(int **)(param_1 + 0x1a8),*(int **)(param_1 + 0x1ac)
              );
  return;
}

// FUN_00adf840 @ 0x00adf840 (SporeApp(V2).c:1098845) [ci_lift, regvars, stackref, vcall_this]
#undef DAT_015664a8
#define DAT_015664a8 (*(float *)GIMG(0x15664a8))
void FUN_00adf840_ghidra(void *param_1)
{
  undefined4 stack0xffffffb8;
  void *_Dst;
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  float *pfVar6;
  int *piVar7;
  int *piVar8;
  uint *puVar9;
  char cVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  int iVar13;
  int *piStack_3c;
  char cStack_1e;
  char cStack_1c;
  
  uVar12 = DAT_015664a8;
  *(undefined4 *)((int)param_1 + 0x34) = 0;
  *(undefined1 *)((int)param_1 + 0x38) = 0;
  *(undefined1 *)((int)param_1 + 0x3a) = 0;
  *(undefined1 *)((int)param_1 + 0x3b) = 0;
  *(undefined1 *)((int)param_1 + 0x3c) = 0;
  *(undefined4 *)((int)param_1 + 0x30) = uVar12;
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  *(undefined4 *)((int)param_1 + 0x14c) = 0;
  *(undefined4 *)((int)param_1 + 0x174) = 0;
  *(undefined4 *)((int)param_1 + 0x178) = 0;
  *(undefined1 *)((int)param_1 + 0x17c) = 0;
  pvVar5 = *(void **)((int)param_1 + 0x184);
  _Dst = *(void **)((int)param_1 + 0x180);
  memcpy(_Dst,pvVar5,0);
  *(int *)((int)param_1 + 0x184) =
       *(int *)((int)param_1 + 0x184) + ((int)pvVar5 - (int)_Dst >> 2) * -4;
  if (*(int *)((int)param_1 + 0x160) != 0) {
    if (*(int *)((int)param_1 + 0x160) == 2) {
      iVar3 = FUN_00b3d380();
    }
    else {
      iVar3 = FUN_00b3d380();
    }
    FUN_00b32250(iVar3);
    *(undefined4 *)((int)param_1 + 0x160) = 0;
    FUN_00ad7d60((int)param_1);
  }
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x533b6aa4,0,0);
  iVar3 = *(int *)((int)param_1 + 0x44);
  if (*(char *)(iVar3 + 0x54) != '\0') {
    FUN_00809c50(*(int **)(iVar3 + 0x4c),0);
    *(undefined1 *)(iVar3 + 0x54) = 0;
  }
  FUN_00ad87d0(*(void **)((int)param_1 + 0x44),'\0');
  (**(code **)(**(int **)(*(int *)((int)param_1 + 0x44) + 0x24) + 0x7c))((void *)(*(int *)(*(int *)((int)param_1 + 0x44) + 0x24)), 1,0);
  FUN_0103c4f0((void *)((int)param_1 + 0x7c),*(int **)((int)param_1 + 0x7c),
               *(int **)((int)param_1 + 0x80));
  piVar4 = *(int **)((int)param_1 + 0xb4);
  puVar9 = (uint *)*piVar4;
  if (puVar9 == (uint *)0x0) {
    piVar4 = piVar4 + 1;
    iVar3 = *piVar4;
    while (iVar3 == 0) {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
    }
    puVar9 = (uint *)*piVar4;
  }
  if (puVar9 != *(uint **)(*(int *)((int)param_1 + 0xb4) + *(int *)((int)param_1 + 0xb8) * 4)) {
    do {
      FUN_00ad7ca0(&stack0xffffffb8,(int)(puVar9 + 1));
      piVar8 = piStack_3c;
      if ((piStack_3c != (int *)0x0) && (cVar2 = (**(code **)(*piStack_3c + 0x10))((void *)(piStack_3c)), cVar2 != '\0')
         ) {
        if (cStack_1c == '\0') {
          (**(code **)(*piStack_3c + 0xc))((void *)(piStack_3c), cStack_1e != '\0');
          piVar8 = (int *)0x0;
          if (piStack_3c != (int *)0x0) {
            (**(code **)(*piStack_3c + 4))((void *)(piStack_3c));
          }
        }
        else {
          puVar11 = &stack0xffffffb8;
          pvVar5 = (void *)FUN_00addfa0((void *)((int)param_1 + 0xd0),puVar9);
          FUN_00ad8e80(pvVar5,(int)puVar11);
        }
      }
      for (puVar9 = (uint *)puVar9[0xe]; puVar9 == (uint *)0x0; puVar9 = (uint *)*puVar9) {
        puVar9 = (uint *)(piVar4 + 1);
        piVar4 = piVar4 + 1;
      }
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
    } while (puVar9 != *(uint **)(*(int *)((int)param_1 + 0xb4) + *(int *)((int)param_1 + 0xb8) * 4)
            );
  }
  piVar4 = *(int **)((int)param_1 + 0x94);
  iVar3 = *piVar4;
  if (iVar3 == 0) {
    piVar4 = piVar4 + 1;
    iVar3 = *piVar4;
    while (iVar3 == 0) {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
    }
    iVar3 = *piVar4;
  }
  if (iVar3 != *(int *)(*(int *)((int)param_1 + 0x94) + *(int *)((int)param_1 + 0x98) * 4)) {
    do {
      FUN_00ad7ca0(&stack0xffffffb8,iVar3 + 4);
      piVar8 = piStack_3c;
      if ((piStack_3c != (int *)0x0) && (cVar2 = (**(code **)(*piStack_3c + 0x10))((void *)(piStack_3c)), cVar2 != '\0')
         ) {
        (**(code **)(*piStack_3c + 0xc))((void *)(piStack_3c), cStack_1e != '\0');
        piVar8 = (int *)0x0;
        if (piStack_3c != (int *)0x0) {
          (**(code **)(*piStack_3c + 4))((void *)(piStack_3c));
        }
      }
      iVar3 = *(int *)(iVar3 + 0x38);
      while (iVar3 == 0) {
        piVar1 = piVar4 + 1;
        piVar4 = piVar4 + 1;
        iVar3 = *piVar1;
      }
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
    } while (iVar3 != *(int *)(*(int *)((int)param_1 + 0x94) + *(int *)((int)param_1 + 0x98) * 4));
  }
  FUN_00adb680(*(int *)((int)param_1 + 0x94),*(uint *)((int)param_1 + 0x98));
  *(undefined4 *)((int)param_1 + 0x9c) = 0;
  FUN_00adb680(*(int *)((int)param_1 + 0xb4),*(uint *)((int)param_1 + 0xb8));
  *(undefined4 *)((int)param_1 + 0xbc) = 0;
  FUN_00adb0b0(param_1,0);
  piVar4 = *(int **)((int)param_1 + 0xf4);
  iVar3 = *piVar4;
  if (iVar3 == 0) {
    piVar4 = piVar4 + 1;
    iVar3 = *piVar4;
    while (iVar3 == 0) {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
    }
    iVar3 = *piVar4;
  }
  iVar13 = *(int *)(*(int *)((int)param_1 + 0xf4) + *(int *)((int)param_1 + 0xf8) * 4);
  if (iVar3 != iVar13) {
    do {
      uVar12 = *(undefined4 *)(iVar3 + 4);
      piVar8 = (int *)EA_Audio_GetSystemAT();
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), uVar12);
      }
      iVar3 = *(int *)(iVar3 + 0xc);
      while (iVar3 == 0) {
        piVar8 = piVar4 + 1;
        piVar4 = piVar4 + 1;
        iVar3 = *piVar8;
      }
    } while (iVar3 != iVar13);
  }
  FUN_0093dc70(*(int *)((int)param_1 + 0xf4),*(uint *)((int)param_1 + 0xf8));
  *(undefined4 *)((int)param_1 + 0xfc) = 0;
  FUN_00adde00(param_1,*(int *)((int)param_1 + 0x148));
  if (*(char *)((int)param_1 + 0x2a) != '\0') {
    piVar4 = (int *)FUN_0067dd10();
    iVar3 = (**(code **)(*piVar4 + 0x38))((void *)(piVar4));
    if (*(int *)((int)param_1 + 0x158) == iVar3) {
      *(undefined1 *)(*(int *)((int)param_1 + 0x168) + 0x10b) = 1;
      (**(code **)(**(int **)((int)param_1 + 0x168) + 0x58))((void *)(*(int *)((int)param_1 + 0x168)));
      if (*(char *)((int)param_1 + 0x171) != '\0') {
        piVar4 = (int *)FUN_0067dd10();
        cVar10 = '\0';
        cVar2 = '\0';
        pfVar6 = (float *)(**(code **)(*piVar4 + 0x58))((void *)(piVar4));
        FUN_007c50b0(*(void **)((int)param_1 + 0x40),pfVar6,cVar2,cVar10);
      }
      piVar4 = (int *)FUN_0067dd10();
      pfVar6 = *(float **)((int)param_1 + 0x40);
      cVar10 = '\0';
      cVar2 = '\0';
      pvVar5 = (void *)(**(code **)(*piVar4 + 0x58))((void *)(piVar4));
      FUN_007c50b0(pvVar5,pfVar6,cVar2,cVar10);
      uVar12 = *(undefined4 *)((int)param_1 + 0x144);
      FUN_00b3d230();
      FUN_00b5cde0(uVar12);
      iVar3 = FUN_00b3d280();
      if (iVar3 != 0) {
        FUN_00b0f6f0(iVar3);
      }
    }
  }
  cVar2 = *(char *)((int)param_1 + 0x170);
  *(undefined1 *)((int)param_1 + 0x171) = 0;
  pvVar5 = (void *)FUN_00b3d3e0();
  FUN_00dd8da0(pvVar5,cVar2);
  *(undefined4 *)((int)param_1 + 0x2c) = 0;
  *(undefined1 *)((int)param_1 + 0x15d) = 0;
  *(undefined1 *)((int)param_1 + 0x2a) = 0;
  *(undefined4 *)((int)param_1 + 0x154) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x15c) = 0;
  (**(code **)(**(int **)((int)param_1 + 0x140) + 0x28))((void *)(*(int *)((int)param_1 + 0x140)), *(undefined4 *)((int)param_1 + 0x14c));
  piVar4 = (int *)FUN_00b3d260();
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
  piVar4 = *(int **)((int)param_1 + 0x1ac);
  if (piVar4 != *(int **)((int)param_1 + 0x1b0)) {
    do {
      piVar8 = (int *)*piVar4;
      if ((piVar8 != (int *)0x0) && (iVar3 = (**(code **)(*piVar8 + 0xac))((void *)(piVar8)), iVar3 != 0)) {
        iVar3 = (**(code **)(*piVar8 + 0xac))((void *)(piVar8));
        *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | 1;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)((int)param_1 + 0x1b0));
  }
  piVar4 = *(int **)((int)param_1 + 0x1ac);
  piVar8 = *(int **)((int)param_1 + 0x1b0);
  piVar7 = FUN_00c83c90(piVar8,piVar8,piVar4);
  piVar1 = *(int **)((int)param_1 + 0x1b0);
  for (; piVar7 < piVar1; piVar7 = piVar7 + 1) {
    if ((int *)*piVar7 != (int *)0x0) {
      (**(code **)(*(int *)*piVar7 + 0xc0))((void *)(*piVar7));
    }
  }
  *(int *)((int)param_1 + 0x1b0) =
       *(int *)((int)param_1 + 0x1b0) + ((int)piVar8 - (int)piVar4 >> 2) * -4;
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x604c6f4,0,0);
  return;
}
#undef DAT_015664a8
#define DAT_015664a8 (*(undefined4 *)GIMG(0x15664a8))

// FUN_00adfd60 @ 0x00adfd60 (SporeApp(V2).c:1099083) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016f6ee0
#define DAT_016f6ee0 (*(byte * *)GIMG(0x16f6ee0))
int FUN_00adfd60_ghidra(void *this, int param_1, uint param_2_, int param_3_)
{
  GHIDRA_FRAME(0x48);
  undefined1 param_2 = (undefined1)param_2_;
  char param_3 = (char)param_3_;
  undefined4 stack0xffffffb0;
  void *_Dst;
  int *piVar1;
  undefined1 uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  undefined4 uVar7;
  char unaff_retaddr;
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  if (param_1 != -1) {
    if (*(int *)((int)this + 0x2c) == 0) {
      *(undefined4 *)((int)this + 0x2c) = 1;
      *(undefined1 *)((int)this + 0x28) = 0;
      *(undefined1 *)((int)this + 0x29) = 0;
      *(undefined1 *)((int)this + 0x2b) = 0;
      *(undefined4 *)((int)this + 0x174) = 0;
      *(undefined4 *)((int)this + 0x178) = 0;
      *(undefined1 *)((int)this + 0x17c) = 0;
      pvVar6 = *(void **)((int)this + 0x184);
      _Dst = *(void **)((int)this + 0x180);
      memcpy(_Dst,pvVar6,0);
      *(int *)((int)this + 0x184) =
           *(int *)((int)this + 0x184) + ((int)pvVar6 - (int)_Dst >> 2) * -4;
      piVar4 = (int *)FUN_0067ddd0();
      (**(code **)(*piVar4 + 0x98))((void *)(piVar4), 6,1);
      *DAT_016f6ee0 = *DAT_016f6ee0 | 4;
      piVar4 = *(int **)((int)this + 0x1ac);
      if (piVar4 != *(int **)((int)this + 0x1b0)) {
        do {
          piVar1 = (int *)*piVar4;
          if (piVar1 != (int *)0x0) {
            iVar5 = (**(code **)(*piVar1 + 0xac))((void *)(piVar1));
            if (iVar5 != 0) {
              iVar5 = (**(code **)(*piVar1 + 0xac))((void *)(piVar1));
              *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) | 1;
            }
          }
          piVar4 = piVar4 + 1;
        } while (piVar4 != *(int **)((int)this + 0x1b0));
      }
      FUN_00b48e40((undefined4 *)((int)this + 0x1ac),*(int **)((int)this + 0x1ac),
                   *(int **)((int)this + 0x1b0));
      iVar5 = FUN_00b3d3e0();
      uVar2 = FUN_005c0dd0(iVar5);
      cVar3 = '\0';
      *(undefined1 *)((int)this + 0x170) = uVar2;
      pvVar6 = (void *)FUN_00b3d3e0();
      FUN_00dd8da0(pvVar6,cVar3);
      cVar3 = FUN_00b7c780();
      if (cVar3 != '\0') {
        FUN_00b7c810('\x01');
      }
      FUN_00ad8b10((int)this);
      *(undefined4 *)((int)this + 0x154) = 0xffffffff;
      *(int *)((int)this + 0x148) = iStack_4;
      cVar3 = (**(code **)(**(int **)((int)this + 0x140) + 0x24))((void *)(*(int *)((int)this + 0x140)), iStack_4);
      if (cVar3 == '\0') {
        iVar5 = **(int **)((int)this + 0x140);
        uVar7 = (**(code **)(iVar5 + 0x38))("switchToExitState");
        (**(code **)(iVar5 + 0x28))(uVar7);
      }
      else {
        (**(code **)(**(int **)((int)this + 0x140) + 0x28))((void *)(*(int *)((int)this + 0x140)), iStack_4);
      }
      iVar5 = FUN_00b3d250();
      *(int *)(iVar5 + 0x110) = *(int *)(iVar5 + 0x110) + 1;
      *(undefined1 *)((int)this + 0x171) = 0;
      if (unaff_retaddr != '\0') {
        LOCK();
        UNLOCK();
        uStack_18 = 0;
        uStack_20 = 0x46ac0ac;
        local_48 = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        piVar4 = (int *)SP_MessageServer();
        (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x46ac0ac,&stack0xffffffb0,0);
        FUN_00421cf0((undefined4 *)&stack0xffffffb0);
      }
      piVar4 = (int *)SP_MessageServer();
      (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x604c6e0,0,0);
      return iStack_4;
    }
    if (param_3 != '\0') {
      local_44 = CONCAT31(GHIDRA_PART(uint3, local_44, 1),param_2);
      piVar4 = *(int **)((int)this + 0x128);
      local_48 = param_1;
      if (piVar4 + 2 == *(int **)((int)this + 0x130)) {
        FUN_00d2ca90((void *)((int)this + 0x110),&local_48);
      }
      else {
        *(int **)((int)this + 0x128) = piVar4 + 2;
        if (piVar4 != (int *)0x0) {
          *piVar4 = param_1;
          piVar4[1] = local_44;
          return param_1;
        }
      }
      return param_1;
    }
  }
  return 0;
}
#undef local_48
#undef local_44
#undef uStack_40
#undef uStack_38
#undef uStack_20
#undef uStack_18
#undef iStack_4
#undef DAT_016f6ee0
#define DAT_016f6ee0 (*(uint * *)GIMG(0x16f6ee0))

// FUN_00adffd0 @ 0x00adffd0 (SporeApp(V2).c:1099200) [ci_lift, frame, vcall_this]
#undef DAT_016f6ee0
#define DAT_016f6ee0 (*(byte * *)GIMG(0x16f6ee0))
void FUN_00adffd0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x58);
  int *piVar1;
  int iVar2;
#define pppuStack_54 GHIDRA_FVAR(undefined ***, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define ppuStack_48 GHIDRA_FVAR(undefined **, 0x48)
  
  if (*(int *)((int)param_1 + 0x2c) != 0) {
    ppuStack_48 = (undefined **)0xadffe5;
    FUN_00adf840(param_1);
    ppuStack_48 = (undefined **)0xadffea;
    piVar1 = (int *)FUN_0067ddd0();
    ppuStack_48 = (undefined **)0x0;
    uStack_4c = 6;
    uStack_50 = 0xadfffa;
    (**(code **)(*piVar1 + 0x98))((void *)(piVar1));
    *DAT_016f6ee0 = *DAT_016f6ee0 & 0xfffffffb;
    uStack_50 = 0xae0007;
    iVar2 = FUN_00b3d250();
    *(int *)(iVar2 + 0x110) = *(int *)(iVar2 + 0x110) + -1;
    LOCK();
    UNLOCK();
    ppuStack_48 = &PTR_FUN_013eb844;
    *(undefined4 *)((int)param_1 + 0x148) = 0;
    uStack_50 = 0xae004e;
    piVar1 = (int *)SP_MessageServer();
    uStack_50 = 0;
    pppuStack_54 = &ppuStack_48;
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x44f1189);
    FUN_00421cf0(&pppuStack_54);
  }
  return;
}
#undef pppuStack_54
#undef uStack_50
#undef uStack_4c
#undef ppuStack_48
#undef DAT_016f6ee0
#define DAT_016f6ee0 (*(uint * *)GIMG(0x16f6ee0))

// Sim_start @ 0x00ae0080 (SporeApp(V2).c:1099239)
void Sim_start(void *param_1)
{
  if (*(int *)((int)param_1 + 0x2c) != 0) {
    FUN_00adb0b0(param_1,1);
    if (*(int *)((int)param_1 + 0x154) == -1) {
      FUN_00adffd0(param_1);
      return;
    }
    *(int *)((int)param_1 + 0x150) = *(int *)((int)param_1 + 0x154);
    *(undefined1 *)((int)param_1 + 0x15d) = 1;
    if (*(int *)((int)param_1 + 0x16c) != 0) {
      *(undefined1 *)(*(int *)((int)param_1 + 0x16c) + 0x3c) = 0;
    }
    *(undefined1 *)((int)param_1 + 0x3d) = 1;
  }
  return;
}

// FUN_00ae00d0 @ 0x00ae00d0 (SporeApp(V2).c:1099260) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_015664a8
#undef DAT_0167a548
#undef DAT_0167a54c
#undef DAT_0167a550
#define DAT_015664a8 (*(float *)GIMG(0x15664a8))
#define DAT_0167a548 (*(float *)GIMG(0x167a548))
#define DAT_0167a54c (*(float *)GIMG(0x167a54c))
#define DAT_0167a550 (*(float *)GIMG(0x167a550))
void FUN_00ae00d0_ghidra(void *this, int param_1, uint param_2)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00ad71f0();
  extern uint LAB_00ae02e2();
  extern uint LAB_00ae03bf();
  int *piVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  undefined3 extraout_var;
  int iVar6;
  int *piVar7;
  int *piVar8;
  void *pvVar9;
  undefined4 uVar10;
  float *pfVar11;
  uint uVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  undefined1 uVar17;
  char cVar18;
#define afStack_4c GHIDRA_FARR(float, [3], 0x4c)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  (**(code **)(**(int **)((int)this + 0x13c) + 0x18))((void *)(*(int *)((int)this + 0x13c)));
  pvVar9 = (void *)((int)this + -4);
  FUN_00addc60((int)pvVar9);
  if (*(int *)((int)this + 0x28) == 0) {
    if (*(int *)((int)this + 0x114) == *(int *)((int)this + 0x124)) {
      return;
    }
    if (*(char *)((int)this + 0x15b) == '\0') {
      return;
    }
    FUN_00adfd60(pvVar9,**(int **)((int)this + 0x114),(char)(*(int **)((int)this + 0x114))[1],'\0');
    FUN_00d2c9b0((int)this + 0x10c);
    return;
  }
  if (*(int *)((int)this + 0x28) == 1) {
    return;
  }
  iVar5 = FUN_00b3d380();
  iVar5 = FUN_00b320d0(iVar5);
  if (0 < iVar5) {
    iVar5 = FUN_00b3d380();
    FUN_00b32280(iVar5);
  }
  fVar15 = (float)(int)param_2;
  if ((int)param_2 < 0) {
    fVar15 = fVar15 + 4.2949673e+09;
  }
  if (fVar15 == 0.0) {
    fVar14 = (float)param_1;
    if (param_1 < 0) {
      fVar14 = fVar14 + 4.2949673e+09;
    }
    if (0.0 < fVar14) {
      fVar15 = fVar14;
    }
  }
  if (((*(char *)((int)this + 0x34) != '\0') && (*(char *)((int)this + 0x36) == '\0')) &&
     (fVar14 = *(float *)((int)this + 0x30) - fVar15 * 0.001, *(float *)((int)this + 0x30) = fVar14,
     fVar14 <= 0.0)) {
    *(undefined1 *)((int)this + 0x34) = 0;
  }
  bVar4 = FUN_00add1a0(pvVar9);
  iVar5 = FUN_00adc490(pvVar9);
  piVar8 = (int *)((int)this + 0x78);
  uVar12 = *(int *)((int)this + 0x7c) - *(int *)((int)this + 0x78) >> 2;
  param_2 = 0;
  if (uVar12 != 0) {
    do {
      iVar13 = param_2 * 4;
      iVar6 = (**(code **)(*(int *)(iVar13 + *piVar8) + 0x10))
                        ((void *)(iVar13 + *piVar8), *(undefined4 *)(*(int *)(iVar13 + *piVar8) + 0xc),0);
      if (iVar6 == 1) {
        iVar6 = *(int *)(*piVar8 + iVar13);
        if (iVar6 != 0) {
          *(undefined4 *)(*piVar8 + iVar13) = 0;
          (**(code **)(*(int *)(iVar6 + 8) + 4))((void *)(iVar6 + 8));
        }
      }
      param_2 = param_2 + 1;
    } while (param_2 < uVar12);
  }
  piVar1 = *(int **)((int)this + 0x7c);
  for (piVar7 = (int *)*piVar8; piVar7 != piVar1; piVar7 = piVar7 + 1) {
    if (*piVar7 == 0) {
      if (piVar7 != piVar1) {
        piVar7 = FUN_00ad81b0(piVar7 + 1,piVar1,piVar7,&LAB_00ad71f0);
      }
      break;
    }
  }
  FUN_0103c4f0(piVar8,piVar7,*(int **)((int)this + 0x7c));
  if (*(float *)((int)this + 0x2c) == DAT_015664a8) {
LAB_00ae02e2: ;
    bVar3 = false;
  }
  else {
    fVar15 = *(float *)((int)this + 0x2c) - fVar15 * 0.001;
    *(float *)((int)this + 0x2c) = fVar15;
    bVar3 = true;
    if (0.0 < fVar15) goto LAB_00ae02e2;
  }
  if (((*piVar8 != *(int *)((int)this + 0x7c)) || (bVar2 = true, CONCAT31(extraout_var,bVar4) != 1))
     || (iVar5 != 1)) {
    bVar2 = false;
  }
  if ((*(char *)((int)this + 0x34) == '\0') && (bVar2)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  if (bVar2) {
    if ((*(char *)((int)this + 0x37) == '\x01') &&
       (uVar12 = (**(code **)(**(int **)(*(int *)((int)this + 0x40) + 0x20) + 0x28))((void *)(*(int *)(*(int *)((int)this + 0x40) + 0x20))),
       (uVar12 & 1) == 0)) {
      iVar5 = *(int *)((int)this + 0x40);
      (**(code **)(**(int **)(iVar5 + 0x20) + 0x7c))((void *)(*(int *)(iVar5 + 0x20)), 1,1);
      (**(code **)(**(int **)(iVar5 + 0x2c) + 0x7c))((void *)(*(int *)(iVar5 + 0x2c)), 1,1);
      (**(code **)(**(int **)(iVar5 + 0x28) + 0x7c))((void *)(*(int *)(iVar5 + 0x28)), 1,0);
      piVar8 = (int *)FUN_00957f30();
      uVar10 = *(undefined4 *)(iVar5 + 0x20);
    }
    else {
      if ((*(char *)((int)this + 0x38) != '\x01') ||
         (uVar12 = (**(code **)(**(int **)(*(int *)((int)this + 0x40) + 0x28) + 0x28))((void *)(*(int *)(*(int *)((int)this + 0x40) + 0x28))),
         (uVar12 & 1) != 0)) goto LAB_00ae03bf;
      iVar5 = *(int *)((int)this + 0x40);
      (**(code **)(**(int **)(iVar5 + 0x28) + 0x7c))((void *)(*(int *)(iVar5 + 0x28)), 1,1);
      (**(code **)(**(int **)(iVar5 + 0x2c) + 0x7c))((void *)(*(int *)(iVar5 + 0x2c)), 1,1);
      (**(code **)(**(int **)(iVar5 + 0x20) + 0x7c))((void *)(*(int *)(iVar5 + 0x20)), 1,0);
      piVar8 = (int *)FUN_00957f30();
      uVar10 = *(undefined4 *)(iVar5 + 0x28);
    }
    (**(code **)(*piVar8 + 0x4c))((void *)(piVar8), 0,uVar10);
  }
LAB_00ae03bf: ;
  if (((bVar3) || (bVar4)) || (*(char *)((int)this + 0x39) != '\0')) {
    FUN_00addb50((int)this + -4);
  }
  if (*(int *)((int)this + 0x170) != 0) {
    if (*(char *)((int)this + 0x178) != '\0') {
      piVar8 = (int *)FUN_00b3d240();
      (**(code **)(*piVar8 + 0x44))((void *)(piVar8), afStack_4c,1);
      uVar10 = *(undefined4 *)((int)this + 0x174);
      uVar16 = *(undefined4 *)((int)this + 0x170);
      cVar18 = '\0';
      uVar17 = 0;
      pfVar11 = afStack_4c;
      pvVar9 = (void *)FUN_00b3d3c0();
      FUN_00b76d20(pvVar9,pfVar11,uVar10,uVar16,uVar17,cVar18);
    }
    iVar13 = 0;
    iVar5 = *(int *)((int)this + 0x180) - *(int *)((int)this + 0x17c) >> 2;
    if (0 < iVar5) {
      uStack_34 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      do {
        uStack_30 = DAT_0167a548;
        uStack_24 = uStack_40;
        uStack_1c = uStack_38;
        uStack_2c = DAT_0167a54c;
        uStack_20 = uStack_3c;
        uStack_28 = DAT_0167a550;
        uStack_14 = 0x3f800000;
        uStack_10 = 0x3f800000;
        uStack_c = 0x3f800000;
        uStack_8 = 0x3f800000;
        piStack_4 = (int *)0x0;
        uStack_18 = 0;
        uVar10 = FUN_00adb2a0((void *)((int)this + -4),
                              *(uint *)(*(int *)((int)this + 0x17c) + iVar13 * 4),&uStack_30);
        if ((char)uVar10 != '\0') {
          uVar16 = *(undefined4 *)((int)this + 0x170);
          uVar10 = *(undefined4 *)((int)this + 0x174);
          cVar18 = '\0';
          uVar17 = 1;
          pfVar11 = FUN_00ad7b90(&uStack_30,afStack_4c);
          pvVar9 = (void *)FUN_00b3d3c0();
          FUN_00b76d20(pvVar9,pfVar11,uVar10,uVar16,uVar17,cVar18);
        }
        if (piStack_4 != (int *)0x0) {
          (**(code **)(*piStack_4 + 0xc0))((void *)(piStack_4));
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 < iVar5);
    }
  }
  return;
}
#undef afStack_4c
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef piStack_4
#undef DAT_015664a8
#undef DAT_0167a548
#undef DAT_0167a54c
#undef DAT_0167a550
#define DAT_015664a8 (*(undefined4 *)GIMG(0x15664a8))
#define DAT_0167a548 (*(undefined4 *)GIMG(0x167a548))
#define DAT_0167a54c (*(undefined4 *)GIMG(0x167a54c))
#define DAT_0167a550 (*(undefined4 *)GIMG(0x167a550))

// FUN_00ae0640 @ 0x00ae0640 (SporeApp(V2).c:1099474) [ci_lift, unknown_ret]
undefined4 FUN_00ae0640_ghidra(undefined4 *param_1)
{
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_0145b908;
  param_1[2] = &PTR_LAB_0145b8f8;
  param_1[8] = 0x3f800000;
  param_1[9] = 0x40000000;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[6] = 1;
  param_1[5] = &DAT_0154df28;
  param_1[0x11] = 0;
  param_1[0xc] = param_1 + 0x12;
  param_1[0xd] = param_1 + 0x12;
  param_1[0xe] = param_1 + 0x16;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ae06a0 @ 0x00ae06a0 (SporeApp(V2).c:1099496) [vcall_this]
int FUN_00ae06a0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc) + -1;
  *(int *)(param_1 + 0xc) = iVar1;
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xc) = 1;
    (*(code *)**(undefined4 **)(param_1 + 8))((void *)(param_1 + 8), 1);
    iVar1 = 0;
  }
  return iVar1;
}

// FUN_00ae0700 @ 0x00ae0700 (SporeApp(V2).c:1099513) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00ae0700_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  bool bVar1;
  void *this;
  void *this_00;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  this = (void *)FUN_00b3d300();
  this_00 = (void *)FUN_00b3d310();
  if ((this != (void *)0x0) && (this_00 != (void *)0x0)) {
    FUN_00594410((void *)(param_1 + 0x10),&local_10);
    local_8 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x18) * 4);
    iVar8 = local_c;
    iVar6 = local_10;
    if (local_10 != local_8) {
      do {
        if (((*(int **)(iVar6 + 0x30) != (int *)0x0) &&
            (piVar2 = (int *)(**(code **)(**(int **)(iVar6 + 0x30) + 0xb8))((void *)(*(int *)(iVar6 + 0x30)), 0xce9f6639),
            piVar2 != (int *)0x0)) && (piVar2[0x2d5] != 0)) {
          if (*(char *)((int)piVar2 + 0xb5e) == '\0') {
            FUN_00c14750(piVar2,'\x01');
          }
          if (((uint)piVar2[0x2d6] >> 9 & 1) == 0) {
            piVar3 = (int *)(**(code **)(*(int *)piVar2[0x2d5] + 0x70))();
            (**(code **)(*piVar3 + 0x40))((void *)(piVar3), piVar2[0x2d5],4,1);
          }
          FUN_00b453a0(this_00,piVar2 + 0x30);
          iVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
          if ((iVar4 == 0x18eb4b7) && (bVar1 = FUN_00c232c0((int)piVar2), bVar1)) {
            FUN_00c26c80(piVar2);
          }
        }
        iVar6 = *(int *)(iVar6 + 0x34);
        while (iVar6 == 0) {
          piVar2 = (int *)(iVar8 + 4);
          iVar8 = iVar8 + 4;
          iVar6 = *piVar2;
        }
      } while (iVar6 != local_8);
    }
  }
  piVar3 = *(int **)(param_1 + 0x34);
  for (piVar2 = *(int **)(param_1 + 0x30); piVar2 != piVar3; piVar2 = piVar2 + 1) {
    if (((int *)*piVar2 == (int *)0x0) ||
       (piVar5 = (int *)(**(code **)(*(int *)*piVar2 + 0xc))((void *)(*piVar2), 0xce9f6639), piVar5 == (int *)0x0)) {
      FUN_00b225d0(this,(int *)*piVar2);
    }
    else if (*(char *)((int)piVar5 + 0x135) != '\0') {
      iVar6 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
      if ((iVar6 == 0x18eb4b7) && (iVar6 = FUN_00c22f50((int)piVar5), iVar6 != 0)) {
        piVar7 = (int *)FUN_00c22f50((int)piVar5);
        (**(code **)(*piVar7 + 0x9c))((void *)(piVar7), piVar5,1);
      }
      else {
        (**(code **)(*piVar5 + 200))((void *)(piVar5), 0);
      }
    }
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00ae08b0 @ 0x00ae08b0 (SporeApp(V2).c:1099586)
void FUN_00ae08b0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0145b908;
  param_1[2] = &PTR_LAB_0145b8f8;
  FUN_00ae6970(param_1 + 0xc);
  FUN_00adcbf0(param_1[5],param_1[6]);
  param_1[7] = 0;
  if (1 < (uint)param_1[6]) {
    FUN_00f47380(param_1[5]);
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[2] = &PTR_FUN_013ec458;
  return;
}

// FUN_00ae0910 @ 0x00ae0910 (SporeApp(V2).c:1099604)
undefined4 * FUN_00ae0910(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ae08b0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ae0930 @ 0x00ae0930 (SporeApp(V2).c:1099616) [ci_lift, vcall_this]
int FUN_00ae0930_ghidra(void *this, int param_1, int param_2_, undefined4 *param_3)
{
  char param_2 = (char)param_2_;
  int iVar1;
  
  if ((*(char *)((int)this + 0x15f) != '\0') && (param_1 != 0)) {
    iVar1 = (**(code **)(**(int **)((int)this + 0x140) + 0x38))((void *)(*(int *)((int)this + 0x140)), param_1);
    *(undefined4 *)((int)this + 0x1a8) = 0;
    if (param_3 != (undefined4 *)0x0) {
      *(undefined4 *)((int)this + 0x1a8) = *param_3;
    }
    iVar1 = FUN_00adfd60(this,iVar1,(char)param_1,param_2);
    return iVar1;
  }
  return 0;
}

// FUN_00ae09b0 @ 0x00ae09b0 (SporeApp(V2).c:1099635) [ci_lift, regvars, stackref, vcall_this]
void FUN_00ae09b0_ghidra(void *this, undefined4 *param_1, undefined4 param_2, int param_3)
{
  undefined4 stack0x00000000;
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  void *this_00;
  
  if (param_3 == 0) {
    if (*(int *)((int)this + 0x118) == *(int *)((int)this + 0x128)) {
      param_3 = *(int *)((int)this + 0x148);
    }
    else {
      iVar3 = *(int *)((int)this + 0x128);
      if (iVar3 == *(int *)((int)this + 300)) {
        iVar3 = *(int *)(*(int *)((int)this + 0x134) + -4) + 0x100;
      }
      param_3 = *(int *)(iVar3 + -8);
    }
  }
  piVar1 = (int *)FUN_00adb250(this,0x4474369,param_3);
  if (piVar1 == (int *)0x0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/cObjectContext",0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_00ae0640(puVar2);
    }
    FUN_00adc890(this,0x4474369,piVar1,param_3);
    if (piVar1 == (int *)0x0) {
      return;
    }
  }
  iVar3 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x446e39c);
  if (iVar3 != 0) {
    this_00 = (void *)FUN_00ade060((void *)(iVar3 + 0x10),(uint *)&stack0x00000000);
    FUN_00ad9010(this_00,param_1);
  }
  return;
}

// FUN_00ae0a80 @ 0x00ae0a80 (SporeApp(V2).c:1099679) [ci_lift, regvars, vcall_this]
void FUN_00ae0a80_ghidra(void *this, int *param_1, int param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *unaff_retaddr;
  
  iVar3 = param_2;
  if (param_2 == 0) {
    if (*(int *)((int)this + 0x118) == *(int *)((int)this + 0x128)) {
      iVar3 = *(int *)((int)this + 0x148);
    }
    else {
      iVar3 = *(int *)((int)this + 0x128);
      if (iVar3 == *(int *)((int)this + 300)) {
        iVar3 = *(int *)(*(int *)((int)this + 0x134) + -4) + 0x100;
      }
      iVar3 = *(int *)(iVar3 + -8);
    }
  }
  piVar1 = (int *)FUN_00adb250(this,0x4474369,iVar3);
  if (piVar1 == (int *)0x0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/cObjectContext",0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_00ae0640(puVar2);
    }
    FUN_00adc890(this,0x4474369,piVar1,iVar3);
    if (piVar1 == (int *)0x0) {
      return;
    }
  }
  iVar3 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x446e39c);
  if (iVar3 != 0) {
    param_1 = unaff_retaddr;
    if (unaff_retaddr != (int *)0x0) {
      (**(code **)*unaff_retaddr)((void *)(unaff_retaddr));
    }
    piVar1 = *(int **)(iVar3 + 0x34);
    if (piVar1 < *(int **)(iVar3 + 0x38)) {
      *(int **)(iVar3 + 0x34) = piVar1 + 1;
      if (piVar1 != (int *)0x0) {
        *piVar1 = (int)unaff_retaddr;
        if (unaff_retaddr == (int *)0x0) {
          return;
        }
        (**(code **)*unaff_retaddr)((void *)(unaff_retaddr));
      }
    }
    else {
      FUN_00aea5d0((void *)(iVar3 + 0x30),piVar1,(int *)&param_1);
      unaff_retaddr = param_1;
    }
    if (unaff_retaddr != (int *)0x0) {
      (**(code **)(*unaff_retaddr + 4))((void *)(unaff_retaddr));
    }
  }
  return;
}

// FUN_00ae0dd0 @ 0x00ae0dd0 (SporeApp(V2).c:1099744) [code_label]
char * FUN_00ae0dd0(void *param_1)
{
  extern uint LAB_00ae0540();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  char *pcVar1;
  
  pcVar1 = FUN_00b21340(param_1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae0540,&LAB_00b1e500,0x2a034cd);
  return pcVar1 + 4;
}

// FUN_00ae0e00 @ 0x00ae0e00 (SporeApp(V2).c:1099755) [code_label]
char * FUN_00ae0e00(void *this, uint param_1)
{
  extern uint LAB_00ae05c0();
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  char *pcVar1;
  
  pcVar1 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae05c0,&LAB_00b1e520,param_1);
  return pcVar1 + 4;
}

// FUN_00ae2e20 @ 0x00ae2e20 (SporeApp(V2).c:1099766)
bool FUN_00ae2e20(void *this, undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  
  iVar1 = FUN_00d00a70(this,param_1,param_2,1);
  return iVar1 < 2;
}

// FUN_00ae2e40 @ 0x00ae2e40 (SporeApp(V2).c:1099777) [vcall_this]
int * FUN_00ae2e40(int *param_1, uint *param_2)
{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  
  piVar1 = param_1;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  puVar2 = param_2;
  param_1 = (int *)param_2[2];
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
  piVar3 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  param_1 = (int *)puVar2[1];
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
  piVar3 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  param_1 = (int *)*puVar2;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
  return piVar1;
}

// FUN_00ae2ed0 @ 0x00ae2ed0 (SporeApp(V2).c:1099803) [vcall_this]
int * FUN_00ae2ed0(int *param_1, uint *param_2)
{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,param_2 + 2,1,0);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,param_2 + 1,1,0);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,param_2,1,0);
  return param_1;
}
