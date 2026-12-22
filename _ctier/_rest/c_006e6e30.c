/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006e6e30 @ 0x006e6e30 (SporeApp(V2).c:425771) [ci_lift, unknown_ret]
undefined4 FUN_006e6e30_ghidra(float *param_1, float *param_2, float *param_3)
{
  float *pfVar1;
  float *pfVar2;
  
  pfVar1 = param_3;
  if (param_3[2] < param_2[2] || param_3[2] == param_2[2]) {
    pfVar1 = param_2;
  }
  pfVar2 = param_2;
  if (param_2[1] <= param_3[1] && param_3[1] != param_2[1]) {
    pfVar2 = param_3;
  }
  if (*param_3 < *param_2 || *param_3 == *param_2) {
    param_3 = param_2;
  }
  *param_1 = *param_3;
  param_1[1] = pfVar2[1];
  param_1[2] = pfVar1[2];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FindAbsoluteMatrix_e7f7a0 @ 0x006e6e90 (SporeApp(V2).c:425796)
void FindAbsoluteMatrix_e7f7a0(float *param_1, float *param_2)
{
  *param_2 = ABS(*param_1);
  param_2[1] = ABS(param_1[1]);
  param_2[2] = ABS(param_1[2]);
  param_2[3] = ABS(param_1[3]);
  param_2[4] = ABS(param_1[4]);
  param_2[5] = ABS(param_1[5]);
  param_2[6] = ABS(param_1[6]);
  param_2[7] = ABS(param_1[7]);
  param_2[8] = ABS(param_1[8]);
  return;
}

// FUN_006e6ee0 @ 0x006e6ee0 (SporeApp(V2).c:425813) [frame]
void FUN_006e6ee0(undefined4 *param_1, int param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x68);
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FARR(undefined4, [4], 0x60)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_60[2] = param_1[2];
  local_60[0] = *param_1;
  local_60[1] = param_1[1];
  local_60[3] = param_1[3];
  local_44 = param_1[4];
  local_28 = param_1[5];
  local_50 = local_60[1];
  local_4c = local_60[2];
  local_48 = local_60[0];
  local_40 = local_60[2];
  local_3c = local_60[3];
  local_38 = local_44;
  local_34 = local_60[2];
  local_30 = local_60[0];
  local_2c = local_60[1];
  local_24 = local_60[3];
  local_20 = local_60[1];
  local_1c = local_28;
  local_18 = local_60[0];
  local_14 = local_44;
  local_10 = local_28;
  local_c = local_60[3];
  local_8 = local_44;
  local_4 = local_28;
  uVar2 = FUN_006ddcc0(0,0x18,(int *)&param_1,&local_64);
  if ((char)uVar2 != '\0') {
    uVar4 = 0;
    iVar5 = 0;
    do {
      iVar1 = *(int *)((int)&DAT_0140af10 + uVar4);
      puVar3 = (undefined4 *)((int)param_1 + iVar5);
      *puVar3 = local_60[iVar1 * 3];
      uVar4 = uVar4 + 4;
      puVar3[1] = local_60[iVar1 * 3 + 1];
      puVar3[2] = local_60[iVar1 * 3 + 2];
      *(undefined4 *)(iVar5 + 0xc + (int)param_1) = param_3;
      iVar5 = iVar5 + 0x10;
    } while (uVar4 < 0x60);
    FUN_006ddd40(1,param_2,param_4);
  }
  return;
}
#undef local_64
#undef local_60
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
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_006e7880 @ 0x006e7880 (SporeApp(V2).c:426121)
void FUN_006e7880(void *this, int param_1)
{
  if (*(void **)((int)this + 0x35c) != (void *)0x0) {
    FUN_006f4280(*(void **)((int)this + 0x35c),param_1);
  }
  if (*(int *)((int)this + 0x24) != 0) {
    FUN_0076cd30(*(int *)((int)this + 0x24));
  }
  return;
}

// FUN_006e78b0 @ 0x006e78b0 (SporeApp(V2).c:426135)
void FUN_006e78b0(void *this, undefined4 param_1, undefined4 *param_2)
{
  void *this_00;
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int local_4;
  
  uVar1 = FUN_007c4fd0((void *)*param_2);
  if ((char)uVar1 != '\0') {
    local_4 = (*(int *)((int)this + 0x228) - *(int *)((int)this + 0x224)) / 0xc0;
    if (0 < local_4) {
      iVar2 = 0;
      do {
        pcVar3 = (char *)(*(int *)((int)this + 0x224) + iVar2);
        if (*pcVar3 != '\0') {
          this_00 = (void *)((int)this + 0x204);
          if ((*(uint *)(pcVar3 + 0xa0) & *(uint *)(pcVar3 + 0xa4)) == 0xffffffff) {
            FUN_007a8550(this_00,L"Arial");
            FUN_007a85a0(this_00,*(float *)(pcVar3 + 0xa8));
          }
          else {
            FUN_007a82a0(this_00,*(undefined4 *)(pcVar3 + 0xa0));
          }
          FUN_007a85e0(this_00,(float *)(pcVar3 + 0xb0));
          FUN_007a82d0(this_00,*(float *)(pcVar3 + 0xbc));
          FUN_007a91b0(this_00,*(undefined4 *)(pcVar3 + 0x98),*(undefined4 *)(pcVar3 + 0x9c),
                       *(short **)(pcVar3 + 4));
        }
        iVar2 = iVar2 + 0xc0;
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
    FUN_007c3c10();
  }
  return;
}

// FUN_006e7aa0 @ 0x006e7aa0 (SporeApp(V2).c:426211)
void FUN_006e7aa0(void *this, int param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  *(undefined1 *)(param_1 * 0xc0 + *(int *)((int)this + 0x224)) = param_2;
  return;
}

// FUN_006e7ac0 @ 0x006e7ac0 (SporeApp(V2).c:426220) [ci_lift, unknown_ret]
#undef DAT_01618d10
#define DAT_01618d10 (*(int * *)GIMG(0x1618d10))
undefined4 FUN_006e7ac0_ghidra(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 0x28) + 8);
  if ((piVar1 != *(int **)(*(int *)(param_1 + 0x28) + 0xc)) &&
     (iVar2 = *piVar1, *(uint *)(iVar2 + 0x18) < *(uint *)((int)this + 0x15c))) {
    iVar2 = **(int **)(iVar2 + 0x24);
    iVar4 = *(int *)(DAT_01618d10 + 0x30d58) - *(int *)(DAT_01618d10 + 0x30d54) >> 2;
    if (0 < iVar4) {
      while (iVar3 = rw_graphics_VertexDescriptor_AreEqual(iVar2,*(int *)(*(int *)(DAT_01618d10 + 0x30d54) + iVar5 * 4)),
            iVar3 == 0) {
        iVar5 = iVar5 + 1;
        if (iVar4 <= iVar5) {
          return GHIDRA_UNKNOWN_RET;
        }
      }
      *(undefined4 *)(param_1 + 0x68) =
           *(undefined4 *)(*(int *)(DAT_01618d10 + 0x30d68) + iVar5 * 4);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_01618d10
#define DAT_01618d10 (*(int *)GIMG(0x1618d10))

// FUN_006e7b50 @ 0x006e7b50 (SporeApp(V2).c:426253) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_006e7b50_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  *(undefined4 *)((int)this + 0x1b0) = param_1[10];
  *(undefined4 *)((int)this + 0x1b4) = param_1[0x17];
  local_10 = 0.0;
  local_c = 0.0;
  local_8 = 0.0;
  local_4 = 0x3f800000;
  *(uint *)((int)this + 0x168) = (uint)*(byte *)(param_1 + 4);
  FUN_00777bf0();
  if (param_1[0x18] != 0) {
    FUN_007789d0(param_1[0x18]);
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    FUN_00777ae0(0x219,*(int *)param_1[0x19],'\0');
  }
  if ((*(char *)((int)this + 0x158) != '\0') && (param_1[0x1a] != 0)) {
    *(undefined4 *)((int)this + 0x154) = param_1[0x1a];
    local_10 = ((float)param_1[0xe] + (float)param_1[0xb]) * 0.5;
    local_c = ((float)param_1[0xf] + (float)param_1[0xc]) * 0.5;
    local_8 = ((float)param_1[0x10] + (float)param_1[0xd]) * 0.5;
    FUN_00777ae0(0x226,(int)&local_10,'\x01');
  }
  (*(code *)**(undefined4 **)*param_1)((void *)(*param_1), (int)this + 8);
  FUN_00777c10();
  *(int *)((int)this + 0x37c) = *(int *)((int)this + 0x37c) + 1;
  *(undefined4 *)((int)this + 0x154) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_006e7d40 @ 0x006e7d40 (SporeApp(V2).c:426291)
void FUN_006e7d40(void *this, int param_1, undefined4 *param_2, undefined4 param_3)
{
  int iVar1;
  
  if (-1 < param_1) {
    if (param_1 < (*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48)) / 0x70) {
      iVar1 = param_1 * 0x70 + *(int *)((int)this + 0x48);
      *(undefined4 *)(iVar1 + 0x4c) = *param_2;
      *(undefined4 *)(iVar1 + 0x50) = param_2[1];
      *(undefined4 *)(iVar1 + 0x54) = param_2[2];
      *(undefined4 *)(iVar1 + 0x58) = param_3;
    }
  }
  return;
}

// sym_1cModelParticleSet @ 0x006e7da0 (SporeApp(V2).c:426310) [vcall_this]
void sym_1cModelParticleSet(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x28);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  return;
}

// FUN_006e7dd0 @ 0x006e7dd0 (SporeApp(V2).c:426327) [ci_lift, frame, vcall_unknown_this]
void FUN_006e7dd0_ghidra(void *this, int param_1, float *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 uVar2;
  int iVar3;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (-1 < param_1) {
    if (param_1 < (*(int *)((int)this + 0x178) - *(int *)((int)this + 0x174)) / 0x70) {
      iVar3 = param_1 * 0x70 + *(int *)((int)this + 0x174);
      *(float *)(iVar3 + 0x38) = param_2[3];
      *(float *)(iVar3 + 0x3c) = param_2[4];
      *(float *)(iVar3 + 0x40) = param_2[5];
      *(float *)(iVar3 + 0x2c) = *param_2;
      *(float *)(iVar3 + 0x30) = param_2[1];
      *(float *)(iVar3 + 0x34) = param_2[2];
      *(undefined4 *)(iVar3 + 0x44) = param_3;
      if (*(int **)((int)this + 0x1e0) != (int *)0x0) {
        local_c = (*param_2 + param_2[3]) * 0.5;
        local_8 = (param_2[4] + param_2[1]) * 0.5;
        local_4 = (param_2[5] + param_2[2]) * 0.5;
        iVar1 = **(int **)((int)this + 0x1e0);
        if (*(int *)(iVar3 + 100) == 0) {
          uVar2 = (**(code **)(iVar1 + 0x18))(0x3f800000,&local_c);
          *(undefined4 *)(iVar3 + 100) = uVar2;
          return;
        }
        (**(code **)(iVar1 + 0x1c))(0x3f800000,&local_c,*(int *)(iVar3 + 100));
      }
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_006e7ed0 @ 0x006e7ed0 (SporeApp(V2).c:426366)
void FUN_006e7ed0(void *this, int param_1, undefined4 *param_2, undefined4 param_3)
{
  int iVar1;
  
  if (-1 < param_1) {
    if (param_1 < (*(int *)((int)this + 0x178) - *(int *)((int)this + 0x174)) / 0x70) {
      iVar1 = param_1 * 0x70 + *(int *)((int)this + 0x174);
      *(undefined4 *)(iVar1 + 0x4c) = *param_2;
      *(undefined4 *)(iVar1 + 0x50) = param_2[1];
      *(undefined4 *)(iVar1 + 0x54) = param_2[2];
      *(undefined4 *)(iVar1 + 0x58) = param_3;
    }
  }
  return;
}

// FUN_006e7f30 @ 0x006e7f30 (SporeApp(V2).c:426385) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
void FUN_006e7f30_ghidra(int *param_1)
{
  extern uint LAB_0120f168();
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f168;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar3 = param_1;
  if ((int *)param_1[0x18] != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  puVar1 = (undefined4 *)*param_1;
  local_4 = 0xffffffff;
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1,piVar3);
  }
  ExceptionList = pvStack_c;
  return;
}

// FUN_006e7fa0 @ 0x006e7fa0 (SporeApp(V2).c:426417) [vcall_this]
int FUN_006e7fa0(void *this, int param_1, undefined4 param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1 * 0x68 + *(int *)((int)this + 0x1b8);
  piVar1 = *(int **)(iVar2 + 0x60);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1), param_1,param_2);
    return iVar2;
  }
  if (-1 < param_1) {
    iVar3 = *(int *)((int)this + 0x1bc) - *(int *)((int)this + 0x1b8);
    this = (void *)(iVar3 * 0x4ec4ec4f);
    if (param_1 < iVar3 / 0x68) {
      *(undefined1 *)(iVar2 + 0x50) = (undefined1)param_2;
    }
  }
  return (int)this;
}

// FUN_006e8160 @ 0x006e8160 (SporeApp(V2).c:426442) [frame]
void FUN_006e8160(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(void **)((int)this + 0x20) != (void *)0x0) {
    FUN_007c4010(*(void **)((int)this + 0x20),&local_10);
    fVar1 = param_1 / (float)(int)(local_8 - local_10);
    fVar2 = param_2 / (float)(local_4 - local_c);
    FUN_007c4ad0(*(void **)((int)this + 0x20),fVar1,fVar2);
    if (*(void **)((int)this + 0x360) != (void *)0x0) {
      FUN_00776420(*(void **)((int)this + 0x360),-fVar1,-fVar2);
    }
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_006e8200 @ 0x006e8200 (SporeApp(V2).c:426466) [code_label, regvars, vcall_this]
undefined4 FUN_006e8200(void *this, byte *param_1, int *param_2)
{
  extern uint LAB_006e82a0();
  byte bVar1;
  undefined4 in_EAX;
  int *piVar2;
  uint3 uVar5;
  undefined4 uVar3;
  uint uVar4;
  
  if (*(char *)((int)this + 0x368) != '\0') {
    piVar2 = (int *)SP_Renderer();
    in_EAX = (**(code **)(*piVar2 + 0x60))((void *)(piVar2), 0x16,2);
    *(undefined1 *)((int)this + 0x368) = 0;
  }
  bVar1 = *param_1;
  uVar5 = (uint3)((uint)in_EAX >> 8);
  uVar4 = CONCAT31(uVar5,bVar1);
  if (bVar1 == 10) {
    if (*(int **)((int)this + 0x35c) != (int *)0x0) {
      uVar3 = (**(code **)(**(int **)((int)this + 0x35c) + 0x18))
                        ((void *)(*(int *)((int)this + 0x35c)), *(undefined4 *)(param_1 + 0x10),param_2,*(undefined2 *)(param_1 + 2));
      return uVar3;
    }
    return (uint)uVar5 << 8;
  }
  if (*(void **)((int)this + 0x360) != (void *)0x0) {
    uVar4 = FUN_007773c0(*(void **)((int)this + 0x360),(uint)bVar1,*(byte **)(param_1 + 8),
                         *(uint *)(param_1 + 0xc),param_2);
    if ((char)uVar4 != '\0') goto LAB_006e82a0;
  }
  if (*(void **)((int)this + 0x364) != (void *)0x0) {
    uVar4 = FUN_007775a0(*(void **)((int)this + 0x364),(uint)*param_1,*(byte **)(param_1 + 8),
                         *(uint *)(param_1 + 0xc),param_2);
    if ((char)uVar4 != '\0') {
LAB_006e82a0: ;
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}

// FUN_006e8420 @ 0x006e8420 (SporeApp(V2).c:426510) [vcall_this]
void FUN_006e8420(void *this, float *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)((int)this + 0x28);
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 8))((void *)(param_2));
    }
    *(int **)((int)this + 0x28) = param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    }
  }
  if (param_1 == (float *)0x0) {
    uVar2 = (**(code **)(**(int **)((int)this + 0x28) + 0x1c))((void *)(*(int *)((int)this + 0x28)));
    *(undefined4 *)((int)this + 0x20) = uVar2;
  }
  else {
    *(float **)((int)this + 0x20) = param_1;
  }
  if (*(void **)((int)this + 0x35c) != (void *)0x0) {
    FUN_006f3ee0(*(void **)((int)this + 0x35c),param_1);
  }
  return;
}

// FUN_006e8480 @ 0x006e8480 (SporeApp(V2).c:426541) [frame, vcall_this]
void FUN_006e8480(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(int **)((int)this + 0x1e0) != param_1) {
    if (*(int **)((int)this + 0x1e0) != (int *)0x0) {
      iVar5 = (*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48)) / 0x70;
      if (0 < iVar5) {
        iVar4 = 0;
        do {
          iVar6 = *(int *)((int)this + 0x48);
          iVar1 = *(int *)(iVar6 + 0x68 + iVar4);
          if (iVar1 != 0) {
            (**(code **)(**(int **)((int)this + 0x1e0) + 0x20))((void *)(*(int *)((int)this + 0x1e0)), iVar1);
            *(undefined4 *)(iVar6 + iVar4 + 0x68) = 0;
          }
          iVar4 = iVar4 + 0x70;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      iVar5 = (*(int *)((int)this + 0x178) - *(int *)((int)this + 0x174)) / 0x70;
      if (0 < iVar5) {
        iVar4 = 0;
        do {
          iVar6 = *(int *)((int)this + 0x174);
          iVar1 = *(int *)(iVar6 + 100 + iVar4);
          if (iVar1 != 0) {
            (**(code **)(**(int **)((int)this + 0x1e0) + 0x20))((void *)(*(int *)((int)this + 0x1e0)), iVar1);
            *(undefined4 *)(iVar6 + iVar4 + 100) = 0;
          }
          iVar4 = iVar4 + 0x70;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      iVar5 = (*(int *)((int)this + 0x1bc) - *(int *)((int)this + 0x1b8)) / 0x68;
      if (0 < iVar5) {
        iVar4 = 0;
        do {
          iVar6 = *(int *)(*(int *)((int)this + 0x1b8) + 0x5c + iVar4);
          if (iVar6 != 0) {
            (**(code **)(**(int **)((int)this + 0x1e0) + 0x20))((void *)(*(int *)((int)this + 0x1e0)), iVar6);
            *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x5c + iVar4) = 0;
          }
          iVar4 = iVar4 + 0x68;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    piVar3 = *(int **)((int)this + 0x1e0);
    if (param_1 != piVar3) {
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      *(int **)((int)this + 0x1e0) = param_1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    if (*(int *)((int)this + 0x1e0) != 0) {
      iVar4 = *(int *)((int)this + 0x60) - *(int *)((int)this + 0x5c) >> 1;
      iVar5 = 0;
      if (0 < iVar4) {
        do {
          iVar6 = (uint)*(ushort *)(*(int *)((int)this + 0x5c) + iVar5 * 2) * 0x70 +
                  *(int *)((int)this + 0x48);
          if (*(char *)(iVar6 + 0x48) != '\0') {
            fStack_c = (*(float *)(iVar6 + 0x30) + *(float *)(iVar6 + 0x3c)) * 0.5;
            fStack_8 = (*(float *)(iVar6 + 0x40) + *(float *)(iVar6 + 0x34)) * 0.5;
            fStack_4 = (*(float *)(iVar6 + 0x44) + *(float *)(iVar6 + 0x38)) * 0.5;
            uVar2 = (**(code **)(**(int **)((int)this + 0x1e0) + 0x18))((void *)(*(int *)((int)this + 0x1e0)), 0x3f800000,&fStack_c);
            *(undefined4 *)(iVar6 + 0x68) = uVar2;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar4);
      }
      iVar5 = 0;
      iVar4 = *(int *)((int)this + 0x18c) - *(int *)((int)this + 0x188) >> 1;
      if (0 < iVar4) {
        do {
          iVar6 = (uint)*(ushort *)(*(int *)((int)this + 0x188) + iVar5 * 2) * 0x70 +
                  *(int *)((int)this + 0x174);
          if (*(char *)(iVar6 + 0x48) != '\0') {
            fStack_c = (*(float *)(iVar6 + 0x2c) + *(float *)(iVar6 + 0x38)) * 0.5;
            fStack_8 = (*(float *)(iVar6 + 0x3c) + *(float *)(iVar6 + 0x30)) * 0.5;
            fStack_4 = (*(float *)(iVar6 + 0x40) + *(float *)(iVar6 + 0x34)) * 0.5;
            uVar2 = (**(code **)(**(int **)((int)this + 0x1e0) + 0x18))((void *)(*(int *)((int)this + 0x1e0)), 0x3f800000,&fStack_c);
            *(undefined4 *)(iVar6 + 100) = uVar2;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar4);
      }
      iVar5 = (*(int *)((int)this + 0x1bc) - *(int *)((int)this + 0x1b8)) / 0x68;
      if (0 < iVar5) {
        iVar4 = 0;
        do {
          piVar3 = (int *)(*(int *)((int)this + 0x1b8) + iVar4);
          if (((char)piVar3[0x14] != '\0') && (*piVar3 != 0)) {
            iVar6 = *(int *)((int)this + 0x1b8);
            iVar1 = *(int *)(iVar6 + iVar4);
            fStack_c = (*(float *)(iVar1 + 0x5c) + *(float *)(iVar1 + 0x50)) * 0.5;
            fStack_8 = (*(float *)(iVar1 + 0x60) + *(float *)(iVar1 + 0x54)) * 0.5;
            fStack_4 = (*(float *)(iVar1 + 100) + *(float *)(iVar1 + 0x58)) * 0.5;
            uVar2 = (**(code **)(**(int **)((int)this + 0x1e0) + 0x18))((void *)(*(int *)((int)this + 0x1e0)), 0x3f800000,&fStack_c);
            *(undefined4 *)(iVar6 + iVar4 + 0x5c) = uVar2;
          }
          iVar4 = iVar4 + 0x68;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
  }
  return;
}
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_006e87e0 @ 0x006e87e0 (SporeApp(V2).c:426666)
undefined4 FUN_006e87e0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x1e0);
}

// FUN_006e91e0 @ 0x006e91e0 (SporeApp(V2).c:426939) [vcall_this]
void FUN_006e91e0(void *this, undefined4 param_1, undefined4 *param_2)
{
  char cVar1;
  int *piVar2;
  
  if (*(int *)((int)this + 8) != 0) {
    piVar2 = (int *)FUN_0067dd40();
    cVar1 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    if (cVar1 == '\0') {
      FUN_0076ba30(*(void **)((int)this + 8),param_1,param_2,0,(uint)(param_2 == (undefined4 *)0x0),
                   '\0',0,0,&_Source_013ec47c,0,(undefined4 *)0x0,0);
    }
  }
  return;
}

// FUN_006e9230 @ 0x006e9230 (SporeApp(V2).c:426958) [code_label, regvars, vcall_this]
undefined4 * FUN_006e9230(void *this, undefined4 *param_1)
{
  extern uint LAB_0120f0f6();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f0f6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = *param_1;
  puVar3 = param_1 + 2;
  puVar4 = (undefined4 *)((int)this + 8);
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  iVar2 = param_1[10];
  *(int *)((int)this + 0x28) = iVar2;
  if (iVar2 != 0) {
    LOCK();
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
    UNLOCK();
  }
  iVar2 = param_1[0xb];
  *(int *)((int)this + 0x2c) = iVar2;
  if (iVar2 != 0) {
    LOCK();
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
    UNLOCK();
  }
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  local_4 = 1;
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined1 *)((int)this + 0x48) = *(undefined1 *)(param_1 + 0x12);
  *(undefined1 *)((int)this + 0x49) = *(undefined1 *)((int)param_1 + 0x49);
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  *(undefined4 *)((int)this + 0x54) = param_1[0x15];
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  *(undefined4 *)((int)this + 0x68) = param_1[0x1a];
  piVar1 = (int *)param_1[0x1b];
  *(int **)((int)this + 0x6c) = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ExceptionList = local_c;
  return this;
}

// FUN_006e9330 @ 0x006e9330 (SporeApp(V2).c:427022)
void FUN_006e9330(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)this = *param_1;
  puVar2 = param_1 + 2;
  puVar3 = (undefined4 *)((int)this + 8);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  iVar1 = param_1[10];
  *(int *)((int)this + 0x28) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined1 *)((int)this + 0x48) = *(undefined1 *)(param_1 + 0x12);
  *(undefined1 *)((int)this + 0x49) = *(undefined1 *)((int)param_1 + 0x49);
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  *(undefined4 *)((int)this + 0x54) = param_1[0x15];
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  *(undefined4 *)((int)this + 0x68) = param_1[0x1a];
  return;
}

// FUN_006e93d0 @ 0x006e93d0 (SporeApp(V2).c:427064) [code_label, frame, regvars]
void * FUN_006e93d0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    if (param_3 != (void *)0x0) {
      FUN_006e9230(param_3,param_1);
    }
    param_1 = param_1 + 0x1c;
    param_3 = (void *)((int)param_3 + 0x70);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// do_move_start_e854c0 @ 0x006e9460 (SporeApp(V2).c:427094)
void * do_move_start_e854c0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_006e9330(param_3,param_1);
    }
    param_1 = param_1 + 0x1c;
    param_3 = (void *)((int)param_3 + 0x70);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_006e94a0 @ 0x006e94a0 (SporeApp(V2).c:427112) [vcall_this]
int FUN_006e94a0(int param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    puVar1 = *(undefined4 **)(param_1 + 0x28);
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
    param_1 = param_1 + 0x70;
    param_3 = param_3 + 0x70;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_006e94f0 @ 0x006e94f0 (SporeApp(V2).c:427136)
int FUN_006e94f0(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_006e7f30(param_1);
    param_1 = param_1 + 0x1a;
    param_3 = param_3 + 0x68;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_006e9530 @ 0x006e9530 (SporeApp(V2).c:427152)
#undef DAT_01533c74
#define DAT_01533c74 (*(float *)GIMG(0x1533c74))
void FUN_006e9530(uint *param_1)
{
  uint uVar1;
  
  uVar1 = DAT_01533c74;
  *param_1 = DAT_01533c74;
  param_1[1] = uVar1;
  param_1[2] = uVar1;
  uVar1 = uVar1 ^ 0x80000000;
  param_1[3] = uVar1;
  param_1[4] = uVar1;
  param_1[5] = uVar1;
  return;
}
#undef DAT_01533c74
#define DAT_01533c74 (*(uint *)GIMG(0x1533c74))

// FUN_006e95a0 @ 0x006e95a0 (SporeApp(V2).c:427170) [frame]
#undef DAT_01533c74
#define DAT_01533c74 (*(float *)GIMG(0x1533c74))
void FUN_006e95a0(void *this, byte *param_1)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar6 = *(float *)this;
  if ((fVar6 != DAT_01533c74) && (fVar6 != -DAT_01533c74)) {
    if ((*param_1 >> 1 & 1) != 0) {
      fVar4 = *(float *)((int)this + 0xc);
      fVar7 = *(float *)((int)this + 4);
      fVar9 = *(float *)((int)this + 8);
      fVar5 = *(float *)((int)this + 0x10);
      fVar8 = *(float *)((int)this + 0x14);
      fVar1 = *(float *)((int)this + 0xc);
      fVar2 = *(float *)((int)this + 0x10);
      fVar12 = *(float *)((int)this + 0x14);
      fVar3 = *(float *)(param_1 + 0x10) * 0.5;
      FindAbsoluteMatrix_e7f7a0((float *)(param_1 + 0x14),&local_24);
      fVar11 = (fVar8 - fVar9) * fVar3;
      fVar10 = (fVar5 - fVar7) * fVar3;
      fVar8 = (fVar4 - fVar6) * fVar3;
      fVar4 = local_c * fVar11 + local_18 * fVar10 + local_24 * fVar8;
      fVar5 = local_8 * fVar11 + local_14 * fVar10 + local_20 * fVar8;
      fVar12 = (fVar12 + fVar9) * fVar3;
      fVar9 = (fVar1 + fVar6) * fVar3;
      fVar6 = local_4 * fVar11 + local_10 * fVar10 + local_1c * fVar8;
      fVar3 = (fVar2 + fVar7) * fVar3;
      fVar8 = *(float *)(param_1 + 4) +
              *(float *)(param_1 + 0x2c) * fVar12 + *(float *)(param_1 + 0x20) * fVar3 +
              fVar9 * *(float *)(param_1 + 0x14);
      fVar7 = *(float *)(param_1 + 8) +
              *(float *)(param_1 + 0x30) * fVar12 + *(float *)(param_1 + 0x24) * fVar3 +
              *(float *)(param_1 + 0x18) * fVar9;
      fVar9 = *(float *)(param_1 + 0xc) +
              *(float *)(param_1 + 0x34) * fVar12 + *(float *)(param_1 + 0x28) * fVar3 +
              *(float *)(param_1 + 0x1c) * fVar9;
      *(float *)this = fVar8 - fVar4;
      *(float *)((int)this + 4) = fVar7 - fVar5;
      *(float *)((int)this + 8) = fVar9 - fVar6;
      *(float *)((int)this + 0xc) = fVar4 + fVar8;
      *(float *)((int)this + 0x10) = fVar5 + fVar7;
      *(float *)((int)this + 0x14) = fVar6 + fVar9;
      return;
    }
    fVar6 = *(float *)(param_1 + 0x10);
    fVar4 = *(float *)this;
    *(float *)this = fVar4 * fVar6;
    fVar8 = *(float *)((int)this + 8) * fVar6;
    *(float *)((int)this + 8) = fVar8;
    fVar5 = fVar6 * *(float *)((int)this + 4);
    *(float *)((int)this + 4) = fVar5;
    fVar7 = *(float *)(param_1 + 8);
    fVar9 = *(float *)(param_1 + 0xc);
    *(float *)this = fVar4 * fVar6 + *(float *)(param_1 + 4);
    *(float *)((int)this + 4) = fVar7 + fVar5;
    *(float *)((int)this + 8) = fVar9 + fVar8;
    fVar6 = *(float *)(param_1 + 0x10);
    *(float *)((int)this + 0xc) = *(float *)((int)this + 0xc) * fVar6;
    *(float *)((int)this + 0x10) = *(float *)((int)this + 0x10) * fVar6;
    *(float *)((int)this + 0x14) = *(float *)((int)this + 0x14) * fVar6;
    fVar6 = *(float *)(param_1 + 8);
    fVar4 = *(float *)(param_1 + 0xc);
    *(float *)((int)this + 0xc) = *(float *)(param_1 + 4) + *(float *)((int)this + 0xc);
    *(float *)((int)this + 0x10) = fVar6 + *(float *)((int)this + 0x10);
    *(float *)((int)this + 0x14) = fVar4 + *(float *)((int)this + 0x14);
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
#undef local_4
#undef DAT_01533c74
#define DAT_01533c74 (*(uint *)GIMG(0x1533c74))

// FUN_006e9910 @ 0x006e9910 (SporeApp(V2).c:427261)
#undef DAT_01533c74
#define DAT_01533c74 (*(float *)GIMG(0x1533c74))
void FUN_006e9910(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  
  fVar1 = *(float *)this;
  if ((fVar1 != DAT_01533c74) && (fVar1 != -DAT_01533c74)) {
    *(float *)this = fVar1 - param_1;
    *(float *)((int)this + 4) = *(float *)((int)this + 4) - param_1;
    *(float *)((int)this + 8) = *(float *)((int)this + 8) - param_1;
    *(float *)((int)this + 0xc) = *(float *)((int)this + 0xc) + param_1;
    *(float *)((int)this + 0x10) = *(float *)((int)this + 0x10) + param_1;
    *(float *)((int)this + 0x14) = *(float *)((int)this + 0x14) + param_1;
  }
  return;
}
#undef DAT_01533c74
#define DAT_01533c74 (*(uint *)GIMG(0x1533c74))

// FUN_006e9990 @ 0x006e9990 (SporeApp(V2).c:427280) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
void FUN_006e9990_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120f10b();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f10b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_LAB_0140af90;
  iVar1 = param_1[4];
  local_4 = 0;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 0xc))();
  }
  local_4 = 0xffffffff;
  if (param_1[2] != 0) {
    (**(code **)(*(int *)(param_1[2] + 8) + 0xc))((void *)(param_1[2] + 8));
  }
  ExceptionList = pvStack_c;
  return;
}

// FUN_006e9a10 @ 0x006e9a10 (SporeApp(V2).c:427310)
undefined4 * FUN_006e9a10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006e9990(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_006e9a30 @ 0x006e9a30 (SporeApp(V2).c:427322) [code_label, frame, regvars, vcall_this]
void FUN_006e9a30(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120f128();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120f128;
  local_c = ExceptionList;
  iVar2 = param_1[0xc35a];
  local_4 = 0;
  ExceptionList = &local_c;
  if ((iVar2 != 0) && (ExceptionList = &local_c, *(int *)(iVar2 + -4) != 0)) {
    ExceptionList = &local_c;
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0xc355];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  puVar3 = (undefined4 *)param_1[1];
  if ((puVar3 != (undefined4 *)0x0) && (iVar2 = puVar3[1], puVar3[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar3[1] = 1;
    (**(code **)*puVar3)((void *)(puVar3), 1);
  }
  if (*param_1 != 0) {
    piVar1 = (int *)(*param_1 + 8);
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1;
    UNLOCK();
    if (iVar2 < 1) {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      ExceptionList = local_c;
      return;
    }
    LOCK();
    *piVar1 = *piVar1;
    UNLOCK();
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006e9b00 @ 0x006e9b00 (SporeApp(V2).c:427377) [ci_lift, unknown_ret]
#undef DAT_01533c74
#define DAT_01533c74 (*(float *)GIMG(0x1533c74))
undefined4 FUN_006e9b00_ghidra(undefined4 *param_1)
{
  uint uVar1;
  
  *param_1 = 0;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(undefined1 *)((int)param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x13) = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  param_1[10] = 0;
  param_1[0xb] = 0;
  uVar1 = DAT_01533c74;
  param_1[0xc] = DAT_01533c74;
  param_1[0xd] = uVar1;
  param_1[0xe] = uVar1;
  uVar1 = uVar1 ^ 0x80000000;
  param_1[0xf] = uVar1;
  param_1[0x10] = uVar1;
  param_1[0x11] = uVar1;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x49) = 0;
  param_1[0x13] = 0x3f800000;
  param_1[0x14] = 0x3f800000;
  param_1[0x15] = 0x3f800000;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x16] = 0x3f800000;
  param_1[0x1b] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_01533c74
#define DAT_01533c74 (*(uint *)GIMG(0x1533c74))

// FUN_006e9bf0 @ 0x006e9bf0 (SporeApp(V2).c:427419) [ci_lift, unknown_ret]
#undef DAT_01533c74
#define DAT_01533c74 (*(float *)GIMG(0x1533c74))
undefined4 FUN_006e9bf0_ghidra(undefined4 *param_1)
{
  uint uVar1;
  
  *param_1 = 0;
  param_1[6] = 0;
  uVar1 = DAT_01533c74;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(undefined1 *)((int)param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x13) = 0;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  *(undefined2 *)(param_1 + 5) = 0;
  param_1[10] = 0;
  param_1[0xb] = uVar1;
  param_1[0xc] = uVar1;
  param_1[0xd] = uVar1;
  uVar1 = uVar1 ^ 0x80000000;
  param_1[0xe] = uVar1;
  param_1[0xf] = uVar1;
  param_1[0x10] = uVar1;
  param_1[0x11] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x49) = 0;
  param_1[0x13] = 0x3f800000;
  param_1[0x14] = 0x3f800000;
  param_1[0x15] = 0x3f800000;
  param_1[0x16] = 0x3f800000;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_01533c74
#define DAT_01533c74 (*(uint *)GIMG(0x1533c74))

// FUN_006e9cc0 @ 0x006e9cc0 (SporeApp(V2).c:427460)
#undef DAT_01618de0
#undef DAT_01618de4
#undef DAT_01618de8
#define DAT_01618de0 (*(float *)GIMG(0x1618de0))
#define DAT_01618de4 (*(float *)GIMG(0x1618de4))
#define DAT_01618de8 (*(float *)GIMG(0x1618de8))
undefined4 * FUN_006e9cc0(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0x3f800000;
  param_1[2] = 0x3f800000;
  param_1[3] = 0x3f800000;
  param_1[4] = 0x3f800000;
  param_1[5] = 0x3f800000;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  param_1[7] = DAT_01618de0;
  param_1[8] = DAT_01618de4;
  param_1[9] = DAT_01618de8;
  param_1[10] = 0x3f800000;
  FUN_0041cb40(param_1 + 0xb,(undefined4 *)&DAT_01618f60);
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined1 *)((int)param_1 + 0x51) = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0xffffffff;
  return param_1;
}
#undef DAT_01618de0
#undef DAT_01618de4
#undef DAT_01618de8
#define DAT_01618de0 (*(undefined4 *)GIMG(0x1618de0))
#define DAT_01618de4 (*(undefined4 *)GIMG(0x1618de4))
#define DAT_01618de8 (*(undefined4 *)GIMG(0x1618de8))

// FUN_006e9d50 @ 0x006e9d50 (SporeApp(V2).c:427488) [frame]
void FUN_006e9d50(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar4 = *(undefined4 **)((int)this + 0x20);
  if (puVar4 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x5c) = *puVar4;
    *(undefined4 *)(param_1 + 0x60) = puVar4[1];
    *(undefined4 *)(param_1 + 100) = puVar4[2];
    *(undefined4 *)(param_1 + 0x68) = puVar4[4];
    *(undefined4 *)(param_1 + 0x6c) = puVar4[5];
    *(undefined4 *)(param_1 + 0x70) = puVar4[6];
    *(undefined4 *)(param_1 + 0x74) = puVar4[8];
    *(undefined4 *)(param_1 + 0x78) = puVar4[9];
    *(undefined4 *)(param_1 + 0x7c) = puVar4[10];
    *(undefined4 *)(param_1 + 0x80) = puVar4[0xc];
    *(undefined4 *)(param_1 + 0x84) = puVar4[0xd];
    *(undefined4 *)(param_1 + 0x88) = puVar4[0xe];
    if (*(char *)((int)this + 0x1e5) == '\0') {
      *(undefined4 *)(param_1 + 0x8c) = puVar4[0xc];
      *(undefined4 *)(param_1 + 0x90) = puVar4[0xd];
      *(undefined4 *)(param_1 + 0x94) = puVar4[0xe];
    }
    else {
      *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)((int)this + 0x1e8);
      *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)((int)this + 0x1ec);
      *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)((int)this + 0x1f0);
    }
    puVar4 = (undefined4 *)(*(int *)((int)this + 0x20) + 0xc0);
    puVar5 = (undefined4 *)(param_1 + 0x1c);
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    if (*(char *)((int)this + 500) != '\0') {
      FUN_007c4010(*(void **)((int)this + 0x20),&local_10);
      iVar3 = *(int *)((int)this + 0x1f8);
      iVar1 = *(int *)((int)this + 0x1fc);
      *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x80);
      *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 0x84);
      *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x88);
      iVar2 = *(int *)((int)this + 0x20);
      fVar9 = (float)((local_c - iVar1) * 2) / (float)(local_4 - local_c) + 1.0;
      fVar8 = (float)(int)((iVar3 - local_10) * 2) / (float)(int)(local_8 - local_10) - 1.0;
      fVar10 = 1.0 / (*(float *)(iVar2 + 0x11c) * fVar9 + *(float *)(iVar2 + 0x10c) * fVar8 +
                      *(float *)(iVar2 + 0x13c) + *(float *)(iVar2 + 300));
      fVar7 = (*(float *)(iVar2 + 0x118) * fVar9 + *(float *)(iVar2 + 0x108) * fVar8 +
               *(float *)(iVar2 + 0x138) + *(float *)(iVar2 + 0x128)) * fVar10 -
              *(float *)(param_1 + 0xa0);
      fVar6 = (*(float *)(iVar2 + 0x114) * fVar9 + *(float *)(iVar2 + 0x104) * fVar8 +
               *(float *)(iVar2 + 0x134) + *(float *)(iVar2 + 0x124)) * fVar10 -
              *(float *)(param_1 + 0x9c);
      fVar9 = (*(float *)(iVar2 + 0x110) * fVar9 + *(float *)(iVar2 + 0x100) * fVar8 +
               *(float *)(iVar2 + 0x130) + *(float *)(iVar2 + 0x120)) * fVar10 -
              *(float *)(param_1 + 0x98);
      *(undefined1 *)(param_1 + 0xb0) = 1;
      fVar8 = 1.0 / SQRT(fVar9 * fVar9 + fVar6 * fVar6 + fVar7 * fVar7 + 1e-08);
      *(float *)(param_1 + 0xa4) = fVar8 * fVar9;
      *(float *)(param_1 + 0xa8) = fVar6 * fVar8;
      *(float *)(param_1 + 0xac) = fVar7 * fVar8;
      *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb4) ^ *(uint *)((int)this + 0x200);
      *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)((int)this + 0x200);
      *(int *)((int)this + 0x44) = param_1;
      *(undefined1 *)((int)this + 500) = 0;
      return;
    }
    *(undefined1 *)(param_1 + 0xb0) = 0;
    *(int *)((int)this + 0x44) = param_1;
    *(undefined1 *)((int)this + 500) = 0;
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_006ea920 @ 0x006ea920 (SporeApp(V2).c:427926) [code_label, regvars, vcall_this]
void FUN_006ea920(int param_1)
{
  extern uint LAB_0120f0f6();
  int iVar1;
  int *piVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f0f6;
  pvStack_c = ExceptionList;
  local_4 = 1;
  if (*(int **)(param_1 + 0x6c) != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(**(int **)(param_1 + 0x6c) + 8))((void *)(*(int *)(param_1 + 0x6c)));
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    piVar2 = (int *)(*(int *)(param_1 + 0x2c) + 8);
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
  if (*(int *)(param_1 + 0x28) != 0) {
    piVar2 = (int *)(*(int *)(param_1 + 0x28) + 8);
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
      ExceptionList = pvStack_c;
      return;
    }
    LOCK();
    *piVar2 = *piVar2;
    UNLOCK();
  }
  ExceptionList = pvStack_c;
  return;
}

// FUN_006ea9e0 @ 0x006ea9e0 (SporeApp(V2).c:427988) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_01533c74
#undef DAT_01618de0
#undef DAT_01618de4
#undef DAT_01618de8
#define DAT_01533c74 (*(float *)GIMG(0x1533c74))
#define DAT_01618de0 (*(float *)GIMG(0x1618de0))
#define DAT_01618de4 (*(float *)GIMG(0x1618de4))
#define DAT_01618de8 (*(float *)GIMG(0x1618de8))
void FUN_006ea9e0_ghidra(void *this, int param_1, float *param_2, double param_3_)
{
  GHIDRA_FRAME(0x18);
  float param_3 = (float)param_3_;
  float fVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar4 = DAT_01533c74;
  if (-1 < param_1) {
    if (param_1 < (*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48)) / 0x70) {
      iVar6 = param_1 * 0x70 + *(int *)((int)this + 0x48);
      *(float *)(iVar6 + 0x3c) = param_2[3];
      *(float *)(iVar6 + 0x40) = param_2[4];
      *(float *)(iVar6 + 0x44) = param_2[5];
      *(float *)(iVar6 + 0x30) = *param_2;
      *(float *)(iVar6 + 0x34) = param_2[1];
      *(float *)(iVar6 + 0x38) = param_2[2];
      fVar1 = *(float *)(iVar6 + 0x30);
      fVar7 = param_3 * 0.5;
      if ((fVar1 != fVar4) && (fVar1 != -fVar4)) {
        *(float *)(iVar6 + 0x30) = fVar1 - fVar7;
        *(float *)(iVar6 + 0x34) = *(float *)(iVar6 + 0x34) - fVar7;
        *(float *)(iVar6 + 0x38) = *(float *)(iVar6 + 0x38) - fVar7;
        *(float *)(iVar6 + 0x3c) = fVar7 + *(float *)(iVar6 + 0x3c);
        *(float *)(iVar6 + 0x40) = fVar7 + *(float *)(iVar6 + 0x40);
        *(float *)(iVar6 + 0x44) = fVar7 + *(float *)(iVar6 + 0x44);
      }
      if (*(int **)((int)this + 0x1e0) != (int *)0x0) {
        if (*param_2 == fVar4) {
          local_18 = DAT_01618de0;
          local_14 = DAT_01618de4;
          local_10 = DAT_01618de8;
        }
        else {
          local_18 = (*param_2 + param_2[3]) * 0.5;
          local_14 = (param_2[4] + param_2[1]) * 0.5;
          local_10 = (param_2[5] + param_2[2]) * 0.5;
        }
        local_c = local_18;
        local_8 = local_14;
        local_4 = local_10;
        iVar2 = **(int **)((int)this + 0x1e0);
        if (*(int *)(iVar6 + 0x68) == 0) {
          uVar5 = (**(code **)(iVar2 + 0x18))(0x3f800000,&local_c);
          *(undefined4 *)(iVar6 + 0x68) = uVar5;
        }
        else {
          (**(code **)(iVar2 + 0x1c))(0x3f800000,&local_c,*(int *)(iVar6 + 0x68));
        }
      }
      piVar3 = *(int **)(iVar6 + 0x6c);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)(iVar6 + 0x6c) = 0;
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
    }
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_01533c74
#undef DAT_01618de0
#undef DAT_01618de4
#undef DAT_01618de8
#define DAT_01533c74 (*(uint *)GIMG(0x1533c74))
#define DAT_01618de0 (*(undefined4 *)GIMG(0x1618de0))
#define DAT_01618de4 (*(undefined4 *)GIMG(0x1618de4))
#define DAT_01618de8 (*(undefined4 *)GIMG(0x1618de8))

// FUN_006eabc0 @ 0x006eabc0 (SporeApp(V2).c:428060) [vcall_this]
undefined4 * FUN_006eabc0(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)this = *param_1;
  puVar2 = param_1 + 2;
  puVar3 = (undefined4 *)((int)this + 8);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = (undefined4 *)param_1[10];
  puVar3 = *(undefined4 **)((int)this + 0x28);
  if (puVar2 != puVar3) {
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = puVar2[1] + 1;
    }
    *(undefined4 **)((int)this + 0x28) = puVar2;
    if ((puVar3 != (undefined4 *)0x0) &&
       (iVar1 = puVar3[1], puVar3[1] = iVar1 + -1, iVar1 + -1 == 0)) {
      puVar3[1] = 1;
      (**(code **)*puVar3)((void *)(puVar3), 1);
    }
  }
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined1 *)((int)this + 0x48) = *(undefined1 *)(param_1 + 0x12);
  *(undefined1 *)((int)this + 0x49) = *(undefined1 *)((int)param_1 + 0x49);
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  *(undefined4 *)((int)this + 0x54) = param_1[0x15];
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  *(undefined4 *)((int)this + 0x68) = param_1[0x1a];
  return this;
}

// FUN_006eac80 @ 0x006eac80 (SporeApp(V2).c:428110) [vcall_this]
int * FUN_006eac80(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  puVar1 = (undefined4 *)*param_1;
  puVar2 = *(undefined4 **)this;
  if (puVar1 != puVar2) {
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + 1;
    }
    *(undefined4 **)this = puVar1;
    if ((puVar2 != (undefined4 *)0x0) &&
       (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
      puVar2[1] = 1;
      (**(code **)*puVar2)((void *)(puVar2), 1);
    }
  }
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  *(int *)((int)this + 0x10) = param_1[4];
  *(int *)((int)this + 0x14) = param_1[5];
  FUN_00537dc0((void *)((int)this + 0x18),(ushort *)(param_1 + 6));
  *(char *)((int)this + 0x50) = (char)param_1[0x14];
  *(undefined1 *)((int)this + 0x51) = *(undefined1 *)((int)param_1 + 0x51);
  *(int *)((int)this + 0x54) = param_1[0x15];
  *(int *)((int)this + 0x58) = param_1[0x16];
  *(int *)((int)this + 0x5c) = param_1[0x17];
  piVar4 = (int *)param_1[0x18];
  piVar5 = *(int **)((int)this + 0x60);
  if (piVar4 != piVar5) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)((int)this + 0x60) = piVar4;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  *(int *)((int)this + 100) = param_1[0x19];
  return this;
}

// FUN_006ead40 @ 0x006ead40 (SporeApp(V2).c:428160) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_006ead40_ghidra(void *this, int param_1, ushort *param_2)
{
  GHIDRA_FRAME(0x10);
  ushort *this_00;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = param_1 * 0x68 + *(int *)((int)this + 0x1b8);
  if (*(int **)(iVar1 + 0x60) != (int *)0x0) {
    (**(code **)(**(int **)(iVar1 + 0x60) + 0x14))((void *)(*(int *)(iVar1 + 0x60)), param_1,param_2);
    return;
  }
  if ((-1 < param_1) &&
     (param_1 < (*(int *)((int)this + 0x1bc) - *(int *)((int)this + 0x1b8)) / 0x68)) {
    this_00 = (ushort *)(iVar1 + 0x18);
    FUN_00537dc0(this_00,param_2);
    *this_00 = *this_00 | 1;
    *(short *)(iVar1 + 0x1a) = *(short *)(iVar1 + 0x1a) + 1;
    *(float *)(iVar1 + 0x28) = *(float *)(iVar1 + 0x14) * *(float *)(iVar1 + 0x28);
    if (*(int **)((int)this + 0x1e0) != (int *)0x0) {
      local_c = *(undefined4 *)(param_2 + 2);
      local_8 = *(undefined4 *)(param_2 + 4);
      local_4 = *(undefined4 *)(param_2 + 6);
      iVar2 = **(int **)((int)this + 0x1e0);
      if (*(int *)(iVar1 + 0x5c) == 0) {
        uVar3 = (**(code **)(iVar2 + 0x18))(0x3f800000,&local_c);
        *(undefined4 *)(iVar1 + 0x5c) = uVar3;
        return;
      }
      (**(code **)(iVar2 + 0x1c))(0x3f800000,&local_c,*(int *)(iVar1 + 0x5c));
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_006eb8c0 @ 0x006eb8c0 (SporeApp(V2).c:428657) [code_label, regvars, vcall_this]
int * FUN_006eb8c0(void *this, int *param_1)
{
  extern uint LAB_0120f168();
  int iVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f168;
  local_c = ExceptionList;
  iVar1 = *param_1;
  ExceptionList = &local_c;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  local_4 = 0;
  *(int *)((int)this + 0xc) = param_1[3];
  *(int *)((int)this + 0x10) = param_1[4];
  *(int *)((int)this + 0x14) = param_1[5];
  *(short *)((int)this + 0x18) = (short)param_1[6];
  *(undefined2 *)((int)this + 0x1a) = *(undefined2 *)((int)param_1 + 0x1a);
  *(int *)((int)this + 0x1c) = param_1[7];
  *(int *)((int)this + 0x20) = param_1[8];
  *(int *)((int)this + 0x24) = param_1[9];
  *(int *)((int)this + 0x28) = param_1[10];
  FUN_0041cb40((void *)((int)this + 0x2c),param_1 + 0xb);
  *(char *)((int)this + 0x50) = (char)param_1[0x14];
  *(undefined1 *)((int)this + 0x51) = *(undefined1 *)((int)param_1 + 0x51);
  *(int *)((int)this + 0x54) = param_1[0x15];
  *(int *)((int)this + 0x58) = param_1[0x16];
  *(int *)((int)this + 0x5c) = param_1[0x17];
  puVar2 = (undefined4 *)param_1[0x18];
  *(undefined4 **)((int)this + 0x60) = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)((void *)(puVar2));
  }
  *(int *)((int)this + 100) = param_1[0x19];
  ExceptionList = local_c;
  return this;
}

// FUN_006eb990 @ 0x006eb990 (SporeApp(V2).c:428704) [vcall_this]
void FUN_006eb990(uint param_1, uint param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x70) {
    puVar1 = *(undefined4 **)(param_1 + 0x28);
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  return;
}

// FUN_006eb9d0 @ 0x006eb9d0 (SporeApp(V2).c:428723) [ci_lift]
void FUN_006eb9d0_ghidra(uint *param_1, int param_2)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  
  iVar3 = param_2 - (int)param_1 >> 3;
  if (1 < iVar3) {
    puVar4 = (uint *)(param_2 + -8);
    do {
      uVar1 = *puVar4;
      uVar2 = puVar4[1];
      *puVar4 = *param_1;
      puVar4[1] = param_1[1];
      FUN_00ac2060((int)param_1,0,iVar3 + -1,0,uVar1,uVar2);
      puVar4 = puVar4 + -2;
      iVar3 = (8 - (int)param_1) + (int)puVar4 >> 3;
    } while (1 < iVar3);
  }
  return;
}

// FUN_006eba30 @ 0x006eba30 (SporeApp(V2).c:428749)
int FUN_006eba30(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_006ea920(param_1);
    param_1 = param_1 + 0x70;
    param_3 = param_3 + 0x70;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_006eba70 @ 0x006eba70 (SporeApp(V2).c:428765) [code_label, frame, regvars]
void * FUN_006eba70(int *param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    if (param_3 != (void *)0x0) {
      FUN_006eb8c0(param_3,param_1);
    }
    param_1 = param_1 + 0x1a;
    param_3 = (void *)((int)param_3 + 0x68);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006ebb00 @ 0x006ebb00 (SporeApp(V2).c:428795)
void * FUN_006ebb00(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x1c;
    param_3 = (void *)((int)param_3 + -0x70);
    FUN_006eabc0(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_006ebb40 @ 0x006ebb40 (SporeApp(V2).c:428811)
void * FUN_006ebb40(int *param_1, int *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x1a;
    param_3 = (void *)((int)param_3 + -0x68);
    FUN_006eac80(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_006ebb80 @ 0x006ebb80 (SporeApp(V2).c:428827) [vcall_this]
undefined4 * FUN_006ebb80(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *(undefined4 *)this = *param_1;
  puVar4 = param_1 + 2;
  puVar5 = (undefined4 *)((int)this + 8);
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_00576650((void *)((int)this + 0x28),param_1[10]);
  FUN_00576650((void *)((int)this + 0x2c),param_1[0xb]);
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined1 *)((int)this + 0x48) = *(undefined1 *)(param_1 + 0x12);
  *(undefined1 *)((int)this + 0x49) = *(undefined1 *)((int)param_1 + 0x49);
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  *(undefined4 *)((int)this + 0x54) = param_1[0x15];
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  *(undefined4 *)((int)this + 0x68) = param_1[0x1a];
  piVar1 = (int *)param_1[0x1b];
  piVar2 = *(int **)((int)this + 0x6c);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    *(int **)((int)this + 0x6c) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  return this;
}

// FUN_006ebc50 @ 0x006ebc50 (SporeApp(V2).c:428878) [code_label, regvars]
void FUN_006ebc50(uint *param_1)
{
  extern uint LAB_0120f188();
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f188;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_006eb990(*param_1,param_1[1]);
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    FUN_00f47380(uVar1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_006ebcb0 @ 0x006ebcb0 (SporeApp(V2).c:428901) [code_label, frame, regvars]
void FUN_006ebcb0(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120f188();
  int *piVar1;
  int iVar2;
  void **ppvVar3;
  int *piVar4;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120f188;
  piVar1 = (int *)param_1[1];
  piVar4 = (int *)*param_1;
  local_4 = 0;
  ppvVar3 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar3, piVar4 < piVar1; piVar4 = piVar4 + 0x1a) {
    FUN_006e7f30(piVar4);
    ppvVar3 = ExceptionList;
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006ebd20 @ 0x006ebd20 (SporeApp(V2).c:428932) [ci_lift, frame]
int * FUN_006ebd20_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  size_t _Size;
  int *piVar1;
  int **ppiVar2;
  void *_Dst;
  void *_Dst_00;
  undefined2 *puVar3;
  int iVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  if (param_1 != param_2) {
    iVar4 = (int)param_2 - (int)param_1 >> 1;
    piVar1 = (int *)((*(int *)((int)this + 8) - *(int *)this >> 1) + -1);
    local_4 = (int *)((*(int *)((int)this + 4) - *(int *)this >> 1) + iVar4);
    if (piVar1 < local_4) {
      if (piVar1 < (int *)0x9) {
        piVar1 = (int *)&DAT_00000008;
      }
      else {
        piVar1 = (int *)((int)piVar1 * 2);
      }
      ppiVar2 = &local_4;
      if (local_4 <= piVar1) {
        ppiVar2 = &param_2;
      }
      param_2 = (int *)(((int)*ppiVar2 + 1) * 2);
      _Dst = (void *)DoAllocateBuckets_e68c90((uint)param_2,"Graphics",0);
      _Size = (*(int *)((int)this + 4) - (int)*(void **)this >> 1) * 2;
      memcpy(_Dst,*(void **)this,_Size);
      _Dst_00 = (void *)(_Size + (int)_Dst);
      memcpy(_Dst_00,param_1,iVar4 * 2);
      puVar3 = (undefined2 *)((int)_Dst_00 + iVar4 * 2);
      *puVar3 = 0;
      iVar4 = *(int *)this;
      if (((2 < (int)(*(int *)((int)this + 8) - iVar4 & 0xfffffffeU)) && (iVar4 != 0)) &&
         (iVar4 != *(int *)((int)this + 0x10))) {
        FUN_00f47380(iVar4);
      }
      *(void **)this = _Dst;
      *(undefined2 **)((int)this + 4) = puVar3;
      *(int *)((int)this + 8) = (int)param_2 + (int)_Dst;
      return this;
    }
    local_4 = this;
    memcpy((void *)(*(int *)((int)this + 4) + 2),(void *)((int)param_1 + 2),
           ((int)param_2 - ((int)param_1 + 2) >> 1) * 2);
    *(undefined2 *)(iVar4 * 2 + *(int *)((int)this + 4)) = 0;
    **(undefined2 **)((int)this + 4) = (short)*param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar4 * 2;
  }
  return this;
}
#undef local_4

// FUN_006ebe50 @ 0x006ebe50 (SporeApp(V2).c:428989) [ci_lift, unknown_ret]
undefined4 FUN_006ebe50_ghidra(uint *param_1, uint *param_2, uint param_3)
{
  uint uVar1;
  uint uVar2;
  
  while( true ) {
    for (; param_3 < *param_1; param_1 = param_1 + 2) {
    }
    param_2 = param_2 + -2;
    uVar1 = *param_2;
    while (uVar1 < param_3) {
      param_2 = param_2 + -2;
      uVar1 = *param_2;
    }
    if (param_2 <= param_1) break;
    uVar1 = *param_1;
    uVar2 = param_1[1];
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *param_2 = uVar1;
    param_2[1] = uVar2;
    param_1 = param_1 + 2;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006ebea0 @ 0x006ebea0 (SporeApp(V2).c:429018) [ci_lift]
void FUN_006ebea0_ghidra(uint *param_1, uint *param_2, uint *param_3)
{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  
  FUN_00ac3fa0((int)param_1,(int)param_2);
  for (puVar3 = param_2; puVar3 < param_3; puVar3 = puVar3 + 2) {
    uVar1 = *puVar3;
    if (*param_1 < uVar1) {
      uVar2 = puVar3[1];
      *puVar3 = *param_1;
      puVar3[1] = param_1[1];
      FUN_00ac2060((int)param_1,0,(int)param_2 - (int)param_1 >> 3,0,uVar1,uVar2);
    }
  }
  FUN_006eb9d0(param_1,(int)param_2);
  return;
}

// FUN_006ebf10 @ 0x006ebf10 (SporeApp(V2).c:429041)
void * FUN_006ebf10(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x1c;
    param_3 = (void *)((int)param_3 + -0x70);
    FUN_006ebb80(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_006ebf50 @ 0x006ebf50 (SporeApp(V2).c:429057) [ci_lift, unknown_ret]
#undef DAT_01533c74
#define DAT_01533c74 (*(float *)GIMG(0x1533c74))
undefined4 FUN_006ebf50_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = DAT_01533c74;
  *param_1 = &PTR_FUN_0140afd4;
  param_1[1] = 0;
  puVar1 = param_1 + 8;
  param_1[6] = puVar1;
  param_1[3] = puVar1;
  param_1[2] = puVar1;
  param_1[4] = param_1 + 0x14;
  param_1[0x14] = uVar2;
  param_1[0x15] = uVar2;
  param_1[0x16] = uVar2;
  uVar2 = uVar2 ^ 0x80000000;
  param_1[0x17] = uVar2;
  param_1[0x18] = uVar2;
  param_1[0x19] = uVar2;
  param_1[0x1a] = 0;
  puVar1 = param_1 + 0x22;
  param_1[0x1b] = 0;
  param_1[0x20] = puVar1;
  param_1[0x1d] = puVar1;
  param_1[0x1c] = puVar1;
  param_1[0x1e] = param_1 + 0x26;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_01533c74
#define DAT_01533c74 (*(uint *)GIMG(0x1533c74))

// FUN_006ec000 @ 0x006ec000 (SporeApp(V2).c:429090) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_006ec000_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120f1be();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f1be;
  pvStack_c = ExceptionList;
  local_4 = 2;
  ExceptionList = &pvStack_c;
  FUN_007c80c0(param_1 + 0x1c);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 4))();
  }
  iVar1 = param_1[2];
  if ((iVar1 != 0) && (iVar1 != param_1[6])) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// FUN_006ec070 @ 0x006ec070 (SporeApp(V2).c:429118)
undefined4 * FUN_006ec070(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006ec000(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_006ec090 @ 0x006ec090 (SporeApp(V2).c:429130)
void FUN_006ec090(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (((2 < (int)(*(int *)(param_1 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
     (iVar1 != *(int *)(param_1 + 0x14))) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_006ec1c0 @ 0x006ec1c0 (SporeApp(V2).c:429145)
void FUN_006ec1c0(void *this, int *param_1)
{
  short sVar1;
  int *piVar2;
  
  sVar1 = (short)*param_1;
  piVar2 = param_1;
  while (sVar1 != 0) {
    piVar2 = (int *)((int)piVar2 + 2);
    sVar1 = *(short *)piVar2;
  }
  FUN_006ebd20(this,param_1,(int *)((int)param_1 + ((int)piVar2 - (int)param_1 >> 1) * 2));
  return;
}

// FUN_006ec1f0 @ 0x006ec1f0 (SporeApp(V2).c:429163) [code_label, frame, regvars]
void FUN_006ec1f0(uint *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120f188();
  uint uVar1;
  void **ppvVar2;
  uint uVar3;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120f188;
  uVar1 = param_1[1];
  uVar3 = *param_1;
  local_4 = 0;
  ppvVar2 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar2, uVar3 < uVar1; uVar3 = uVar3 + 0x70) {
    FUN_006ea920(uVar3);
    ppvVar2 = ExceptionList;
  }
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    FUN_00f47380(uVar1);
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006ec260 @ 0x006ec260 (SporeApp(V2).c:429193)
void FUN_006ec260(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 3;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-3];
      puVar2[1] = puVar2[-2];
      puVar2[2] = puVar2[-1];
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar3 = *(undefined4 **)((int)this + 4);
    while (puVar3 + -3 != param_1) {
      puVar2[-3] = puVar3[-6];
      puVar2[-2] = puVar3[-5];
      puVar2[-1] = puVar3[-4];
      puVar2 = puVar2 + -3;
      puVar3 = puVar3 + -3;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0xc;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_006ec325;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0xc,"Graphics",0);
LAB_006ec325: ;
  puVar3 = (undefined4 *)FUN_00a11310(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
  }
  uVar4 = FUN_00a11310(param_1,*(undefined4 **)((int)this + 4),puVar3 + 3);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 3;
  return;
}

// FUN_006ec390 @ 0x006ec390 (SporeApp(V2).c:429259) [ci_lift, unknown_ret]
undefined4 FUN_006ec390_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 2;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-2];
      puVar3[1] = puVar3[-1];
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar4 = puVar3;
    while (puVar3 = puVar3 + -2, puVar3 != param_1) {
      puVar4[-2] = puVar3[-2];
      puVar4[-1] = puVar3[-1];
      puVar4 = puVar4 + -2;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return GHIDRA_UNKNOWN_RET;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 3;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_006ec43a;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 * 8,"Graphics",0);
LAB_006ec43a: ;
  puVar4 = (undefined4 *)FUN_0099efa0(*(int *)this,(int)param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
  }
  uVar5 = FUN_0099efa0((int)param_1,*(int *)((int)this + 4),puVar4 + 2);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar3;
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006ec4a0 @ 0x006ec4a0 (SporeApp(V2).c:429320)
void FUN_006ec4a0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  size_t sVar3;
  void *_Dst;
  void *pvVar4;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar3 = (*(int *)((int)this + 4) + -4) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar3 >> 2) * -4),param_1,sVar3);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_006ec540;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Graphics",0);
LAB_006ec540: ;
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(_Dst,*(void **)this,sVar3);
  puVar1 = (undefined4 *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(puVar1 + 1,param_1,sVar3);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return;
}

// FUN_006ec5b0 @ 0x006ec5b0 (SporeApp(V2).c:429377) [ci_lift]
void FUN_006ec5b0_ghidra(uint *param_1, uint *param_2, int param_3, undefined4 param_4)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  
  uVar3 = (int)param_2 - (int)param_1;
  while ((0xe0 < (int)(uVar3 & 0xfffffff8) && (0 < param_3))) {
    uVar1 = *param_1;
    iVar4 = ((int)param_2 - (int)param_1 >> 3) - ((int)param_2 - (int)param_1 >> 0x1f) >> 1;
    uVar3 = param_1[iVar4 * 2];
    uVar2 = uVar3;
    puVar6 = param_1 + iVar4 * 2;
    puVar5 = param_1;
    if (uVar3 < uVar1) {
      uVar2 = uVar1;
      puVar6 = param_1;
      puVar5 = param_1 + iVar4 * 2;
      uVar1 = uVar3;
    }
    if ((uVar1 <= param_2[-2]) && (puVar5 = puVar6, param_2[-2] < uVar2)) {
      puVar5 = param_2 + -2;
    }
    puVar6 = (uint *)FUN_006ebe50(param_1,param_2,*puVar5);
    param_3 = param_3 + -1;
    FUN_006ec5b0(puVar6,param_2,param_3,param_4);
    uVar3 = (int)puVar6 - (int)param_1;
    param_2 = puVar6;
  }
  if (param_3 == 0) {
    FUN_006ebea0(param_1,param_2,param_2);
  }
  return;
}

// FUN_006ec660 @ 0x006ec660 (SporeApp(V2).c:429418) [code_label, regvars]
undefined4 * FUN_006ec660(void *this, undefined4 *param_1)
{
  extern uint LAB_0120d0a8();
  undefined2 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d0a8;
  local_c = ExceptionList;
  puVar1 = (undefined2 *)((int)this + 0x14);
  ExceptionList = &local_c;
  *(undefined2 **)((int)this + 0x10) = puVar1;
  *(undefined2 **)((int)this + 4) = puVar1;
  *(undefined2 **)this = puVar1;
  *(int *)((int)this + 8) = (int)this + 0x94;
  *puVar1 = 0;
  local_4 = 0;
  FUN_006ebd20(this,(int *)*param_1,(int *)param_1[1]);
  ExceptionList = local_c;
  return this;
}

// FUN_006ec6d0 @ 0x006ec6d0 (SporeApp(V2).c:429443)
int FUN_006ec6d0(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 4);
    if (((2 < (int)(*(int *)(param_1 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
       (iVar1 != *(int *)(param_1 + 0x14))) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0xc0;
    param_3 = param_3 + 0xc0;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_006ec730 @ 0x006ec730 (SporeApp(V2).c:429465) [ci_lift, unknown_ret]
undefined4 FUN_006ec730_ghidra(undefined1 *param_1)
{
  undefined2 *puVar1;
  
  *param_1 = 0;
  puVar1 = (undefined2 *)(param_1 + 0x18);
  *(undefined2 **)(param_1 + 0x14) = puVar1;
  *(undefined2 **)(param_1 + 8) = puVar1;
  *(undefined2 **)(param_1 + 4) = puVar1;
  *(undefined1 **)(param_1 + 0xc) = param_1 + 0x98;
  *puVar1 = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0x41400000;
  *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xac) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xb0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xb4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xb8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xbc) = 0x3f800000;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006ec7c0 @ 0x006ec7c0 (SporeApp(V2).c:429492)
void FUN_006ec7c0(uint *param_1, uint *param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 3;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_006ec5b0(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      insertion_sort_e7ec00(param_1,param_1 + 0x38);
      FUN_006e6cf0(param_1 + 0x38,param_2);
      return;
    }
    insertion_sort_e7ec00(param_1,param_2);
  }
  return;
}

// FUN_006ec840 @ 0x006ec840 (SporeApp(V2).c:429518) [vcall_this]
void FUN_006ec840(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_0042f530(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 1) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return;
}

// FUN_006ec8a0 @ 0x006ec8a0 (SporeApp(V2).c:429537) [code_label, regvars, vcall_this]
void FUN_006ec8a0(void *this, int *param_1, int *param_2)
{
  extern uint LAB_01219c95();
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  size_t sVar6;
  void *local_18;
  int local_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  pvStack_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    local_4 = 0;
    ExceptionList = &pvStack_c;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar1[-1];
      ExceptionList = &pvStack_c;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
    }
    local_4 = 0xffffffff;
    CopyPtrsBackward(param_1,*(int **)((int)this + 4) + -1,*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar3 = (int *)*param_1;
    if (piVar1 != piVar3) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    ExceptionList = pvStack_c;
    return;
  }
  local_14 = (int)piVar1 - *(int *)this >> 2;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &pvStack_c;
      goto LAB_006ec9ac;
    }
  }
  ExceptionList = &pvStack_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 4,"Graphics",0);
LAB_006ec9ac: ;
  sVar6 = (int)param_1 - (int)*(void **)this;
  pvVar5 = memcpy(local_18,*(void **)this,sVar6);
  piVar1 = (int *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  local_4 = 1;
  if (piVar1 != (int *)0x0) {
    puVar2 = (undefined4 *)*param_2;
    *piVar1 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
  }
  sVar6 = *(int *)((int)this + 4) - (int)param_1;
  pvVar5 = memcpy(piVar1 + 1,param_1,sVar6);
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (iVar4 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar4);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  *(void **)this = local_18;
  *(void **)((int)this + 8) = (void *)((int)local_18 + local_14 * 4);
  ExceptionList = pvStack_c;
  return;
}

// FUN_006eca50 @ 0x006eca50 (SporeApp(V2).c:429628)
void FUN_006eca50(uint param_1, uint param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0xc0) {
    iVar1 = *(int *)(param_1 + 4);
    if (((2 < (int)(*(int *)(param_1 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
       (iVar1 != *(int *)(param_1 + 0x14))) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_006ecaa0 @ 0x006ecaa0 (SporeApp(V2).c:429645)
undefined1 * FUN_006ecaa0(void *this, undefined1 *param_1)
{
  *(undefined1 *)this = *param_1;
  FUN_006ec660((void *)((int)this + 4),(undefined4 *)(param_1 + 4));
  *(undefined4 *)((int)this + 0x98) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)((int)this + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)((int)this + 0xac) = *(undefined4 *)(param_1 + 0xac);
  *(undefined4 *)((int)this + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)((int)this + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  *(undefined4 *)((int)this + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)((int)this + 0xbc) = *(undefined4 *)(param_1 + 0xbc);
  return this;
}

// FUN_006ecb40 @ 0x006ecb40 (SporeApp(V2).c:429665)
void FUN_006ecb40(void *this, undefined4 *param_1, uint param_2, undefined2 *param_3)
{
  undefined2 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  size_t sVar7;
  undefined2 *_Src;
  uint uVar8;
  undefined4 *puVar9;
  void *local_8;
  
  iVar4 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar4 >> 1) < param_2) {
    iVar4 = iVar4 - *(int *)this >> 1;
    uVar3 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar3 = 1;
    }
    uVar8 = iVar4 + param_2;
    if (uVar8 < uVar3) {
      uVar8 = uVar3;
    }
    if (uVar8 == 0) {
      local_8 = (void *)0x0;
    }
    else {
      local_8 = (void *)DoAllocateBuckets_e68c90(uVar8 * 2,"Graphics",0);
    }
    sVar7 = (int)param_1 - (int)*(void **)this;
    pvVar5 = memcpy(local_8,*(void **)this,sVar7);
    puVar2 = (undefined4 *)((int)pvVar5 + ((int)sVar7 >> 1) * 2);
    uVar1 = *param_3;
    if (param_2 != 0) {
      puVar9 = puVar2;
      for (uVar3 = param_2 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar9 = CONCAT22(uVar1,uVar1);
        puVar9 = puVar9 + 1;
      }
      for (uVar3 = (uint)((param_2 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined2 *)puVar9 = uVar1;
        puVar9 = (undefined4 *)((int)puVar9 + 2);
      }
    }
    sVar7 = *(int *)((int)this + 4) - (int)param_1;
    pvVar5 = memcpy((undefined2 *)((int)puVar2 + param_2 * 2),param_1,sVar7);
    iVar4 = *(int *)this;
    if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
      FUN_00f47380(iVar4);
    }
    *(void **)this = local_8;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar7 >> 1) * 2);
    *(void **)((int)this + 8) = (void *)((int)local_8 + uVar8 * 2);
  }
  else if (param_2 != 0) {
    uVar1 = *param_3;
    puVar2 = *(undefined4 **)((int)this + 4);
    uVar3 = iVar4 - (int)param_1 >> 1;
    if (param_2 < uVar3) {
      _Src = (undefined2 *)((int)puVar2 + param_2 * -2);
      memcpy(puVar2,_Src,(int)puVar2 - (int)_Src);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 2;
      memmove((undefined2 *)((int)puVar2 + ((int)_Src - (int)param_1 >> 1) * -2),param_1,
              (int)_Src - (int)param_1);
      puVar2 = (undefined4 *)(param_2 * 2 + (int)param_1);
      if (param_1 != puVar2) {
        do {
          *(undefined2 *)param_1 = uVar1;
          param_1 = (undefined4 *)((int)param_1 + 2);
        } while (param_1 != puVar2);
        return;
      }
    }
    else {
      uVar8 = param_2 - uVar3;
      if (uVar8 != 0) {
        puVar9 = puVar2;
        for (uVar6 = uVar8 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar9 = CONCAT22(uVar1,uVar1);
          puVar9 = puVar9 + 1;
        }
        for (uVar6 = (uint)((uVar8 & 1) != 0); uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined2 *)puVar9 = uVar1;
          puVar9 = (undefined4 *)((int)puVar9 + 2);
        }
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar8 * 2;
      memcpy(*(void **)((int)this + 4),param_1,(int)puVar2 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 2;
      if (param_1 != puVar2) {
        do {
          *(undefined2 *)param_1 = uVar1;
          param_1 = (undefined4 *)((int)param_1 + 2);
        } while (param_1 != puVar2);
        return;
      }
    }
  }
  return;
}

// FUN_006ecd40 @ 0x006ecd40 (SporeApp(V2).c:429771) [code_label, frame, regvars]
void * FUN_006ecd40(undefined1 *param_1, undefined1 *param_2, void *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    if (param_3 != (void *)0x0) {
      FUN_006ecaa0(param_3,param_1);
    }
    param_1 = param_1 + 0xc0;
    param_3 = (void *)((int)param_3 + 0xc0);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006ecdd0 @ 0x006ecdd0 (SporeApp(V2).c:429801) [frame]
void FUN_006ecdd0(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)this + 0xc);
  local_c = param_1;
  local_8 = param_2;
  local_4 = 0;
  if (puVar1 < *(undefined4 **)((int)this + 0x10)) {
    *(undefined4 **)((int)this + 0xc) = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      puVar1[1] = param_2;
      puVar1[2] = 0;
      return;
    }
  }
  else {
    FUN_006ec260((void *)((int)this + 8),puVar1,&local_c);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_006ece30 @ 0x006ece30 (SporeApp(V2).c:429830) [frame]
void FUN_006ece30(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)this + 0xc);
  local_c = param_1;
  local_8 = param_2;
  local_4 = param_3;
  if (puVar1 < *(undefined4 **)((int)this + 0x10)) {
    *(undefined4 **)((int)this + 0xc) = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      puVar1[1] = param_2;
      puVar1[2] = param_3;
      return;
    }
  }
  else {
    FUN_006ec260((void *)((int)this + 8),puVar1,&local_c);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_006ece90 @ 0x006ece90 (SporeApp(V2).c:429859) [frame]
void FUN_006ece90(void *this, int param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 != 0) {
    do {
      local_8 = *param_3;
      puVar1 = *(undefined4 **)((int)this + 0xc);
      param_1 = param_1 + -1;
      local_c = *param_2;
      local_4 = 0;
      if (puVar1 < *(undefined4 **)((int)this + 0x10)) {
        *(undefined4 **)((int)this + 0xc) = puVar1 + 3;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = local_c;
          puVar1[1] = local_8;
          puVar1[2] = 0;
        }
      }
      else {
        FUN_006ec260((void *)((int)this + 8),puVar1,&local_c);
      }
      param_3 = param_3 + 1;
      param_2 = param_2 + 1;
    } while (param_1 != 0);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_006ecf10 @ 0x006ecf10 (SporeApp(V2).c:429894) [ci_lift, frame, unknown_ret]
undefined4 FUN_006ecf10_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  uint uVar2;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  uVar2 = 0;
  local_4 = param_1;
  do {
    local_4 = FUN_007c3af0(*(byte **)((int)&PTR_s_V3FN4BT2F_01533cd0 + uVar2));
    puVar1 = (undefined4 *)param_1[0xc356];
    if (puVar1 < (undefined4 *)param_1[0xc357]) {
      param_1[0xc356] = (int)(puVar1 + 1);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = local_4;
      }
    }
    else {
      FUN_006ec4a0(param_1 + 0xc355,puVar1,&local_4);
    }
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0x28);
  uVar2 = 0;
  do {
    local_4 = FUN_007c3af0(*(byte **)((int)&PTR_s_V3FN4BT2FSTRT4FT4FT4FT4B_01533ca8 + uVar2));
    puVar1 = (undefined4 *)param_1[0xc35b];
    if (puVar1 < (undefined4 *)param_1[0xc35c]) {
      param_1[0xc35b] = (int)(puVar1 + 1);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = local_4;
      }
    }
    else {
      FUN_006ec4a0(param_1 + 0xc35a,puVar1,&local_4);
    }
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0x28);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_006ecfc0 @ 0x006ecfc0 (SporeApp(V2).c:429937)
undefined1 * FUN_006ecfc0(void *this, undefined1 *param_1)
{
  undefined4 *this_00;
  
  *(undefined1 *)this = *param_1;
  this_00 = (undefined4 *)((int)this + 4);
  if (this_00 != (undefined4 *)(param_1 + 4)) {
    if ((undefined2 *)*this_00 != *(undefined2 **)((int)this + 8)) {
      *(undefined2 *)*this_00 = 0;
      *(undefined4 *)((int)this + 8) = *this_00;
    }
    FUN_006ebd20(this_00,*(int **)(param_1 + 4),*(int **)(param_1 + 8));
  }
  *(undefined4 *)((int)this + 0x98) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)((int)this + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)((int)this + 0xac) = *(undefined4 *)(param_1 + 0xac);
  *(undefined4 *)((int)this + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)((int)this + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  *(undefined4 *)((int)this + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)((int)this + 0xbc) = *(undefined4 *)(param_1 + 0xbc);
  return this;
}

// FUN_006ed1a0 @ 0x006ed1a0 (SporeApp(V2).c:429966) [partial_var]
void FUN_006ed1a0(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  char *pcVar1;
  int iVar2;
  
  if ((-1 < (int)param_1) &&
     ((int)param_1 < (*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48)) / 0x70)) {
    iVar2 = param_1 * 0x70;
    pcVar1 = (char *)(*(int *)((int)this + 0x48) + 0x48 + iVar2);
    if ((*pcVar1 != param_2) &&
       ((*pcVar1 = param_2, param_2 != '\0' &&
        (*(char *)(*(int *)((int)this + 0x48) + 0x49 + iVar2) == '\0')))) {
      param_2 = param_1 & 0xffff;
      FUN_006f66a0((void *)((int)this + 0x5c),(undefined2 *)&param_2);
      *(undefined1 *)(*(int *)((int)this + 0x48) + 0x49 + iVar2) = 1;
    }
  }
  return;
}

// FUN_006ed210 @ 0x006ed210 (SporeApp(V2).c:429989) [vcall_this]
void FUN_006ed210(void *this, int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_1;
  if (((-1 < param_1) &&
      (param_1 < (*(int *)((int)this + 0x178) - *(int *)((int)this + 0x174)) / 0x70)) &&
     (puVar1 = (undefined4 *)(param_1 * 0x70 + *(int *)((int)this + 0x174)),
     *(int *)(param_1 * 0x70 + *(int *)((int)this + 0x174)) != 0)) {
    *puVar1 = 0;
    *(undefined1 *)(puVar1 + 0x12) = 0;
    if (puVar1[0x19] != 0) {
      if (*(int **)((int)this + 0x1e0) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x1e0) + 0x20))((void *)(*(int *)((int)this + 0x1e0)), puVar1[0x19]);
      }
      puVar1[0x19] = 0;
    }
    piVar2 = *(int **)((int)this + 0x1a0);
    if (piVar2 < *(int **)((int)this + 0x1a4)) {
      *(int **)((int)this + 0x1a0) = piVar2 + 1;
      if (piVar2 != (int *)0x0) {
        *piVar2 = iVar3;
        return;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0x19c),piVar2,&param_1);
    }
  }
  return;
}

// FUN_006ed2c0 @ 0x006ed2c0 (SporeApp(V2).c:430026) [partial_var]
void FUN_006ed2c0(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  
  if ((((-1 < (int)param_1) &&
       ((int)param_1 < (*(int *)((int)this + 0x178) - *(int *)((int)this + 0x174)) / 0x70)) &&
      (iVar1 = param_1 * 0x70 + *(int *)((int)this + 0x174), *(char *)(iVar1 + 0x48) != param_2)) &&
     ((*(char *)(iVar1 + 0x48) = param_2, param_2 != '\0' && (*(char *)(iVar1 + 0x49) == '\0')))) {
    param_2 = param_1 & 0xffff;
    FUN_006f66a0((void *)((int)this + 0x188),(undefined2 *)&param_2);
    *(undefined1 *)(iVar1 + 0x49) = 1;
  }
  return;
}

// FUN_006ed340 @ 0x006ed340 (SporeApp(V2).c:430044) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_006ed340_ghidra(void *this, int param_1)
{
  undefined4 stack0x00000000;
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = param_1;
  if ((-1 < param_1) &&
     (param_1 < (*(int *)((int)this + 0x1bc) - *(int *)((int)this + 0x1b8)) / 0x68)) {
    piVar4 = (int *)(param_1 * 0x68 + *(int *)((int)this + 0x1b8));
    if ((int *)piVar4[0x18] == (int *)0x0) {
      puVar2 = (undefined4 *)*piVar4;
      if (puVar2 != (undefined4 *)0x0) {
        *piVar4 = 0;
        iVar3 = puVar2[1];
        puVar2[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          puVar2[1] = 1;
          (**(code **)*puVar2)((void *)(puVar2), 1);
        }
        *(undefined1 *)(piVar4 + 0x14) = 0;
        if (piVar4[0x17] != 0) {
          if (*(int **)((int)this + 0x1e0) != (int *)0x0) {
            (**(code **)(**(int **)((int)this + 0x1e0) + 0x20))((void *)(*(int *)((int)this + 0x1e0)), piVar4[0x17]);
          }
          piVar4[0x17] = 0;
        }
        push_back_0173a0((void *)((int)this + 0x1cc),&param_1);
      }
    }
    else {
      (**(code **)(*(int *)piVar4[0x18] + 0xc))(piVar4[0x19]);
      piVar1 = (int *)piVar4[0x18];
      if (piVar1 != (int *)0x0) {
        piVar4[0x18] = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      piVar4[0x19] = -1;
      piVar4 = *(int **)((int)this + 0x1d0);
      if (*(int **)((int)this + 0x1d4) <= piVar4) {
        eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0x1cc),piVar4,(undefined4 *)&stack0x00000000);
        return;
      }
      *(int **)((int)this + 0x1d0) = piVar4 + 1;
      if (piVar4 != (int *)0x0) {
        *piVar4 = iVar3;
        return;
      }
    }
  }
  return;
}

// FUN_006ed500 @ 0x006ed500 (SporeApp(V2).c:430101) [code_label, regvars, vcall_this]
void FUN_006ed500(void *this, int *param_1)
{
  extern uint LAB_0120f721();
  int *piVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(int **)((int)this + 4) = piVar1 + 1;
    local_4 = 0;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_1;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2), piVar1,piVar1);
        ExceptionList = local_c;
        return;
      }
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_006ec8a0(this,piVar1,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_006ed580 @ 0x006ed580 (SporeApp(V2).c:430138)
void FUN_006ed580(uint *param_1)
{
  uint uVar1;
  
  FUN_006eca50(*param_1,param_1[1]);
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    FUN_00f47380(uVar1);
  }
  return;
}

// FUN_006ed5b0 @ 0x006ed5b0 (SporeApp(V2).c:430153)
void FUN_006ed5b0(void *this, undefined4 *param_1, undefined4 *param_2)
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
      param_2 = param_2 + 0x1c;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_006e9330(puVar1,puVar1 + -0x1c);
    }
    FUN_006ebb00(param_1,(undefined4 *)((int)*(void **)((int)this + 4) + -0x70),
                 *(void **)((int)this + 4));
    FUN_006eabc0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x70;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x70;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_006ed664;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x70,"Graphics",0);
LAB_006ed664: ;
  puVar1 = *(undefined4 **)this;
  this_00 = do_move_start_e854c0(puVar1,param_1,local_8);
  FUN_006e94a0((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_006e9330(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  pvVar3 = do_move_start_e854c0(param_1,puVar1,(void *)((int)this_00 + 0x70));
  FUN_006e94a0((int)param_1,(int)puVar1,(int)this_00 + 0x70);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0x70 + (int)local_8);
  return;
}

// FUN_006ed6f0 @ 0x006ed6f0 (SporeApp(V2).c:430211) [code_label, regvars]
void FUN_006ed6f0(void *this, int *param_1, int *param_2)
{
  extern uint LAB_01219c95();
  int *piVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 0x1a;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (piVar1 != (int *)0x0) {
      ExceptionList = &local_c;
      FUN_006eb8c0(piVar1,piVar1 + -0x1a);
    }
    local_4 = 0xffffffff;
    FUN_006ebb40(param_1,(int *)((int)*(void **)((int)this + 4) + -0x68),*(void **)((int)this + 4));
    FUN_006eac80(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x68;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)piVar1 - *(int *)this) / 0x68;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_006ed7de;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 0x68,"Graphics",0);
LAB_006ed7de: ;
  piVar1 = *(int **)this;
  this_00 = FUN_006eba70(piVar1,param_1,local_18);
  FUN_006e94f0(piVar1,param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    FUN_006eb8c0(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = FUN_006eba70(param_1,piVar1,(void *)((int)this_00 + 0x68));
  FUN_006e94f0(param_1,piVar1,(int)this_00 + 0x68);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_18;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_14 * 0x68 + (int)local_18);
  ExceptionList = local_c;
  return;
}

// FUN_006ed890 @ 0x006ed890 (SporeApp(V2).c:430284)
void * FUN_006ed890(undefined1 *param_1, undefined1 *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0xc0;
    param_3 = (void *)((int)param_3 + -0xc0);
    FUN_006ecfc0(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_006ed8d0 @ 0x006ed8d0 (SporeApp(V2).c:430300) [code_label, frame, regvars]
#undef DAT_01533c74
#define DAT_01533c74 (*(float *)GIMG(0x1533c74))
undefined4 * FUN_006ed8d0(void *this, int param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0120f1f9();
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120f1f9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 4) = 0;
  iVar1 = (int)this + 0x20;
  *(undefined ***)this = &PTR_FUN_0140afd4;
  *(int *)((int)this + 0x18) = iVar1;
  *(int *)((int)this + 0xc) = iVar1;
  *(int *)((int)this + 8) = iVar1;
  *(int *)((int)this + 0x10) = (int)this + 0x50;
  local_30 = DAT_01533c74;
  *(float *)((int)this + 0x50) = DAT_01533c74;
  *(float *)((int)this + 0x54) = local_30;
  *(float *)((int)this + 0x58) = local_30;
  local_30 = -local_30;
  *(float *)((int)this + 0x5c) = local_30;
  *(float *)((int)this + 0x60) = local_30;
  *(float *)((int)this + 100) = local_30;
  *(undefined4 *)((int)this + 0x6c) = 0;
  iVar1 = (int)this + 0x88;
  *(int *)((int)this + 0x80) = iVar1;
  *(int *)((int)this + 0x74) = iVar1;
  *(int *)((int)this + 0x70) = iVar1;
  *(int *)((int)this + 0x78) = (int)this + 0x98;
  local_4 = 3;
  local_2c = local_30;
  local_28 = local_30;
  FUN_006ece90(this,param_1,param_2,param_3);
  *(undefined4 *)((int)this + 0x5c) = param_4[3];
  *(undefined4 *)((int)this + 0x60) = param_4[4];
  *(undefined4 *)((int)this + 100) = param_4[5];
  *(undefined4 *)((int)this + 0x50) = *param_4;
  *(undefined4 *)((int)this + 0x54) = param_4[1];
  *(undefined4 *)((int)this + 0x58) = param_4[2];
  local_30 = *(float *)((int)this + 0x5c);
  local_2c = *(float *)((int)this + 0x60);
  local_28 = *(float *)((int)this + 100);
  local_24 = -*(float *)((int)this + 0x50);
  local_20 = -*(float *)((int)this + 0x54);
  local_1c = -*(float *)((int)this + 0x58);
  pfVar3 = &local_28;
  if (*(float *)((int)this + 100) <= -*(float *)((int)this + 0x58)) {
    pfVar3 = &local_1c;
  }
  pfVar4 = &local_2c;
  if (*(float *)((int)this + 0x60) <= -*(float *)((int)this + 0x54)) {
    pfVar4 = &local_20;
  }
  pfVar2 = &local_30;
  if (*(float *)((int)this + 0x5c) <= -*(float *)((int)this + 0x50)) {
    pfVar2 = &local_24;
  }
  local_18[2] = *pfVar3;
  local_18[0] = *pfVar2;
  local_18[1] = *pfVar4;
  pfVar3 = local_18 + 1;
  if (*pfVar4 <= *pfVar2) {
    pfVar3 = local_18;
  }
  if (*pfVar3 <= local_18[2] && local_18[2] != *pfVar3) {
    pfVar3 = local_18 + 2;
  }
  *(float *)((int)this + 0x68) = *pfVar3;
  ExceptionList = local_c;
  return this;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_01533c74
#define DAT_01533c74 (*(uint *)GIMG(0x1533c74))

// FUN_006edaa0 @ 0x006edaa0 (SporeApp(V2).c:430388) [code_label, regvars, vcall_this]
void FUN_006edaa0(void *this, int *param_1)
{
  extern uint LAB_012142b8();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012142b8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (param_1 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)*param_1)((void *)(param_1));
  }
  local_4 = 0;
  FUN_006ed500((void *)((int)this + 0x70),(int *)&param_1);
  local_4 = 0xffffffff;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  ExceptionList = pvStack_c;
  return;
}

// FUN_006edb10 @ 0x006edb10 (SporeApp(V2).c:430415) [vcall_this]
#undef DAT_01533c74
#define DAT_01533c74 (*(float *)GIMG(0x1533c74))
void FUN_006edb10(int param_1)
{
  int *piVar1;
  uint uVar2;
  
  uVar2 = DAT_01533c74;
  *(uint *)(param_1 + 0x50) = DAT_01533c74;
  *(uint *)(param_1 + 0x54) = uVar2;
  *(uint *)(param_1 + 0x58) = uVar2;
  uVar2 = uVar2 ^ 0x80000000;
  *(uint *)(param_1 + 0x5c) = uVar2;
  *(uint *)(param_1 + 0x60) = uVar2;
  *(uint *)(param_1 + 100) = uVar2;
  *(undefined4 *)(param_1 + 0x68) = 0;
  piVar1 = *(int **)(param_1 + 0x6c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x6c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_009e0480((void *)(param_1 + 8),*(undefined4 **)(param_1 + 8),*(undefined4 **)(param_1 + 0xc));
  FUN_006ec840((void *)(param_1 + 0x70),*(int **)(param_1 + 0x70),*(int **)(param_1 + 0x74));
  return;
}
#undef DAT_01533c74
#define DAT_01533c74 (*(uint *)GIMG(0x1533c74))

// FUN_006ee4f0 @ 0x006ee4f0 (SporeApp(V2).c:430874) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_006ee4f0_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120f32c();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f32c;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_LAB_0140b1f0;
  param_1[1] = &PTR_FUN_0140b1e0;
  param_1[2] = &PTR_LAB_0140b1d8;
  param_1[3] = &PTR_LAB_0140b1d4;
  param_1[5] = &PTR_LAB_0140b1c4;
  param_1[6] = &PTR_LAB_0140b1b4;
  param_1[7] = &PTR_LAB_0140b190;
  local_4 = 0x12;
  if ((int *)param_1[0xd9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd9] + 8))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x11);
  if ((int *)param_1[0xd8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd8] + 8))();
  }
  iVar1 = param_1[0x8e];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_006eca50(param_1[0x89],param_1[0x8a]);
  iVar1 = param_1[0x89];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  GHIDRA_PART(uchar, local_4, 0) = 0xe;
  FUN_007a8790(param_1 + 0x81);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0xd);
  if ((int *)param_1[0x78] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x78] + 4))();
  }
  iVar1 = param_1[0x73];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0xb);
  FUN_006ebcb0(param_1 + 0x6e);
  iVar1 = param_1[0x67];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x62];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  GHIDRA_PART(uchar, local_4, 0) = 8;
  FUN_006ebc50(param_1 + 0x5d);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),7);
  _eh_vector_destructor_iterator_(param_1 + 0x41,0x14,4,FUN_007a41a0);
  iVar1 = param_1[0x1c];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x17];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  GHIDRA_PART(uchar, local_4, 0) = 4;
  FUN_006ec1f0(param_1 + 0x12);
  GHIDRA_PART(uchar, local_4, 0) = 3;
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  FUN_006e9990(param_1 + 7);
  param_1[6] = &PTR_purecall_013eb938;
  param_1[5] = &PTR_FUN_013eb394;
  param_1[3] = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// FUN_006ee940 @ 0x006ee940 (SporeApp(V2).c:431074) [code_label, frame, regvars]
void FUN_006ee940(void *this, int param_1)
{
  GHIDRA_FRAME(0xd0);
  extern uint LAB_0120f3bb();
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
#define local_cc GHIDRA_FARR(undefined1, [4], 0xcc)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define local_c0 GHIDRA_FVAR(int, 0xc0)
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f3bb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar3 = (undefined1 *)FUN_006ec730(local_cc);
  iVar2 = param_1;
  local_4 = 0;
  FUN_006ecfc0((void *)(param_1 * 0xc0 + *(int *)((int)this + 0x224)),puVar3);
  local_4 = 0xffffffff;
  if (((2 < (int)(local_c0 - local_c8 & 0xfffffffeU)) && (local_c8 != 0)) && (local_c8 != local_b8))
  {
    FUN_00f47380(local_c8);
  }
  piVar1 = *(int **)((int)this + 0x23c);
  if (piVar1 < *(int **)((int)this + 0x240)) {
    *(int **)((int)this + 0x23c) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = iVar2;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0x238),piVar1,&param_1);
  }
  ExceptionList = local_c;
  return;
}
#undef local_cc
#undef local_c8
#undef local_c0
#undef local_b8
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006eea80 @ 0x006eea80 (SporeApp(V2).c:431142)
void FUN_006eea80(void *this, uint param_1)
{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 1;
  if (uVar1 < param_1) {
    uVar1 = param_1 - uVar1;
    param_1 = 0;
    FUN_006ecb40(this,_Src,uVar1,(undefined2 *)&param_1);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 2);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 1) * -2;
  return;
}

// FUN_006eeae0 @ 0x006eeae0 (SporeApp(V2).c:431165) [code_label, regvars]
void FUN_006eeae0(void *this, int *param_1)
{
  extern uint LAB_0120f721();
  int *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(int **)((int)this + 4);
  if (this_00 < *(int **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(int **)((int)this + 4) = this_00 + 0x1a;
    local_4 = 0;
    if (this_00 != (int *)0x0) {
      FUN_006eb8c0(this_00,param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_006ed6f0(this,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_006ef990 @ 0x006ef990 (SporeApp(V2).c:431639) [ci_lift, regvars, unknown_ret, vcall_this]
undefined4 FUN_006ef990_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  void *extraout_ECX;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)param_1[3];
  for (puVar3 = (undefined4 *)param_1[2]; puVar3 != puVar1; puVar3 = puVar3 + 3) {
    FUN_00762a60(this,(int *)*puVar3);
    this = extraout_ECX;
  }
  FUN_006edb10((int)param_1);
  iVar2 = param_1[1];
  param_1[1] = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    param_1[1] = 1;
    (**(code **)*param_1)((void *)(param_1), 1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006efc10 @ 0x006efc10 (SporeApp(V2).c:431798)
#undef DAT_01618d10
#define DAT_01618d10 (*(int * *)GIMG(0x1618d10))
void FUN_006efc10(void)
{
  int *piVar1;
  
  FUN_006efa90(DAT_01618d10);
  piVar1 = DAT_01618d10;
  if (DAT_01618d10 != (int *)0x0) {
    FUN_006e9a30(DAT_01618d10);
    FUN_00f47380((int)piVar1);
  }
  DAT_01618d10 = (int *)0x0;
  return;
}
#undef DAT_01618d10
#define DAT_01618d10 (*(int *)GIMG(0x1618d10))

// FUN_006efc50 @ 0x006efc50 (SporeApp(V2).c:431815)
undefined4 * FUN_006efc50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006ee4f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_006f05a0 @ 0x006f05a0 (SporeApp(V2).c:432247) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_01618d10
#define DAT_01618d10 (*(int * *)GIMG(0x1618d10))
uint FUN_006f05a0_ghidra(void *this, int *param_1, uint param_2, int *param_3, int param_4)
{
  GHIDRA_FRAME(0xf8);
  extern uint LAB_0120f373();
  void *this_00;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_f4 GHIDRA_FVAR(int *, 0xf4)
#define local_f0 GHIDRA_FVAR(int *, 0xf0)
#define local_ec GHIDRA_FVAR(uint, 0xec)
#define local_e8 GHIDRA_FVAR(int, 0xe8)
#define local_e4 GHIDRA_FARR(int, [2], 0xe4)
#define local_dc GHIDRA_FARR(int, [26], 0xdc)
#define aiStack_74 GHIDRA_FARR(int, [26], 0x74)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120f373;
  pvStack_c = ExceptionList;
  this_00 = *(void **)((int)this + 0x40);
  local_f4 = (int *)0x0;
  local_f0 = param_1;
  local_ec = param_2;
  ExceptionList = &pvStack_c;
  sym_1_find_456420((void *)((int)this_00 + 0xa8),local_e4,(uint *)&local_f0);
  if (local_e4[0] == *(int *)(*(int *)((int)this_00 + 0xac) + *(int *)((int)this_00 + 0xb0) * 4)) {
    local_f0 = (int *)0x0;
  }
  else {
    local_f0 = *(int **)(local_e4[0] + 8);
  }
  local_e8 = 0;
  if (local_f0 == (int *)0x0) {
    if (((uint)param_1 & param_2) != 0xffffffff) {
      if ((param_1 == (int *)0x7f000000) && (param_2 == 0)) {
        param_1 = *(int **)(DAT_01618d10 + 4);
        local_f4 = param_1;
      }
      else {
        param_1 = (int *)FUN_006f1c40(this_00,param_1,param_2);
      }
      if (local_f4 != (int *)0x0) goto LAB_006f06a4;
    }
    if (*(char *)((int)this + 0x1e4) != '\0') {
      local_f4 = *(int **)(DAT_01618d10 + 4);
      goto LAB_006f06a4;
    }
  }
  else {
    param_1 = (int *)(**(code **)(*local_f0 + 8))((void *)(local_f0), param_1,param_2,&local_e8,param_4);
    if ((char)param_1 != '\0') {
LAB_006f06a4: ;
      if (*(int *)((int)this + 0x1cc) == *(int *)((int)this + 0x1d0)) {
        piVar3 = FUN_006e9cc0(local_dc);
        uStack_4 = 0;
        FUN_006eeae0((int *)((int)this + 0x1b8),piVar3);
        uStack_4 = 0xffffffff;
        FUN_006e7f30(local_dc);
        *param_3 = (*(int *)((int)this + 0x1bc) - *(int *)((int)this + 0x1b8)) / 0x68 + -1;
      }
      else {
        iVar1 = *(int *)(*(int *)((int)this + 0x1d0) + -4);
        *(int *)((int)this + 0x1d0) = *(int *)((int)this + 0x1d0) + -4;
        piVar3 = FUN_006e9cc0(aiStack_74);
        uStack_4 = 1;
        FUN_006eac80((void *)(iVar1 * 0x68 + *(int *)((int)this + 0x1b8)),piVar3);
        uStack_4 = 0xffffffff;
        FUN_006e7f30(aiStack_74);
        *param_3 = iVar1;
      }
      piVar4 = (int *)(*param_3 * 0x68 + *(int *)((int)this + 0x1b8));
      piVar3 = (int *)*piVar4;
      if (local_f4 != piVar3) {
        if (local_f4 != (int *)0x0) {
          local_f4[1] = local_f4[1] + 1;
        }
        *piVar4 = (int)local_f4;
        if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 + -1 == 0))
        {
          piVar3[1] = 1;
          (**(code **)*piVar3)((void *)(piVar3), 1);
        }
      }
      piVar2 = local_f0;
      piVar4[5] = param_4;
      piVar4[0x15] = 0;
      piVar4[0x16] = 0;
      piVar4[0x17] = 0;
      piVar3 = (int *)piVar4[0x18];
      if (local_f0 != piVar3) {
        if (local_f0 != (int *)0x0) {
          (**(code **)*local_f0)((void *)(local_f0));
        }
        piVar4[0x18] = (int)piVar2;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      piVar4[0x19] = local_e8;
      ExceptionList = pvStack_c;
      return CONCAT31((int3)((uint)local_e8 >> 8),1);
    }
  }
  ExceptionList = pvStack_c;
  return (uint)param_1 & 0xffffff00;
}
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_dc
#undef aiStack_74
#undef pvStack_c
#undef puStack_8
#undef uStack_4
#undef DAT_01618d10
#define DAT_01618d10 (*(int *)GIMG(0x1618d10))

// FUN_006f0810 @ 0x006f0810 (SporeApp(V2).c:432359) [code_label, regvars]
void FUN_006f0810(void *this, undefined4 *param_1)
{
  extern uint LAB_0120f721();
  undefined4 *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(undefined4 **)((int)this + 4);
  if (this_00 < *(undefined4 **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(undefined4 **)((int)this + 4) = this_00 + 0x1c;
    local_4 = 0;
    if (this_00 != (undefined4 *)0x0) {
      FUN_006e9230(this_00,param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_006eeb60(this,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_006f0890 @ 0x006f0890 (SporeApp(V2).c:432397) [vcall_this]
undefined4 FUN_006f0890(int param_1)
{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  void *pvVar4;
  int *piVar5;
  void *pvVar6;
  uint uVar7;
  int iVar8;
  
  piVar5 = (int *)SP_MessageServer();
  if (param_1 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = param_1 + 0x14;
  }
  (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), iVar8,0x6694879,0xffffd8f1);
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  if (*(char *)(param_1 + 0x369) != '\0') {
    piVar5 = (int *)SP_Renderer();
    (**(code **)(*piVar5 + 0x50))((void *)(piVar5), 0x12);
    (**(code **)(*piVar5 + 0x50))((void *)(piVar5), 3);
    (**(code **)(*piVar5 + 0x50))((void *)(piVar5), 0x20);
    (**(code **)(*piVar5 + 0x50))((void *)(piVar5), 0x16);
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  piVar5 = *(int **)(param_1 + 0x28);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    (**(code **)(*piVar5 + 0xc))((void *)(piVar5));
  }
  FUN_007a8530(param_1 + 0x204);
  piVar5 = (int *)(param_1 + 0x104);
  iVar8 = 4;
  do {
    piVar5[1] = piVar5[1] + (piVar5[1] - *piVar5 >> 3) * -8;
    piVar5 = piVar5 + 5;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  iVar8 = *(int *)(param_1 + 0x4c);
  uVar2 = *(uint *)(param_1 + 0x4c);
  uVar1 = *(uint *)(param_1 + 0x48);
  for (uVar7 = uVar1; uVar7 < uVar2; uVar7 = uVar7 + 0x70) {
    FUN_006ea920(uVar7);
  }
  iVar8 = iVar8 - uVar1;
  iVar8 = (int)((ulonglong)((longlong)iVar8 * 0x6db6db6d) >> 0x20) - iVar8;
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + ((iVar8 >> 6) - (iVar8 >> 0x1f)) * 0x70;
  pvVar3 = *(void **)(param_1 + 0x60);
  pvVar4 = *(void **)(param_1 + 0x5c);
  memcpy(pvVar4,pvVar3,0);
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + ((int)pvVar3 - (int)pvVar4 >> 1) * -2;
  iVar8 = *(int *)(param_1 + 0x178);
  uVar1 = *(uint *)(param_1 + 0x174);
  FUN_006eb990(uVar1,*(uint *)(param_1 + 0x178));
  iVar8 = iVar8 - uVar1;
  iVar8 = (int)((ulonglong)((longlong)iVar8 * 0x6db6db6d) >> 0x20) - iVar8;
  *(int *)(param_1 + 0x178) = *(int *)(param_1 + 0x178) + ((iVar8 >> 6) - (iVar8 >> 0x1f)) * 0x70;
  pvVar3 = *(void **)(param_1 + 0x18c);
  pvVar4 = *(void **)(param_1 + 0x188);
  pvVar6 = memcpy(pvVar4,pvVar3,0);
  *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + ((int)pvVar3 - (int)pvVar4 >> 1) * -2;
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_0076b000(*(int *)(param_1 + 0x24));
    iVar8 = *(int *)(param_1 + 0x24);
    pvVar6 = (void *)0x0;
    if (iVar8 != 0) {
      *(undefined4 *)(param_1 + 0x24) = 0;
      pvVar6 = (void *)(**(code **)(*(int *)(iVar8 + 8) + 0xc))((void *)(iVar8 + 8));
    }
  }
  if (*(int **)(param_1 + 0x360) != (int *)0x0) {
    pvVar6 = (void *)(**(code **)(**(int **)(param_1 + 0x360) + 0x14))((void *)(*(int *)(param_1 + 0x360)));
    piVar5 = *(int **)(param_1 + 0x360);
    if (piVar5 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x360) = 0;
      pvVar6 = (void *)(**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  if (*(int **)(param_1 + 0x364) != (int *)0x0) {
    pvVar6 = (void *)(**(code **)(**(int **)(param_1 + 0x364) + 0x14))((void *)(*(int *)(param_1 + 0x364)));
    piVar5 = *(int **)(param_1 + 0x364);
    if (piVar5 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x364) = 0;
      pvVar6 = (void *)(**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  if (*(int *)(param_1 + 0x24c) != 0) {
    pvVar6 = (void *)FUN_007c3ba0(*(int *)(param_1 + 0x24c));
    iVar8 = *(int *)(param_1 + 0x24c);
    if (iVar8 != 0) {
      FUN_007c4000(iVar8);
      pvVar6 = (void *)FUN_00f47380(iVar8);
    }
  }
  if (*(int *)(param_1 + 0x250) != 0) {
    pvVar6 = (void *)FUN_007c3ba0(*(int *)(param_1 + 0x250));
    iVar8 = *(int *)(param_1 + 0x250);
    if (iVar8 != 0) {
      FUN_007c4000(iVar8);
      pvVar6 = (void *)FUN_00f47380(iVar8);
    }
  }
  if (*(int *)(param_1 + 0x254) != 0) {
    pvVar6 = (void *)FUN_007c3ba0(*(int *)(param_1 + 0x254));
    iVar8 = *(int *)(param_1 + 0x254);
    if (iVar8 != 0) {
      FUN_007c4000(iVar8);
      pvVar6 = (void *)FUN_00f47380(iVar8);
    }
  }
  piVar5 = *(int **)(param_1 + 0x40);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x40) = 0;
    pvVar6 = (void *)(**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  return CONCAT31((int3)((uint)pvVar6 >> 8),1);
}

// FUN_006f1510 @ 0x006f1510 (SporeApp(V2).c:432890) [code_label, regvars]
void FUN_006f1510(void *this, undefined1 *param_1, undefined1 *param_2)
{
  extern uint LAB_01219c95();
  undefined1 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  puVar1 = *(undefined1 **)((int)this + 4);
  if (puVar1 != *(undefined1 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0xc0;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (puVar1 != (undefined1 *)0x0) {
      ExceptionList = &local_c;
      FUN_006ecaa0(puVar1,puVar1 + -0xc0);
    }
    local_4 = 0xffffffff;
    FUN_006ed890(param_1,(undefined1 *)((int)*(void **)((int)this + 4) + -0xc0),
                 *(void **)((int)this + 4));
    FUN_006ecfc0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc0;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)puVar1 - *(int *)this) / 0xc0;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_006f160c;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 0xc0,"Graphics",0);
LAB_006f160c: ;
  puVar1 = *(undefined1 **)this;
  this_00 = FUN_006ecd40(puVar1,param_1,local_18);
  FUN_006ec6d0((int)puVar1,(int)param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    FUN_006ecaa0(this_00,param_2);
  }
  puVar1 = *(undefined1 **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = FUN_006ecd40(param_1,puVar1,(void *)((int)this_00 + 0xc0));
  FUN_006ec6d0((int)param_1,(int)puVar1,(int)this_00 + 0xc0);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 8) = (void *)(local_14 * 0xc0 + (int)local_18);
  *(void **)this = local_18;
  *(void **)((int)this + 4) = pvVar3;
  ExceptionList = local_c;
  return;
}

// FUN_006f16c0 @ 0x006f16c0 (SporeApp(V2).c:432964) [code_label, frame, regvars]
void FUN_006f16c0(void *param_1)
{
  GHIDRA_FRAME(0xd0);
  extern uint LAB_0120f3bb();
  undefined1 *puVar1;
#define local_cc GHIDRA_FARR(undefined1, [4], 0xcc)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define local_c0 GHIDRA_FVAR(int, 0xc0)
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f3bb;
  local_c = ExceptionList;
  puVar1 = *(undefined1 **)((int)param_1 + 4);
  if (puVar1 < *(undefined1 **)((int)param_1 + 8)) {
    ExceptionList = &local_c;
    *(undefined1 **)((int)param_1 + 4) = puVar1 + 0xc0;
    if (puVar1 != (undefined1 *)0x0) {
      FUN_006ec730(puVar1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    puVar1 = (undefined1 *)FUN_006ec730(local_cc);
    local_4 = 0;
    FUN_006f1510(param_1,*(undefined1 **)((int)param_1 + 4),puVar1);
    if (((2 < (int)(local_c0 - local_c8 & 0xfffffffeU)) && (local_c8 != 0)) &&
       (local_c8 != local_b8)) {
      FUN_00f47380(local_c8);
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_cc
#undef local_c8
#undef local_c0
#undef local_b8
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006f1980 @ 0x006f1980 (SporeApp(V2).c:433098)
void FUN_006f1980(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Graphics",0);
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

// FUN_006f1a30 @ 0x006f1a30 (SporeApp(V2).c:433135) [code_label, regvars, vcall_this]
undefined4 * FUN_006f1a30(undefined4 *param_1)
{
  extern uint LAB_0120f721();
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Graphics",0);
  local_4 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_1;
    puVar2[1] = param_1[1];
    puVar1 = (undefined4 *)param_1[2];
    puVar2[2] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  puVar2[4] = 0;
  ExceptionList = local_c;
  return puVar2;
}

// FUN_006f1ab0 @ 0x006f1ab0 (SporeApp(V2).c:433166)
void FUN_006f1ab0(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Graphics",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[4];
        puVar1[4] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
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

// FUN_006f1b60 @ 0x006f1b60 (SporeApp(V2).c:433203) [code_label, frame, regvars, vcall_this]
undefined4 FUN_006f1b60(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0120f408();
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  void *pvVar4;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piStack_8 = (int *)&LAB_0120f408;
  piStack_c = ExceptionList;
  local_14 = *(undefined4 *)(&DAT_0140b568 + param_4 * 4);
  local_18 = param_1;
  local_10 = param_2;
  param_4 = 0;
  pvVar4 = (void *)0x0;
  local_4 = 0;
  ExceptionList = &piStack_c;
  uVar1 = (**(code **)(**(int **)((int)this + 0x50) + 0xc))((void *)(*(int *)((int)this + 0x50)), &local_18,&param_4,0,0,0,0);
  if ((char)uVar1 != '\0') {
    if (piStack_8 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = piStack_8 + 6;
    }
    *piStack_c = (int)piVar3;
    uVar2 = (**(code **)(*piVar3 + 8))((void *)(piVar3));
    if (piStack_8 != (int *)0x0) {
      uVar2 = (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
    }
    ExceptionList = pvVar4;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  if (piStack_8 != (int *)0x0) {
    uVar1 = (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
  }
  ExceptionList = pvVar4;
  return uVar1 & 0xffffff00;
}
#undef local_18
#undef local_14
#undef local_10
#undef piStack_c
#undef piStack_8
#undef local_4

// FUN_006f1c40 @ 0x006f1c40 (SporeApp(V2).c:433252) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_006f1c40_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_0120f44a();
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  void *this_00;
  undefined4 uVar5;
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define pvStack_2c GHIDRA_FVAR(void *, 0x2c)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120f44a;
  pvStack_c = ExceptionList;
  local_20 = 0;
  local_1c = (undefined4 *)0x0;
  pvStack_2c = (void *)0x0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  local_18 = param_1;
  piStack_3c = (int *)0x0;
  piStack_40 = &local_20;
  local_10 = param_2;
  local_14 = (undefined4 *)0xe6bce5;
  local_4 = 1;
  ExceptionList = &pvStack_c;
  cVar3 = (**(code **)(**(int **)((int)this + 0x50) + 0x10))((void *)(*(int *)((int)this + 0x50)), &local_18,&local_1c);
  piVar1 = piStack_40;
  if (cVar3 == '\0') {
    uStack_34 = 0x2f4e681b;
    if (piStack_40 != (int *)0x0) {
      piStack_40 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = piStack_3c;
    if (piStack_3c != (int *)0x0) {
      piStack_3c = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    uVar4 = (**(code **)(**(int **)((int)this + 0x50) + 0x10))
                      ((void *)(*(int *)((int)this + 0x50)), &uStack_38,&piStack_3c,&piStack_40,0,0,0,0,0);
    if ((char)uVar4 == '\0') {
      if (piStack_3c != (int *)0x0) {
        uVar4 = (**(code **)(*piStack_3c + 4))((void *)(piStack_3c));
      }
      if (piStack_40 != (int *)0x0) {
        uVar4 = (**(code **)(*piStack_40 + 4))((void *)(piStack_40));
      }
      ExceptionList = pvStack_2c;
      return uVar4 & 0xffffff00;
    }
  }
  local_1c = (undefined4 *)DoAllocateBuckets_e68c90(0x98,"Graphics",0);
  if (local_1c == (undefined4 *)0x0) {
    this_00 = (void *)0x0;
  }
  else {
    this_00 = (void *)FUN_006ebf50(local_1c);
  }
  puVar2 = local_14;
  *local_14 = this_00;
  if (piStack_40 == (int *)0x0) {
    uVar5 = FUN_006e7410(this_00,piStack_3c);
  }
  else {
    FUN_006ac0a0(4,piStack_40);
    uVar5 = FUN_006edbc0((void *)*puVar2,piStack_40);
  }
  if (piStack_3c != (int *)0x0) {
    uVar5 = (**(code **)(*piStack_3c + 4))((void *)(piStack_3c));
  }
  if (piStack_40 != (int *)0x0) {
    uVar5 = (**(code **)(*piStack_40 + 4))((void *)(piStack_40));
  }
  ExceptionList = pvStack_2c;
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef piStack_40
#undef piStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef pvStack_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006f1df0 @ 0x006f1df0 (SporeApp(V2).c:433345) [vcall_this]
void FUN_006f1df0(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 4);
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3), 1,param_1);
      }
    }
  }
  return;
}

// FUN_006f1e20 @ 0x006f1e20 (SporeApp(V2).c:433373) [vcall_this]
void FUN_006f1e20(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 8);
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3), 1,param_1);
      }
    }
  }
  return;
}

// FUN_006f1e50 @ 0x006f1e50 (SporeApp(V2).c:433401) [frame]
void FUN_006f1e50(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar1 = *param_2;
  uVar6 = uVar1 % *(uint *)((int)this + 8);
  iVar2 = *(int *)((int)this + 4);
  puVar3 = *(uint **)(iVar2 + uVar6 * 4);
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = FUN_006f1a30(param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar1 % local_4;
        FUN_006f1ab0(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[4] = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if ((*param_2 == *puVar3) && (param_2[1] == puVar3[1])) break;
    puVar3 = (uint *)puVar3[4];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar2 + uVar6 * 4;
  return;
}
#undef local_8
#undef local_4

// EffectsRenderer_ContainsKey @ 0x006f2000 (SporeApp(V2).c:433447) [frame, vcall_this]
undefined4 EffectsRenderer_ContainsKey(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  char cVar2;
  int *piVar3;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  iVar1 = *(int *)(*(int *)((int)this + 0x40) + *(int *)((int)this + 0x44) * 4);
  piVar3 = (int *)FUN_00685f30((void *)((int)this + 0x3c),local_8,&param_1);
  if (*piVar3 == iVar1) {
    cVar2 = (**(code **)(**(int **)((int)this + 0xc) + 0x24))((void *)(*(int *)((int)this + 0xc)), param_1);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  return 1;
}
#undef local_8

// FUN_006f2050 @ 0x006f2050 (SporeApp(V2).c:433468) [frame]
int FUN_006f2050(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  FUN_00685f30((void *)((int)this + 0x88),local_8,&param_1);
  if (local_8[0] != *(int *)(*(int *)((int)this + 0x8c) + *(int *)((int)this + 0x90) * 4)) {
    return local_8[0] + 4;
  }
  return 0;
}
#undef local_8

// Alloc10 @ 0x006f20a0 (SporeApp(V2).c:433482) [ci_lift, unknown_ret]
undefined4 FUN_006f20a0_ghidra(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Graphics",0);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_1;
    puVar2[1] = param_1[1];
    iVar1 = param_1[2];
    puVar2[2] = iVar1;
    if (iVar1 != 0) {
      LOCK();
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      UNLOCK();
    }
  }
  puVar2[3] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// HtTableB_FindOrInsert @ 0x006f20f0 (SporeApp(V2).c:433506) [code_label, frame, regvars, vcall_this]
int HtTableB_FindOrInsert(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0120f470();
#define local_30 GHIDRA_FARR(int, [2], 0x30)
#define local_28 GHIDRA_FARR(int, [3], 0x28)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f470;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  sym_1_find_456420(this,local_30,param_1);
  if (local_30[0] != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    ExceptionList = local_c;
    return local_30[0] + 8;
  }
  local_30[0] = 0;
  local_1c = *param_1;
  local_18 = param_1[1];
  local_14 = (int *)0x0;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  GHIDRA_PART(uint3, local_4, 1) = 0;
  FUN_006f1e50(this,local_28,&local_1c);
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 4))((void *)(local_14));
  }
  ExceptionList = local_c;
  return local_28[0] + 8;
}
#undef local_30
#undef local_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006f21b0 @ 0x006f21b0 (SporeApp(V2).c:433544) [frame]
void FUN_006f21b0(void *this, int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar7 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar7 * 4);
  puVar4 = (uint *)*puVar1;
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      iVar6 = Alloc10(param_2);
      if (local_8[0] != '\0') {
        uVar7 = uVar3 % local_4;
        FUN_006f1980(this,local_4);
      }
      iVar2 = uVar7 * 4;
      *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(int *)(iVar2 + *(int *)((int)this + 4)) = iVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = iVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar2;
      return;
    }
    if (uVar3 == *puVar4) break;
    puVar4 = (uint *)puVar4[3];
  }
  *param_1 = (int)puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = (int)puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_006f2270 @ 0x006f2270 (SporeApp(V2).c:433591) [vcall_this]
void FUN_006f2270(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x10);
        if (*(undefined4 **)(iVar2 + 8) != (undefined4 *)0x0) {
          (**(code **)**(undefined4 **)(iVar2 + 8))((void *)(*(int *)(iVar2 + 8)));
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

// FUN_006f22c0 @ 0x006f22c0 (SporeApp(V2).c:433619) [vcall_this]
void FUN_006f22c0(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x10);
        if (*(int **)(iVar2 + 8) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 8) + 4))((void *)(*(int *)(iVar2 + 8)));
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

// FUN_006f2310 @ 0x006f2310 (SporeApp(V2).c:433647) [frame]
uint FUN_006f2310(void *this, int param_1, uint param_2, uint param_3, int *param_4)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  undefined3 uVar3;
  int *this_00;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0;
  if ((param_2 & param_3) != 0xffffffff) {
    param_2 = FUN_006f1b60(this,param_2,param_3,&local_4,param_1);
    if (local_4 != 0) {
      if (*(int *)((int)this + 0x74) != *(int *)((int)this + 0x78)) {
        iVar2 = *(int *)(*(int *)((int)this + 0x78) + -4);
        *(int *)((int)this + 0x78) = *(int *)((int)this + 0x78) + -4;
        *(int *)(*(int *)((int)this + 0x60) + iVar2 * 4) = local_4;
        *param_4 = iVar2;
        return CONCAT31((int3)((uint)iVar2 >> 8),1);
      }
      piVar1 = *(int **)((int)this + 100);
      this_00 = (int *)((int)this + 0x60);
      uVar3 = (undefined3)((uint)param_4 >> 8);
      if (piVar1 < *(int **)((int)this + 0x68)) {
        *(int **)((int)this + 100) = piVar1 + 1;
        if (piVar1 != (int *)0x0) {
          *piVar1 = local_4;
          *param_4 = (*(int *)((int)this + 100) - *this_00 >> 2) + -1;
          return CONCAT31(uVar3,1);
        }
      }
      else {
        FUN_006ec4a0(this_00,piVar1,&local_4);
      }
      *param_4 = (*(int *)((int)this + 100) - *this_00 >> 2) + -1;
      return CONCAT31(uVar3,1);
    }
  }
  return param_2 & 0xffffff00;
}
#undef local_4

// FUN_006f2430 @ 0x006f2430 (SporeApp(V2).c:433690) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_006f2430_ghidra(int param_1, uint param_2)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = 0;
  if (param_2 != 0) {
    do {
      iVar5 = *(int *)(param_1 + uVar6 * 4);
      while (iVar5 != 0) {
        puVar3 = *(undefined4 **)(iVar5 + 8);
        iVar4 = *(int *)(iVar5 + 0xc);
        if (puVar3 != (undefined4 *)0x0) {
          piVar1 = puVar3 + 1;
          LOCK();
          iVar2 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar2 == 1) {
            LOCK();
            *piVar1 = 1;
            UNLOCK();
            if (puVar3 != (undefined4 *)0x0) {
              (**(code **)*puVar3)((void *)(puVar3), 1);
            }
          }
        }
        FUN_00f47380(iVar5);
        iVar5 = iVar4;
      }
      *(undefined4 *)(param_1 + uVar6 * 4) = 0;
      uVar6 = uVar6 + 1;
    } while (uVar6 < param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// AssignByKey @ 0x006f24a0 (SporeApp(V2).c:433734) [frame, vcall_this]
void AssignByKey(uint param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  int *piVar3;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = param_1;
  local_4 = DAT_01533f68;
  iVar2 = FUN_0067ddf0();
  piVar3 = (int *)HtTableB_FindOrInsert((void *)(iVar2 + 0xa8),&local_8);
  piVar1 = (int *)*piVar3;
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *piVar3 = (int)param_2;
    if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x006f2500. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_006f2510 @ 0x006f2510 (SporeApp(V2).c:433765) [code_label, frame, regvars, vcall_this]
int FUN_006f2510(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0120f490();
  int *piVar1;
  int iVar2;
#define local_2c GHIDRA_FARR(int, [3], 0x2c)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FARR(int, [3], 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f490;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00685f30(this,local_2c,param_1);
  if (local_2c[0] != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    ExceptionList = local_c;
    return local_2c[0] + 4;
  }
  local_2c[0] = 0;
  local_2c[1] = 0;
  local_2c[2] = *param_1;
  local_20 = 0;
  local_1c = (undefined4 *)0x0;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  GHIDRA_PART(uint3, local_4, 1) = 0;
  FUN_006f21b0(this,local_18,(uint *)(local_2c + 2));
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if (local_1c != (undefined4 *)0x0) {
    piVar1 = local_1c + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      (**(code **)*local_1c)((void *)(local_1c), 1);
    }
  }
  ExceptionList = local_c;
  return local_18[0] + 4;
}
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4
