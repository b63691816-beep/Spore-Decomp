/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01013a70 @ 0x01013a70 (SporeApp(V2).c:1922675) [ci_lift, frame, unknown_ret]
undefined4 FUN_01013a70_ghidra(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  void *this_00;
  int iVar1;
  float fVar2;
  int *piVar3;
  float *pfVar4;
  bool bVar5;
  float10 fVar6;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FARR(float, [5], 0x14)
  
  iVar1 = FUN_00b3d2a0();
  fVar2 = (float)FUN_00885c90(iVar1);
  bVar5 = param_1 == fVar2;
  FUN_010107b0(this,(uint)param_1);
  this_00 = (void *)((int)this + 0x17c);
  piVar3 = (int *)sym_1_find_5c3d00(this_00,(int *)local_14,(uint *)&param_1);
  if (*piVar3 == (int)this + 0x180) {
    piVar3 = FUN_00c8c550(this_00,(uint *)&param_1);
    *piVar3 = 0;
  }
  pfVar4 = (float *)FUN_00c8c550(this_00,(uint *)&param_1);
  if (bVar5) {
    param_1 = *(float *)((int)this + 0x140);
    local_18 = *(float *)((int)this + 0x13c);
    local_14[0] = *(float *)((int)this + 0x14c);
  }
  else {
    param_1 = *(float *)((int)this + 0x164);
    local_18 = *(float *)((int)this + 0x160);
    local_14[0] = *(float *)((int)this + 0x170);
  }
  piVar3 = (int *)0x24446c70;
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  fVar6 = FUN_00c75c30(iVar1,piVar3);
  if (*pfVar4 < param_1) {
    param_1 = local_18;
  }
  fVar2 = *pfVar4 + (float)(fVar6 * (float10)param_2);
  if (fVar2 <= param_1) {
    fVar2 = param_1;
  }
  if (local_14[0] <= fVar2) {
    fVar2 = local_14[0];
  }
  *pfVar4 = fVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_14

// FUN_01013ba0 @ 0x01013ba0 (SporeApp(V2).c:1922729)
void FUN_01013ba0(void *this, int param_1, uint param_2)
{
  bool bVar1;
  char cVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  void *pvVar6;
  undefined4 uVar7;
  int *piVar8;
  float10 fVar9;
  float fVar10;
  
  iVar3 = FUN_00b3d2a0();
  fVar4 = (float)FUN_00885c90(iVar3);
  fVar5 = (float)FUN_01021090();
  fVar9 = (-(float10)(longlong)(((ulonglong)param_2 & 0x80000000) << 0x20) +
          (float10)(CONCAT44(param_2,param_1) & 0x7fffffffffffffff)) * (float10)0.001;
  fVar10 = *(float *)((int)this + 0x154);
  FUN_010107b0(this,(uint)fVar4);
  FUN_01013a70(this,fVar4,(float)-(fVar9 * (float10)fVar10));
  iVar3 = FUN_010107b0(this,(uint)fVar4);
  if ((iVar3 == 3) || (iVar3 == 2)) {
    *(int *)((int)this + 0x158) = *(int *)((int)this + 0x158) + param_1;
  }
  else {
    *(undefined4 *)((int)this + 0x158) = 0;
  }
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00f67d90(iVar3);
  bVar1 = FUN_00c77410(iVar3);
  piVar8 = *(int **)((int)this + 0x184);
  if (piVar8 != (int *)((int)this + 0x180)) {
    do {
      fVar10 = (float)piVar8[4];
      if (((fVar10 != fVar4) && (fVar10 != fVar5)) &&
         (FUN_01013a70(this,fVar10,-(*(float *)((int)this + 0x178) * (float)fVar9)), bVar1)) {
        pvVar6 = (void *)FUN_00b3d2a0();
        pvVar6 = (void *)FUN_00ba9370(pvVar6,(uint)fVar10);
        if (pvVar6 != (void *)0x0) {
          iVar3 = FUN_00c31bf0(pvVar6,(int)fVar5);
          if ((char)iVar3 != '\0') {
            FUN_00c30bb0((int)pvVar6);
          }
          cVar2 = FUN_00c30b30((int)pvVar6);
          if ((cVar2 != '\0') && (uVar7 = FUN_00c30b40((int)pvVar6), (char)uVar7 != '\0')) {
            FUN_00c32610(pvVar6);
          }
        }
      }
      piVar8 = eastl_RBTreeIncrement(piVar8);
    } while (piVar8 != (int *)((int)this + 0x180));
  }
  return;
}

// FUN_01013d20 @ 0x01013d20 (SporeApp(V2).c:1922788) [frame, regvars, vcall_this]
uint FUN_01013d20(void *this, int param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int *piVar2;
  uint in_EAX;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  puVar5 = *(undefined4 **)((int)this + 0xf8);
  if (puVar5 != *(undefined4 **)((int)this + 0xfc)) {
    do {
      piVar1 = (int *)*puVar5;
      in_EAX = (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
      if (in_EAX == param_1) {
        iVar4 = (int)(puVar5[2] - puVar5[1]) >> 2;
        if (iVar4 == 0) {
          puStack_14 = (undefined4 *)0x0;
        }
        else {
          puStack_14 = (undefined4 *)DoAllocateBuckets_e68c90(iVar4 * 4,"Simulator",0);
        }
        puStack_10 = puStack_14 + iVar4;
        iVar6 = iVar4;
        puVar7 = puStack_14;
        if (0 < iVar4) {
          for (; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar7 = 0;
            puVar7 = puVar7 + 1;
          }
        }
        iVar6 = 0;
        puStack_c = puStack_10;
        if (0 < iVar4) {
          do {
            uVar3 = (**(code **)(**(int **)(puVar5[1] + iVar6 * 4) + 8))((void *)(*(int *)(puVar5[1] + iVar6 * 4)));
            puStack_14[iVar6] = uVar3;
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar4);
        }
        iVar6 = FUN_0100e970((int *)&puStack_14);
        if (iVar6 < iVar4) {
          piStack_28 = (int *)0x0;
          piStack_24 = (int *)0x0;
          uStack_20 = 0;
          iVar4 = (**(code **)(*piVar1 + 4))((void *)(piVar1), *(undefined4 *)(puVar5[1] + iVar6 * 4),&piStack_28);
          piVar2 = piStack_24;
          piVar1 = piStack_28;
          if (0 < iVar4) {
            for (; piVar1 < piVar2; piVar1 = piVar1 + 1) {
              if ((int *)*piVar1 != (int *)0x0) {
                (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
              }
            }
            if ((piStack_28 != (int *)0x0) && (piStack_28[-1] != 0)) {
              FUN_00f47380((int)piStack_28);
            }
            if ((puStack_14 != (undefined4 *)0x0) && (puStack_14[-1] != 0)) {
              puStack_14 = (undefined4 *)FUN_00f47380((int)puStack_14);
            }
            return CONCAT31((int3)((uint)puStack_14 >> 8),1);
          }
          for (; piVar1 < piVar2; piVar1 = piVar1 + 1) {
            if ((int *)*piVar1 != (int *)0x0) {
              (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
            }
          }
          if ((piStack_28 != (int *)0x0) && (piStack_28[-1] != 0)) {
            FUN_00f47380((int)piStack_28);
          }
        }
        if ((puStack_14 != (undefined4 *)0x0) && (puStack_14[-1] != 0)) {
          puStack_14 = (undefined4 *)FUN_00f47380((int)puStack_14);
        }
        return (uint)puStack_14 & 0xffffff00;
      }
      puVar5 = puVar5 + 6;
    } while (puVar5 != *(undefined4 **)((int)this + 0xfc));
  }
  return in_EAX & 0xffffff00;
}
#undef piStack_28
#undef piStack_24
#undef uStack_20
#undef puStack_14
#undef puStack_10
#undef puStack_c

// FUN_01013ec0 @ 0x01013ec0 (SporeApp(V2).c:1922881)
undefined4 * FUN_01013ec0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = FUN_01010bb0(param_2,*(undefined4 **)((int)this + 4),param_1);
  puVar1 = *(undefined4 **)((int)this + 4);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 10) {
    FUN_00b638b0(puVar2 + 2);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 4) - (iVar3 >> 0x1f)) * 0x28;
  return param_1;
}

// FUN_01013f20 @ 0x01013f20 (SporeApp(V2).c:1922900)
void FUN_01013f20(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *this_00;
  undefined4 *puVar3;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 10;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_01010870(puVar1,puVar1 + -10);
    }
    FUN_01010e30((int)param_1,*(int *)((int)this + 4) + -0x28,*(int *)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    param_1[6] = param_2[6];
    param_1[7] = param_2[7];
    *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
    param_1[9] = param_2[9];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x28;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x28;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_01013ffc;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x28,"Simulator",0);
LAB_01013ffc: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_01010b30(puVar1,param_1,local_8);
  FUN_0100daa0((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (undefined4 *)0x0) {
    FUN_01010870(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar3 = FUN_01010b30(param_1,puVar1,this_00 + 10);
  FUN_0100daa0((int)param_1,(int)puVar1,(int)(this_00 + 10));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 10;
  return;
}

// FUN_01014090 @ 0x01014090 (SporeApp(V2).c:1922964) [ci_lift]
void FUN_01014090_ghidra(undefined4 *param_1, undefined4 *param_2, int param_3, undefined *param_4)
{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = (int)param_2 - (int)param_1;
  while ((0x1c < iVar3 / 0x28 && (0 < param_3))) {
    puVar2 = param_1 + (((int)param_2 - (int)param_1) / 0x50) * 10;
    cVar1 = (*(code *)param_4)(param_1,puVar2);
    if (cVar1 == '\0') {
      cVar1 = (*(code *)param_4)(param_1,param_2 + -10);
      if (cVar1 == '\0') {
        (*(code *)param_4)(puVar2,param_2 + -10);
      }
    }
    else {
      cVar1 = (*(code *)param_4)(puVar2,param_2 + -10);
      if (cVar1 == '\0') {
        (*(code *)param_4)(param_1,param_2 + -10);
      }
    }
    puVar2 = FUN_01012f80(param_1,param_2);
    param_3 = param_3 + -1;
    FUN_01014090(puVar2,param_2,param_3,param_4);
    iVar3 = (int)puVar2 - (int)param_1;
    param_2 = puVar2;
  }
  if (param_3 == 0) {
    FUN_01012ff0(param_1,(uint)param_2,(uint)param_2,param_4);
  }
  return;
}

// FUN_010141e0 @ 0x010141e0 (SporeApp(V2).c:1923001)
undefined4 * FUN_010141e0(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x18;
    puVar2 = param_3 + -6;
    *puVar2 = *(undefined4 *)(param_2 + -0x18);
    FUN_00b8ef40(param_3 + -5,(int *)(param_2 + -0x14));
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_01014220 @ 0x01014220 (SporeApp(V2).c:1923023) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
undefined4 FUN_01014220_ghidra(void *this, int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_010142fe();
  extern uint LAB_01014324();
  void *pvVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *unaff_EBP;
  int *piVar7;
  uint uVar8;
  int *piVar9;
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FARR(int *, [5], 0x14)
  
  piVar7 = (int *)0x0;
  *(undefined4 *)((int)this + 4) = 0;
  local_24 = (int *)0x0;
  pvVar1 = (void *)FUN_01021300();
  local_18 = FUN_00c31730(pvVar1);
  iVar2 = FUN_01002bd0();
  iVar2 = *(int *)(iVar2 + 0x30);
  FUN_00b93c60(local_14,*(int *)(iVar2 + 0x30) - *(int *)(iVar2 + 0x2c) >> 2);
  FUN_00829110((int *)&local_28,*(int **)(iVar2 + 0x2c),*(int **)(iVar2 + 0x30),(int)local_14[0]);
  piVar9 = local_28;
  FUN_01024df0(local_14[0],local_28,FUN_0100d960);
  uVar8 = (int)piVar9 - (int)local_14[0] >> 2;
  local_20 = uVar8;
  local_1c = 3;
  puVar3 = &local_20;
  if (2 < (int)uVar8) {
    puVar3 = &local_1c;
  }
  iVar2 = FUN_00a68fb0(&DAT_01601760,*puVar3);
  local_20 = 0;
  piVar9 = local_14[0];
  if (0 < (int)uVar8) {
    do {
      iVar5 = local_18;
      if (piVar7 != (int *)0x0) goto LAB_01014324;
      if (local_14[0][iVar2] == local_18) {
        iVar4 = FUN_0107bcb0();
        local_1c = FUN_00967e70(iVar4);
        iVar5 = FUN_00c702f0(iVar5);
        if ((int)local_1c <= iVar5) goto LAB_010142fe;
      }
      else {
LAB_010142fe: ;
        local_24 = (int *)local_14[0][iVar2];
      }
      iVar2 = (iVar2 + 1) % (int)uVar8;
      local_20 = local_20 + 1;
      piVar7 = local_24;
    } while ((int)local_20 < (int)uVar8);
    if (local_24 != (int *)0x0) {
LAB_01014324: ;
      uVar6 = FUN_0100fb00(DAT_016dc798,piVar7);
      if ((char)uVar6 != '\0') {
        uVar6 = (**(code **)(*param_1 + 4))((void *)(param_1), piVar7,param_2);
        for (; piVar9 < unaff_EBP; piVar9 = piVar9 + 1) {
          if ((int *)*piVar9 != (int *)0x0) {
            (**(code **)(*(int *)*piVar9 + 4))((void *)(*piVar9));
          }
        }
        if ((local_14[0] != (int *)0x0) && (local_14[0][-1] != 0)) {
          FUN_00f47380((int)local_14[0]);
        }
        return uVar6;
      }
    }
  }
  for (; piVar9 < local_28; piVar9 = piVar9 + 1) {
    if ((int *)*piVar9 != (int *)0x0) {
      (**(code **)(*(int *)*piVar9 + 4))((void *)(*piVar9));
    }
  }
  if ((local_14[0] != (int *)0x0) && (local_14[0][-1] != 0)) {
    FUN_00f47380((int)local_14[0]);
  }
  return 0;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_010143d0 @ 0x010143d0 (SporeApp(V2).c:1923112) [frame, vcall_this]
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
undefined4 FUN_010143d0(void *this, int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int iVar2;
  int **ppiVar3;
  undefined4 uVar4;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  iVar2 = FUN_01002bd0();
  iVar2 = *(int *)(iVar2 + 0x30);
  FUN_00b93c60(&local_14,*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x18) >> 2);
  FUN_00829110((int *)&local_1c,*(int **)(iVar2 + 0x18),*(int **)(iVar2 + 0x1c),(int)local_14);
  local_10 = local_1c;
  FUN_01024df0(local_14,local_1c,FUN_0100d960);
  local_1c = (int *)((int)local_1c - (int)local_14 >> 2);
  if (local_1c != (int *)0x0) {
    local_18 = (int *)0x3;
    ppiVar3 = &local_1c;
    if (2 < (int)local_1c) {
      ppiVar3 = &local_18;
    }
    iVar2 = FUN_00a68fb0(&DAT_01601760,(uint)*ppiVar3);
    piVar1 = (int *)local_14[iVar2];
    if (piVar1 != (int *)0x0) {
      uVar4 = FUN_0100fb00(DAT_016dc798,piVar1);
      if ((char)uVar4 != '\0') {
        uVar4 = (**(code **)(*param_1 + 4))((void *)(param_1), piVar1,param_2);
        FUN_00ae6970((int *)&local_1c);
        return uVar4;
      }
    }
  }
  FUN_00ae6970((int *)&local_14);
  return 0;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_010144c0 @ 0x010144c0 (SporeApp(V2).c:1923156)
void FUN_010144c0(int param_1, undefined4 *param_2)
{
  int iVar1;
  float *pfVar2;
  
  iVar1 = FUN_01002bd0();
  FUN_01011cc0(param_2,(int *)(*(int *)(iVar1 + 0x30) + 0x2c));
  iVar1 = FUN_00b8de30(param_1);
  pfVar2 = (float *)FUN_005c65e0(iVar1);
  FUN_01012d70((int *)*param_2,(int *)param_2[1],*pfVar2,pfVar2[1],pfVar2[2]);
  return;
}

// FUN_01014540 @ 0x01014540 (SporeApp(V2).c:1923172) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
undefined4 FUN_01014540_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0x00000000;
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  void *this;
  undefined4 uVar9;
  undefined4 uVar10;
#define aiStack_18 GHIDRA_FARR(int, [6], 0x18)
  
  FUN_00feb9f0();
  if (param_1 != (int *)0x0) {
    iVar3 = FUN_00b8de30((int)param_1);
    uVar4 = FUN_00b1fdb0(iVar3);
    pvVar5 = (void *)FUN_00b3d2a0();
    FUN_00ba9370(pvVar5,uVar4);
    piVar6 = FUN_00fec590((int *)0xc4956aa7);
    if (piVar6 != (int *)0x0) {
      pvVar5 = (void *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x397bff2);
      if (pvVar5 != (void *)0x0) {
        uVar7 = FUN_00c5b530((int)pvVar5);
        uVar8 = FUN_00c5b510((int)pvVar5);
        aiStack_18[0] = 0;
        aiStack_18[1] = 0;
        aiStack_18[2] = 0;
        FUN_010144c0((int)param_1,aiStack_18);
        uVar10 = 0x131a9f54;
        uVar9 = 0x31df9ac0;
        *(int **)(DAT_016e0d08 + 0xc) = param_1;
        this = (void *)FUN_00b3d3e0();
        uVar4 = FUN_00dd8640(this,uVar9,uVar10);
        puVar1 = (uint *)piVar6[0x4e];
        if (puVar1 < (uint *)piVar6[0x4f]) {
          piVar6[0x4e] = (int)(puVar1 + 1);
          if (puVar1 != (uint *)0x0) {
            *puVar1 = uVar4;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_012f30(piVar6 + 0x4d,puVar1,(undefined4 *)&stack0x00000000);
        }
        FUN_00c47180(pvVar5,param_1);
        *(undefined4 *)((int)pvVar5 + 0x200) = uVar8;
        *(undefined4 *)((int)pvVar5 + 0x204) = uVar7;
        FUN_00c485b0(pvVar5);
        (**(code **)*piVar6)((void *)(piVar6));
        piVar2 = (int *)param_1[1];
        if (piVar2 < (int *)param_1[2]) {
          param_1[1] = (int)(piVar2 + 1);
          if (piVar2 != (int *)0x0) {
            *piVar2 = (int)piVar6;
            (**(code **)*piVar6)((void *)(piVar6));
          }
        }
        else {
          FUN_00aea5d0(param_1,piVar2,(int *)&stack0x00000000);
        }
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
        FUN_00ae6970(aiStack_18);
        return 1;
      }
    }
  }
  return 0;
}
#undef aiStack_18
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_010146c0 @ 0x010146c0 (SporeApp(V2).c:1923248) [code_label, frame, vcall_this]
void FUN_010146c0(int *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_010147b3();
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
  
  iVar3 = FUN_01002bd0();
  iVar3 = *(int *)(iVar3 + 0x30);
  FUN_00b93c60(&local_14,*(int *)(iVar3 + 0x30) - *(int *)(iVar3 + 0x2c) >> 2);
  FUN_00829110((int *)&local_24,*(int **)(iVar3 + 0x2c),*(int **)(iVar3 + 0x30),(int)local_14);
  local_10 = local_24;
  iVar3 = FUN_01002bd0();
  FUN_01012030(&local_14,local_24,*(int **)(*(int *)(iVar3 + 0x30) + 0x18),
               *(int **)(*(int *)(iVar3 + 0x30) + 0x1c));
  FUN_00b3d460();
  FUN_01021370();
  piVar2 = param_1;
  piVar7 = local_14;
  piVar8 = local_14;
  if (local_14 != local_10) {
    do {
      piVar9 = (int *)*piVar7;
      uVar4 = FUN_00c4bc00((int)piVar9);
      if ((char)uVar4 != '\0') {
        param_1 = piVar9;
        if (piVar9 != (int *)0x0) {
          (**(code **)*piVar9)((void *)(piVar9));
          piVar8 = local_14;
        }
        piVar1 = (int *)piVar2[1];
        if (piVar1 < (int *)piVar2[2]) {
          piVar2[1] = (int)(piVar1 + 1);
          if (piVar1 != (int *)0x0) {
            *piVar1 = (int)piVar9;
            if (piVar9 == (int *)0x0) goto LAB_010147b3;
            (**(code **)*piVar9)((void *)(piVar9));
          }
        }
        else {
          FUN_00aea5d0(piVar2,piVar1,(int *)&param_1);
          piVar9 = param_1;
        }
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 4))((void *)(piVar9));
        }
      }
LAB_010147b3: ;
      piVar7 = piVar7 + 1;
    } while (piVar7 != local_10);
  }
  uVar5 = piVar2[1] - *piVar2 >> 2;
  piVar7 = piVar8;
  piVar9 = local_10;
  if (0 < (int)uVar5) {
    iVar3 = FUN_00a68fb0(&DAT_01601760,uVar5);
    iVar3 = FUN_00b8de30(*(int *)(*piVar2 + iVar3 * 4));
    puVar6 = (undefined4 *)FUN_005c65e0(iVar3);
    uStack_20 = *puVar6;
    uStack_1c = puVar6[1];
    uStack_18 = puVar6[2];
    FUN_01012e50((int *)*piVar2,(int *)piVar2[1],uStack_20,uStack_1c,uStack_18);
    piVar9 = local_10;
  }
  for (; piVar2 = local_10, piVar7 < local_10; piVar7 = piVar7 + 1) {
    local_10 = piVar9;
    if ((int *)*piVar7 != (int *)0x0) {
      (**(code **)(*(int *)*piVar7 + 4))((void *)(*piVar7));
    }
    piVar9 = local_10;
    local_10 = piVar2;
  }
  if ((piVar8 != (int *)0x0) && (piVar8[-1] != 0)) {
    local_10 = piVar9;
    FUN_00f47380((int)piVar8);
  }
  return;
}
#undef local_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef local_14
#undef local_10

// FUN_01014870 @ 0x01014870 (SporeApp(V2).c:1923341) [ci_lift, frame, vcall_this]
int FUN_01014870_ghidra(undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int **ppiVar2;
  int iVar3;
  uint uVar4;
  void *this;
  int *piVar5;
  int *piVar6;
  int *piVar7;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = 0;
  FUN_010146c0((int *)&local_14);
  piVar6 = param_2;
  if (local_14 != local_10) {
    piVar5 = (int *)((int)local_10 - (int)local_14 >> 2);
    local_18 = piVar5;
    FUN_0100dae0();
    iVar1 = FUN_00c4bf80();
    local_1c = (int *)0x5;
    ppiVar2 = &param_2;
    if (4 < iVar1) {
      ppiVar2 = &local_1c;
    }
    param_2 = *ppiVar2;
    ppiVar2 = &param_2;
    if ((int)piVar5 <= (int)param_2) {
      ppiVar2 = &local_18;
    }
    local_18 = *ppiVar2;
    iVar1 = 0;
    if (0 < (int)local_18) {
      do {
        piVar5 = (int *)local_14[iVar1];
        iVar3 = FUN_00b8de30((int)piVar5);
        uVar4 = FUN_00b1fdb0(iVar3);
        this = (void *)FUN_00b3d2a0();
        iVar3 = FUN_00ba9370(this,uVar4);
        if (iVar3 != 0) {
          piVar7 = (int *)0x311cc10f;
          FUN_00feb9f0();
          piVar7 = FUN_00fec590(piVar7);
          if (piVar7 != (int *)0x0) {
            FUN_00c47180(piVar7,piVar5);
            FUN_00c485b0(piVar7);
            param_2 = piVar7;
            (**(code **)*piVar7)((void *)(piVar7));
            piVar5 = (int *)piVar6[1];
            if (piVar5 < (int *)piVar6[2]) {
              piVar6[1] = (int)(piVar5 + 1);
              if (piVar5 != (int *)0x0) {
                *piVar5 = (int)piVar7;
                (**(code **)*piVar7)((void *)(piVar7));
              }
            }
            else {
              FUN_00aea5d0(piVar6,piVar5,(int *)&param_2);
              piVar7 = param_2;
            }
            if (piVar7 != (int *)0x0) {
              (**(code **)(*piVar7 + 4))((void *)(piVar7));
            }
          }
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)local_18);
    }
  }
  piVar7 = local_10;
  piVar5 = local_14;
  iVar1 = piVar6[1];
  iVar3 = *piVar6;
  for (piVar6 = local_14; piVar6 < piVar7; piVar6 = piVar6 + 1) {
    if ((int *)*piVar6 != (int *)0x0) {
      (**(code **)(*(int *)*piVar6 + 4))((void *)(*piVar6));
    }
  }
  if ((piVar5 != (int *)0x0) && (piVar5[-1] != 0)) {
    FUN_00f47380((int)piVar5);
  }
  return iVar1 - iVar3 >> 2;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_01014a00 @ 0x01014a00 (SporeApp(V2).c:1923434)
void FUN_01014a00(int param_1)
{
  undefined4 *puVar1;
  longlong lVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x128);
  if ((puVar1 != *(undefined4 **)(param_1 + 300)) && (puVar1 != *(undefined4 **)(param_1 + 300))) {
    do {
      lVar2 = FUN_00bc3190((int)(puVar1 + 2));
      if (((int)((ulonglong)lVar2 >> 0x20) == 0) && ((uint)lVar2 < *(uint *)(param_1 + 0x11c))) {
        return;
      }
      if (puVar1 + 10 < *(undefined4 **)(param_1 + 300)) {
        FUN_01010bb0(puVar1 + 10,*(undefined4 **)(param_1 + 300),puVar1);
      }
      *(int *)(param_1 + 300) = *(int *)(param_1 + 300) + -0x28;
      FUN_00b638b0((undefined4 *)(*(int *)(param_1 + 300) + 8));
    } while (puVar1 != *(undefined4 **)(param_1 + 300));
  }
  return;
}

// FUN_01014a80 @ 0x01014a80 (SporeApp(V2).c:1923459) [vcall_this]
void FUN_01014a80(void *this, float *param_1, undefined4 *param_2)
{
  char cVar1;
  int iVar2;
  float *pfVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int *piVar6;
  void *pvVar7;
  uint uVar8;
  bool bVar9;
  float10 fVar10;
  float *pfVar11;
  int *piVar12;
  
  pfVar11 = param_1;
  if (param_1 != (float *)0xffffffff) {
    iVar2 = FUN_00b3d2a0();
    pfVar3 = (float *)FUN_00885c90(iVar2);
    bVar9 = param_1 == pfVar3;
    switch((int)(param_2)) {
    case 0x0: ;
      uVar8 = (-(uint)bVar9 & 0xff4a47f9) + 0x55b9dc9;
      break;
    case 0x1: ;
      uVar8 = (-(uint)bVar9 & 0xff4a47fc) + 0x55b9dc7;
      break;
    case 0x2: ;
      uVar8 = (-(uint)bVar9 & 0xff4a4800) + 0x55b9dc4;
      break;
    case 0x3: ;
      uVar8 = (-(uint)bVar9 & 0xff4a4806) + 0x55b9dc0;
      break;
    case 0x4: ;
      uVar8 = (-(uint)bVar9 & 0xff4a4811) + 0x55b9db4;
      break;
    case 0x5: ;
      uVar8 = (-(uint)bVar9 & 0xff4a480c) + 0x55b9dbb;
      break;
    case 0x6: ;
      uVar8 = bVar9 - 1 & 0x55b9e4b;
      break;
    default: ;
      goto switchD_01014aaf_default;
    }
    if (uVar8 != 0) {
      param_1 = (float *)0x0;
      if (((*(int **)((int)this + 0x10) != (int *)0x0) &&
          (cVar1 = (**(code **)(**(int **)((int)this + 0x10) + 0x24))((void *)(*(int *)((int)this + 0x10)), uVar8,&param_2), cVar1 != '\0'
          )) && (*(short *)((int)param_2 + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(param_2);
        param_1 = (float *)*puVar4;
      }
      FUN_01013a70(this,ghidra_p2f((void *)(pfVar11)),ghidra_p2f((void *)(param_1)));
      FUN_00b3d460();
      pfVar3 = (float *)FUN_01021090();
      if (pfVar11 != pfVar3) {
        pfVar3 = pfVar11;
        pvVar5 = (void *)FUN_00b3d2a0();
        pvVar5 = (void *)FUN_00ba9370(pvVar5,(uint)pfVar3);
        if ((pvVar5 != (void *)0x0) && (FUN_00c322f0((int)pvVar5), 0.0 < ghidra_p2f((void *)(param_1)))) {
          iVar2 = FUN_00b3d300();
          iVar2 = FUN_00f67d90(iVar2);
          bVar9 = FUN_00c77410(iVar2);
          if ((bVar9) &&
             ((cVar1 = FUN_00c30970((int)pvVar5), cVar1 == '\0' &&
              (iVar2 = FUN_010107b0(this,(uint)pfVar11), 1 < iVar2)))) {
            FUN_00b3d460();
            piVar12 = (int *)0x0;
            piVar6 = (int *)FUN_01021090();
            pvVar7 = (void *)FUN_00b3d2c0();
            fVar10 = FUN_00d00a10(pvVar7,pfVar11,piVar6,piVar12);
            if (fVar10 < (float10)0) {
              FUN_00c314a0(pvVar5);
              return;
            }
            if (0.0 < (float)fVar10) {
              FUN_00c31550(pvVar5);
            }
          }
        }
      }
    }
  }
switchD_01014aaf_default: ;
  return;
}

// FUN_01014db0 @ 0x01014db0 (SporeApp(V2).c:1923550)
void FUN_01014db0(undefined4 *param_1, undefined4 *param_2, undefined *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar3 = 0;
    iVar1 = ((int)param_2 - (int)param_1) / 0x28;
    for (iVar2 = iVar1; iVar2 != 0; iVar2 = iVar2 >> 1) {
      iVar3 = iVar3 + 1;
    }
    FUN_01014090(param_1,param_2,iVar3 * 2 + -2,param_3);
    if (0x1c < iVar1) {
      FUN_010108c0(param_1,param_1 + 0x118,param_3);
      FUN_010109f0(param_1 + 0x118,param_2,param_3);
      return;
    }
    FUN_010108c0(param_1,param_2,param_3);
  }
  return;
}

// FUN_01014e30 @ 0x01014e30 (SporeApp(V2).c:1923576) [ci_lift, frame, vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
void FUN_01014e30_ghidra(void *this, int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x20);
  bool bVar1;
  int iVar2;
  int **ppiVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  float10 fVar12;
  undefined4 uVar13;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  iVar2 = FUN_00fd9c60();
  bVar1 = FUN_00fe8990(*(int *)(iVar2 + 0x188));
  uVar8 = param_2;
  piVar10 = param_1;
  if (!bVar1) {
    FUN_010137b0((int)this);
    FUN_01014a00((int)this);
    FUN_01013ba0(this,(int)piVar10,uVar8);
    if (*(int *)((int)this + 0x114) != 0) {
      local_1c = (int *)(*(int *)((int)this + 0x114) - (int)piVar10);
      local_18 = (int *)0x0;
      ppiVar3 = &local_1c;
      if (local_1c == (int *)0x0) {
        ppiVar3 = &local_18;
      }
      piVar4 = *ppiVar3;
      *(int **)((int)this + 0x114) = piVar4;
      if (piVar4 == (int *)0x0) {
        *(undefined4 *)((int)this + 0x110) = 0xffffffff;
      }
    }
    FUN_01010730(this,(int)piVar10,uVar8);
    iVar2 = *(int *)((int)this + 0x120);
    if (iVar2 == 0) {
      *(undefined4 *)((int)this + 0x120) = 1;
      param_1 = (int *)0x0;
      piVar4 = (int *)PropertyManager();
      piVar10 = param_1;
      if (param_1 != (int *)0x0) {
        param_1 = (int *)0x0;
        (**(code **)(*piVar10 + 4))((void *)(piVar10));
      }
      (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x3e9793b5,0x2ae0c7e,&param_1);
      piVar10 = (int *)((int)this + 0x124);
      FUN_00410370(piStack_8,0x4a4b35f,piVar10);
      *piVar10 = *piVar10 * 1000;
      if (piStack_8 != (int *)0x0) {
        (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
      }
    }
    else if (iVar2 == 1) {
      *(int *)((int)this + 0x124) = *(int *)((int)this + 0x124) - (int)piVar10;
      if (*(int *)((int)this + 0x124) < 1) {
        *(undefined4 *)((int)this + 0x120) = 2;
        return;
      }
    }
    else if ((iVar2 == 2) &&
            (puVar9 = *(undefined4 **)((int)this + 0xf8),
            puVar9 != *(undefined4 **)((int)this + 0xfc))) {
      do {
        local_1c = (int *)*puVar9;
        fVar12 = (float10)(**(code **)(*local_1c + 8))((void *)(local_1c), piVar10,uVar8);
        local_18 = (int *)ghidra_f2p((float)fVar12);
        if (((float10)0 < fVar12) &&
           (fVar12 = FUN_009360d0((int *)&DAT_01601760), fVar12 < (float10)ghidra_p2f((void *)(local_18)))) {
          iVar2 = (int)(puVar9[2] - puVar9[1]) >> 2;
          if (iVar2 == 0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = (int *)DoAllocateBuckets_e68c90(iVar2 * 4,"Simulator",0);
          }
          piStack_10 = piVar4 + iVar2;
          iVar11 = iVar2;
          piVar10 = piVar4;
          if (0 < iVar2) {
            for (; iVar11 != 0; iVar11 = iVar11 + -1) {
              *piVar10 = 0;
              piVar10 = piVar10 + 1;
            }
          }
          iVar11 = 0;
          piStack_14 = piVar4;
          piStack_c = piStack_10;
          if (0 < iVar2) {
            do {
              iVar5 = (**(code **)(**(int **)(puVar9[1] + iVar11 * 4) + 8))((void *)(*(int *)(puVar9[1] + iVar11 * 4)));
              piVar4[iVar11] = iVar5;
              iVar11 = iVar11 + 1;
            } while (iVar11 < iVar2);
          }
          iVar11 = FUN_0100e970((int *)&piStack_14);
          if (iVar11 < iVar2) {
            piStack_14 = (int *)0x0;
            piStack_10 = (int *)0x0;
            piStack_c = (int *)0x0;
            iVar2 = (**(code **)(*local_1c + 4))
                              ((void *)(local_1c), *(undefined4 *)(puVar9[1] + iVar11 * 4),&piStack_14);
            if (0 < iVar2) {
              iVar2 = FUN_00b3d300();
              pvVar6 = (void *)FUN_00f67d90(iVar2);
              if ((pvVar6 != (void *)0x0) && (bVar1 = FUN_00c772c0(pvVar6,0x5f81e5fd), !bVar1)) {
                FUN_00c77bf0(pvVar6,0x5f81e5fd);
                iVar2 = FUN_00970b30(*piStack_14);
                iVar2 = *(int *)(iVar2 + 0x13c);
                uVar7 = FUN_00b8de30(iVar2);
                *(int *)(DAT_016e0d08 + 0xc) = iVar2;
                uVar13 = 0xf8052a28;
                *(undefined4 *)(DAT_016e0d08 + 0x10) = uVar7;
                pvVar6 = (void *)FUN_010666a0();
                FUN_0106dcd0(pvVar6,uVar13);
              }
              *(undefined4 *)((int)this + 0x120) = 0;
            }
            FUN_00ae6970((int *)&piStack_14);
          }
          uVar8 = param_2;
          piVar10 = param_1;
          if ((piVar4 != (int *)0x0) && (piVar4[-1] != 0)) {
            FUN_00f47380((int)piVar4);
            uVar8 = param_2;
            piVar10 = param_1;
          }
        }
        puVar9 = puVar9 + 6;
      } while (puVar9 != *(undefined4 **)((int)this + 0xfc));
      return;
    }
  }
  return;
}
#undef local_1c
#undef local_18
#undef piStack_14
#undef piStack_10
#undef piStack_c
#undef piStack_8
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_01015130 @ 0x01015130 (SporeApp(V2).c:1923724) [vcall_this]
void FUN_01015130(int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00b3d330();
  (**(code **)(*piVar2 + 0x54))((void *)(piVar2), param_1);
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0x24));
  iVar1 = param_1 + 0x1c;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0x20) = iVar1;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  FUN_01013ec0((undefined4 *)(param_1 + 0x128),*(undefined4 **)(param_1 + 0x128),
               *(undefined4 **)(param_1 + 300));
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0x1a4));
  iVar1 = param_1 + 0x19c;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined1 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(int *)(param_1 + 0x1a0) = iVar1;
  *(int *)iVar1 = iVar1;
  return;
}

// FUN_010151a0 @ 0x010151a0 (SporeApp(V2).c:1923753) [code_label, frame]
void FUN_010151a0(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0100da40();
  undefined4 *this_00;
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FARR(undefined4, [8], 0x20)
  
  if (param_2 != 0) {
    local_28 = 0;
    local_24 = 0;
    FUN_00b63890(local_20);
    local_28 = *(undefined4 *)(param_2 + 0x84);
    local_24 = XML_GetIdAttributeIndex_08d0e0(param_1);
    FUN_00bc3130((int)local_20);
    this_00 = *(undefined4 **)((int)this + 300);
    if (this_00 < *(undefined4 **)((int)this + 0x130)) {
      *(undefined4 **)((int)this + 300) = this_00 + 10;
      if (this_00 != (undefined4 *)0x0) {
        FUN_01010870(this_00,&local_28);
      }
    }
    else {
      FUN_01013f20((undefined4 *)((int)this + 0x128),this_00,&local_28);
    }
    FUN_01014db0(*(undefined4 **)((int)this + 0x128),*(undefined4 **)((int)this + 300),&LAB_0100da40
                );
    FUN_00b638b0(local_20);
  }
  return;
}
#undef local_28
#undef local_24
#undef local_20

// FUN_01015250 @ 0x01015250 (SporeApp(V2).c:1923787)
void FUN_01015250(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *this_00;
  undefined4 *puVar2;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 6;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_01012f30(puVar1,puVar1 + -6);
    }
    FUN_010141e0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -6),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    FUN_00b8ef40(param_1 + 1,param_2 + 1);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x18;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_0101530e;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x18,"Simulator",0);
LAB_0101530e: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_01013160(puVar1,param_1,local_8);
  FUN_00b93d80((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (undefined4 *)0x0) {
    FUN_01012f30(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar2 = FUN_01013160(param_1,puVar1,this_00 + 6);
  FUN_00b93d80((int)param_1,(int)puVar1,(int)(this_00 + 6));
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)((int)this + 4) = puVar2;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 6;
  return;
}

// FUN_010153a0 @ 0x010153a0 (SporeApp(V2).c:1923844)
int FUN_010153a0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *this_00;
  int iVar1;
  
  this_00 = *(undefined4 **)((int)this + 4);
  iVar1 = ((int)param_1 - *(int *)this) / 0x18;
  if ((param_1 == this_00) && (this_00 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = this_00 + 6;
    if (this_00 != (undefined4 *)0x0) {
      FUN_01012f30(this_00,param_2);
      return *(int *)this + iVar1 * 0x18;
    }
  }
  else {
    FUN_01015250(this,param_1,param_2);
  }
  return *(int *)this + iVar1 * 0x18;
}

// FUN_01015410 @ 0x01015410 (SporeApp(V2).c:1923867) [frame]
uint * FUN_01015410(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  uint *puVar2;
  void *pvVar3;
  uint *puVar4;
  uint *puVar5;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)FUN_00612db0(*(int *)this,(int)puVar1,param_1);
  if ((puVar2 == puVar1) || (*param_1 < *puVar2)) {
    local_18 = *param_1;
    FUN_00b93c60(&local_14,0);
    pvVar3 = local_14;
    local_10 = memcpy(local_14,(void *)0x0,0);
    puVar1 = *(uint **)((int)this + 4);
    puVar4 = puVar2;
    puVar5 = puVar1;
    if ((puVar2 != puVar1) && (local_18 < *puVar2)) {
      puVar4 = *(uint **)this;
      puVar5 = puVar2;
    }
    puVar2 = (uint *)FUN_00612db0((int)puVar4,(int)puVar5,&local_18);
    if ((puVar2 == puVar1) || (local_18 < *puVar2)) {
      puVar2 = (uint *)FUN_010153a0(this,puVar2,&local_18);
      pvVar3 = local_14;
    }
    if ((pvVar3 != (void *)0x0) && (*(int *)((int)pvVar3 + -4) != 0)) {
      FUN_00f47380((int)pvVar3);
    }
  }
  return puVar2 + 1;
}
#undef local_18
#undef local_14
#undef local_10

// FUN_010154f0 @ 0x010154f0 (SporeApp(V2).c:1923907) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
undefined4 * FUN_010154f0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffdc;
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  float *pfVar4;
  uint *puVar5;
  undefined4 *unaff_ESI;
  int *piVar6;
  float fVar7;
#define local_18 GHIDRA_FARR(int *, [5], 0x18)
  
  FUN_00b5b6c0(param_1);
  *param_1 = &PTR_FUN_01495738;
  param_1[2] = &PTR_FUN_01495714;
  param_1[4] = 0;
  param_1[5] = 0;
  puVar3 = param_1 + 7;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *puVar3 = puVar3;
  param_1[8] = puVar3;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xb] = 0;
  param_1[0xd] = &PTR_LAB_01495644;
  param_1[0xe] = &PTR_LAB_01495654;
  param_1[0x10] = &PTR_LAB_014955a0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = &PTR_LAB_01495660;
  param_1[0x16] = &PTR_LAB_014955b0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = &PTR_LAB_0149566c;
  param_1[0x1c] = &PTR_LAB_014955c0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = &PTR_LAB_01495678;
  param_1[0x22] = &PTR_LAB_01495580;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = &PTR_LAB_01495684;
  param_1[0x28] = &PTR_LAB_01495590;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = &PTR_LAB_01495690;
  param_1[0x2d] = &PTR_LAB_014956cc;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = &PTR_LAB_0149569c;
  param_1[0x34] = &PTR_LAB_014955d0;
  param_1[0x35] = 0;
  param_1[0x36] = &PTR_LAB_014956a8;
  piVar1 = param_1 + 4;
  param_1[0x37] = &PTR_LAB_014955e0;
  param_1[0x38] = 0;
  param_1[0x39] = &PTR_LAB_014956b4;
  param_1[0x3a] = &PTR_LAB_014955f0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = &PTR_LAB_014956c0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x44] = 0xffffffff;
  param_1[0x45] = 0;
  param_1[0x48] = 2;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  puVar3 = param_1 + 0x60;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  *puVar3 = puVar3;
  param_1[0x61] = puVar3;
  param_1[0x62] = 0;
  *(undefined1 *)(param_1 + 99) = 0;
  param_1[100] = 0;
  param_1[0x68] = 0;
  puVar3 = param_1 + 0x67;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  *puVar3 = puVar3;
  param_1[0x68] = puVar3;
  param_1[0x69] = 0;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  param_1[0x6b] = 0;
  DAT_016dc798 = param_1;
  local_18[0] = (int *)PropertyManager();
  piVar6 = (int *)*piVar1;
  if (piVar6 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  (**(code **)(*local_18[0] + 0x2c))(0x3e9793b5,0x2ae0c7e,piVar1);
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4a4b35f,&stack0xffffffdc), cVar2 != '\0')) &&
     (*(short *)((int)unaff_ESI + 0x12) == 9)) {
    puVar3 = FUN_0041e990(unaff_ESI);
    param_1[0x49] = *puVar3;
  }
  param_1[0x49] = param_1[0x49] * 1000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4a5e5bb,&stack0xffffffdc), cVar2 != '\0')) &&
     (*(short *)((int)unaff_ESI + 0x12) == 9)) {
    puVar3 = FUN_0041e990(unaff_ESI);
    param_1[0x46] = *puVar3;
  }
  local_18[0] = (int *)0x0;
  piVar6 = (int *)0x0;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4a5e5bc,&stack0xffffffdc),
      piVar6 = local_18[0], cVar2 != '\0')) && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
    pfVar4 = (float *)FUN_0041ea70(unaff_ESI);
    piVar6 = (int *)ghidra_f2p(*pfVar4);
  }
  local_18[0] = (int *)ghidra_f2p((ghidra_p2f((void *)(piVar6)) * 1000.0));
  param_1[0x47] = (int)(longlong)ROUND(ghidra_p2f((void *)(local_18[0])));
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4a5e5bd,local_18), cVar2 != '\0')) &&
     (*(short *)((int)local_18[0] + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_18[0]);
    param_1[0x4f] = *puVar3;
  }
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4a5e5be,local_18), cVar2 != '\0')) &&
     (*(short *)((int)local_18[0] + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_18[0]);
    param_1[0x50] = *puVar3;
  }
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4a5e5bf,local_18), cVar2 != '\0')) &&
     (*(short *)((int)local_18[0] + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_18[0]);
    param_1[0x51] = *puVar3;
  }
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4a5e5c0,local_18), cVar2 != '\0')) &&
     (*(short *)((int)local_18[0] + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_18[0]);
    param_1[0x52] = *puVar3;
  }
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4a5e5d0,local_18), cVar2 != '\0')) &&
     (*(short *)((int)local_18[0] + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_18[0]);
    param_1[0x53] = *puVar3;
  }
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4a5e5c1,local_18), cVar2 != '\0')) &&
     (*(short *)((int)local_18[0] + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_18[0]);
    param_1[0x55] = *puVar3;
  }
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4a5e5d1,local_18), cVar2 != '\0')) &&
     (*(short *)((int)local_18[0] + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_18[0]);
    param_1[0x54] = *puVar3;
  }
  fVar7 = 0.0;
  if ((int *)*piVar1 != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4a5e5d2,local_18);
    if ((cVar2 == '\0') || (*(short *)((int)local_18[0] + 0x12) != 0xd)) {
      fVar7 = 0.0;
    }
    else {
      pfVar4 = (float *)FUN_0041ea70(local_18[0]);
      fVar7 = *pfVar4;
    }
  }
  local_18[0] = (int *)ghidra_f2p((fVar7 * 1000.0));
  param_1[0x57] = (int)(longlong)ROUND(ghidra_p2f((void *)(local_18[0])));
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x55b9da9,local_18), cVar2 != '\0')) &&
     (*(short *)((int)local_18[0] + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_18[0]);
    param_1[0x58] = *puVar3;
  }
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x55b9da7,local_18), cVar2 != '\0')) &&
     (*(short *)((int)local_18[0] + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_18[0]);
    param_1[0x59] = *puVar3;
  }
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x55b9da5,local_18), cVar2 != '\0')) &&
     (*(short *)((int)local_18[0] + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_18[0]);
    param_1[0x5a] = *puVar3;
  }
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x55b9da4,local_18), cVar2 != '\0')) &&
     (*(short *)((int)local_18[0] + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_18[0]);
    param_1[0x5b] = *puVar3;
  }
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x55b9da2,local_18), cVar2 != '\0')) &&
     (*(short *)((int)local_18[0] + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_18[0]);
    param_1[0x5c] = *puVar3;
  }
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x55b9d9f,local_18), cVar2 != '\0')) &&
     (*(short *)((int)local_18[0] + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_18[0]);
    param_1[0x5e] = *puVar3;
  }
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x55b9d9c,local_18), cVar2 != '\0')) &&
     (*(short *)((int)local_18[0] + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_18[0]);
    param_1[0x5d] = *puVar3;
  }
  FUN_0100e150((int)(param_1 + 0x2d));
  local_18[0] = param_1 + 0xd;
  puVar3 = param_1 + 0x3e;
  puVar5 = FUN_01015410(puVar3,(uint *)local_18);
  piVar1 = (int *)puVar5[1];
  if (piVar1 < (int *)puVar5[2]) {
    puVar5[1] = (uint)(piVar1 + 1);
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)(param_1 + 0xe);
    }
  }
  else {
    FUN_00b96600(puVar5,piVar1,(undefined4 *)&stack0xffffffdc);
  }
  local_18[0] = param_1 + 0x10;
  puVar5 = FUN_01015410(puVar3,(uint *)local_18);
  piVar1 = (int *)puVar5[1];
  if (piVar1 < (int *)puVar5[2]) {
    puVar5[1] = (uint)(piVar1 + 1);
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)(param_1 + 0x14);
    }
  }
  else {
    FUN_00b96600(puVar5,piVar1,(undefined4 *)&stack0xffffffdc);
  }
  local_18[0] = param_1 + 0x16;
  puVar5 = FUN_01015410(puVar3,(uint *)local_18);
  piVar1 = (int *)puVar5[1];
  if (piVar1 < (int *)puVar5[2]) {
    puVar5[1] = (uint)(piVar1 + 1);
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)(param_1 + 0x1a);
    }
  }
  else {
    FUN_00b96600(puVar5,piVar1,(undefined4 *)&stack0xffffffdc);
  }
  local_18[0] = param_1 + 0x1c;
  puVar5 = FUN_01015410(puVar3,(uint *)local_18);
  piVar1 = (int *)puVar5[1];
  if (piVar1 < (int *)puVar5[2]) {
    puVar5[1] = (uint)(piVar1 + 1);
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)(param_1 + 0x20);
    }
  }
  else {
    FUN_00b96600(puVar5,piVar1,(undefined4 *)&stack0xffffffdc);
  }
  local_18[0] = param_1 + 0x22;
  puVar5 = FUN_01015410(puVar3,(uint *)local_18);
  piVar1 = (int *)puVar5[1];
  if (piVar1 < (int *)puVar5[2]) {
    puVar5[1] = (uint)(piVar1 + 1);
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)(param_1 + 0x26);
    }
  }
  else {
    FUN_00b96600(puVar5,piVar1,(undefined4 *)&stack0xffffffdc);
  }
  local_18[0] = param_1 + 0x28;
  puVar5 = FUN_01015410(puVar3,(uint *)local_18);
  piVar1 = (int *)puVar5[1];
  if (piVar1 < (int *)puVar5[2]) {
    puVar5[1] = (uint)(piVar1 + 1);
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)(param_1 + 0x2c);
    }
  }
  else {
    FUN_00b96600(puVar5,piVar1,(undefined4 *)&stack0xffffffdc);
  }
  local_18[0] = param_1 + 0x2d;
  puVar5 = FUN_01015410(puVar3,(uint *)local_18);
  piVar1 = (int *)puVar5[1];
  if (piVar1 < (int *)puVar5[2]) {
    puVar5[1] = (uint)(piVar1 + 1);
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)(param_1 + 0x33);
    }
  }
  else {
    FUN_00b96600(puVar5,piVar1,(undefined4 *)&stack0xffffffdc);
  }
  local_18[0] = param_1 + 0x37;
  puVar5 = FUN_01015410(puVar3,(uint *)local_18);
  piVar1 = (int *)puVar5[1];
  if (piVar1 < (int *)puVar5[2]) {
    puVar5[1] = (uint)(piVar1 + 1);
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)(param_1 + 0x39);
    }
  }
  else {
    FUN_00b96600(puVar5,piVar1,(undefined4 *)&stack0xffffffdc);
  }
  local_18[0] = param_1 + 0x3a;
  puVar5 = FUN_01015410(puVar3,(uint *)local_18);
  piVar1 = (int *)puVar5[1];
  if (piVar1 < (int *)puVar5[2]) {
    puVar5[1] = (uint)(piVar1 + 1);
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)(param_1 + 0x3d);
      return param_1;
    }
  }
  else {
    FUN_00b96600(puVar5,piVar1,(undefined4 *)&stack0xffffffdc);
  }
  return param_1;
}
#undef local_18
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_01015df0 @ 0x01015df0 (SporeApp(V2).c:1924254)
undefined4 FUN_01015df0(void)
{
  return DAT_016dcd54;
}

// PreGetInUFO @ 0x01015f30 (SporeApp(V2).c:1924262) [ci_lift, unknown_ret]
undefined4 PreGetInUFO_ghidra(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x40) = param_1;
  *(undefined4 *)((int)this + 0x1c) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01015f50 @ 0x01015f50 (SporeApp(V2).c:1924272) [vcall_this]
void FUN_01015f50(int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00b3d330();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), param_1);
  *(undefined1 *)(param_1 + 0x10) = 0;
  piVar2 = *(int **)(param_1 + 0x14);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    (**(code **)(*(int *)(iVar1 + 0x3c) + 8))((void *)(iVar1 + 0x3c));
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}

// FUN_01015fa0 @ 0x01015fa0 (SporeApp(V2).c:1924299)
undefined4 FUN_01015fa0(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)((int)this + 0x60) - *(int *)((int)this + 0x5c) >> 2;
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)((int)this + 0x5c);
    do {
      if (*piVar3 == param_1) {
        return *(undefined4 *)(*(int *)((int)this + 0x48) + iVar2 * 4);
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < iVar1);
  }
  return 0;
}

// FUN_01015fe0 @ 0x01015fe0 (SporeApp(V2).c:1924323) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_016dcd54
#define DAT_016dcd54 (*(undefined4 * *)GIMG(0x16dcd54))
void FUN_01015fe0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01495884;
  param_1[2] = &PTR_FUN_01495860;
  DAT_016dcd54 = 0;
  FUN_00ae6970(param_1 + 0x17);
  FUN_00ae6970(param_1 + 0x12);
  FUN_00b638b0(param_1 + 8);
  if (param_1[6] != 0) {
    (**(code **)(*(int *)(param_1[6] + 0x3c) + 8))((void *)(param_1[6] + 0x3c));
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  *param_1 = &PTR_FUN_013ec458;
  param_1[2] = &PTR_purecall_013eb938;
  return;
}
#undef DAT_016dcd54
#define DAT_016dcd54 (*(int * *)GIMG(0x16dcd54))

// FUN_01016070 @ 0x01016070 (SporeApp(V2).c:1924345) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_01016070_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint *puVar8;
  void *pvVar9;
  float *pfVar10;
  void *pvVar11;
  int *piVar12;
  undefined **ppuVar13;
  char *pcVar14;
  float *pfVar15;
  wchar_t *pwVar16;
  char cVar17;
  int iVar18;
  char cVar19;
#define auStack_40 GHIDRA_FARR(undefined4, [3], 0x40)
#define afStack_34 GHIDRA_FARR(float, [3], 0x34)
#define afStack_28 GHIDRA_FARR(float, [3], 0x28)
#define afStack_1c GHIDRA_FARR(float, [3], 0x1c)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  *(undefined1 *)(param_1 + 0x10) = 1;
  *(undefined4 *)(param_1 + 0x1c) = 3;
  iVar3 = FUN_00b3d310();
  *(undefined4 *)(iVar3 + 0x20) = 1;
  if (*(int *)(param_1 + 0x18) == 0) {
    piVar4 = (int *)FUN_00b3d250();
    (**(code **)(*piVar4 + 0x10))((void *)(piVar4), "TriggerConfigWalkAround",0,1);
    pcVar14 = "TriggerConfigWASD";
    piVar4 = (int *)FUN_0067de40();
    pwVar16 = L"fr-fr";
    puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x14))((void *)(piVar4));
    uVar6 = IsTracing(puVar5,(int *)pwVar16);
    if ((char)uVar6 != '\0') {
      pcVar14 = "TriggerConfigWASD_fr-fr";
    }
    piVar4 = (int *)FUN_00b3d250();
    (**(code **)(*piVar4 + 0x10))((void *)(piVar4), pcVar14,0,0);
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x120,"Simulator",0);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = FUN_0107c0b0(puVar5);
    }
    puVar1 = *(undefined4 **)(param_1 + 0x18);
    if (puVar5 != puVar1) {
      if (puVar5 != (undefined4 *)0x0) {
        (**(code **)(puVar5[0xf] + 4))((void *)(puVar5 + 0xf));
      }
      *(undefined4 **)(param_1 + 0x18) = puVar5;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)(puVar1[0xf] + 8))((void *)(puVar1 + 0xf));
      }
    }
    (**(code **)(**(int **)(param_1 + 0x18) + 4))((void *)(*(int *)(param_1 + 0x18)));
    (**(code **)(**(int **)(param_1 + 0x18) + 8))((void *)(*(int *)(param_1 + 0x18)));
    piVar4 = (int *)FUN_00b3d250();
    (**(code **)(*piVar4 + 0x20))((void *)(piVar4), *(int *)(param_1 + 0x18) + 4,0,0);
  }
  FUN_00b3d300();
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar7 = FUN_00685520(2);
    if ((char)uVar7 == '\0') {
      iVar3 = FUN_01021300();
      pvVar9 = (void *)FUN_00c30c80(iVar3);
    }
    else {
      iVar3 = FUN_01021300();
      puVar8 = (uint *)FUN_00c30f90(iVar3);
      pvVar9 = (void *)FUN_00401090();
      pvVar9 = FUN_004df550(pvVar9,puVar8);
    }
    iVar3 = FUN_00ffbe50();
    iVar3 = FUN_00a1ad60(iVar3);
    pfVar10 = (float *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
    pfVar15 = afStack_34;
    pvVar11 = (void *)FUN_00b3d350();
    FUN_00b815a0(pvVar11,pfVar15,pfVar10);
    cVar19 = '\0';
    iVar18 = 0;
    cVar17 = '\x01';
    iVar3 = 0;
    pfVar15 = afStack_34;
    pvVar11 = (void *)FUN_00b3d300();
    piVar4 = FUN_00b23940(pvVar11,pfVar15,(int)pvVar9,iVar3,cVar17,iVar18,cVar19);
    if (piVar4 != (int *)0x0) {
      FUN_00c6ace0(piVar4,'\x01');
      iVar3 = FUN_00b3d300();
      piVar12 = (int *)FUN_00b1fdb0(iVar3);
      piVar4 = *(int **)(param_1 + 0x14);
      if (piVar12 != piVar4) {
        if (piVar12 != (int *)0x0) {
          (**(code **)*piVar12)((void *)(piVar12));
        }
        *(int **)(param_1 + 0x14) = piVar12;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      if (*(int *)(param_1 + 0x14) != 0) {
        iVar3 = FUN_00ffbe50();
        iVar18 = FUN_00a1ad60(iVar3);
        iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 0xc0);
        uVar6 = (**(code **)(*(int *)(iVar18 + 0x34) + 0x30))((void *)(iVar18 + 0x34));
        (**(code **)(iVar3 + 0x3c))(uVar6);
        FUN_00c042e0(*(int **)(param_1 + 0x14));
        *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x2b0) = 0;
        *(undefined1 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x14) + 0xb54) + 0x17c) + 0x270) = 0;
      }
    }
  }
  piVar4 = (int *)FUN_0067dd10();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
  pvVar9 = (void *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
  FUN_007c3d30(pvVar9,auStack_40,afStack_1c,afStack_28,(undefined4 *)0x0);
  FUN_0069b600(afStack_10,afStack_1c,afStack_28);
  uVar6 = 0xb03af999;
  FUN_00b3d230();
  FUN_00b5cde0(uVar6);
  piVar4 = (int *)FUN_0067dd10();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
  if (piVar4 == (int *)0x0) {
    pvVar11 = (void *)0x0;
  }
  else {
    pvVar11 = (void *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x2a7ecd2);
  }
  if ((pvVar9 != (void *)0x0) && (pvVar11 != (void *)0x0)) {
    FUN_00d26ed0(pvVar11,auStack_40,afStack_10,0,0.0,0.0);
    FUN_00d25ca0(pvVar11,12.0);
  }
  pvVar9 = (void *)FUN_010666a0();
  if (pvVar9 != (void *)0x0) {
    FUN_01065c30(pvVar9,0);
    iVar3 = FUN_01002bd0();
    FUN_01003480(iVar3);
  }
  uVar6 = 7;
  pvVar9 = (void *)FUN_00b3d3c0();
  FUN_00b7c160(pvVar9,uVar6);
  piVar4 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar4 + 0x98))((void *)(piVar4), 0x11,1);
  piVar4 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar4 + 0x98))((void *)(piVar4), 0x14,0);
  puVar5 = (undefined4 *)0xd;
  pvVar9 = (void *)FUN_01002bd0();
  FUN_01005180(pvVar9,puVar5);
  uVar7 = 0x6626913;
  iVar3 = FUN_00b3d300();
  pvVar9 = (void *)FUN_00f67d90(iVar3);
  bVar2 = FUN_00c772c0(pvVar9,uVar7);
  if (bVar2) {
    uVar7 = 0x6626913;
    iVar3 = FUN_00b3d300();
    pvVar9 = (void *)FUN_00f67d90(iVar3);
    FUN_00c77bf0(pvVar9,uVar7);
    uVar6 = 0xe8213ab8;
    pvVar9 = (void *)FUN_010666a0();
    FUN_0106dcd0(pvVar9,uVar6);
  }
  cVar19 = '\x01';
  cVar17 = '\0';
  pvVar9 = (void *)FUN_0067cac0();
  FUN_0067c420(pvVar9,cVar17,cVar19);
  piVar4 = (int *)EA_Audio_GetSystemAT();
  if (piVar4 == (int *)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
  }
  *(undefined4 *)(param_1 + 0x44) = uVar6;
  FUN_00571f80();
  ppuVar13 = FUN_010408b0();
  FUN_010414c0(ppuVar13);
  return;
}
#undef auStack_40
#undef afStack_34
#undef afStack_28
#undef afStack_1c
#undef afStack_10

// FUN_01016470 @ 0x01016470 (SporeApp(V2).c:1924534) [vcall_this]
uint FUN_01016470(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar1 = *(int **)((int)this + 0x60);
  piVar2 = *(int **)((int)this + 0x5c);
  if (piVar2 != piVar1) {
    do {
      if ((int *)*piVar2 == param_1) break;
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar1);
    if (piVar2 != piVar1) {
      uVar3 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
      return CONCAT31((int3)((uint)uVar3 >> 8),(char)uVar3 == '\0');
    }
  }
  return (uint)param_1[0xd] >> 1 & 1;
}

// FUN_010164b0 @ 0x010164b0 (SporeApp(V2).c:1924558)
undefined4 * FUN_010164b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_01015fe0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_010164d0 @ 0x010164d0 (SporeApp(V2).c:1924570)
#undef DAT_016dcd54
#define DAT_016dcd54 (*(undefined4 * *)GIMG(0x16dcd54))
undefined4 * FUN_010164d0(undefined4 *param_1)
{
  FUN_00b5b6c0(param_1);
  *param_1 = &PTR_FUN_01495884;
  param_1[2] = &PTR_FUN_01495860;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_00b63890(param_1 + 8);
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  FUN_00d01790(param_1 + 0x12,8);
  FUN_00d01790(param_1 + 0x17,8);
  DAT_016dcd54 = param_1;
  return param_1;
}
#undef DAT_016dcd54
#define DAT_016dcd54 (*(int * *)GIMG(0x16dcd54))

// FUN_01016540 @ 0x01016540 (SporeApp(V2).c:1924597) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_01016540_ghidra(void *this, int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  char cVar2;
  void *this_00;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar1 = *(int **)((int)this + 0x4c);
  piVar3 = *(int **)((int)this + 0x5c);
  piVar4 = *(int **)((int)this + 0x48);
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  piVar5 = param_1;
  this_00 = (void *)FUN_00b3d300();
  FUN_00b225d0(this_00,piVar5);
  do {
    if (piVar4 == piVar1) {
LAB_01016617: ;
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
      return;
    }
    if ((int *)*piVar4 == param_1) {
      if (piVar4 + 1 < *(int **)((int)this + 0x4c)) {
        FUN_006782c0(piVar4 + 1,*(int **)((int)this + 0x4c),piVar4);
      }
      *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + -4;
      if ((int *)**(int **)((int)this + 0x4c) != (int *)0x0) {
        (**(code **)(*(int *)**(int **)((int)this + 0x4c) + 4))();
      }
      piVar1 = (int *)*piVar3;
      cVar2 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      if ((cVar2 == '\0') && (piVar1[0x15] != 0)) {
        FUN_00b73de0(piVar1,param_2 == '\0');
        if (param_2 == '\0') {
          piVar1[0xd] = piVar1[0xd] | 2;
        }
        else {
          piVar1[0xd] = piVar1[0xd] & 0xfffffffd;
        }
      }
      if (piVar3 + 1 < *(int **)((int)this + 0x60)) {
        FUN_006782c0(piVar3 + 1,*(int **)((int)this + 0x60),piVar3);
      }
      *(int *)((int)this + 0x60) = *(int *)((int)this + 0x60) + -4;
      if ((int *)**(int **)((int)this + 0x60) != (int *)0x0) {
        (**(code **)(*(int *)**(int **)((int)this + 0x60) + 4))();
      }
      goto LAB_01016617;
    }
    piVar4 = piVar4 + 1;
    piVar3 = piVar3 + 1;
  } while( true );
}

// FUN_01016630 @ 0x01016630 (SporeApp(V2).c:1924659) [ci_lift, vcall_unknown_this]
undefined4 FUN_01016630_ghidra(int param_1)
{
  undefined4 *puVar1;
  void *this;
  int *piVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x48);
  if ((puVar1 != *(undefined4 **)(param_1 + 0x4c)) &&
     (*(int *)(param_1 + 0x5c) != *(int *)(param_1 + 0x60))) {
    piVar2 = (int *)*puVar1;
    this = (void *)FUN_00b3d300();
    FUN_00b225d0(this,piVar2);
    piVar2 = *(int **)(param_1 + 0x48) + 1;
    if (piVar2 < *(int **)(param_1 + 0x4c)) {
      FUN_006782c0(piVar2,*(int **)(param_1 + 0x4c),*(int **)(param_1 + 0x48));
    }
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -4;
    if ((int *)**(int **)(param_1 + 0x4c) != (int *)0x0) {
      (**(code **)(*(int *)**(int **)(param_1 + 0x4c) + 4))();
    }
    piVar2 = *(int **)(param_1 + 0x5c);
    if (piVar2 + 1 < *(int **)(param_1 + 0x60)) {
      piVar2 = FUN_006782c0(piVar2 + 1,*(int **)(param_1 + 0x60),piVar2);
    }
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -4;
    if ((int *)**(int **)(param_1 + 0x60) != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*(int *)**(int **)(param_1 + 0x60) + 4))();
    }
    return CONCAT31((int3)((uint)piVar2 >> 8),1);
  }
  return (uint)puVar1 & 0xffffff00;
}

// FUN_010166c0 @ 0x010166c0 (SporeApp(V2).c:1924695) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_010166c0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined *puVar1;
  void *pvVar2;
  int *this_00;
  int *piVar3;
  undefined4 uVar4;
  int unaff_EBP;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
#define local_24 GHIDRA_FARR(undefined1, [32], 0x24)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  if (param_1 != (int *)0x0) {
    if ((*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) & 0xfffffffcU) == 0x20) {
      FUN_01016630((int)this);
    }
    puVar1 = FUN_00b73e70((int)param_1);
    uVar4 = *(undefined4 *)(puVar1 + 4);
    uVar5 = *(undefined4 *)(puVar1 + 8);
    iVar6 = *(int *)(puVar1 + 0xc);
    FUN_0041cb40(local_24,(undefined4 *)(puVar1 + 0x14));
    if (((uint)param_1[0xd] >> 2 & 1) != 0) {
      puVar7 = (uint *)(param_1 + 0x1f);
      pvVar2 = (void *)FUN_00b3d420();
      FUN_00b90410(pvVar2,puVar7);
    }
    FUN_00b73de0(param_1,'\x01');
    puVar7 = (uint *)(param_1 + 0x1f);
    pvVar2 = (void *)FUN_00401090();
    pvVar2 = FUN_004df440(pvVar2,puVar7);
    if (pvVar2 != (void *)0x0) {
      puVar7 = (uint *)0x0;
      FUN_00b3d3b0();
      this_00 = FUN_00b2b430(uVar4,uVar5,iVar6,puVar7,(int)pvVar2);
      FUN_00c3e270(this_00,param_1[0x11]);
      piVar3 = (int *)(**(code **)(this_00[0xd] + 0xb0))((void *)(this_00 + 0xd));
      iVar6 = *piVar3;
      uVar4 = (**(code **)(this_00[0xd] + 0xac))((void *)(this_00 + 0xd), 1);
      (**(code **)(iVar6 + 0xb4))(uVar4);
      piStack_4 = this_00;
      (**(code **)*this_00)((void *)(this_00));
      piVar3 = *(int **)(unaff_EBP + 0x4c);
      if (piVar3 < *(int **)(unaff_EBP + 0x50)) {
        *(int **)(unaff_EBP + 0x4c) = piVar3 + 1;
        if (piVar3 != (int *)0x0) {
          *piVar3 = (int)this_00;
          (**(code **)*this_00)((void *)(this_00));
        }
      }
      else {
        FUN_00aea5d0((void *)(unaff_EBP + 0x48),piVar3,(int *)&piStack_4);
        this_00 = piStack_4;
      }
      if (this_00 != (int *)0x0) {
        (**(code **)(*this_00 + 4))((void *)(this_00));
      }
      piStack_4 = param_1;
      (**(code **)*param_1)((void *)(param_1));
      piVar3 = *(int **)(unaff_EBP + 0x60);
      if (piVar3 < *(int **)(unaff_EBP + 100)) {
        *(int **)(unaff_EBP + 0x60) = piVar3 + 1;
        if (piVar3 != (int *)0x0) {
          *piVar3 = (int)param_1;
          (**(code **)*param_1)((void *)(param_1));
        }
      }
      else {
        FUN_00aea5d0((void *)(unaff_EBP + 0x5c),piVar3,(int *)&piStack_4);
        param_1 = piStack_4;
      }
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
    }
  }
  return;
}
#undef local_24
#undef piStack_4

// FUN_010168c0 @ 0x010168c0 (SporeApp(V2).c:1924778) [ci_lift, vcall_this]
void FUN_010168c0_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)FUN_00b3d330();
  (**(code **)(*piVar2 + 0x54))((void *)(piVar2), param_1);
  do {
    uVar3 = FUN_01016630(param_1);
  } while ((char)uVar3 != '\0');
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_00572020();
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 200))((void *)(*(int *)(param_1 + 0x14)), 1);
    piVar2 = *(int **)(param_1 + 0x14);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0xc))((void *)(*(int *)(param_1 + 0x18)));
    iVar1 = *(int *)(param_1 + 0x18);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
                    // WARNING: Could not recover jumptable at 0x01016943. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)(iVar1 + 0x3c) + 8))((void *)(iVar1 + 0x3c));
      return;
    }
  }
  return;
}

// FUN_01016950 @ 0x01016950 (SporeApp(V2).c:1924818) [ci_lift, vcall_this]
void FUN_01016950_ghidra(int param_1)
{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined **ppuVar5;
  undefined4 *puVar6;
  char cVar7;
  char cVar8;
  undefined *puVar9;
  
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_00572020();
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    iVar1 = FUN_00b3d3c0();
    if (iVar1 != 0) {
      puVar9 = &DAT_01654c05;
      pvVar2 = (void *)FUN_00b3d3c0();
      FUN_00b72640(pvVar2,puVar9);
    }
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    iVar1 = FUN_00c0ee60(*(int *)(param_1 + 0x14));
    if (iVar1 != 0) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x84))((void *)(*(int *)(param_1 + 0x14)), 0,0,0);
    }
  }
  cVar8 = '\x01';
  cVar7 = '\x01';
  pvVar2 = (void *)FUN_0067cac0();
  FUN_0067c420(pvVar2,cVar7,cVar8);
  iVar1 = FUN_00b3d310();
  *(undefined4 *)(iVar1 + 0x20) = 2;
  do {
    uVar3 = FUN_01016630(param_1);
  } while ((char)uVar3 != '\0');
  pvVar2 = (void *)FUN_010666a0();
  if (pvVar2 != (void *)0x0) {
    FUN_01065c30(pvVar2,1);
  }
  uVar3 = 0x1103193;
  FUN_00b3d230();
  FUN_00b5cde0(uVar3);
  piVar4 = (int *)FUN_0067dd10();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x303154cd);
  }
  *(undefined1 *)(param_1 + 0x10) = 0;
  iVar1 = FUN_00fd9c60();
  if (iVar1 != 0) {
    piVar4 = (int *)FUN_0067dd30();
    iVar1 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4), 0x679b880);
    FUN_00fd9c60();
    FUN_00fe1a20(iVar1);
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_00bc3110(param_1 + 0x20);
  iVar1 = FUN_00b3d3c0();
  FUN_00b78860(iVar1);
  piVar4 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar4 + 0x98))((void *)(piVar4), 0x11,0);
  piVar4 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar4 + 0x98))((void *)(piVar4), 0x14,1);
  iVar1 = FUN_00ffbe50();
  iVar1 = FUN_00a1ad60(iVar1);
  if (*(float *)(iVar1 + 0x540) <= 0.0) {
    StartPlayerDeathSequence(iVar1);
  }
  ppuVar5 = FUN_010408b0();
  FUN_010414c0(ppuVar5);
  puVar6 = (undefined4 *)0xe;
  pvVar2 = (void *)FUN_01002bd0();
  FUN_01005180(pvVar2,puVar6);
  return;
}

// FUN_01016ad0 @ 0x01016ad0 (SporeApp(V2).c:1924901) [ci_lift, vcall_this]
void FUN_01016ad0_ghidra(int param_1)
{
  char cVar1;
  void *pvVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  ulonglong uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined *puVar11;
  undefined1 uVar12;
  
  iVar6 = *(int *)(param_1 + 0x1c);
  if (iVar6 == 1) {
    iVar6 = param_1 + 0x20;
    cVar1 = FUN_00feba90(iVar6);
    if (cVar1 == '\0') {
      FUN_00bc3130(iVar6);
      return;
    }
    uVar7 = FUN_00bc3190(iVar6);
    if ((float10)*(float *)(param_1 + 0x40) * (float10)1000.0 <
        -(float10)(longlong)((uVar7 >> 0x20 & 0x80000000) << 0x20) +
        (float10)(uVar7 & 0x7fffffffffffffff)) {
      FUN_00bc3110(iVar6);
      *(undefined4 *)(param_1 + 0x1c) = 2;
      if ((*(int *)(param_1 + 0x14) != 0) && (iVar6 = FUN_00ffbe50(), iVar6 != 0)) {
        (**(code **)(*(int *)(*(int *)(param_1 + 0x14) + 0xc0) + 0x2c))((void *)(*(int *)(param_1 + 0x14) + 0xc0));
        uVar12 = 0;
        uVar10 = 0;
        uVar9 = 1;
        uVar8 = 0;
        pfVar4 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x14) + 0xc0) + 0x2c))((void *)(*(int *)(param_1 + 0x14) + 0xc0));
        pvVar2 = (void *)FUN_00ffbe50();
        FUN_00ffc350(pvVar2,pfVar4,uVar8,uVar9,uVar10,uVar12);
        return;
      }
    }
  }
  else if (iVar6 == 2) {
    iVar6 = param_1 + 0x20;
    cVar1 = FUN_00feba90(iVar6);
    if (cVar1 == '\0') {
      pvVar2 = (void *)FUN_00ffbe50();
      if ((pvVar2 != (void *)0x0) && (iVar3 = FUN_00a1ad60((int)pvVar2), iVar3 != 0)) {
        if (*(char *)(iVar3 + 0x74c) == '\0') {
          if (*(int *)(param_1 + 0x14) != 0) {
            (**(code **)(*(int *)(*(int *)(param_1 + 0x14) + 0xc0) + 0x2c))((void *)(*(int *)(param_1 + 0x14) + 0xc0));
            uVar12 = 0;
            uVar10 = 0;
            uVar9 = 1;
            uVar8 = 0;
            pfVar4 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x14) + 0xc0) + 0x2c))((void *)(*(int *)(param_1 + 0x14) + 0xc0));
            FUN_00ffc350(pvVar2,pfVar4,uVar8,uVar9,uVar10,uVar12);
            return;
          }
        }
        else {
          FUN_00bc3130(iVar6);
          if (*(int **)(param_1 + 0x14) != (int *)0x0) {
            (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))((void *)(*(int *)(param_1 + 0x14)), 3);
          }
        }
      }
    }
    else {
      if ((*(int *)(param_1 + 0x14) != 0) &&
         (iVar3 = (**(code **)(*(int *)(*(int *)(param_1 + 0x14) + 0xc0) + 0xac))((void *)(*(int *)(param_1 + 0x14) + 0xc0)), iVar3 != 0)) {
        uVar7 = FUN_00bc3190(iVar6);
        if (-(float10)(longlong)((uVar7 >> 0x20 & 0x80000000) << 0x20) +
            (float10)(uVar7 & 0x7fffffffffffffff) < (float10)2000.0) {
          iVar3 = (*(int **)(param_1 + 0x14))[0x2d5];
          uVar7 = FUN_00bc3190(iVar6);
          *(float *)(iVar3 + 0x80) =
               (float)(((float10)2.0 -
                       (-(float10)(longlong)((uVar7 >> 0x20 & 0x80000000) << 0x20) +
                       (float10)(uVar7 & 0x7fffffffffffffff)) * (float10)0.001) * (float10)0.5);
        }
        else {
          (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))((void *)(*(int *)(param_1 + 0x14)), 0);
          iVar3 = FUN_00b3d3c0();
          if (iVar3 != 0) {
            puVar11 = &DAT_01654c05;
            pvVar2 = (void *)FUN_00b3d3c0();
            FUN_00b72640(pvVar2,puVar11);
          }
          piVar5 = (int *)FUN_00c04590(*(int *)(param_1 + 0x14));
          pvVar2 = (void *)FUN_00b3d300();
          FUN_00b22930(pvVar2,piVar5);
          piVar5 = *(int **)(param_1 + 0x14);
          if (piVar5 != (int *)0x0) {
            *(undefined4 *)(param_1 + 0x14) = 0;
            (**(code **)(*piVar5 + 4))((void *)(piVar5));
          }
          *(undefined1 *)(param_1 + 0x10) = 0;
          (**(code **)(**(int **)(param_1 + 0x18) + 0xc))((void *)(*(int *)(param_1 + 0x18)));
          iVar3 = *(int *)(param_1 + 0x18);
          if (iVar3 != 0) {
            *(undefined4 *)(param_1 + 0x18) = 0;
            (**(code **)(*(int *)(iVar3 + 0x3c) + 8))((void *)(iVar3 + 0x3c));
          }
        }
      }
      uVar7 = FUN_00bc3190(iVar6);
      if ((float10)4000.0 <=
          -(float10)(longlong)((uVar7 >> 0x20 & 0x80000000) << 0x20) +
          (float10)(uVar7 & 0x7fffffffffffffff)) {
        FUN_01016950(param_1);
        return;
      }
    }
  }
  else if (iVar6 == 3) {
    iVar6 = param_1 + 0x20;
    cVar1 = FUN_00feba90(iVar6);
    if (cVar1 == '\0') {
      FUN_00bc3130(iVar6);
      (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))((void *)(*(int *)(param_1 + 0x14)), 2);
      return;
    }
    uVar7 = FUN_00bc3190(iVar6);
    if ((float10)4000.0 <=
        -(float10)(longlong)((uVar7 >> 0x20 & 0x80000000) << 0x20) +
        (float10)(uVar7 & 0x7fffffffffffffff)) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      FUN_00bc3110(iVar6);
      (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))((void *)(*(int *)(param_1 + 0x14)), 0);
      return;
    }
  }
  return;
}

// FUN_01016e50 @ 0x01016e50 (SporeApp(V2).c:1925040) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_0169e380
#undef DAT_0169e381
#define DAT_0169e380 (*(undefined1 *)GIMG(0x169e380))
#define DAT_0169e381 (*(undefined1 *)GIMG(0x169e381))
void FUN_01016e50_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffd8;
  int iVar1;
  void *this_00;
  float10 fVar2;
  float *pfVar3;
  float fVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  char cVar7;
#define auStack_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  if (*(int *)((int)this + 0x1c) != 0) {
    FUN_01016ad0((int)this);
  }
  if ((*(char *)((int)this + 0x10) != '\0') && (*(int **)((int)this + 0x18) != (int *)0x0)) {
    (**(code **)(**(int **)((int)this + 0x18) + 0x10))((void *)(*(int *)((int)this + 0x18)), param_1);
  }
  if (*(int *)((int)this + 0x14) != 0) {
    if ((DAT_0169e381 == '\0') || (DAT_0169e380 == '\0')) {
      DAT_0169e384 = 0.0;
    }
    else {
      fVar2 = (float10)(**(code **)(*(int *)(*(int *)((int)this + 0x14) + 0xc0) + 200))((void *)(*(int *)((int)this + 0x14) + 0xc0));
      DAT_0169e384 = (float)fVar2;
    }
  }
  if (*(int *)((int)this + 0x14) != 0) {
    iVar1 = FUN_00b3d3c0();
    if (iVar1 != 0) {
      iVar1 = FUN_00b3d4d0();
      if ((*(int *)(iVar1 + 0x2c) != 1) && (*(int *)(iVar1 + 0x2c) != 2)) {
        (**(code **)(*(int *)(*(int *)((int)this + 0x14) + 0xc0) + 0x6c))((void *)(*(int *)((int)this + 0x14) + 0xc0), auStack_18);
        cVar7 = '\0';
        uVar6 = 1;
        uVar5 = 7;
        fVar2 = (float10)(**(code **)(*(int *)(*(int *)((int)this + 0x14) + 0xc0) + 0x70))((void *)(*(int *)((int)this + 0x14) + 0xc0));
        pfVar3 = (float *)&stack0xffffffd8;
        fVar4 = (float)fVar2;
        this_00 = (void *)FUN_00b3d3c0();
        FUN_00b76d20(this_00,pfVar3,fVar4,uVar5,uVar6,cVar7);
        if (*(int *)((int)this + 0x44) != 0) {
          FUN_009fbc50();
        }
      }
    }
  }
  return;
}
#undef auStack_18
#undef DAT_0169e380
#undef DAT_0169e381
#define DAT_0169e380 (*(char *)GIMG(0x169e380))
#define DAT_0169e381 (*(char *)GIMG(0x169e381))

// FUN_01017000 @ 0x01017000 (SporeApp(V2).c:1925093)
void FUN_01017000(int param_1)
{
  *(undefined4 *)(param_1 + 0x88) = 0;
  return;
}

// FUN_01017010 @ 0x01017010 (SporeApp(V2).c:1925102)
float10 FUN_01017010(int param_1)
{
  if (param_1 != 2) {
    return (float10)DAT_015b6dd4;
  }
  return (float10)DAT_015b6dd8 * (float10)0.75;
}

// FUN_01017030 @ 0x01017030 (SporeApp(V2).c:1925113) [float_local]
#undef DAT_016dd384
#undef DAT_016dd3d0
#define DAT_016dd384 (*(undefined4 *)GIMG(0x16dd384))
#define DAT_016dd3d0 (*(undefined4 *)GIMG(0x16dd3d0))
float10 FUN_01017030(int param_1)
{
  float local_4;
  
  local_4 = 0.0;
  if (param_1 == 1) {
    return (float10)DAT_016dd3d0;
  }
  if (param_1 == 2) {
    local_4 = DAT_016dd384;
  }
  return (float10)local_4;
}
#undef DAT_016dd384
#undef DAT_016dd3d0
#define DAT_016dd384 (*(float *)GIMG(0x16dd384))
#define DAT_016dd3d0 (*(float *)GIMG(0x16dd3d0))

// FUN_01017070 @ 0x01017070 (SporeApp(V2).c:1925130) [float_local]
#undef DAT_016dd374
#undef DAT_016dd3b4
#define DAT_016dd374 (*(undefined4 *)GIMG(0x16dd374))
#define DAT_016dd3b4 (*(undefined4 *)GIMG(0x16dd3b4))
float10 FUN_01017070(int param_1)
{
  float local_4;
  
  local_4 = 0.0;
  if (param_1 == 1) {
    return (float10)DAT_016dd3b4;
  }
  if (param_1 == 2) {
    local_4 = DAT_016dd374;
  }
  return (float10)local_4;
}
#undef DAT_016dd374
#undef DAT_016dd3b4
#define DAT_016dd374 (*(float *)GIMG(0x16dd374))
#define DAT_016dd3b4 (*(float *)GIMG(0x16dd3b4))

// FUN_010170e0 @ 0x010170e0 (SporeApp(V2).c:1925149) [vcall_this]
#undef _DAT_016dd3f0
#undef _DAT_016dd3f4
#define _DAT_016dd3f0 (*(undefined4 *)GIMG(0x16dd3f0))
#define _DAT_016dd3f4 (*(undefined4 *)GIMG(0x16dd3f4))
void FUN_010170e0(int *param_1)
{
  int iVar1;
  void *this;
  float10 fVar2;
  
  (**(code **)(*param_1 + 0x58))((void *)(param_1));
  *(undefined1 *)(param_1 + 0x65) = 0;
  iVar1 = FUN_00b3d350();
  fVar2 = FUN_00b7e4d0(iVar1);
  iVar1 = FUN_00ffbe50();
  this = (void *)FUN_00a1ad60(iVar1);
  FUN_00c3daa0(this,_DAT_016dd3f0 + (float)fVar2);
  FUN_00c37e60((int)this);
  FUN_00c3daa0(this,_DAT_016dd3f4 + (float)fVar2);
  *(undefined1 *)((int)param_1 + 0x13d) = 1;
  return;
}
#undef _DAT_016dd3f0
#undef _DAT_016dd3f4

// FUN_01017170 @ 0x01017170 (SporeApp(V2).c:1925171)
void FUN_01017170(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  if ((*(char *)((int)this + 0x140) == '\0') && (*(char *)((int)this + 0x13d) == '\0')) {
    *(uint *)((int)this + 0x198) = *(uint *)((int)this + 0x198) | 2;
    *(float *)((int)this + 0x90) = param_1 + *(float *)((int)this + 0x90);
  }
  return;
}

// FUN_010171b0 @ 0x010171b0 (SporeApp(V2).c:1925183)
void FUN_010171b0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  if ((*(char *)((int)this + 0x140) == '\0') && (*(char *)((int)this + 0x13d) == '\0')) {
    *(uint *)((int)this + 0x198) = *(uint *)((int)this + 0x198) | 1;
    *(float *)((int)this + 0x78) = param_1 + *(float *)((int)this + 0x78);
  }
  return;
}

// FUN_010171e0 @ 0x010171e0 (SporeApp(V2).c:1925195)
void FUN_010171e0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x8c) = param_1;
  return;
}

// FUN_01017200 @ 0x01017200 (SporeApp(V2).c:1925204)
void FUN_01017200(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)((int)this + 0xf8);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}

// FUN_01017220 @ 0x01017220 (SporeApp(V2).c:1925221)
#undef DAT_016dd3e8
#define DAT_016dd3e8 (*(undefined4 *)GIMG(0x16dd3e8))
float10 FUN_01017220(void)
{
  int iVar1;
  float10 fVar2;
  
  iVar1 = FUN_00b3d350();
  fVar2 = FUN_00b7e4d0(iVar1);
  return fVar2 + (float10)DAT_016dd3e8;
}
#undef DAT_016dd3e8
#define DAT_016dd3e8 (*(float *)GIMG(0x16dd3e8))

// FUN_01017240 @ 0x01017240 (SporeApp(V2).c:1925236)
#undef _DAT_016dd3ec
#define _DAT_016dd3ec (*(undefined4 *)GIMG(0x16dd3ec))
float10 FUN_01017240(void)
{
  int iVar1;
  float10 fVar2;
  
  iVar1 = FUN_00b3d350();
  fVar2 = FUN_00b7e4d0(iVar1);
  return fVar2 + (float10)_DAT_016dd3ec;
}
#undef _DAT_016dd3ec

// FUN_01017260 @ 0x01017260 (SporeApp(V2).c:1925249)
uint FUN_01017260(int param_1)
{
  return ~(*(uint *)(param_1 + 0x198) >> 1) & 1;
}

// FUN_01017270 @ 0x01017270 (SporeApp(V2).c:1925257) [ci_lift, unknown_ret]
undefined4 FUN_01017270_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  *(char *)((int)this + 0x13c) = param_1;
  if (param_1 == '\0') {
    *(uint *)((int)this + 0x198) = *(uint *)((int)this + 0x198) | 2;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01017290 @ 0x01017290 (SporeApp(V2).c:1925269) [ci_lift, frame, reloc_const, vcall_this]
void FUN_01017290_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0x303154cc;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093aa70(piVar1,&uStack_a18,1,0);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x15b6e28)),0x1a80d26);
  FUN_00692900(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_01017300 @ 0x01017300 (SporeApp(V2).c:1925287) [ci_lift, frame, reloc_const, vcall_this]
uint FUN_01017300_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
  uint uVar2;
  uint uVar3;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,&uStack_a18,1,0);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x15b6e28)),0x1a80d26);
  uVar2 = FUN_00693e10(auStack_a14,param_1);
  uVar3 = (**(code **)(*param_1 + 0x3c))((void *)(param_1));
  if (uVar3 < 0x220001) {
    *(undefined4 *)((int)this + 0x74) = *(undefined4 *)((int)this + 0x68);
    uVar3 = *(uint *)((int)this + 0x70);
    *(undefined4 *)((int)this + 0x78) = *(undefined4 *)((int)this + 0x6c);
    *(uint *)((int)this + 0x7c) = uVar3;
  }
  return CONCAT31((int3)(uVar3 >> 8),(char)uVar2);
}
#undef uStack_a18
#undef auStack_a14

// FUN_01017390 @ 0x01017390 (SporeApp(V2).c:1925313) [vcall_this]
void FUN_01017390(void)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_00b3d470();
  if (*(int *)(iVar2 + 0xc4) != 0) {
    iVar2 = FUN_00b3d470();
    (**(code **)(**(int **)(iVar2 + 0xc4) + 0xc))((void *)(*(int *)(iVar2 + 0xc4)), 1);
    iVar2 = FUN_00b3d470();
    piVar1 = *(int **)(iVar2 + 0xc4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(iVar2 + 0xc4) = 0;
                    // WARNING: Could not recover jumptable at 0x010173d5. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_01017410 @ 0x01017410 (SporeApp(V2).c:1925338) [frame, vcall_this]
float10 FUN_01017410(int param_1, double param_2_)
{
  GHIDRA_FRAME(0x28);
  float param_2 = (float)param_2_;
  char cVar1;
  float *pfVar2;
  float10 fVar3;
  float fVar4;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define apuStack_14 GHIDRA_FARR(undefined4 *, [5], 0x14)
  
  local_20 = 1.0;
  if (*(int **)(param_1 + 0x84) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x84) + 0x24))((void *)(*(int *)(param_1 + 0x84)), 0x195e020,&local_18);
    if ((cVar1 != '\0') && (*(short *)((int)local_18 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_18);
      local_20 = *pfVar2;
    }
  }
  local_24 = 100.0;
  if (*(int **)(param_1 + 0x84) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x84) + 0x24))((void *)(*(int *)(param_1 + 0x84)), 0x195e021,&local_18);
    if ((cVar1 != '\0') && (*(short *)((int)local_18 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_18);
      local_24 = *pfVar2;
    }
  }
  local_18 = (undefined4 *)0x3f800000;
  if (*(int **)(param_1 + 0x84) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x84) + 0x24))((void *)(*(int *)(param_1 + 0x84)), 0x195e022,&puStack_1c);
    if ((cVar1 != '\0') && (*(short *)((int)puStack_1c + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(puStack_1c);
      local_18 = (undefined4 *)ghidra_f2p(*pfVar2);
    }
  }
  puStack_1c = (undefined4 *)0x3f800000;
  if (*(int **)(param_1 + 0x84) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x84) + 0x24))((void *)(*(int *)(param_1 + 0x84)), 0x195e023,apuStack_14);
    if ((cVar1 != '\0') && (*(short *)((int)apuStack_14[0] + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(apuStack_14[0]);
      puStack_1c = (undefined4 *)ghidra_f2p(*pfVar2);
    }
  }
  fVar3 = SP_ilerp(local_20,local_24,param_2);
  fVar4 = (float)fVar3;
  if ((float)fVar3 <= 0.0) {
    fVar4 = 0.0;
  }
  if (1.0 <= fVar4) {
    fVar4 = 1.0;
  }
  return (((float10)ghidra_p2f((void *)(puStack_1c)) - (float10)ghidra_p2f((void *)(local_18))) * (float10)fVar4 +
         (float10)ghidra_p2f((void *)(local_18))) * (float10)0.0001;
}
#undef local_24
#undef local_20
#undef puStack_1c
#undef local_18
#undef apuStack_14

// FUN_010175b0 @ 0x010175b0 (SporeApp(V2).c:1925399)
#undef DAT_016dd3b4
#undef DAT_016dd3d0
#undef _DAT_016dda70
#undef _DAT_016dda74
#define DAT_016dd3b4 (*(undefined4 *)GIMG(0x16dd3b4))
#define DAT_016dd3d0 (*(undefined4 *)GIMG(0x16dd3d0))
#define _DAT_016dda70 (*(undefined4 *)GIMG(0x16dda70))
#define _DAT_016dda74 (*(undefined4 *)GIMG(0x16dda74))
float10 FUN_010175b0(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  undefined4 *puVar7;
  float *pfVar8;
  float fVar9;
  
  fVar1 = DAT_016dd3d0;
  fVar9 = DAT_016dd3b4;
  if (param_1 == 1) {
    iVar2 = FUN_01021230();
    uVar3 = FUN_00c8b800(iVar2);
    if ((char)uVar3 == '\0') {
      fVar9 = (param_2 - fVar1) / (fVar9 - fVar1);
      if (fVar9 <= 0.0) {
        fVar9 = 0.0;
      }
      if (1.0 <= fVar9) {
        fVar9 = 1.0;
      }
      if ((DAT_016dda78 & 1) == 0) {
        DAT_016dda78 = DAT_016dda78 | 1;
        _DAT_016dda74 = 0.08726646;
      }
      if ((DAT_016dda78 & 2) == 0) {
        DAT_016dda78 = DAT_016dda78 | 2;
        _DAT_016dda70 = 0.87266463;
      }
      return ((float10)_DAT_016dda70 - (float10)_DAT_016dda74) * (float10)fVar9 +
             (float10)_DAT_016dda74;
    }
    puVar7 = &DAT_016dda14;
  }
  else {
    puVar7 = &DAT_016dda28;
  }
  pfVar6 = (float *)*puVar7;
  iVar2 = puVar7[1] - (int)pfVar6 >> 3;
  if (0 < iVar2) {
    if (param_2 <= *pfVar6) {
      param_2 = *pfVar6;
    }
    if (pfVar6[iVar2 * 2 + -2] <= param_2) {
      param_2 = pfVar6[iVar2 * 2 + -2];
    }
    pfVar6 = (float *)0x0;
    pfVar8 = (float *)0x0;
    iVar5 = 0;
    if (0 < iVar2) {
      pfVar4 = (float *)*puVar7;
      do {
        fVar9 = *pfVar4;
        if (param_2 <= fVar9) {
          if (fVar9 <= param_2) {
            return (float10)pfVar4[1];
          }
          if ((pfVar8 == (float *)0x0) || (fVar9 < *pfVar8)) {
            pfVar8 = pfVar4;
          }
        }
        else if ((pfVar6 == (float *)0x0) || (*pfVar6 <= fVar9 && fVar9 != *pfVar6)) {
          pfVar6 = pfVar4;
        }
        iVar5 = iVar5 + 1;
        pfVar4 = pfVar4 + 2;
      } while (iVar5 < iVar2);
      if ((pfVar6 != (float *)0x0) && (pfVar8 != (float *)0x0)) {
        return (float10)pfVar6[1] +
               ((float10)pfVar8[1] - (float10)pfVar6[1]) *
               (((float10)param_2 - (float10)*pfVar6) / ((float10)*pfVar8 - (float10)*pfVar6));
      }
    }
  }
  return (float10)0;
}
#undef DAT_016dd3b4
#undef DAT_016dd3d0
#undef _DAT_016dda70
#undef _DAT_016dda74
#define DAT_016dd3b4 (*(float *)GIMG(0x16dd3b4))
#define DAT_016dd3d0 (*(float *)GIMG(0x16dd3d0))

// FUN_01017790 @ 0x01017790 (SporeApp(V2).c:1925483) [partial_var]
#undef DAT_016dd35c
#undef DAT_016dd360
#undef DAT_016dd364
#undef DAT_016dd368
#undef DAT_016dd374
#undef DAT_016dd384
#undef DAT_016dd394
#undef DAT_016dd398
#undef DAT_016dd39c
#undef DAT_016dd3a0
#undef DAT_016dd3a4
#undef DAT_016dd3a8
#undef DAT_016dd3b4
#undef DAT_016dd3d0
#define DAT_016dd35c (*(undefined4 *)GIMG(0x16dd35c))
#define DAT_016dd360 (*(undefined4 *)GIMG(0x16dd360))
#define DAT_016dd364 (*(undefined4 *)GIMG(0x16dd364))
#define DAT_016dd368 (*(undefined4 *)GIMG(0x16dd368))
#define DAT_016dd374 (*(undefined4 *)GIMG(0x16dd374))
#define DAT_016dd384 (*(undefined4 *)GIMG(0x16dd384))
#define DAT_016dd394 (*(undefined4 *)GIMG(0x16dd394))
#define DAT_016dd398 (*(undefined4 *)GIMG(0x16dd398))
#define DAT_016dd39c (*(undefined4 *)GIMG(0x16dd39c))
#define DAT_016dd3a0 (*(undefined4 *)GIMG(0x16dd3a0))
#define DAT_016dd3a4 (*(undefined4 *)GIMG(0x16dd3a4))
#define DAT_016dd3a8 (*(undefined4 *)GIMG(0x16dd3a8))
#define DAT_016dd3b4 (*(undefined4 *)GIMG(0x16dd3b4))
#define DAT_016dd3d0 (*(undefined4 *)GIMG(0x16dd3d0))
float10 FUN_01017790(int param_1, int param_2_, int param_3_)
{
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  int iVar1;
  float fVar2;
  float fVar3;
  float local_18;
  float local_14;
  
  iVar1 = FUN_01021080();
  if (iVar1 == 1) {
    if (param_2 == '\0') {
      param_3 = DAT_016dd3a8;
      fVar2 = DAT_016dd3a4;
    }
    else if (param_3 == '\0') {
      param_3 = DAT_016dd398;
      fVar2 = DAT_016dd394;
    }
    else {
      param_3 = DAT_016dd3a0;
      fVar2 = DAT_016dd39c;
    }
  }
  else if (param_2 == '\0') {
    param_3 = DAT_016dd368;
    fVar2 = DAT_016dd364;
  }
  else {
    param_3 = DAT_016dd360;
    fVar2 = DAT_016dd35c;
  }
  local_18 = 0.0;
  fVar3 = DAT_016dd3d0;
  if ((iVar1 == 1) || (fVar3 = DAT_016dd384, iVar1 == 2)) {
    local_18 = fVar3;
  }
  local_14 = 0.0;
  fVar3 = DAT_016dd3b4;
  if ((iVar1 == 1) || (fVar3 = DAT_016dd374, iVar1 == 2)) {
    local_14 = fVar3;
  }
  fVar3 = (*(float *)(param_1 + 0x68) - local_18) / (local_14 - local_18);
  if (fVar3 <= 0.0) {
    fVar3 = 0.0;
  }
  if (1.0 <= fVar3) {
    fVar3 = 1.0;
  }
  return ((float10)fVar2 - (float10)param_3) * (float10)fVar3 + (float10)param_3;
}
#undef DAT_016dd35c
#undef DAT_016dd360
#undef DAT_016dd364
#undef DAT_016dd368
#undef DAT_016dd374
#undef DAT_016dd384
#undef DAT_016dd394
#undef DAT_016dd398
#undef DAT_016dd39c
#undef DAT_016dd3a0
#undef DAT_016dd3a4
#undef DAT_016dd3a8
#undef DAT_016dd3b4
#undef DAT_016dd3d0
#define DAT_016dd35c (*(float *)GIMG(0x16dd35c))
#define DAT_016dd360 (*(float *)GIMG(0x16dd360))
#define DAT_016dd364 (*(float *)GIMG(0x16dd364))
#define DAT_016dd368 (*(float *)GIMG(0x16dd368))
#define DAT_016dd374 (*(float *)GIMG(0x16dd374))
#define DAT_016dd384 (*(float *)GIMG(0x16dd384))
#define DAT_016dd394 (*(float *)GIMG(0x16dd394))
#define DAT_016dd398 (*(float *)GIMG(0x16dd398))
#define DAT_016dd39c (*(float *)GIMG(0x16dd39c))
#define DAT_016dd3a0 (*(float *)GIMG(0x16dd3a0))
#define DAT_016dd3a4 (*(float *)GIMG(0x16dd3a4))
#define DAT_016dd3a8 (*(float *)GIMG(0x16dd3a8))
#define DAT_016dd3b4 (*(float *)GIMG(0x16dd3b4))
#define DAT_016dd3d0 (*(float *)GIMG(0x16dd3d0))

// FUN_01017b70 @ 0x01017b70 (SporeApp(V2).c:1925537) [vcall_this]
int FUN_01017b70(void)
{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00ffbe50();
  iVar1 = FUN_00a1ad60(iVar1);
  if (*(char *)(iVar1 + 0x74c) != '\0') {
    iVar2 = FUN_00b3d380();
    if ((*(byte *)(iVar2 + 0x48) & 1) == 0) {
      return iVar1 + 0x750;
    }
  }
                    // WARNING: Could not recover jumptable at 0x01017ba5. Too many branches
                    // WARNING: Treating indirect jump as call
  iVar1 = (**(code **)(*(int *)(iVar1 + 0x34) + 0x2c))((void *)(iVar1 + 0x34));
  return iVar1;
}

// FUN_01017bb0 @ 0x01017bb0 (SporeApp(V2).c:1925559) [frame, vcall_this]
float10 FUN_01017bb0(int param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
  
  iVar1 = FUN_00c37360();
  fVar6 = FUN_00a0ab60(iVar1);
  local_18 = (float)fVar6;
  local_1c = *(float *)(param_1 + 0x74);
  iVar1 = FUN_00ffbe50();
  iVar1 = FUN_00a1ad60(iVar1);
  iVar2 = FUN_00ffbe50();
  iVar2 = FUN_00a1ad60(iVar2);
  if (*(char *)(iVar2 + 0x74c) != '\0') {
    iVar3 = FUN_00b3d380();
    if ((*(byte *)(iVar3 + 0x48) & 1) == 0) {
      pfVar4 = (float *)(iVar2 + 0x750);
      goto LAB_01017c15;
    }
  }
  pfVar4 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
LAB_01017c15: ;
  local_20 = SQRT(*pfVar4 * *pfVar4 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2]) - local_1c;
  fVar7 = FUN_00c37120(iVar1);
  fVar6 = (float10)local_1c;
  local_1c = (float)(fVar7 - fVar6);
  fVar8 = (float10)local_20;
  pfVar4 = &local_1c;
  if (fVar8 <= fVar7 - fVar6) {
    pfVar4 = &local_20;
  }
  pfVar5 = &local_1c;
  if (local_1c <= local_20) {
    pfVar5 = &local_20;
  }
  fVar10 = DAT_015b6d88 * local_18;
  fVar9 = *pfVar4;
  if (*pfVar4 <= fVar10) {
    fVar9 = fVar10;
  }
  if (local_18 <= fVar9) {
    fVar9 = local_18;
  }
  fVar6 = (float10)((fVar9 - fVar10) / (local_18 - fVar10));
  return ((float10)*pfVar5 - fVar8) * ((float10)3.0 - (fVar6 + fVar6)) * fVar6 * fVar6 + fVar8;
}
#undef local_20
#undef local_1c
#undef local_18

// FUN_01017ce0 @ 0x01017ce0 (SporeApp(V2).c:1925620) [vcall_this]
void FUN_01017ce0(undefined4 param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_00ffbe50();
  iVar1 = FUN_00a1ad60(iVar1);
  if (*(char *)(iVar1 + 0x74c) != '\0') {
    iVar2 = FUN_00b3d380();
    if ((*(byte *)(iVar2 + 0x48) & 1) == 0) {
      puVar3 = (undefined4 *)(iVar1 + 0x750);
      goto LAB_01017d16;
    }
  }
  puVar3 = (undefined4 *)(**(code **)(*(int *)(iVar1 + 0x34) + 0x2c))((void *)(iVar1 + 0x34));
LAB_01017d16: ;
  *param_2 = *puVar3;
  param_2[1] = puVar3[1];
  param_2[2] = puVar3[2];
  return;
}

// FUN_01017d30 @ 0x01017d30 (SporeApp(V2).c:1925648)
#undef DAT_016dd3e8
#undef DAT_016dd3fc
#undef DAT_016dd414
#undef DAT_016dd418
#undef _DAT_016dd3f8
#define DAT_016dd3e8 (*(undefined4 *)GIMG(0x16dd3e8))
#define DAT_016dd3fc (*(undefined1 *)GIMG(0x16dd3fc))
#define DAT_016dd414 (*(undefined4 *)GIMG(0x16dd414))
#define DAT_016dd418 (*(undefined4 *)GIMG(0x16dd418))
#define _DAT_016dd3f8 (*(undefined4 *)GIMG(0x16dd3f8))
float10 FUN_01017d30(int param_1)
{
  float10 fVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float local_c;
  
  local_c = *(float *)(param_1 + 0x60);
  if ((*(char *)(param_1 + 0x140) != '\0') && (DAT_016dd3fc == '\0')) {
    iVar2 = FUN_00b3d350();
    fVar3 = FUN_00b7e4d0(iVar2);
    fVar1 = (float10)DAT_016dd3e8;
    iVar2 = FUN_00c37360();
    fVar4 = FUN_00a0ab60(iVar2);
    iVar2 = FUN_00b3d350();
    fVar5 = FUN_00b7e4d0(iVar2);
    local_c = (float)(((float10)(float)(fVar3 + fVar1) - (fVar5 + (float10)(float)fVar4)) /
                     (((float10)DAT_016dd414 + (float10)DAT_016dd418) * (float10)0.5 *
                     (float10)_DAT_016dd3f8));
    if (*(char *)(param_1 + 0x194) != '\0') {
      local_c = -local_c;
    }
  }
  return (float10)local_c;
}
#undef DAT_016dd3e8
#undef DAT_016dd3fc
#undef DAT_016dd414
#undef DAT_016dd418
#undef _DAT_016dd3f8
#define DAT_016dd3e8 (*(float *)GIMG(0x16dd3e8))
#define DAT_016dd3fc (*(char *)GIMG(0x16dd3fc))
#define DAT_016dd414 (*(float *)GIMG(0x16dd414))
#define DAT_016dd418 (*(float *)GIMG(0x16dd418))

// FUN_01017e80 @ 0x01017e80 (SporeApp(V2).c:1925681)
#undef DAT_016dd3e8
#undef _DAT_016dd3ec
#define DAT_016dd3e8 (*(undefined4 *)GIMG(0x16dd3e8))
#define _DAT_016dd3ec (*(undefined4 *)GIMG(0x16dd3ec))
float10 FUN_01017e80(int param_1)
{
  float10 fVar1;
  undefined4 uVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  uVar2 = FUN_01044920();
  iVar3 = FUN_00b3d350();
  fVar4 = FUN_00b7e4d0(iVar3);
  fVar5 = (float10)_DAT_016dd3ec;
  fVar1 = (float10)DAT_016dd3e8;
  if ((char)uVar2 != '\0') {
    if (*(char *)(param_1 + 0x13d) != '\0') {
      return (float10)((float)(fVar4 + fVar1) + 1.0);
    }
    if (*(char *)(param_1 + 0x13e) != '\0') {
      fVar6 = FUN_01017d30(param_1);
      if (fVar6 < (float10)0) {
        return (float10)(float)(fVar4 + fVar1);
      }
    }
  }
  return (float10)(float)(fVar5 + fVar4);
}
#undef DAT_016dd3e8
#undef _DAT_016dd3ec
#define DAT_016dd3e8 (*(float *)GIMG(0x16dd3e8))

// FUN_01017f20 @ 0x01017f20 (SporeApp(V2).c:1925714) [regvars, vcall_this]
#undef DAT_016dd3e8
#undef DAT_016dd441
#undef _DAT_015b6d8c
#define DAT_016dd3e8 (*(undefined4 *)GIMG(0x16dd3e8))
#define DAT_016dd441 (*(undefined1 *)GIMG(0x16dd441))
#define _DAT_015b6d8c (*(undefined4 *)GIMG(0x15b6d8c))
undefined4 FUN_01017f20(int *param_1)
{
  undefined4 in_EAX;
  int iVar1;
  uint uVar2;
  float fVar3;
  float10 fVar4;
  float10 extraout_ST0;
  float10 fVar5;
  
  if (DAT_016dd441 != '\0') {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  if (*(char *)((int)param_1 + 0x13d) != '\0') {
    iVar1 = FUN_00b3d350();
    fVar4 = FUN_00b7e4d0(iVar1);
    fVar5 = (float10)DAT_016dd3e8;
    uVar2 = (**(code **)(*param_1 + 0x60))((void *)(param_1));
    if (extraout_ST0 < (float10)(float)(fVar4 + fVar5)) {
      return uVar2 & 0xffffff00;
    }
  }
  fVar5 = FUN_01017bb0((int)param_1);
  if (param_1[0x4e] == 3) {
    fVar3 = 2.4907038e-35;
  }
  else if (param_1[0x4e] == 4) {
    fVar3 = 2.490704e-35;
  }
  else {
    fVar3 = 5.496408e-38;
  }
  fVar5 = FUN_010433e0((int *)param_1[5],fVar3,(int)(float)fVar5);
  fVar5 = FUN_01043310((int *)param_1[5],fVar3,(int)(float)fVar5);
  if (fVar5 - (float10)(float)param_1[0x1b] < (float10)_DAT_015b6d8c) {
    return 1;
  }
  return 0;
}
#undef DAT_016dd3e8
#undef DAT_016dd441
#undef _DAT_015b6d8c
#define DAT_016dd3e8 (*(float *)GIMG(0x16dd3e8))
#define DAT_016dd441 (*(char *)GIMG(0x16dd441))

// FUN_01017fe0 @ 0x01017fe0 (SporeApp(V2).c:1925757) [vcall_this]
void FUN_01017fe0(void)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_00b3d470();
  if (*(int *)(iVar2 + 0xc4) == 0) {
    piVar3 = (int *)FUN_0067ddd0();
    iVar2 = FUN_00b3d470();
    piVar1 = *(int **)(iVar2 + 0xc4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(iVar2 + 0xc4) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0x44059911,0,(undefined4 *)(iVar2 + 0xc4));
  }
  iVar2 = FUN_00b3d470();
  if (*(int *)(iVar2 + 0xc4) != 0) {
    iVar2 = FUN_00b3d470();
    (**(code **)(**(int **)(iVar2 + 0xc4) + 8))((void *)(*(int *)(iVar2 + 0xc4)), 0);
  }
  return;
}

// FUN_01018060 @ 0x01018060 (SporeApp(V2).c:1925785) [ci_lift, vcall_unknown_this]
void FUN_01018060_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_1[0x12];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  piVar2 = (int *)param_1[6];
  if (piVar2 != (int *)0x0) {
    param_1[6] = 0;
    FUN_00571db0(piVar2,param_1[7],param_1[8],param_1[9],param_1[10]);
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_01019090 @ 0x01019090 (SporeApp(V2).c:1926135) [ci_lift, frame, unknown_ret, vcall_this]
#undef _DAT_016dd410
#define _DAT_016dd410 (*(undefined4 *)GIMG(0x16dd410))
undefined4 FUN_01019090_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x40);
  float param_1 = (float)param_1_;
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar2 = FUN_00ffbe50();
  iVar2 = FUN_00a1ad60(iVar2);
  iVar3 = FUN_00ffbe50();
  iVar3 = FUN_00a1ad60(iVar3);
  if ((*(char *)(iVar3 + 0x74c) == '\0') ||
     (iVar4 = FUN_00b3d380(), (*(byte *)(iVar4 + 0x48) & 1) != 0)) {
    pfVar6 = (float *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
  }
  else {
    pfVar6 = (float *)(iVar3 + 0x750);
  }
  fVar10 = *pfVar6;
  local_40 = pfVar6[1];
  fVar13 = pfVar6[2];
  pfVar1 = (float *)((int)this + 0x94);
  local_34 = 1.0 / SQRT(fVar13 * fVar13 + local_40 * local_40 + fVar10 * fVar10);
  local_30 = fVar13 * local_34;
  local_38 = fVar10 * local_34;
  local_34 = local_40 * local_34;
  fVar12 = local_30 * *(float *)((int)this + 0x98) - local_34 * *(float *)((int)this + 0x9c);
  fVar11 = *(float *)((int)this + 0x9c) * local_38 - local_30 * *pfVar1;
  fVar9 = local_34 * *pfVar1 - *(float *)((int)this + 0x98) * local_38;
  local_2c = fVar9 * local_40 - fVar11 * fVar13;
  local_24 = fVar11 * fVar10 - local_40 * fVar12;
  local_28 = fVar13 * fVar12 - fVar9 * fVar10;
  local_3c = 1.0 / SQRT(local_28 * local_28 + local_24 * local_24 + local_2c * local_2c);
  local_2c = local_3c * local_2c;
  local_28 = local_28 * local_3c;
  local_24 = local_24 * local_3c;
  *pfVar1 = local_2c;
  *(float *)((int)this + 0x98) = local_28;
  *(float *)((int)this + 0x9c) = local_24;
  iVar3 = FUN_00b3d380();
  if (((*(byte *)(iVar3 + 0x48) & 1) == 0) && ((*(byte *)((int)this + 0x198) & 2) == 0)) {
    pfVar5 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x30))((void *)(iVar2 + 0x34));
    pfVar5 = (float *)FUN_0059aed0(&local_10,(float *)&DAT_015b6de8,pfVar5);
    fVar10 = pfVar5[2] * local_30 + pfVar5[1] * local_34 + *pfVar5 * local_38;
    local_2c = *pfVar5 - fVar10 * local_38;
    local_28 = pfVar5[1] - local_34 * fVar10;
    fVar10 = pfVar5[2] - local_30 * fVar10;
    local_24 = 1.0 / SQRT(local_28 * local_28 + fVar10 * fVar10 + local_2c * local_2c + 1e-08);
    local_2c = local_24 * local_2c;
    local_28 = local_24 * local_28;
    local_24 = local_24 * fVar10;
    *pfVar1 = local_2c;
    *(float *)((int)this + 0x98) = local_28;
    *(float *)((int)this + 0x9c) = local_24;
  }
  else {
    iVar3 = FUN_00b3d380();
    if ((((*(byte *)(iVar3 + 0x48) & 1) == 0) && ((*(byte *)((int)this + 0x198) & 2) != 0)) &&
       ((*(char *)((int)this + 0x13c) != '\0' || (*(char *)(iVar2 + 0x74c) != '\0')))) {
      *(undefined1 *)((int)this + 0x13c) = 1;
      pfVar5 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x30))((void *)(iVar2 + 0x34));
      pfVar5 = (float *)FUN_0059aed0(&local_10,(float *)&DAT_015b6de8,pfVar5);
      fVar10 = local_30 * pfVar5[2] + local_34 * pfVar5[1] + *pfVar5 * local_38;
      fVar9 = *pfVar5 - fVar10 * local_38;
      fStack_8 = pfVar5[2] - local_30 * fVar10;
      fVar11 = pfVar5[1] - local_34 * fVar10;
      fVar10 = 1.0 / SQRT(fVar11 * fVar11 + fStack_8 * fStack_8 + fVar9 * fVar9 + 1e-08);
      fStack_8 = fVar10 * fStack_8;
      fVar13 = *pfVar1 * local_38 + local_34 * *(float *)((int)this + 0x98) +
               local_30 * *(float *)((int)this + 0x9c);
      fStack_1c = local_34 * fVar13;
      local_28 = *(float *)((int)this + 0x98) - fStack_1c;
      local_2c = *pfVar1 - fVar13 * local_38;
      local_24 = *(float *)((int)this + 0x9c) - local_30 * fVar13;
      fVar13 = 1.0 / SQRT(local_28 * local_28 + local_24 * local_24 + local_2c * local_2c + 1e-08);
      local_10 = fVar13 * local_2c * fVar10 * fVar9 + fVar13 * local_24 * fStack_8 +
                 fVar13 * local_28 * fVar10 * fVar11;
      local_40 = -1.0;
      local_3c = 1.0;
      if (local_10 <= -1.0) {
        local_10 = -1.0;
      }
      if (1.0 <= local_10) {
        local_10 = 1.0;
      }
      fVar7 = (float10)ghidra_CIacos();
      if (*(float *)(iVar2 + 0x604) == 0.0) {
        fVar10 = 0.02;
      }
      else {
        fVar10 = 0.1;
      }
      if (ABS(fVar7) < (float10)fVar10) {
        *(uint *)((int)this + 0x198) = *(uint *)((int)this + 0x198) & 0xfffffffd;
      }
    }
  }
  if (*(float *)((int)this + 0x90) != 0.0) {
    fVar7 = (float10)*(float *)((int)this + 0x90) * (float10)0.5;
    fVar8 = (float10)fsin(fVar7);
    fStack_c = (float)fVar8;
    fStack_8 = local_30 * fStack_c;
    fVar7 = (float10)fcos(fVar7);
    local_10 = fStack_c * local_38;
    fStack_c = local_34 * fStack_c;
    fStack_4 = (float)fVar7;
    local_3c = (float)((float10)1 /
                      SQRT((float10)fStack_c * (float10)fStack_c +
                           (float10)local_10 * (float10)local_10 +
                           (float10)fStack_8 * (float10)fStack_8 + fVar7 * fVar7));
    local_20 = local_3c * local_10;
    fStack_1c = local_3c * fStack_c;
    fStack_14 = local_3c * fStack_4;
    fStack_18 = local_3c * fStack_8;
    pfVar5 = (float *)FUN_0059aed0(&local_10,pfVar1,&local_20);
    *pfVar1 = *pfVar5;
    *(float *)((int)this + 0x98) = pfVar5[1];
    *(float *)((int)this + 0x9c) = pfVar5[2];
  }
  fVar10 = *pfVar6 - *(float *)(iVar2 + 0x750);
  fVar13 = pfVar6[1] - *(float *)(iVar2 + 0x754);
  fVar9 = pfVar6[2] - *(float *)(iVar2 + 0x758);
  fVar10 = SQRT(fVar13 * fVar13 + fVar9 * fVar9 + fVar10 * fVar10);
  if (1.5258789e-05 < fVar10) {
    fVar10 = 1.0 / fVar10;
    fVar13 = fVar10 * (*(float *)(iVar2 + 0x750) - *pfVar6);
    fVar9 = fVar10 * (*(float *)(iVar2 + 0x754) - pfVar6[1]);
    fVar10 = fVar10 * (*(float *)(iVar2 + 0x758) - pfVar6[2]);
    fVar11 = local_30 * fVar10 + local_34 * fVar9 + fVar13 * local_38;
    fVar7 = (float10)fcos((float10)0.8726646192371845);
    if (ABS((float10)fVar11) < fVar7) {
      fVar13 = fVar13 - local_38 * fVar11;
      fVar10 = fVar10 - local_30 * fVar11;
      fVar9 = fVar9 - local_34 * fVar11;
      local_34 = 1.0 / SQRT(fVar9 * fVar9 + fVar10 * fVar10 + fVar13 * fVar13);
      local_38 = local_34 * fVar13;
      local_30 = local_34 * fVar10;
      local_34 = local_34 * fVar9;
      local_3c = SQRT(*(float *)(iVar2 + 0x724) * *(float *)(iVar2 + 0x724) +
                      *(float *)(iVar2 + 0x728) * *(float *)(iVar2 + 0x728) +
                      *(float *)(iVar2 + 0x72c) * *(float *)(iVar2 + 0x72c));
      local_40 = 1.0;
      local_2c = local_38;
      local_28 = local_34;
      local_24 = local_30;
      local_20 = local_38;
      fStack_1c = local_34;
      fStack_18 = local_30;
      fVar8 = FUN_00c38840(iVar2);
      fVar7 = (float10)local_3c;
      pfVar5 = &local_40;
      local_3c = (float)(fVar7 / fVar8);
      if (fVar7 / fVar8 <= (float10)1) {
        pfVar5 = &local_3c;
      }
      if (((0.0 <= *(float *)((int)this + 0x9c) * local_30 + *(float *)((int)this + 0x98) * local_34
                   + local_38 * *pfVar1) && (*(char *)(iVar2 + 0x608) == '\0')) &&
         (fVar7 = FUN_00c375d0(pfVar6),
         SQRT((float10)*pfVar6 * (float10)*pfVar6 + (float10)pfVar6[1] * (float10)pfVar6[1] +
              (float10)pfVar6[2] * (float10)pfVar6[2]) < fVar7 + (float10)_DAT_016dd410)) {
        pfVar6 = (float *)FUN_00b0fd00(&local_10,pfVar1,&local_20,*pfVar5 * param_1);
        *pfVar1 = *pfVar6;
        *(float *)((int)this + 0x98) = pfVar6[1];
        *(float *)((int)this + 0x9c) = pfVar6[2];
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef local_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef _DAT_016dd410

// FUN_01019950 @ 0x01019950 (SporeApp(V2).c:1926333) [ci_lift, frame, vcall_this]
void FUN_01019950_ghidra(void *this, double param_1_, double param_2_, float *param_3, float *param_4)
{
  GHIDRA_FRAME(0x38);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  char cVar4;
  int iVar5;
  float *pfVar6;
  int *piVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar5 = FUN_00ffbe50();
  iVar5 = FUN_00a1ad60(iVar5);
  pfVar3 = param_4;
  pfVar6 = param_3;
  if ((*(byte *)((int)this + 0x198) & 1) == 0) {
    local_34 = 1.0;
    pfVar6 = &param_1;
    if (1.0 <= param_1 * 2.0) {
      pfVar6 = &local_34;
    }
    local_34 = (param_2 - *(float *)((int)this + 0x78)) * *pfVar6 + *(float *)((int)this + 0x78);
    *(float *)((int)this + 0x78) = local_34;
    param_1 = param_3[1];
    local_28 = param_4[2];
    local_2c = param_4[1];
    pfVar6 = (float *)ghidra_f2p(*param_3);
    local_30 = *param_4;
    param_4 = (float *)ghidra_f2p(param_3[2]);
    fVar12 = local_28 * param_1 - ghidra_p2f((void *)(param_4)) * local_2c;
    fVar13 = ghidra_p2f((void *)(param_4)) * local_30 - local_28 * ghidra_p2f((void *)(pfVar6));
    fVar8 = (float10)fVar12;
    fVar11 = local_2c * ghidra_p2f((void *)(pfVar6)) - param_1 * local_30;
    fVar9 = (float10)fVar11;
    fVar10 = (float10)fVar13;
    fVar14 = (float)((float10)1 / SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar8 * fVar8));
    fVar8 = (float10)fsin((float10)local_34 * (float10)0.5);
    local_1c = (float)fVar8;
    local_20 = local_1c * fVar14 * fVar12;
    fVar8 = (float10)fcos((float10)local_34 * (float10)0.5);
    local_18 = fVar11 * fVar14 * local_1c;
    local_1c = fVar13 * fVar14 * local_1c;
    local_14 = (float)fVar8;
    local_30 = local_30 - ghidra_p2f((void *)(pfVar6));
    local_28 = local_28 - ghidra_p2f((void *)(param_4));
    local_2c = local_2c - param_1;
    param_2 = (float)((float10)1 /
                     SQRT((float10)local_1c * (float10)local_1c +
                          (float10)local_18 * (float10)local_18 +
                          (float10)local_20 * (float10)local_20 + fVar8 * fVar8));
    local_10 = param_2 * local_20;
    local_c = local_1c * param_2;
    local_8 = local_18 * param_2;
    local_4 = local_14 * param_2;
    param_3 = pfVar6;
    pfVar6 = (float *)FUN_0059aed0(&local_20,&local_30,&local_10);
    fVar14 = pfVar6[1];
    fVar13 = pfVar6[2];
    *pfVar3 = *pfVar6 + ghidra_p2f((void *)(param_3));
    pfVar3[1] = fVar14 + param_1;
    pfVar3[2] = fVar13 + ghidra_p2f((void *)(param_4));
  }
  else {
    pfVar1 = param_4 + 1;
    pfVar2 = param_4 + 2;
    local_30 = *param_4;
    param_1 = param_3[1];
    param_4 = (float *)ghidra_f2p(param_3[2]);
    param_3 = (float *)ghidra_f2p(*param_3);
    local_2c = *pfVar1 - param_1;
    local_28 = *pfVar2 - ghidra_p2f((void *)(param_4));
    local_30 = local_30 - ghidra_p2f((void *)(param_3));
    fVar14 = 1.0 / SQRT(local_30 * local_30 + local_28 * local_28 + local_2c * local_2c);
    fVar11 = local_2c * fVar14;
    fVar15 = fVar14 * local_30;
    fVar14 = local_28 * fVar14;
    fVar13 = 1.0 / SQRT(ghidra_p2f((void *)(param_3)) * ghidra_p2f((void *)(param_3)) +
                        param_1 * param_1 + ghidra_p2f((void *)(param_4)) * ghidra_p2f((void *)(param_4)));
    fVar12 = ghidra_p2f((void *)(param_3)) * fVar13 * fVar15 + ghidra_p2f((void *)(param_4)) * fVar13 * fVar14 +
             param_1 * fVar13 * fVar11;
    local_20 = (fVar15 - ghidra_p2f((void *)(param_3)) * fVar13 * fVar12) * -1.0 * fVar15 +
               (fVar14 - ghidra_p2f((void *)(param_4)) * fVar13 * fVar12) * -1.0 * fVar14 +
               (fVar11 - param_1 * fVar13 * fVar12) * -1.0 * fVar11;
    local_34 = -1.0;
    param_2 = 1.0;
    if (local_20 <= -1.0) {
      local_20 = -1.0;
    }
    if (1.0 <= local_20) {
      local_20 = 1.0;
    }
    fVar8 = (float10)ghidra_CIacos();
    local_34 = (float)((float10)1.5882496 - fVar8);
    fVar14 = *(float *)((int)this + 0x78);
    if (*(float *)((int)this + 0x78) <= local_34) {
      fVar14 = local_34;
    }
    if ((float)((float10)3.1241393 - fVar8) <= fVar14) {
      fVar14 = (float)((float10)3.1241393 - fVar8);
    }
    *(float *)((int)this + 0x78) = fVar14;
    param_4 = (float *)ghidra_f2p(pfVar6[2]);
    param_1 = pfVar6[1];
    local_28 = pfVar3[2];
    local_2c = pfVar3[1];
    param_3 = (float *)ghidra_f2p(*pfVar6);
    local_30 = *pfVar3;
    fVar15 = local_28 * param_1 - ghidra_p2f((void *)(param_4)) * local_2c;
    fVar11 = ghidra_p2f((void *)(param_4)) * local_30 - local_28 * ghidra_p2f((void *)(param_3));
    fVar12 = local_2c * ghidra_p2f((void *)(param_3)) - param_1 * local_30;
    fVar8 = (float10)fVar12;
    fVar9 = (float10)fVar11;
    fVar10 = (float10)fVar15;
    fVar13 = (float)((float10)1 / SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar8 * fVar8));
    fVar8 = (float10)fsin((float10)fVar14 * (float10)0.5);
    local_1c = (float)fVar8;
    local_20 = local_1c * fVar13 * fVar15;
    fVar8 = (float10)fcos((float10)fVar14 * (float10)0.5);
    local_18 = fVar12 * fVar13 * local_1c;
    local_1c = fVar11 * fVar13 * local_1c;
    local_14 = (float)fVar8;
    local_30 = local_30 - ghidra_p2f((void *)(param_3));
    local_28 = local_28 - ghidra_p2f((void *)(param_4));
    local_2c = local_2c - param_1;
    param_2 = (float)((float10)1 /
                     SQRT((float10)local_1c * (float10)local_1c +
                          (float10)local_18 * (float10)local_18 +
                          (float10)local_20 * (float10)local_20 + fVar8 * fVar8));
    local_10 = param_2 * local_20;
    local_c = local_1c * param_2;
    local_8 = local_18 * param_2;
    local_4 = local_14 * param_2;
    pfVar6 = (float *)FUN_0059aed0(&local_20,&local_30,&local_10);
    fVar14 = pfVar6[1];
    fVar13 = pfVar6[2];
    *pfVar3 = *pfVar6 + ghidra_p2f((void *)(param_3));
    pfVar3[1] = fVar14 + param_1;
    pfVar3[2] = fVar13 + ghidra_p2f((void *)(param_4));
    if ((*(char *)(iVar5 + 0x74c) == '\0') && (*(char *)((int)this + 0xcc) != '\0')) {
      piVar7 = (int *)FUN_00b3d250();
      cVar4 = (**(code **)(*piVar7 + 0x18))((void *)(piVar7), 0xcdcdcdcd);
      if (cVar4 == '\0') {
        *(uint *)((int)this + 0x198) = *(uint *)((int)this + 0x198) & 0xfffffffe;
        return;
      }
    }
  }
  return;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_01019f50 @ 0x01019f50 (SporeApp(V2).c:1926505) [frame]
void FUN_01019f50(void *this, float *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
#define local_34 GHIDRA_FARR(float, [4], 0x34)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  *(float *)((int)this + 0xd4) = param_1[0xc];
  *(float *)((int)this + 0xd8) = param_1[0xd];
  *(float *)((int)this + 0xdc) = param_1[0xe];
  local_24 = *param_1;
  local_20 = param_1[1];
  local_1c = param_1[2];
  local_18 = param_1[4];
  local_14 = param_1[5];
  local_10 = param_1[6];
  local_c = param_1[8];
  local_8 = param_1[9];
  local_4 = param_1[10];
  pfVar4 = FUN_00472b80(local_34,&local_24,0.0);
  fVar1 = pfVar4[1];
  fVar2 = pfVar4[2];
  fVar3 = pfVar4[3];
  *(float *)((int)this + 0xe0) = *pfVar4;
  *(float *)((int)this + 0xe4) = fVar1;
  *(undefined4 *)((int)this + 0xf4) = param_2;
  *(float *)((int)this + 0xe8) = fVar2;
  *(float *)((int)this + 0xec) = fVar3;
  *(undefined4 *)((int)this + 0xf0) = 0;
  return;
}
#undef local_34
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0101a070 @ 0x0101a070 (SporeApp(V2).c:1926550) [vcall_this]
undefined4 * FUN_0101a070(void *this, undefined4 *param_1)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013eb384;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)this = &PTR_FUN_01495970;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01495960;
  *(undefined ***)((int)this + 8) = &PTR_LAB_01495950;
  *(undefined4 **)((int)this + 0x10) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  FUN_0093a560((void *)((int)this + 0x30),0,'\0');
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  return this;
}

// FUN_0101a130 @ 0x0101a130 (SporeApp(V2).c:1926581)
#undef DAT_016dd444
#undef DAT_016dd448
#undef DAT_016dd44c
#define DAT_016dd444 (*(float *)GIMG(0x16dd444))
#define DAT_016dd448 (*(float *)GIMG(0x16dd448))
#define DAT_016dd44c (*(float *)GIMG(0x16dd44c))
undefined4 * FUN_0101a130(void *this, undefined4 *param_1)
{
  FUN_0101a070(this,param_1);
  *(undefined ***)this = &PTR_FUN_014959f8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014959e8;
  *(undefined ***)((int)this + 8) = &PTR_LAB_014959d8;
  *(undefined4 *)((int)this + 0x68) = DAT_016dd444;
  *(undefined4 *)((int)this + 0x6c) = DAT_016dd448;
  *(undefined4 *)((int)this + 0x70) = DAT_016dd44c;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = DAT_016dd444;
  *(undefined4 *)((int)this + 0x90) = DAT_016dd448;
  *(undefined4 *)((int)this + 0x94) = DAT_016dd44c;
  *(undefined4 *)((int)this + 0x98) = DAT_016dd444;
  *(undefined4 *)((int)this + 0x9c) = DAT_016dd448;
  *(undefined4 *)((int)this + 0xa0) = DAT_016dd44c;
  *(undefined4 *)((int)this + 0xa4) = DAT_016dd444;
  *(undefined4 *)((int)this + 0xa8) = DAT_016dd448;
  *(undefined4 *)((int)this + 0xac) = DAT_016dd44c;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0xc4) = 0;
  *(undefined4 *)((int)this + 200) = 0;
  *(undefined4 *)((int)this + 0xcc) = 0;
  *(undefined1 *)((int)this + 0xd4) = 0;
  *(undefined1 *)((int)this + 0xd5) = 0;
  *(undefined1 *)((int)this + 0xd6) = 0;
  *(undefined1 *)((int)this + 0xd7) = 0;
  *(undefined1 *)((int)this + 0xd8) = 0;
  *(undefined1 *)((int)this + 0xd9) = 0;
  *(undefined1 *)((int)this + 0xda) = 0;
  *(undefined4 *)((int)this + 0xd0) = 0x3f800000;
  return this;
}
#undef DAT_016dd444
#undef DAT_016dd448
#undef DAT_016dd44c
#define DAT_016dd444 (*(undefined4 *)GIMG(0x16dd444))
#define DAT_016dd448 (*(undefined4 *)GIMG(0x16dd448))
#define DAT_016dd44c (*(undefined4 *)GIMG(0x16dd44c))

// FUN_0101a2f0 @ 0x0101a2f0 (SporeApp(V2).c:1926624) [vcall_this]
undefined4 * FUN_0101a2f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0x84) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x84) + 4))((void *)(*(int *)((int)this + 0x84)));
  }
  FUN_01018060(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0101a330 @ 0x0101a330 (SporeApp(V2).c:1926641) [ci_lift, frame, vcall_this]
#undef DAT_016dd374
#undef DAT_016dd384
#undef DAT_016dd3b4
#undef DAT_016dd3d0
#define DAT_016dd374 (*(undefined4 *)GIMG(0x16dd374))
#define DAT_016dd384 (*(undefined4 *)GIMG(0x16dd384))
#define DAT_016dd3b4 (*(undefined4 *)GIMG(0x16dd3b4))
#define DAT_016dd3d0 (*(undefined4 *)GIMG(0x16dd3d0))
void FUN_0101a330_ghidra(void *this, undefined4 param_1, uint param_2)
{
  GHIDRA_FRAME(0xb0);
  int iVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define uStack_70 GHIDRA_FVAR(ushort, 0x70)
#define sStack_6e GHIDRA_FVAR(short, 0x6e)
#define uStack_6c GHIDRA_FVAR(undefined2, 0x6c)
#define uStack_6a GHIDRA_FVAR(undefined2, 0x6a)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define afStack_5c GHIDRA_FARR(float, [4], 0x5c)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define afStack_38 GHIDRA_FARR(float, [4], 0x38)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
  
  fVar7 = -(float10)(longlong)(((ulonglong)param_2 & 0x80000000) << 0x20) +
          (float10)(CONCAT44(param_2,param_1) & 0x7fffffffffffffff);
  iVar1 = FUN_01021080();
  local_ac = 0.0;
  fVar12 = DAT_016dd3d0;
  if ((iVar1 == 1) || (fVar12 = DAT_016dd384, iVar1 == 2)) {
    local_ac = fVar12;
  }
  local_a8 = 0.0;
  fVar12 = DAT_016dd3b4;
  if ((iVar1 == 1) || (fVar12 = DAT_016dd374, iVar1 == 2)) {
    local_a8 = fVar12;
  }
  fVar12 = *(float *)((int)this + 0x68);
  fVar9 = *(float *)((int)this + 0xb0);
  fVar10 = local_a8;
  if (fVar12 <= fVar9) {
    fVar10 = local_ac;
  }
  if (fVar9 != fVar10) {
    *(float *)((int)this + 0x80) =
         ((fVar12 - fVar10) * *(float *)((int)this + 0x80)) / (fVar9 - fVar10);
  }
  fVar5 = FUN_010175b0(iVar1,fVar12);
  fVar9 = DAT_015b6d90;
  fVar10 = DAT_015b6dd4;
  if (iVar1 == 2) {
    fVar10 = DAT_015b6dd8 * 0.75;
  }
  fVar8 = *(float *)((int)this + 0x80) + (float)fVar5;
  if (fVar8 <= 0.1) {
    fVar8 = 0.1;
  }
  if (fVar10 <= fVar8) {
    fVar8 = fVar10;
  }
  *(float *)((int)this + 0x70) = fVar8;
  if (fVar9 <= *(float *)((int)this + 0xd0)) {
    if (*(char *)((int)this + 0xd4) != '\0') {
      *(undefined1 *)((int)this + 0xd4) = 0;
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x580d038,0,0);
    }
  }
  else {
    fVar9 = *(float *)((int)this + 0xd0) + (float)(fVar7 * (float10)0.001);
    *(float *)((int)this + 0xd0) = fVar9;
    if (fVar9 <= 0.0) {
      fVar9 = 0.0;
    }
    if (DAT_015b6d90 <= fVar9) {
      fVar9 = DAT_015b6d90;
    }
    fVar10 = *(float *)((int)this + 200);
    fVar9 = fVar9 / DAT_015b6d90;
    fVar9 = (3.0 - fVar9 * 2.0) * fVar9 * fVar9;
    fVar6 = (float10)ghidra_CIfmod();
    fVar8 = (float)fVar6;
    if (fVar6 <= (float10)DAT_015b6dd8) {
      if (fVar8 < -DAT_015b6dd8) {
        fVar8 = fVar8 + DAT_016dda3c;
      }
    }
    else {
      fVar8 = fVar8 - DAT_016dda3c;
    }
    fVar11 = *(float *)((int)this + 0xc0);
    *(float *)((int)this + 0x6c) = fVar8 * fVar9 + fVar10;
    fVar6 = (float10)ghidra_CIfmod();
    fVar10 = (float)fVar6;
    if (fVar6 <= (float10)DAT_015b6dd8) {
      if (fVar10 < -DAT_015b6dd8) {
        fVar10 = DAT_016dda3c + fVar10;
      }
    }
    else {
      fVar10 = fVar10 - DAT_016dda3c;
    }
    fVar11 = fVar10 * fVar9 + fVar11;
    *(float *)((int)this + 0x70) = fVar11;
    *(float *)((int)this + 0x80) = fVar11 - (float)fVar5;
  }
  if (iVar1 == 2) {
    fVar5 = FUN_01017410((int)this,fVar12);
    uStack_6c = 0;
    uStack_6a = 0;
    *(float *)((int)this + 0x6c) =
         (float)(fVar5 * (float10)(float)fVar7 + (float10)*(float *)((int)this + 0x6c));
    uStack_68 = DAT_016dda64;
    uStack_64 = DAT_016dda68;
    uStack_60 = DAT_016dda6c;
    afStack_5c[0] = 1.0;
    FUN_0041cb40(afStack_5c + 1,(undefined4 *)&DAT_016dda40);
    iVar1 = FUN_00b3d470();
    (**(code **)(**(int **)(iVar1 + 0x2c) + 0x20))((void *)(*(int *)(iVar1 + 0x2c)), &uStack_6c);
    pfVar3 = FUN_00453b20(afStack_38,(float *)&DAT_015b6df4);
    FUN_0041cb40(&fStack_94,pfVar3);
    afStack_38[0] =
         afStack_5c[1] * fStack_88 + afStack_5c[2] * fStack_7c + afStack_5c[0] * fStack_94;
    afStack_38[1] =
         afStack_5c[0] * fStack_90 + afStack_5c[1] * fStack_84 + afStack_5c[2] * fStack_78;
    afStack_38[2] =
         afStack_5c[0] * fStack_8c + afStack_5c[1] * fStack_80 + afStack_5c[2] * fStack_74;
    afStack_38[3] = afStack_5c[3] * fStack_94 + fStack_4c * fStack_88 + fStack_48 * fStack_7c;
    fStack_28 = afStack_5c[3] * fStack_90 + fStack_4c * fStack_84 + fStack_48 * fStack_78;
    fStack_24 = afStack_5c[3] * fStack_8c + fStack_4c * fStack_80 + fStack_48 * fStack_74;
    fStack_20 = fStack_44 * fStack_94 + fStack_40 * fStack_88 + fStack_3c * fStack_7c;
    fStack_1c = fStack_44 * fStack_90 + fStack_40 * fStack_84 + fStack_3c * fStack_78;
    fStack_18 = fStack_44 * fStack_8c + fStack_40 * fStack_80 + fStack_3c * fStack_74;
    pfVar3 = afStack_38;
    pfVar4 = afStack_5c;
    for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
      *pfVar4 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar4 = pfVar4 + 1;
    }
    uStack_70 = uStack_70 | 2;
    sStack_6e = sStack_6e + 1;
    iVar1 = FUN_00b3d470();
    (**(code **)(**(int **)(iVar1 + 0x2c) + 0x18))((void *)(*(int *)(iVar1 + 0x2c)), &uStack_70);
  }
  fVar7 = (float10)ghidra_CIfmod();
  fVar9 = (float)fVar7;
  if ((float10)3.1415927 <= fVar7) {
    fVar9 = fVar9 - DAT_015b6dc8;
  }
  *(float *)((int)this + 0x6c) = fVar9;
  *(float *)((int)this + 0xb0) = fVar12;
  fVar12 = (*(float *)((int)this + 0x68) - local_ac) / (local_a8 - local_ac);
  if (fVar12 <= 0.0) {
    fVar12 = 0.0;
  }
  if (1.0 <= fVar12) {
    fVar12 = 1.0;
  }
  *(float *)((int)this + 0xbc) = fVar12;
  return;
}
#undef local_ac
#undef local_a8
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef uStack_70
#undef sStack_6e
#undef uStack_6c
#undef uStack_6a
#undef uStack_68
#undef uStack_64
#undef uStack_60
#undef afStack_5c
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef afStack_38
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef DAT_016dd374
#undef DAT_016dd384
#undef DAT_016dd3b4
#undef DAT_016dd3d0
#define DAT_016dd374 (*(float *)GIMG(0x16dd374))
#define DAT_016dd384 (*(float *)GIMG(0x16dd384))
#define DAT_016dd3b4 (*(float *)GIMG(0x16dd3b4))
#define DAT_016dd3d0 (*(float *)GIMG(0x16dd3d0))

// FUN_0101a9d0 @ 0x0101a9d0 (SporeApp(V2).c:1926828)
#undef DAT_015b6df8
#undef DAT_015b6dfc
#undef DAT_016dd444
#undef DAT_016dd448
#undef DAT_016dd44c
#define DAT_015b6df8 (*(float *)GIMG(0x15b6df8))
#define DAT_015b6dfc (*(float *)GIMG(0x15b6dfc))
#define DAT_016dd444 (*(float *)GIMG(0x16dd444))
#define DAT_016dd448 (*(float *)GIMG(0x16dd448))
#define DAT_016dd44c (*(float *)GIMG(0x16dd44c))
undefined4 * FUN_0101a9d0(void *this, undefined4 *param_1)
{
  FUN_0101a070(this,param_1);
  *(undefined ***)this = &PTR_FUN_01495a60;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01495960;
  *(undefined ***)((int)this + 8) = &PTR_LAB_01495950;
  *(undefined4 *)((int)this + 0x6c) = 0x43fa0000;
  *(undefined4 *)((int)this + 0x74) = 0x43fa0000;
  *(undefined4 *)((int)this + 0x88) = 0x43fa0000;
  *(undefined4 *)((int)this + 0x70) = 0x42480000;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0x3dcccccd;
  *(undefined4 *)((int)this + 0x84) = 0x3dcccccd;
  *(undefined1 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x94) = DAT_015b6de8;
  *(undefined4 *)((int)this + 0x98) = DAT_015b6dec;
  *(undefined4 *)((int)this + 0x9c) = DAT_015b6df0;
  *(undefined4 *)((int)this + 0xa0) = DAT_016dd444;
  *(undefined4 *)((int)this + 0xa4) = DAT_016dd448;
  *(undefined4 *)((int)this + 0xa8) = DAT_016dd44c;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb4) = DAT_016dd444;
  *(undefined4 *)((int)this + 0xb8) = DAT_016dd448;
  *(undefined4 *)((int)this + 0xbc) = DAT_016dd44c;
  *(undefined4 *)((int)this + 0xc0) = DAT_016dd444;
  *(undefined4 *)((int)this + 0xc4) = DAT_016dd448;
  *(undefined4 *)((int)this + 200) = DAT_016dd44c;
  *(undefined1 *)((int)this + 0xcc) = 0;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xd4) = DAT_016dd444;
  *(undefined4 *)((int)this + 0xd8) = DAT_016dd448;
  *(undefined4 *)((int)this + 0xdc) = DAT_016dd44c;
  *(undefined4 *)((int)this + 0xe0) = DAT_015b6e00;
  *(undefined4 *)((int)this + 0xe4) = DAT_015b6e04;
  *(undefined4 *)((int)this + 0xe8) = DAT_015b6e08;
  *(undefined4 *)((int)this + 0xec) = DAT_015b6e0c;
  *(undefined4 *)((int)this + 0xf0) = 0;
  *(undefined4 *)((int)this + 0xf4) = 0;
  *(undefined4 *)((int)this + 0x138) = 0;
  *(undefined1 *)((int)this + 0x13d) = 0;
  *(undefined1 *)((int)this + 0x13e) = 0;
  *(undefined1 *)((int)this + 0x13f) = 0;
  *(undefined1 *)((int)this + 0x140) = 0;
  *(undefined1 *)((int)this + 0x13c) = 1;
  *(undefined4 *)((int)this + 0x144) = DAT_016dd444;
  *(undefined4 *)((int)this + 0x148) = DAT_016dd448;
  *(undefined4 *)((int)this + 0x14c) = DAT_016dd44c;
  *(undefined4 *)((int)this + 0x150) = DAT_016dd444;
  *(undefined4 *)((int)this + 0x154) = DAT_016dd448;
  *(undefined4 *)((int)this + 0x158) = DAT_016dd44c;
  *(undefined4 *)((int)this + 0x15c) = DAT_015b6df4;
  *(undefined4 *)((int)this + 0x160) = DAT_015b6df8;
  *(undefined4 *)((int)this + 0x164) = DAT_015b6dfc;
  *(undefined4 *)((int)this + 0x168) = DAT_015b6df4;
  *(undefined4 *)((int)this + 0x16c) = DAT_015b6df8;
  *(undefined4 *)((int)this + 0x170) = DAT_015b6dfc;
  *(undefined4 *)((int)this + 0x174) = DAT_015b6e00;
  *(undefined4 *)((int)this + 0x178) = DAT_015b6e04;
  *(undefined4 *)((int)this + 0x17c) = DAT_015b6e08;
  *(undefined4 *)((int)this + 0x180) = DAT_015b6e0c;
  *(undefined4 *)((int)this + 0x184) = 0;
  *(undefined4 *)((int)this + 0x188) = DAT_016dd444;
  *(undefined4 *)((int)this + 0x18c) = DAT_016dd448;
  *(undefined4 *)((int)this + 400) = DAT_016dd44c;
  *(undefined4 *)((int)this + 0x198) = 0;
  *(undefined1 *)((int)this + 0x194) = 1;
  return this;
}
#undef DAT_015b6df8
#undef DAT_015b6dfc
#undef DAT_016dd444
#undef DAT_016dd448
#undef DAT_016dd44c
#define DAT_015b6df8 (*(undefined4 *)GIMG(0x15b6df8))
#define DAT_015b6dfc (*(undefined4 *)GIMG(0x15b6dfc))
#define DAT_016dd444 (*(undefined4 *)GIMG(0x16dd444))
#define DAT_016dd448 (*(undefined4 *)GIMG(0x16dd448))
#define DAT_016dd44c (*(undefined4 *)GIMG(0x16dd44c))

// FUN_0101ad30 @ 0x0101ad30 (SporeApp(V2).c:1926904)
undefined4 * FUN_0101ad30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_01018060(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0101ad50 @ 0x0101ad50 (SporeApp(V2).c:1926916) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0101ad50_ghidra(void)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffffb4;
  int *piVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
#define local_44 GHIDRA_FVAR(float, 0x44)
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  piVar1 = (int *)SP_MessageServer();
  if (piVar1 != (int *)0x0) {
    local_44 = 0.0;
    iVar2 = FUN_00b3d350();
    if (*(int **)(iVar2 + 0x24) != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)(iVar2 + 0x24) + 0xc))((void *)(*(int *)(iVar2 + 0x24)));
      local_44 = *(float *)(iVar2 + 0x34);
    }
    iVar2 = FUN_00ffbe50();
    FUN_00a1ad60(iVar2);
    iVar2 = FUN_00ffbe50();
    iVar2 = FUN_00a1ad60(iVar2);
    if ((*(char *)(iVar2 + 0x74c) == '\0') ||
       (iVar3 = FUN_00b3d380(), (*(byte *)(iVar3 + 0x48) & 1) != 0)) {
      pfVar4 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
    }
    else {
      pfVar4 = (float *)(iVar2 + 0x750);
    }
    fStack_38 = SQRT(*pfVar4 * *pfVar4 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2]) - local_44;
    if (1500.0 < fStack_38) {
      fStack_38 = 1500.0;
    }
    uStack_10 = 0;
    LOCK();
    uStack_3c = 0;
    UNLOCK();
    ppuStack_40 = &PTR_FUN_013eb844;
    uStack_8 = 0;
    uStack_30 = 0x44bb8000;
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x60e4e46e,&ppuStack_40);
    FUN_00421cf0((undefined4 *)&stack0xffffffb4);
  }
  return;
}
#undef local_44
#undef ppuStack_40
#undef uStack_3c
#undef fStack_38
#undef uStack_30
#undef uStack_10
#undef uStack_8

// FUN_0101aea0 @ 0x0101aea0 (SporeApp(V2).c:1926971) [vcall_this]
#undef _DAT_015b6d94
#undef _DAT_015b6d9c
#undef _DAT_015b6da0
#define _DAT_015b6d94 (*(undefined4 *)GIMG(0x15b6d94))
#define _DAT_015b6d9c (*(undefined4 *)GIMG(0x15b6d9c))
#define _DAT_015b6da0 (*(undefined4 *)GIMG(0x15b6da0))
void FUN_0101aea0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int *piVar4;
  undefined4 uVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  longlong lVar12;
  
  lVar12 = FUN_0093a3a0((uint *)((int)this + 0x30));
  fVar11 = (float)lVar12 * *(float *)((int)this + 0x44);
  *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 0x60);
  if (*(int *)((int)this + 0x48) != *(int *)((int)this + 0x4c)) {
    pfVar1 = *(float **)((int)this + 0x4c);
    pfVar2 = *(float **)((int)this + 0x48);
    pfVar3 = pfVar1;
    for (pfVar6 = pfVar2; pfVar6 != pfVar1; pfVar6 = pfVar6 + 2) {
      if ((*(char *)(pfVar6 + 1) != *(char *)(pfVar1 + -1)) || (DAT_015b6da4 < fVar11 - *pfVar6)) {
        pfVar3 = pfVar6;
      }
    }
    if (pfVar3 != pfVar1) {
      pfVar6 = pfVar2;
      for (pfVar7 = pfVar3 + 2; pfVar7 != pfVar1; pfVar7 = pfVar7 + 2) {
        *pfVar6 = *pfVar7;
        pfVar6[1] = pfVar7[1];
        pfVar6 = pfVar6 + 2;
      }
      *(int *)((int)this + 0x4c) =
           *(int *)((int)this + 0x4c) + ((int)(pfVar3 + 2) - (int)pfVar2 >> 3) * -8;
    }
  }
  if (*(int *)((int)this + 0x5c) == 0) {
    if ((*(int *)((int)this + 0x48) == *(int *)((int)this + 0x4c)) ||
       (_DAT_015b6d9c < fVar11 - *(float *)(*(int *)((int)this + 0x4c) + -8))) {
      if (DAT_015b6d98 == '\0') {
        *(undefined4 *)((int)this + 0x60) = 0;
      }
      else {
        fVar10 = (float10)1.4426950408889634 *
                 ((float10)param_1 / (float10)_DAT_015b6d94) * (float10)-0.30103;
        fVar9 = ROUND(fVar10);
        fVar10 = (float10)f2xm1(fVar10 - fVar9);
        fVar9 = (float10)fscale((float10)1 + fVar10,fVar9);
        *(float *)((int)this + 0x60) =
             (float)((float10)*(float *)((int)this + 0x60) -
                    ((float10)1 - fVar9) * (float10)*(float *)((int)this + 0x60));
      }
    }
  }
  else {
    if (*(int *)((int)this + 0x5c) == 1) {
      fVar11 = 1.0;
    }
    else {
      fVar11 = -1.0;
    }
    iVar8 = *(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 3;
    fVar9 = (float10)iVar8;
    if (iVar8 < 0) {
      fVar9 = fVar9 + (float10)4.2949673e+09;
    }
    fVar10 = (float10)1.4426950408889634 *
             (fVar9 / (float10)_DAT_015b6da0) * (float10)param_1 * (float10)-0.30103;
    fVar9 = ROUND(fVar10);
    fVar10 = (float10)f2xm1(fVar10 - fVar9);
    fVar9 = (float10)fscale((float10)1 + fVar10,fVar9);
    *(float *)((int)this + 0x60) =
         (float)(((float10)fVar11 - (float10)*(float *)((int)this + 0x60)) * ((float10)1 - fVar9) +
                (float10)*(float *)((int)this + 0x60));
  }
  if ((*(float *)((int)this + 0x60) <= 1.5258789e-05) ||
     (1.5258789e-05 < *(float *)((int)this + 100) || *(float *)((int)this + 100) == 1.5258789e-05))
  {
    if ((*(float *)((int)this + 0x60) < -1.5258789e-05) &&
       (-1.5258789e-05 <= *(float *)((int)this + 100))) {
      piVar4 = (int *)EA_Audio_GetSystemAT();
      if (piVar4 == (int *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      }
      FUN_00435ed0(0x5677db96,uVar5);
    }
  }
  else {
    piVar4 = (int *)EA_Audio_GetSystemAT();
    if (piVar4 == (int *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
    }
    piVar4 = (int *)EA_Audio_GetSystemAT();
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x38))((void *)(piVar4), 0x3475365);
      (**(code **)(*piVar4 + 0x40))((void *)(piVar4), 0x3475381,0xfeb2337b);
      (**(code **)(*piVar4 + 0x40))((void *)(piVar4), 0x3475385,uVar5);
      (**(code **)(*piVar4 + 0x58))((void *)(piVar4));
      *(undefined4 *)((int)this + 0x5c) = 0;
      return;
    }
  }
  *(undefined4 *)((int)this + 0x5c) = 0;
  return;
}
#undef _DAT_015b6d94
#undef _DAT_015b6d9c
#undef _DAT_015b6da0

// FUN_0101b0f0 @ 0x0101b0f0 (SporeApp(V2).c:1927088) [frame]
void FUN_0101b0f0(int param_1)
{
  GHIDRA_FRAME(0x8);
  DWORD *this;
  undefined8 uVar1;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  this = (DWORD *)(param_1 + 0x30);
  FUN_0093a1a0(this,5);
  if (*(int *)(param_1 + 0x40) == 1) {
    uVar1 = rdtsc();
    local_8.s.HighPart = (LONG)((ulonglong)uVar1 >> 0x20);
    *this = (DWORD)uVar1;
  }
  else {
    QueryPerformanceCounter(&local_8);
    *this = local_8.s.LowPart;
  }
  *(undefined4 *)(param_1 + 0x34) = local_8.s.HighPart;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  erase_0a5f80((undefined4 *)(param_1 + 0x48),*(undefined4 **)(param_1 + 0x48),
               *(undefined4 **)(param_1 + 0x4c));
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  return;
}
#undef local_8

// FUN_0101b160 @ 0x0101b160 (SporeApp(V2).c:1927118) [frame]
#undef DAT_016dd374
#undef DAT_016dd380
#undef DAT_016dd384
#undef DAT_016dd3b4
#undef DAT_016dd3b8
#undef DAT_016dd3cc
#undef DAT_016dd3d0
#define DAT_016dd374 (*(undefined4 *)GIMG(0x16dd374))
#define DAT_016dd380 (*(undefined4 *)GIMG(0x16dd380))
#define DAT_016dd384 (*(undefined4 *)GIMG(0x16dd384))
#define DAT_016dd3b4 (*(undefined4 *)GIMG(0x16dd3b4))
#define DAT_016dd3b8 (*(undefined4 *)GIMG(0x16dd3b8))
#define DAT_016dd3cc (*(undefined4 *)GIMG(0x16dd3cc))
#define DAT_016dd3d0 (*(undefined4 *)GIMG(0x16dd3d0))
void FUN_0101b160(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x48);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  char cVar1;
  bool bVar2;
  bool bVar3;
  undefined1 uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
  
  iVar6 = FUN_01021080();
  fVar11 = *(float *)((int)this + 0x68);
  local_40 = -(param_1 * param_2);
  local_38 = 0.0;
  fVar10 = DAT_016dd3d0;
  if ((iVar6 == 1) || (fVar10 = DAT_016dd384, iVar6 == 2)) {
    local_38 = fVar10;
  }
  local_34 = 0.0;
  fVar10 = DAT_016dd3b4;
  if ((iVar6 == 1) || (fVar10 = DAT_016dd374, iVar6 == 2)) {
    local_34 = fVar10;
  }
  if (iVar6 == 1) {
    iVar7 = FUN_01021230();
    uVar8 = FUN_00c8b800(iVar7);
    local_44 = DAT_016dd3cc;
    if ((char)uVar8 == '\0') {
      local_44 = 400.0;
    }
    local_30 = DAT_016dd3b8;
  }
  else {
    local_44 = DAT_016dd380;
    local_30 = DAT_016dd374;
  }
  iVar7 = FUN_00ffbe50();
  iVar7 = FUN_00a1ad60(iVar7);
  fVar10 = *(float *)((int)this + 0xb4);
  cVar1 = *(char *)(iVar7 + 0x74c);
  bVar2 = 1.5258789e-05 <= ABS(fVar11 - fVar10);
  if ((fVar10 <= local_38) || (local_34 <= fVar10)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if (((cVar1 == '\0') || (bVar2)) || (!bVar3)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  *(undefined1 *)((int)this + 0xd5) = uVar4;
  if (((*(char *)((int)this + 0xd7) != '\0') && (local_44 <= fVar11)) &&
     ((fVar11 <= local_30 &&
      ((1.5258789e-05 < ABS(local_40) && ((fVar10 - fVar11) * local_40 < 0.0)))))) {
    *(undefined1 *)((int)this + 0xd7) = 0;
  }
  local_2c = local_34;
  local_28 = local_38;
  if (*(char *)((int)this + 0xd7) == '\0') {
    iVar7 = FUN_00ffbe50();
    FUN_00a1ad60(iVar7);
    if (iVar6 == 1) {
      uVar8 = FUN_010422e0();
      cVar5 = (char)uVar8;
    }
    else {
      uVar8 = FUN_01042450();
      cVar5 = (char)uVar8;
    }
    if ((cVar5 == '\0') || (local_44 < fVar11)) {
      local_28 = local_44;
      *(undefined1 *)((int)this + 0xd9) = 0;
    }
    else if (fVar11 == local_44) {
      if (*(char *)((int)this + 0xd9) == '\0') {
        *(undefined1 *)((int)this + 0xd9) = 1;
        FUN_0101b0f0((int)this);
        local_40 = 0.0;
      }
    }
    else {
      *(undefined1 *)((int)this + 0xd7) = 1;
      *(float *)((int)this + 0xb4) = local_38;
      FUN_01017fe0();
    }
    if (((iVar6 != 1) || (uVar8 = FUN_010423d0(), (char)uVar8 == '\0')) || (fVar11 < local_30)) {
      local_2c = local_30;
      *(undefined1 *)((int)this + 0xda) = 0;
    }
    else if (fVar11 == local_30) {
      if (*(char *)((int)this + 0xda) == '\0') {
        *(undefined1 *)((int)this + 0xda) = 1;
        FUN_0101b0f0((int)this);
        local_40 = 0.0;
      }
    }
    else {
      *(undefined1 *)((int)this + 0xd7) = 1;
      *(float *)((int)this + 0xb4) = local_34;
      FUN_01017fe0();
    }
  }
  if (((cVar1 == '\0') || (bVar2)) ||
     ((*(float *)((int)this + 0xb4) != local_44 || (0.0 <= local_40)))) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  *(undefined1 *)((int)this + 0xd6) = uVar4;
  if (*(char *)((int)this + 0xd7) == '\0') {
    fVar9 = FUN_01017790((int)this,'\0',
                         *(float *)((int)this + 0xb4) <= fVar11 &&
                         fVar11 != *(float *)((int)this + 0xb4));
    fVar11 = (float)(fVar9 * (float10)local_40 + (float10)fVar11);
    if (fVar11 <= local_28) {
      fVar11 = local_28;
    }
    if (local_2c <= fVar11) {
      fVar11 = local_2c;
    }
    *(float *)((int)this + 0xb4) = fVar11;
  }
  return;
}
#undef local_44
#undef local_40
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef DAT_016dd374
#undef DAT_016dd380
#undef DAT_016dd384
#undef DAT_016dd3b4
#undef DAT_016dd3b8
#undef DAT_016dd3cc
#undef DAT_016dd3d0
#define DAT_016dd374 (*(float *)GIMG(0x16dd374))
#define DAT_016dd380 (*(float *)GIMG(0x16dd380))
#define DAT_016dd384 (*(float *)GIMG(0x16dd384))
#define DAT_016dd3b4 (*(float *)GIMG(0x16dd3b4))
#define DAT_016dd3b8 (*(float *)GIMG(0x16dd3b8))
#define DAT_016dd3cc (*(float *)GIMG(0x16dd3cc))
#define DAT_016dd3d0 (*(float *)GIMG(0x16dd3d0))

// FUN_0101b4c0 @ 0x0101b4c0 (SporeApp(V2).c:1927261)
#undef DAT_016dd444
#undef DAT_016dd448
#undef DAT_016dd44c
#define DAT_016dd444 (*(float *)GIMG(0x16dd444))
#define DAT_016dd448 (*(float *)GIMG(0x16dd448))
#define DAT_016dd44c (*(float *)GIMG(0x16dd44c))
void FUN_0101b4c0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  if (param_1 <= 0.0) {
    *(undefined4 *)((int)this + 0x68) = *(undefined4 *)((int)this + 0xb4);
  }
  else {
    *(float *)((int)this + 0xb4) = param_1;
    *(float *)((int)this + 0x68) = param_1;
  }
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0xa4) = DAT_016dd444;
  *(undefined4 *)((int)this + 0xa8) = DAT_016dd448;
  *(undefined4 *)((int)this + 0xac) = DAT_016dd44c;
  FUN_0101b0f0((int)this);
  *(undefined1 *)((int)this + 0xd5) = 0;
  return;
}
#undef DAT_016dd444
#undef DAT_016dd448
#undef DAT_016dd44c
#define DAT_016dd444 (*(undefined4 *)GIMG(0x16dd444))
#define DAT_016dd448 (*(undefined4 *)GIMG(0x16dd448))
#define DAT_016dd44c (*(undefined4 *)GIMG(0x16dd44c))

// FUN_0101b530 @ 0x0101b530 (SporeApp(V2).c:1927282) [vcall_this]
#undef DAT_016dd36c
#undef DAT_016dd370
#undef DAT_016dd374
#undef DAT_016dd384
#undef DAT_016dd3ac
#undef DAT_016dd3b0
#undef DAT_016dd3b4
#undef DAT_016dd3d0
#define DAT_016dd36c (*(undefined4 *)GIMG(0x16dd36c))
#define DAT_016dd370 (*(undefined4 *)GIMG(0x16dd370))
#define DAT_016dd374 (*(undefined4 *)GIMG(0x16dd374))
#define DAT_016dd384 (*(undefined4 *)GIMG(0x16dd384))
#define DAT_016dd3ac (*(undefined4 *)GIMG(0x16dd3ac))
#define DAT_016dd3b0 (*(undefined4 *)GIMG(0x16dd3b0))
#define DAT_016dd3b4 (*(undefined4 *)GIMG(0x16dd3b4))
#define DAT_016dd3d0 (*(undefined4 *)GIMG(0x16dd3d0))
void FUN_0101b530(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = FUN_01021080();
  local_c = 0;
  uVar5 = DAT_016dd3b4;
  if ((iVar1 == 1) || (uVar5 = DAT_016dd374, iVar1 == 2)) {
    local_c = uVar5;
  }
  local_8 = 0;
  uVar5 = DAT_016dd3d0;
  if ((iVar1 == 1) || (uVar5 = DAT_016dd384, iVar1 == 2)) {
    local_8 = uVar5;
  }
  fVar4 = (float10)(**(code **)(*(int *)this + 0x5c))((void *)(this));
  *(undefined1 *)((int)this + 0xd7) = 1;
  *(undefined1 *)((int)this + 0xd8) = 1;
  FUN_0101b0f0((int)this);
  iVar2 = DAT_016dd36c;
  iVar3 = DAT_016dd370;
  if (iVar1 == 1) {
    iVar2 = DAT_016dd3ac;
    iVar3 = DAT_016dd3b0;
  }
  if (param_1 == '\0') {
    *(undefined4 *)((int)this + 0xb4) = local_8;
    if (iVar3 == 0) {
      return;
    }
    if (iVar2 < 1) {
      return;
    }
    iVar2 = iVar2 + -1;
    if (iVar2 < 0) {
      return;
    }
    while (fVar6 = *(float *)(iVar3 + iVar2 * 4), (float)fVar4 <= fVar6) {
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) {
        return;
      }
    }
  }
  else {
    *(undefined4 *)((int)this + 0xb4) = local_c;
    if (iVar3 == 0) {
      return;
    }
    if (iVar2 < 1) {
      return;
    }
    iVar1 = 0;
    if (iVar2 < 1) {
      return;
    }
    while (fVar6 = *(float *)(iVar3 + iVar1 * 4), fVar6 <= (float)fVar4) {
      iVar1 = iVar1 + 1;
      if (iVar2 <= iVar1) {
        return;
      }
    }
  }
  *(float *)((int)this + 0xb4) = fVar6;
  return;
}
#undef DAT_016dd36c
#undef DAT_016dd370
#undef DAT_016dd374
#undef DAT_016dd384
#undef DAT_016dd3ac
#undef DAT_016dd3b0
#undef DAT_016dd3b4
#undef DAT_016dd3d0
#define DAT_016dd36c (*(int *)GIMG(0x16dd36c))
#define DAT_016dd370 (*(int *)GIMG(0x16dd370))
#define DAT_016dd374 (*(float *)GIMG(0x16dd374))
#define DAT_016dd384 (*(float *)GIMG(0x16dd384))
#define DAT_016dd3ac (*(int *)GIMG(0x16dd3ac))
#define DAT_016dd3b0 (*(int *)GIMG(0x16dd3b0))
#define DAT_016dd3b4 (*(float *)GIMG(0x16dd3b4))
#define DAT_016dd3d0 (*(float *)GIMG(0x16dd3d0))

// FUN_0101b670 @ 0x0101b670 (SporeApp(V2).c:1927361) [ci_lift, frame]
#undef DAT_016dd3e8
#undef DAT_016dd414
#undef DAT_016dd418
#undef _DAT_015b6da8
#undef _DAT_016dd3e0
#undef _DAT_016dd3e4
#undef _DAT_016dd3ec
#define DAT_016dd3e8 (*(undefined4 *)GIMG(0x16dd3e8))
#define DAT_016dd414 (*(undefined4 *)GIMG(0x16dd414))
#define DAT_016dd418 (*(undefined4 *)GIMG(0x16dd418))
#define _DAT_015b6da8 (*(undefined4 *)GIMG(0x15b6da8))
#define _DAT_016dd3e0 (*(undefined4 *)GIMG(0x16dd3e0))
#define _DAT_016dd3e4 (*(undefined4 *)GIMG(0x16dd3e4))
#define _DAT_016dd3ec (*(undefined4 *)GIMG(0x16dd3ec))
void FUN_0101b670_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x30);
  float param_1 = (float)param_1_;
  char cVar1;
  int iVar2;
  void *pvVar3;
  float *pfVar4;
  void *this_00;
  undefined4 uVar5;
  float10 fVar6;
  float fVar7;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  iVar2 = FUN_00ffbe50();
  pvVar3 = (void *)FUN_00a1ad60(iVar2);
  if ((pvVar3 != (void *)0x0) && (cVar1 = FUN_00c37170((int)pvVar3), cVar1 != '\0')) {
    iVar2 = FUN_00b3d4d0();
    if ((*(int *)(iVar2 + 0x2c) != 1) && (*(int *)(iVar2 + 0x2c) != 2)) {
      iVar2 = FUN_00c37360();
      fVar6 = SP_cTerrainStateMgr_GetDeadTerrainType(iVar2);
      local_20 = (float)fVar6;
      iVar2 = FUN_00b3d350();
      fVar6 = FUN_00b7e4d0(iVar2);
      local_1c = (float)fVar6;
      local_24 = DAT_016dd3e8 + local_1c;
      local_28 = (float)(fVar6 + (float10)_DAT_016dd3ec);
      fVar7 = SQRT(*(float *)((int)pvVar3 + 0x718) * *(float *)((int)pvVar3 + 0x718) +
                   *(float *)((int)pvVar3 + 0x71c) * *(float *)((int)pvVar3 + 0x71c) +
                   *(float *)((int)pvVar3 + 0x720) * *(float *)((int)pvVar3 + 0x720));
      pfVar4 = (float *)FUN_01017b70();
      fVar6 = FUN_00c375d0(pfVar4);
      local_2c = (float)(fVar6 + (float10)local_20);
      local_10 = (fVar7 - local_2c) / (local_24 - local_2c);
      local_20 = 1.0;
      if (local_10 <= 0.0) {
        local_10 = 0.0;
      }
      if (1.0 <= local_10) {
        local_10 = 1.0;
      }
      local_14 = (DAT_016dd414 - DAT_016dd418) * local_10 + DAT_016dd418;
      local_30 = *(float *)((int)this + 0x8c);
      if (local_30 == 0.0) {
        fVar6 = FUN_01017d30((int)this);
        local_30 = (float)fVar6;
      }
      fVar6 = FUN_00c37120((int)pvVar3);
      local_20 = (float)fVar6;
      local_18 = ABS(local_30);
      if (0.1 < local_18) {
        this_00 = (void *)FUN_0067cac0();
        if ((*(int *)((int)this_00 + 0x4c) != 0) &&
           (*(int *)(*(int *)((int)this_00 + 0x4c) + 8) == 0x1930f01e)) {
          FUN_0067c8c0(this_00,0x1930f01e,'\x01');
          iVar2 = FUN_010666a0();
          FUN_01065d20(iVar2);
        }
      }
      if ((*(char *)((int)this + 0x13d) != '\0') && (ABS(fVar7 - local_20) < 1.0)) {
        *(undefined1 *)((int)this + 0x13d) = 0;
      }
      uVar5 = FUN_01044920();
      if (*(char *)((int)this + 0x13d) == '\0') {
        if (((char)uVar5 == '\0') || (fVar7 < local_28)) {
          *(undefined1 *)((int)this + 0x13e) = 0;
        }
        else {
          if (fVar7 != local_28) {
            *(undefined1 *)((int)this + 0x13d) = 1;
            *(undefined1 *)((int)this + 0x13e) = 0;
            *(undefined1 *)((int)this + 0x194) = 1;
            FUN_00c3daa0(pvVar3,local_24 * 2.0);
            return;
          }
          if (*(char *)((int)this + 0x13e) == '\0') {
            *(undefined1 *)((int)this + 0x13e) = 1;
            FUN_0101b0f0((int)this);
            FUN_00c3daa0(pvVar3,local_28);
            return;
          }
        }
        if (1.5258789e-05 < local_18) {
          param_1 = ((local_20 - fVar7) * _DAT_015b6da8 + fVar7) - local_30 * local_14 * param_1;
          pfVar4 = &local_2c;
          if (local_2c <= param_1) {
            pfVar4 = &param_1;
          }
          FUN_00c3daa0(pvVar3,*pfVar4);
        }
        if ((0.0 < *(float *)((int)this + 0x60)) || (0.0 < *(float *)((int)this + 0x8c))) {
          *(undefined1 *)((int)this + 0x194) = 0;
        }
        else if ((*(float *)((int)this + 0x60) < 0.0) || (*(float *)((int)this + 0x8c) < 0.0)) {
          *(undefined1 *)((int)this + 0x194) = 1;
        }
      }
      if ((char)uVar5 == '\0') {
        param_1 = 0.0;
        fVar6 = (float10)0.0;
      }
      else {
        fVar6 = FUN_00b0f060(_DAT_016dd3e4,_DAT_016dd3e0,fVar7 - local_1c);
      }
      cVar1 = *(char *)((int)this + 0x194);
      fVar7 = (float)fVar6;
      pvVar3 = (void *)FUN_00ffbe50();
      FUN_00ffe3d0(pvVar3,fVar7,cVar1);
    }
  }
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef DAT_016dd3e8
#undef DAT_016dd414
#undef DAT_016dd418
#undef _DAT_015b6da8
#undef _DAT_016dd3e0
#undef _DAT_016dd3e4
#undef _DAT_016dd3ec
#define DAT_016dd3e8 (*(float *)GIMG(0x16dd3e8))
#define DAT_016dd414 (*(float *)GIMG(0x16dd414))
#define DAT_016dd418 (*(float *)GIMG(0x16dd418))

// FUN_0101b9e0 @ 0x0101b9e0 (SporeApp(V2).c:1927483)
void FUN_0101b9e0(int param_1)
{
  *(undefined1 *)(param_1 + 0x194) = 0;
  if (*(char *)(param_1 + 0x140) != '\0') {
    FUN_0101b0f0(param_1);
  }
  *(undefined1 *)(param_1 + 0x13e) = 0;
  *(undefined1 *)(param_1 + 0xcc) = 0;
  return;
}

// FUN_0101ba10 @ 0x0101ba10 (SporeApp(V2).c:1927497)
#undef DAT_016dd3e8
#define DAT_016dd3e8 (*(undefined4 *)GIMG(0x16dd3e8))
void FUN_0101ba10(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  float fVar1;
  int iVar2;
  void *this_00;
  float10 fVar3;
  float10 fVar4;
  float *pfVar5;
  
  iVar2 = FUN_00ffbe50();
  this_00 = (void *)FUN_00a1ad60(iVar2);
  FUN_0101b0f0((int)this);
  *(undefined1 *)((int)this + 0x13d) = 1;
  if (param_1 != '\0') {
    iVar2 = FUN_00b3d350();
    fVar3 = FUN_00b7e4d0(iVar2);
    FUN_00c3daa0(this_00,(float)(fVar3 + (float10)DAT_016dd3e8 + fVar3 + (float10)DAT_016dd3e8));
    *(undefined1 *)((int)this + 0x194) = 1;
    return;
  }
  pfVar5 = (float *)((int)this_00 + 0x750);
  iVar2 = FUN_00b3d350();
  fVar3 = FUN_00b7ef70(iVar2,pfVar5);
  iVar2 = FUN_00c37360();
  fVar4 = SP_cTerrainStateMgr_GetDeadTerrainType(iVar2);
  fVar1 = (float)(fVar4 + fVar4 + (float10)(float)fVar3);
  fVar3 = FUN_00c37120((int)this_00);
  if ((float10)fVar1 < fVar3) {
    FUN_00c3daa0(this_00,fVar1);
    *(undefined1 *)((int)this + 0x194) = 0;
    return;
  }
  *(undefined1 *)((int)this + 0x194) = 0;
  return;
}
#undef DAT_016dd3e8
#define DAT_016dd3e8 (*(float *)GIMG(0x16dd3e8))

// FUN_0101bad0 @ 0x0101bad0 (SporeApp(V2).c:1927536) [ci_lift, frame]
void FUN_0101bad0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 100;
  piVar1 = &param_1;
  if (99 < param_1) {
    piVar1 = &local_4;
  }
  FUN_0101aea0(this,(float)*piVar1 * 0.001);
  return;
}
#undef local_4

// FUN_0101bb10 @ 0x0101bb10 (SporeApp(V2).c:1927553) [frame, partial_var, regvars]
uint FUN_0101bb10(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  float *pfVar1;
  float fVar2;
  float fVar3;
  uint in_EAX;
  longlong lVar4;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (param_1 != 0) {
    lVar4 = FUN_0093a3a0((uint *)((int)this + 0x30));
    fVar2 = (float)lVar4 * *(float *)((int)this + 0x44);
    GHIDRA_PART(uint3, fStack_4, 1) = (undefined3)((ulonglong)lVar4 >> 0x28);
    fVar3 = (float)CONCAT31(GHIDRA_PART(uint3, fStack_4, 1),0 < param_1);
    pfVar1 = *(float **)((int)this + 0x4c);
    local_8 = CONCAT44(fVar3,fVar2);
    if (pfVar1 < *(float **)((int)this + 0x50)) {
      *(float **)((int)this + 0x4c) = pfVar1 + 2;
      if (pfVar1 != (float *)0x0) {
        *pfVar1 = fVar2;
        pfVar1[1] = fVar3;
      }
    }
    else {
      FUN_00b534c0((void *)((int)this + 0x48),pfVar1,&local_8);
    }
    in_EAX = (param_1 < 1) + 1;
    *(uint *)((int)this + 0x5c) = in_EAX;
  }
  return in_EAX & 0xffffff00;
}
#undef local_8
#undef fStack_4

// FUN_0101bb90 @ 0x0101bb90 (SporeApp(V2).c:1927591) [frame, vcall_this]
#undef _DAT_016dd3c8
#define _DAT_016dd3c8 (*(undefined4 *)GIMG(0x16dd3c8))
void FUN_0101bb90(void *this, float *param_1, int param_2_)
{
  GHIDRA_FRAME(0x18);
  char param_2 = (char)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  void *this_00;
  float *pfVar6;
  float10 fVar7;
  float fVar8;
  char cVar9;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  piVar4 = (int *)FUN_01021260();
  iVar5 = FUN_00ffbe50();
  iVar5 = FUN_00a1ad60(iVar5);
  cVar9 = '\x01';
  fVar8 = 0.0;
  this_00 = (void *)FUN_00ffbe50();
  FUN_00ffe3d0(this_00,fVar8,cVar9);
  pfVar6 = (float *)(**(code **)(*piVar4 + 0x30))((void *)(piVar4));
  pfVar6 = (float *)FUN_0059aed0(afStack_c,param_1,pfVar6);
  fStack_18 = *pfVar6;
  fStack_14 = pfVar6[1];
  fStack_10 = pfVar6[2];
  FUN_01042480((float *)((int)this + 0x68),&fStack_18);
  FUN_0101b0f0((int)this);
  FUN_0101b4c0(this,_DAT_016dd3c8);
  fVar7 = FUN_00c3ae70(iVar5);
  pfVar6 = (float *)FUN_0105c3d0(afStack_c,(int)piVar4,(float)fVar7);
  fVar8 = *(float *)(iVar5 + 0x71c);
  fVar1 = *(float *)(iVar5 + 0x720);
  fVar2 = pfVar6[1];
  fVar3 = pfVar6[2];
  *(float *)((int)this + 0x98) = *(float *)(iVar5 + 0x718) + *pfVar6;
  *(float *)((int)this + 0x9c) = fVar8 + fVar2;
  *(float *)((int)this + 0xa0) = fVar1 + fVar3;
  *(undefined4 *)((int)this + 0x88) = 1;
  *(undefined4 *)((int)this + 0xb4) = DAT_016dd3c4;
  *(undefined1 *)((int)this + 0xd7) = 1;
  if (param_2 != '\0') {
    (**(code **)(*(int *)this + 100))((void *)(this), 1);
    *(undefined1 *)((int)this + 0xd8) = 0;
  }
  iVar5 = FUN_00b3d470();
  if (*(int *)(iVar5 + 0xc4) != 0) {
    iVar5 = FUN_00b3d470();
    (**(code **)(**(int **)(iVar5 + 0xc4) + 0xc))((void *)(*(int *)(iVar5 + 0xc4)), 1);
    iVar5 = FUN_00b3d470();
    piVar4 = *(int **)(iVar5 + 0xc4);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(iVar5 + 0xc4) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  return;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c
#undef _DAT_016dd3c8

// FUN_0101bd10 @ 0x0101bd10 (SporeApp(V2).c:1927658) [vcall_this]
#undef DAT_016dd3b8
#undef DAT_016dd3c0
#undef DAT_016dd444
#undef DAT_016dd448
#undef DAT_016dd44c
#undef _DAT_016dd3bc
#define DAT_016dd3b8 (*(undefined4 *)GIMG(0x16dd3b8))
#define DAT_016dd3c0 (*(undefined4 *)GIMG(0x16dd3c0))
#define DAT_016dd444 (*(float *)GIMG(0x16dd444))
#define DAT_016dd448 (*(float *)GIMG(0x16dd448))
#define DAT_016dd44c (*(float *)GIMG(0x16dd44c))
#define _DAT_016dd3bc (*(undefined4 *)GIMG(0x16dd3bc))
void FUN_0101bd10(int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((float)param_1[0x1a] == 0.0) {
    param_1[0x1a] = 0x42c80000;
    param_1[0x1c] = DAT_015b6dd0;
  }
  param_1[0x1d] = param_1[0x1a];
  param_1[0x1e] = param_1[0x1b];
  param_1[0x1f] = param_1[0x1c];
  param_1[0x26] = DAT_016dd444;
  param_1[0x27] = DAT_016dd448;
  param_1[0x28] = DAT_016dd44c;
  param_1[0x29] = DAT_016dd444;
  param_1[0x2a] = DAT_016dd448;
  param_1[0x2b] = DAT_016dd44c;
  iVar2 = FUN_01021240();
  iVar2 = png_get_error_ptr_240dc0(iVar2);
  uVar3 = CanHavePlanets(iVar2);
  if ((char)uVar3 == '\0') {
    FUN_0101b4c0(param_1,DAT_016dd3b8);
  }
  else {
    param_1[0x22] = 4;
    FUN_0101b4c0(param_1,_DAT_016dd3bc);
    param_1[0x2d] = DAT_016dd3c0;
    *(undefined1 *)((int)param_1 + 0xd7) = 1;
    if ((char)param_1[0x36] != '\0') {
      (**(code **)(*param_1 + 100))((void *)(param_1), 0);
      *(undefined1 *)(param_1 + 0x36) = 0;
    }
  }
  iVar2 = FUN_00b3d470();
  if (*(int *)(iVar2 + 0xc4) != 0) {
    iVar2 = FUN_00b3d470();
    (**(code **)(**(int **)(iVar2 + 0xc4) + 0xc))((void *)(*(int *)(iVar2 + 0xc4)), 1);
    iVar2 = FUN_00b3d470();
    piVar1 = *(int **)(iVar2 + 0xc4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(iVar2 + 0xc4) = 0;
                    // WARNING: Could not recover jumptable at 0x0101be53. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}
#undef DAT_016dd3b8
#undef DAT_016dd3c0
#undef DAT_016dd444
#undef DAT_016dd448
#undef DAT_016dd44c
#undef _DAT_016dd3bc
#define DAT_016dd3b8 (*(float *)GIMG(0x16dd3b8))
#define DAT_016dd3c0 (*(int *)GIMG(0x16dd3c0))
#define DAT_016dd444 (*(undefined4 *)GIMG(0x16dd444))
#define DAT_016dd448 (*(undefined4 *)GIMG(0x16dd448))
#define DAT_016dd44c (*(undefined4 *)GIMG(0x16dd44c))

// FUN_0101be60 @ 0x0101be60 (SporeApp(V2).c:1927713) [vcall_this]
#undef DAT_016dd3b8
#undef DAT_016dd3cc
#undef DAT_016dd3d0
#undef DAT_016dd444
#undef DAT_016dd448
#undef DAT_016dd44c
#define DAT_016dd3b8 (*(undefined4 *)GIMG(0x16dd3b8))
#define DAT_016dd3cc (*(undefined4 *)GIMG(0x16dd3cc))
#define DAT_016dd3d0 (*(undefined4 *)GIMG(0x16dd3d0))
#define DAT_016dd444 (*(float *)GIMG(0x16dd444))
#define DAT_016dd448 (*(float *)GIMG(0x16dd448))
#define DAT_016dd44c (*(float *)GIMG(0x16dd44c))
void FUN_0101be60(void *param_1)
{
  int *piVar1;
  float fVar2;
  int iVar3;
  
  *(undefined4 *)((int)param_1 + 0x98) = DAT_016dd444;
  *(undefined4 *)((int)param_1 + 0x9c) = DAT_016dd448;
  *(undefined4 *)((int)param_1 + 0xa0) = DAT_016dd44c;
  *(undefined4 *)((int)param_1 + 0xa4) = DAT_016dd444;
  *(undefined4 *)((int)param_1 + 0xa8) = DAT_016dd448;
  *(undefined4 *)((int)param_1 + 0xac) = DAT_016dd44c;
  iVar3 = FUN_01021240();
  iVar3 = png_get_error_ptr_240dc0(iVar3);
  fVar2 = DAT_016dd3cc;
  if (iVar3 == 2) {
    fVar2 = DAT_016dd3d0;
  }
  FUN_0101b4c0(param_1,fVar2);
  *(undefined4 *)((int)param_1 + 0xb4) = DAT_016dd3b8;
  *(undefined1 *)((int)param_1 + 0xd7) = 1;
  iVar3 = FUN_00b3d470();
  if (*(int *)(iVar3 + 0xc4) != 0) {
    iVar3 = FUN_00b3d470();
    (**(code **)(**(int **)(iVar3 + 0xc4) + 0xc))((void *)(*(int *)(iVar3 + 0xc4)), 1);
    iVar3 = FUN_00b3d470();
    piVar1 = *(int **)(iVar3 + 0xc4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(iVar3 + 0xc4) = 0;
                    // WARNING: Could not recover jumptable at 0x0101bf30. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}
#undef DAT_016dd3b8
#undef DAT_016dd3cc
#undef DAT_016dd3d0
#undef DAT_016dd444
#undef DAT_016dd448
#undef DAT_016dd44c
#define DAT_016dd3b8 (*(float *)GIMG(0x16dd3b8))
#define DAT_016dd3cc (*(float *)GIMG(0x16dd3cc))
#define DAT_016dd3d0 (*(float *)GIMG(0x16dd3d0))
#define DAT_016dd444 (*(undefined4 *)GIMG(0x16dd444))
#define DAT_016dd448 (*(undefined4 *)GIMG(0x16dd448))
#define DAT_016dd44c (*(undefined4 *)GIMG(0x16dd44c))

// FUN_0101bf40 @ 0x0101bf40 (SporeApp(V2).c:1927756) [frame, vcall_this]
#undef DAT_016dd378
#undef DAT_016dd444
#undef DAT_016dd448
#undef DAT_016dd44c
#undef _DAT_016dd37c
#define DAT_016dd378 (*(undefined4 *)GIMG(0x16dd378))
#define DAT_016dd444 (*(float *)GIMG(0x16dd444))
#define DAT_016dd448 (*(float *)GIMG(0x16dd448))
#define DAT_016dd44c (*(float *)GIMG(0x16dd44c))
#define _DAT_016dd37c (*(undefined4 *)GIMG(0x16dd37c))
void FUN_0101bf40(int *param_1)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  float *pfVar7;
  float10 fVar8;
  float fVar9;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar5 = FUN_00ffbe50();
  iVar5 = FUN_00a1ad60(iVar5);
  fVar8 = FUN_00c3ae70(iVar5);
  fVar9 = (float)fVar8;
  uVar6 = FUN_01021240();
  pfVar7 = (float *)FUN_0105c5d0(local_c,uVar6,fVar9);
  fVar9 = *(float *)(iVar5 + 0x71c);
  fVar1 = pfVar7[1];
  fVar2 = *(float *)(iVar5 + 0x720);
  fVar3 = pfVar7[2];
  param_1[0x26] = (int)(*(float *)(iVar5 + 0x718) + *pfVar7);
  param_1[0x27] = (int)(fVar9 + fVar1);
  param_1[0x28] = (int)(fVar2 + fVar3);
  param_1[0x29] = DAT_016dd444;
  param_1[0x2a] = DAT_016dd448;
  iVar5 = DAT_016dd44c;
  param_1[0x1a] = param_1[0x1d];
  param_1[0x2b] = iVar5;
  param_1[0x1b] = param_1[0x1e];
  param_1[0x1c] = param_1[0x1f];
  FUN_0101b4c0(param_1,_DAT_016dd37c);
  param_1[0x2d] = DAT_016dd378;
  *(undefined1 *)((int)param_1 + 0xd7) = 1;
  if ((char)param_1[0x36] != '\0') {
    (**(code **)(*param_1 + 100))((void *)(param_1), 1);
    *(undefined1 *)(param_1 + 0x36) = 0;
  }
  iVar5 = FUN_00b3d470();
  if (*(int *)(iVar5 + 0xc4) != 0) {
    iVar5 = FUN_00b3d470();
    (**(code **)(**(int **)(iVar5 + 0xc4) + 0xc))((void *)(*(int *)(iVar5 + 0xc4)), 1);
    iVar5 = FUN_00b3d470();
    piVar4 = *(int **)(iVar5 + 0xc4);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(iVar5 + 0xc4) = 0;
                    // WARNING: Could not recover jumptable at 0x0101c072. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      return;
    }
  }
  return;
}
#undef local_c
#undef DAT_016dd378
#undef DAT_016dd444
#undef DAT_016dd448
#undef DAT_016dd44c
#undef _DAT_016dd37c
#define DAT_016dd378 (*(int *)GIMG(0x16dd378))
#define DAT_016dd444 (*(undefined4 *)GIMG(0x16dd444))
#define DAT_016dd448 (*(undefined4 *)GIMG(0x16dd448))
#define DAT_016dd44c (*(undefined4 *)GIMG(0x16dd44c))

// FUN_0101d130 @ 0x0101d130 (SporeApp(V2).c:1928058) [ci_lift, code_label, frame, vcall_this]
#undef DAT_015b6df8
#undef DAT_015b6dfc
#undef DAT_016dd389
#undef DAT_016dd38a
#undef DAT_016dd38b
#undef DAT_016dd3d8
#undef DAT_016dd3e8
#undef DAT_016dd408
#undef DAT_016dd441
#undef _DAT_016dd3d4
#undef _DAT_016dd404
#undef _DAT_016dda80
#undef _DAT_016dda84
#define DAT_015b6df8 (*(float *)GIMG(0x15b6df8))
#define DAT_015b6dfc (*(float *)GIMG(0x15b6dfc))
#define DAT_016dd389 (*(undefined1 *)GIMG(0x16dd389))
#define DAT_016dd38a (*(undefined1 *)GIMG(0x16dd38a))
#define DAT_016dd38b (*(undefined1 *)GIMG(0x16dd38b))
#define DAT_016dd3d8 (*(undefined4 *)GIMG(0x16dd3d8))
#define DAT_016dd3e8 (*(undefined4 *)GIMG(0x16dd3e8))
#define DAT_016dd408 (*(undefined4 *)GIMG(0x16dd408))
#define DAT_016dd441 (*(undefined1 *)GIMG(0x16dd441))
#define _DAT_016dd3d4 (*(undefined4 *)GIMG(0x16dd3d4))
#define _DAT_016dd404 (*(undefined4 *)GIMG(0x16dd404))
#define _DAT_016dda80 (*(undefined4 *)GIMG(0x16dda80))
#define _DAT_016dda84 (*(undefined4 *)GIMG(0x16dda84))
void FUN_0101d130_ghidra(void *this, double param_1_, float *param_2)
{
  GHIDRA_FRAME(0x200);
  float param_1 = (float)param_1_;
  extern uint LAB_0101d398();
  extern uint LAB_0101d3f2();
  extern uint LAB_0101d425();
  extern uint LAB_0101d430();
  int *piVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  void *pvVar6;
  float fVar7;
  float *pfVar8;
  undefined4 uVar9;
  float *pfVar10;
  undefined4 *puVar11;
  float fVar12;
  float *pfVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float fVar19;
  float fVar20;
#define cStack_1f9 GHIDRA_FVAR(char, 0x1f9)
#define local_1f4 GHIDRA_FVAR(float, 0x1f4)
#define local_1ed GHIDRA_FVAR(byte, 0x1ed)
#define fStack_1ec GHIDRA_FVAR(float, 0x1ec)
#define fStack_1e8 GHIDRA_FVAR(float, 0x1e8)
#define fStack_1e4 GHIDRA_FVAR(float, 0x1e4)
#define fStack_1e0 GHIDRA_FVAR(float, 0x1e0)
#define local_1dc GHIDRA_FVAR(float, 0x1dc)
#define fStack_1d8 GHIDRA_FVAR(float, 0x1d8)
#define fStack_1d4 GHIDRA_FVAR(float, 0x1d4)
#define fStack_1d0 GHIDRA_FVAR(float, 0x1d0)
#define local_1cc GHIDRA_FVAR(float, 0x1cc)
#define fStack_1c8 GHIDRA_FVAR(float, 0x1c8)
#define fStack_1c4 GHIDRA_FVAR(float, 0x1c4)
#define fStack_1c0 GHIDRA_FVAR(float, 0x1c0)
#define fStack_1bc GHIDRA_FVAR(float, 0x1bc)
#define local_1b8 GHIDRA_FVAR(float, 0x1b8)
#define local_1b4 GHIDRA_FVAR(float, 0x1b4)
#define fStack_1b0 GHIDRA_FVAR(float, 0x1b0)
#define fStack_1ac GHIDRA_FVAR(float, 0x1ac)
#define fStack_1a8 GHIDRA_FVAR(float, 0x1a8)
#define fStack_1a4 GHIDRA_FVAR(float, 0x1a4)
#define fStack_1a0 GHIDRA_FVAR(float, 0x1a0)
#define fStack_19c GHIDRA_FVAR(float, 0x19c)
#define fStack_198 GHIDRA_FVAR(float, 0x198)
#define fStack_194 GHIDRA_FVAR(float, 0x194)
#define fStack_190 GHIDRA_FVAR(float, 0x190)
#define fStack_18c GHIDRA_FVAR(float, 0x18c)
#define fStack_188 GHIDRA_FVAR(float, 0x188)
#define fStack_184 GHIDRA_FVAR(float, 0x184)
#define fStack_180 GHIDRA_FVAR(float, 0x180)
#define fStack_17c GHIDRA_FVAR(float, 0x17c)
#define fStack_178 GHIDRA_FVAR(float, 0x178)
#define fStack_174 GHIDRA_FVAR(float, 0x174)
#define local_170 GHIDRA_FVAR(float, 0x170)
#define fStack_16c GHIDRA_FVAR(float, 0x16c)
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define fStack_164 GHIDRA_FVAR(float, 0x164)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define fStack_15c GHIDRA_FVAR(float, 0x15c)
#define fStack_158 GHIDRA_FVAR(float, 0x158)
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define fStack_150 GHIDRA_FVAR(float, 0x150)
#define fStack_14c GHIDRA_FVAR(float, 0x14c)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define fStack_144 GHIDRA_FVAR(float, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FVAR(void *, 0x134)
#define local_130 GHIDRA_FVAR(int *, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define afStack_f0 GHIDRA_FARR(float, [4], 0xf0)
#define afStack_e0 GHIDRA_FARR(float, [4], 0xe0)
#define afStack_d0 GHIDRA_FARR(float, [12], 0xd0)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define afStack_90 GHIDRA_FARR(float, [16], 0x90)
#define afStack_50 GHIDRA_FARR(float, [19], 0x50)
  
  iVar5 = FUN_00b3d380();
  local_1ed = *(byte *)(iVar5 + 0x48) & 1;
  iVar5 = FUN_00ffbe50();
  pvVar6 = (void *)FUN_00a1ad60(iVar5);
  local_134 = pvVar6;
  fVar14 = FUN_00c37120((int)pvVar6);
  local_1cc = (float)fVar14;
  if (local_1ed == 0) {
    local_1b4 = param_1;
    fVar12 = (float)(int)param_1;
    if ((int)param_1 < 0) {
      fVar12 = fVar12 + 4.2949673e+09;
    }
    FUN_0101b670(this,fVar12 * 0.001);
  }
  fVar14 = FUN_00c37120((int)pvVar6);
  local_1f4 = (float)fVar14;
  local_1dc = (float)(fVar14 - (float10)local_1cc);
  if (local_1ed != 0) {
    FUN_00c431a0((void *)((int)pvVar6 + 0x34),(int)param_1);
  }
  if (pvVar6 == (void *)0x0) {
    return;
  }
  local_1b4 = (float)(int)param_1;
  if ((int)param_1 < 0) {
    local_1b4 = local_1b4 + 4.2949673e+09;
  }
  local_1b8 = *(float *)((int)this + 0x8c);
  local_170 = local_1b4 * 0.001;
  if (local_1b8 == 0.0) {
    fVar14 = FUN_01017d30((int)this);
    local_1b8 = (float)fVar14;
  }
  fVar7 = (float)FUN_00c37360();
  local_130 = (int *)((int)pvVar6 + 0x34);
  local_138 = fVar7;
  pfVar8 = (float *)(**(code **)(*(int *)((int)pvVar6 + 0x34) + 0x2c))((void *)((int)pvVar6 + 0x34));
  fVar12 = *pfVar8;
  fVar20 = pfVar8[1];
  fStack_178 = pfVar8[2];
  fStack_1ec = 1.0 / SQRT(fStack_178 * fStack_178 + fVar20 * fVar20 + fVar12 * fVar12 + 1e-08);
  fVar19 = *(float *)((int)pvVar6 + 0x724) * fVar12 * fStack_1ec +
           *(float *)((int)pvVar6 + 0x728) * fVar20 * fStack_1ec +
           *(float *)((int)pvVar6 + 0x72c) * fStack_178 * fStack_1ec;
  fStack_1e8 = *(float *)((int)pvVar6 + 0x724) - fVar12 * fStack_1ec * fVar19;
  fStack_1e4 = *(float *)((int)pvVar6 + 0x728) - fVar20 * fStack_1ec * fVar19;
  fStack_1e0 = *(float *)((int)pvVar6 + 0x72c) - fStack_178 * fStack_1ec * fVar19;
  fVar14 = FUN_00c38840((int)pvVar6);
  fStack_1c8 = SQRT(fStack_1e8 * fStack_1e8 + fStack_1e4 * fStack_1e4 + fStack_1e0 * fStack_1e0);
  if (fStack_1c8 <= 0.0) {
    fStack_1c8 = 0.0;
  }
  if ((float)fVar14 <= fStack_1c8) {
    fStack_1c8 = (float)fVar14;
  }
  fStack_1ec = (float)((float10)fStack_1c8 / fVar14);
  fVar14 = SP_cTerrainStateMgr_GetDeadTerrainType((int)fVar7);
  fVar15 = (float10)fStack_1ec;
  fStack_1ec = (float)(((float10)3.0 - (fVar15 + fVar15)) * fVar15 * fVar15 * fVar14);
  fVar14 = FUN_01017bb0((int)this);
  fStack_1ec = (float)(fVar14 + (float10)fStack_1ec);
  iVar5 = FUN_01021260();
  bVar2 = FUN_0102adf0(iVar5);
  if (bVar2) {
LAB_0101d398: ;
    bVar2 = true;
  }
  else {
    iVar5 = FUN_01021260();
    cVar3 = FUN_0102c600(iVar5);
    bVar2 = false;
    if (cVar3 != '\0') goto LAB_0101d398;
  }
  iVar5 = FUN_01002bd0();
  iVar5 = FUN_00b1fdb0(iVar5);
  if (iVar5 == 0) {
    cVar3 = '\0';
  }
  else {
    iVar5 = FUN_01002bd0();
    iVar5 = FUN_00b1fdb0(iVar5);
    uVar9 = FUN_00ff6550(iVar5);
    cVar3 = (char)uVar9;
  }
  if (local_1ed == 0) {
    iVar5 = *(int *)((int)this + 0x138);
    if (iVar5 == 4) {
LAB_0101d3f2: ;
      if (cVar3 == '\0') {
        *(undefined1 *)((int)this + 0xcc) = 1;
LAB_0101d430: ;
        *(undefined4 *)((int)this + 0x138) = 0;
      }
      else {
LAB_0101d3ff: ;
        if (iVar5 == 3) {
LAB_0101d425: ;
          if ((!bVar2) || (DAT_016dd389 == '\0')) goto LAB_0101d430;
        }
        else if ((bVar2) && (DAT_016dd389 != '\0')) {
          *(undefined4 *)((int)this + 0x138) = 3;
        }
        else if (iVar5 == 3) goto LAB_0101d425;
      }
    }
    else {
      if (cVar3 == '\0') {
        if (iVar5 == 4) goto LAB_0101d3f2;
        goto LAB_0101d3ff;
      }
      *(undefined4 *)((int)this + 0x138) = 4;
      *(undefined1 *)((int)this + 0xcc) = 1;
    }
  }
  if (*(int *)((int)this + 0x138) == 3) {
    fVar12 = 2.4907038e-35;
  }
  else if (*(int *)((int)this + 0x138) == 4) {
    fVar12 = 2.490704e-35;
  }
  else {
    fVar12 = 5.496408e-38;
  }
  fVar14 = FUN_010433e0(*(int **)((int)this + 0x14),fVar12,(int)fStack_1ec);
  fVar15 = FUN_01043310(*(int **)((int)this + 0x14),fVar12,(int)(float)fVar14);
  fStack_174 = (float)fVar15;
  fVar15 = FUN_01043310(*(int **)((int)this + 0x14),fVar12,(int)(float)fVar14);
  fStack_148 = (float)fVar15;
  fVar14 = FUN_01043310(*(int **)((int)this + 0x14),fVar12,(int)(float)fVar14);
  fStack_178 = (float)(fVar14 * (float10)0.017453292);
  FUN_01017ce0(local_170,&fStack_12c);
  pfVar8 = &fStack_12c;
  pfVar10 = &fStack_188;
  pvVar6 = (void *)FUN_00b3d350();
  pfVar8 = (float *)FUN_00b81630(pvVar6,pfVar10,pfVar8);
  fVar20 = SQRT(*pfVar8 * *pfVar8 + pfVar8[1] * pfVar8[1] + pfVar8[2] * pfVar8[2]);
  if ((_DAT_016dda84 & 1) == 0) {
    _DAT_016dda80 = *(float *)((int)this + 0x78);
    _DAT_016dda84 = _DAT_016dda84 | 1;
  }
  if (*(char *)((int)this + 0x68) != '\0') {
    *(float *)((int)this + 0x6c) = fStack_174;
    *(float *)((int)this + 0x74) = fVar20;
    *(undefined4 *)((int)this + 0xd0) = 0;
    pfVar8 = (float *)(**(code **)(*local_130 + 0x30))((void *)(local_130));
    pfVar8 = (float *)FUN_0059aed0(&fStack_188,(float *)&DAT_015b6de8,pfVar8);
    fStack_1e0 = pfVar8[2];
    fStack_1e4 = pfVar8[1];
    fStack_1e8 = *pfVar8;
    *(undefined1 *)((int)this + 0x68) = 0;
    local_1cc = 1.0 / SQRT(fStack_1e8 * fStack_1e8 +
                           fStack_1e4 * fStack_1e4 + fStack_1e0 * fStack_1e0);
    fStack_1e8 = local_1cc * fStack_1e8;
    fStack_1e0 = local_1cc * fStack_1e0;
    _DAT_016dda80 = *(float *)((int)this + 0x78);
    fStack_1e4 = local_1cc * fStack_1e4;
    *(float *)((int)this + 0x94) = fStack_1e8;
    *(float *)((int)this + 0x80) = fStack_148;
    *(float *)((int)this + 0x98) = fStack_1e4;
    *(float *)((int)this + 0x9c) = fStack_1e0;
    *(float *)((int)this + 0x84) = fStack_178;
    goto LAB_0101d8a3;
  }
  if (*(char *)((int)this + 0xcc) == '\0') {
    if (((*(char *)((int)this + 0x13d) != '\0') || (*(char *)((int)this + 0x13e) != '\0')) ||
       (1.5258789e-05 < ABS(local_1b8))) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
    *(undefined1 *)((int)this + 0xcc) = uVar4;
  }
  cStack_1f9 = *(char *)((int)this + 0xcc);
  if (cStack_1f9 == '\0') {
    piVar1 = *(int **)((int)this + 0x14);
    fVar14 = SP_cTerrainStateMgr_GetDeadTerrainType((int)local_138);
    fVar14 = FUN_010433e0(piVar1,fVar12,(int)(float)(fVar14 + fVar14));
    fVar14 = FUN_01043310(*(int **)((int)this + 0x14),fVar12,(int)(float)fVar14);
    local_138 = (float)fVar14;
    if ((*(float *)((int)this + 0x6c) < (float)fVar14) &&
       (*(float *)((int)this + 0x6c) < fStack_174)) {
      cStack_1f9 = '\x01';
    }
  }
  if (((ABS(local_1b8) <= 1.5258789e-05) || (ABS(local_1dc) <= 0.0)) ||
     (0.0 < local_1b8 != local_1cc < local_1f4)) {
    if ((cStack_1f9 == '\0') ||
       ((((ABS((*(float *)((int)this + 0x6c) - fStack_174) / fStack_174) <= _DAT_016dd3d4 &&
          (ABS((*(float *)((int)this + 0x80) - fStack_148) / fStack_148) <= _DAT_016dd3d4)) &&
         (ABS((*(float *)((int)this + 0x74) - fVar20) / fVar20) <= _DAT_016dd3d4)) &&
        (ABS((*(float *)((int)this + 0x84) - fStack_178) / fStack_178) <= _DAT_016dd3d4))))
    goto LAB_0101d794;
    local_1f4 = DAT_016dd3d8 * local_170 + *(float *)((int)this + 0xd0);
    local_1dc = 1.0;
    pfVar8 = &local_1f4;
    if (1.0 <= local_1f4) {
      pfVar8 = &local_1dc;
    }
    if (*pfVar8 <= 0.0) goto LAB_0101d794;
    *(float *)((int)this + 0xd0) = *pfVar8;
  }
  else {
    *(undefined1 *)((int)this + 0xcc) = 0;
LAB_0101d794: ;
    local_1f4 = *(float *)((int)this + 0xd0) - DAT_016dd3d8 * local_170;
    local_1dc = 0.0;
    pfVar8 = &local_1f4;
    if (local_1f4 <= 0.0) {
      pfVar8 = &local_1dc;
    }
    *(float *)((int)this + 0xd0) = *pfVar8;
  }
  fVar12 = *(float *)((int)this + 0xd0);
  if (0.0 < fVar12) {
    local_1dc = fVar12 * DAT_016dd408 * local_170;
    local_1f4 = 1.0;
    pfVar8 = &local_1f4;
    if (local_1dc <= 1.0) {
      pfVar8 = &local_1dc;
    }
    fVar7 = *pfVar8;
    *(float *)((int)this + 0x6c) =
         (fStack_174 - *(float *)((int)this + 0x6c)) * fVar7 + *(float *)((int)this + 0x6c);
    *(float *)((int)this + 0x80) =
         (fStack_148 - *(float *)((int)this + 0x80)) * fVar7 + *(float *)((int)this + 0x80);
    *(float *)((int)this + 0x84) =
         (fStack_178 - *(float *)((int)this + 0x84)) * fVar7 + *(float *)((int)this + 0x84);
    local_1dc = fVar12 * _DAT_016dd404 * local_170;
    local_1f4 = 1.0;
    pfVar8 = &local_1f4;
    if (local_1dc <= 1.0) {
      pfVar8 = &local_1dc;
    }
    *(float *)((int)this + 0x74) =
         (fVar20 - *(float *)((int)this + 0x74)) * *pfVar8 + *(float *)((int)this + 0x74);
  }
LAB_0101d8a3: ;
  FUN_01019090(this,local_170);
  fVar12 = *(float *)((int)this + 0x80);
  fVar14 = (float10)1;
  local_1f4 = (float)(fVar14 / SQRT((float10)fStack_128 * (float10)fStack_128 +
                                    (float10)fStack_124 * (float10)fStack_124 +
                                    (float10)fStack_12c * (float10)fStack_12c + (float10)1e-08));
  fStack_158 = local_1f4 * fStack_124;
  fStack_15c = local_1f4 * fStack_128;
  fStack_160 = local_1f4 * fStack_12c;
  fStack_164 = fStack_158 * fVar12 + fStack_124;
  fVar20 = *(float *)((int)this + 0x6c) * -1.0;
  fStack_168 = fStack_15c * fVar12 + fStack_128;
  fStack_16c = fStack_160 * fVar12 + fStack_12c;
  fStack_1a8 = *(float *)((int)this + 0x9c) * fVar20 + fStack_164;
  fStack_1ac = *(float *)((int)this + 0x98) * fVar20 + fStack_168;
  fStack_1d8 = fStack_1a8 * fStack_168 - fStack_1ac * fStack_164;
  fStack_1b0 = *(float *)((int)this + 0x94) * fVar20 + fStack_16c;
  fStack_1d4 = fStack_1b0 * fStack_164 - fStack_16c * fStack_1a8;
  fStack_1d0 = fStack_16c * fStack_1ac - fStack_1b0 * fStack_168;
  fStack_120 = fStack_1b0 - fStack_16c;
  fStack_11c = fStack_1ac - fStack_168;
  fStack_118 = fStack_1a8 - fStack_164;
  fStack_1e0 = (float)(fVar14 / SQRT((float10)fStack_1d4 * (float10)fStack_1d4 +
                                     (float10)fStack_1d0 * (float10)fStack_1d0 +
                                     (float10)fStack_1d8 * (float10)fStack_1d8));
  fVar15 = -(float10)*(float *)((int)this + 0x84) * (float10)0.5;
  fStack_1e8 = fStack_1e0 * fStack_1d8;
  fStack_1e4 = fStack_1e0 * fStack_1d4;
  fVar16 = (float10)fsin(fVar15);
  fStack_1e0 = fStack_1e0 * fStack_1d0;
  fVar12 = (float)fVar16;
  fVar15 = (float10)fcos(fVar15);
  fVar16 = (float10)(fVar12 * fStack_1e8);
  fVar17 = (float10)(fVar12 * fStack_1e0);
  fVar18 = (float10)(fVar12 * fStack_1e4);
  local_1b8 = (float)(fVar14 / SQRT(fVar18 * fVar18 +
                                    fVar17 * fVar17 + fVar16 * fVar16 + fVar15 * fVar15));
  fStack_1c8 = local_1b8 * fVar12 * fStack_1e8;
  fStack_1bc = local_1b8 * (float)fVar15;
  fStack_1c4 = local_1b8 * fVar12 * fStack_1e4;
  fStack_1c0 = local_1b8 * fVar12 * fStack_1e0;
  fStack_188 = fStack_1c8;
  fStack_184 = fStack_1c4;
  fStack_17c = fStack_1bc;
  fStack_154 = fStack_16c;
  fStack_150 = fStack_168;
  fStack_14c = fStack_164;
  pfVar8 = (float *)FUN_0059aed0(&fStack_188,&fStack_120,&fStack_1c8);
  fStack_1b0 = fStack_154 + *pfVar8;
  fStack_1a8 = pfVar8[2] + fStack_14c;
  fStack_1ac = pfVar8[1] + fStack_150;
  FUN_01019950(this,local_170,0.0,&fStack_16c,&fStack_1b0);
  FUN_0101c780(this,local_170,&fStack_1b0,&fStack_16c,&fStack_160,&fStack_12c,
               *(undefined4 *)((int)this + 0x7c),*(float *)((int)this + 0x78) - _DAT_016dda80,0.0);
  _DAT_016dda80 = *(float *)((int)this + 0x78);
  if (DAT_016dd441 != '\0') {
    iVar5 = FUN_00c37360();
    fVar14 = FUN_00a0ab60(iVar5);
    local_1cc = (float)fVar14;
    if (((float10)fStack_1ec <= fVar14) ||
       (iVar5 = FUN_00b3d380(), (*(byte *)(iVar5 + 0x48) & 1) != 0)) {
      if (*(char *)((int)this + 0x140) != '\0') {
        *(undefined1 *)((int)this + 0x140) = 0;
        FUN_01019f50(this,param_2,0x3f800000);
      }
      *(undefined1 *)((int)this + 0x13f) = 0;
      *(undefined1 *)((int)this + 0x194) = 1;
    }
    else {
      if ((*(char *)((int)this + 0x13f) != '\0') || (*(char *)((int)this + 0x140) == '\0')) {
        pfVar8 = &fStack_144;
        *(undefined1 *)((int)this + 0x140) = 1;
        FUN_00bc30b0();
        FUN_00bc2c00(pfVar8);
        if (*(char *)((int)this + 0x13f) == '\0') {
          fStack_1d8 = fStack_1b0;
          fStack_1d4 = fStack_1ac;
          fStack_1d0 = fStack_1a8;
          fStack_154 = fStack_16c;
          fStack_150 = fStack_168;
          fStack_14c = fStack_164;
          fStack_1e8 = fStack_160;
          fStack_1e4 = fStack_15c;
          fStack_1e0 = fStack_158;
          pfVar8 = (float *)(**(code **)(*local_130 + 0x2c))((void *)(local_130));
          pfVar8 = FUN_00436ce0(&fStack_1a4,pfVar8);
          *(float *)((int)this + 0x188) = *pfVar8;
          *(float *)((int)this + 0x18c) = pfVar8[1];
          *(float *)((int)this + 400) = pfVar8[2];
          if (DAT_016dd38a == '\0') {
            fStack_1a4 = *(float *)((int)this + 0x144) - fStack_144 * 0.001;
            fStack_1a0 = *(float *)((int)this + 0x148) - fStack_140 * 0.001;
            fStack_19c = *(float *)((int)this + 0x14c) - fStack_13c * 0.001;
            fStack_194 = DAT_015b6df4 * DAT_015b6dc0;
            fStack_190 = DAT_015b6df8 * DAT_015b6dc0;
            fStack_18c = DAT_015b6dfc * DAT_015b6dc0;
            fVar12 = fStack_19c * DAT_015b6dfc + fStack_1a0 * DAT_015b6df8 +
                     fStack_1a4 * DAT_015b6df4;
            fStack_1a4 = fStack_1a4 - fVar12 * DAT_015b6df4;
            fStack_1a0 = fStack_1a0 - fVar12 * DAT_015b6df8;
            fStack_19c = fStack_19c - fVar12 * DAT_015b6dfc;
            pfVar8 = FUN_00436ce0(&fStack_1c8,&fStack_1a4);
            fStack_1a4 = *pfVar8 + fStack_194;
            fStack_1a0 = pfVar8[1] + fStack_190;
            fStack_19c = pfVar8[2] + fStack_18c;
            pfVar8 = FUN_00436ce0(&fStack_194,&fStack_1a4);
            *(float *)((int)this + 0x150) = *pfVar8;
            *(float *)((int)this + 0x154) = pfVar8[1];
            *(float *)((int)this + 0x158) = pfVar8[2];
          }
          else {
            fStack_194 = DAT_015b6df4 * DAT_015b6dc0;
            fStack_190 = DAT_015b6df8 * DAT_015b6dc0;
            fStack_18c = DAT_015b6dfc * DAT_015b6dc0;
            pfVar8 = FUN_00436ce0(&fStack_1a4,&fStack_144);
            fStack_194 = -*pfVar8 + fStack_194;
            fStack_190 = -pfVar8[1] + fStack_190;
            fStack_18c = -pfVar8[2] + fStack_18c;
            pfVar8 = FUN_00436ce0(&fStack_1c8,&fStack_194);
            *(float *)((int)this + 0x150) = *pfVar8;
            *(float *)((int)this + 0x154) = pfVar8[1];
            *(float *)((int)this + 0x158) = pfVar8[2];
          }
        }
        else {
          *(undefined1 *)((int)this + 0x13f) = 0;
          *(undefined1 *)((int)this + 0x194) = 0;
          pfVar8 = (float *)(**(code **)(*local_130 + 0x2c))((void *)(local_130));
          pfVar8 = FUN_00436ce0(&fStack_1a4,pfVar8);
          *(float *)((int)this + 0x150) = *pfVar8;
          *(float *)((int)this + 0x154) = pfVar8[1];
          *(float *)((int)this + 0x158) = pfVar8[2];
          if (DAT_016dd38b != '\0') {
            pfVar8 = FUN_00436ce0(&fStack_1a4,&fStack_144);
          }
          *(float *)((int)this + 0x188) = *pfVar8;
          *(float *)((int)this + 0x18c) = pfVar8[1];
          *(float *)((int)this + 400) = pfVar8[2];
          fVar14 = FUN_010433e0(*(int **)((int)this + 0x14),5.496408e-38,(int)local_1cc);
          local_1f4 = (float)fVar14;
          fVar14 = FUN_01043310(*(int **)((int)this + 0x14),5.496408e-38,(int)(float)fVar14);
          local_1dc = (float)fVar14;
          fVar14 = FUN_01043310(*(int **)((int)this + 0x14),5.496408e-38,(int)local_1f4);
          pfVar8 = &fStack_1e8;
          pfVar13 = &fStack_154;
          pfVar10 = &fStack_1d8;
          fVar12 = (float)(fVar14 * (float10)0.017453292);
          fVar20 = local_1dc;
          fVar7 = DAT_016dd3dc;
          iVar5 = FUN_00b3d350();
          fVar14 = FUN_00b7e4d0(iVar5);
          FUN_01018810((float *)((int)this + 0x188),&DAT_015b6df4,(float)fVar14,fVar20,fVar12,fVar7,
                       pfVar10,pfVar13,pfVar8);
          FUN_00c3be70(local_134,&DAT_015b6df4);
          iVar5 = FUN_00ffbe50();
          iVar5 = FUN_00a1ad60(iVar5);
          FUN_00c37e60(iVar5);
        }
        pfVar13 = (float *)((int)this + 0x150);
        pfVar10 = FUN_00436ce0(&fStack_1c8,&fStack_1d8);
        pfVar8 = (float *)((int)this + 0x144);
        *pfVar8 = *pfVar10;
        *(float *)((int)this + 0x148) = pfVar10[1];
        *(float *)((int)this + 0x14c) = pfVar10[2];
        FUN_00698180(afStack_f0,pfVar8,pfVar13);
        fStack_1a4 = fStack_154 - fStack_1d8;
        fStack_1a0 = fStack_150 - fStack_1d4;
        fStack_19c = fStack_14c - fStack_1d0;
        FUN_00436ce0(&fStack_120,&fStack_1a4);
        fStack_1a4 = -*pfVar8;
        fStack_1a0 = (float)(*(uint *)((int)this + 0x148) ^ 0x80000000);
        fStack_19c = (float)(*(uint *)((int)this + 0x14c) ^ 0x80000000);
        puVar11 = (undefined4 *)FUN_00698180(&fStack_1c8,&fStack_1a4,&fStack_120);
        *(undefined4 *)((int)this + 0x174) = *puVar11;
        *(undefined4 *)((int)this + 0x178) = puVar11[1];
        *(undefined4 *)((int)this + 0x17c) = puVar11[2];
        *(undefined4 *)((int)this + 0x180) = puVar11[3];
        fStack_194 = -*pfVar13;
        fStack_190 = -*(float *)((int)this + 0x154);
        fStack_18c = -*(float *)((int)this + 0x158);
        fVar20 = fStack_11c * fStack_1e0 - fStack_118 * fStack_1e4;
        fVar12 = fStack_118 * fStack_1e8 - fStack_1e0 * fStack_120;
        fVar7 = fStack_1e4 * fStack_120 - fStack_11c * fStack_1e8;
        fStack_1a4 = fVar12 * fStack_118 - fVar7 * fStack_11c;
        fStack_1a0 = fVar7 * fStack_120 - fStack_118 * fVar20;
        fStack_19c = fStack_11c * fVar20 - fVar12 * fStack_120;
        FUN_00449c20(&fStack_1e8,&fStack_1a4);
        pfVar8 = (float *)FUN_0059aed0(&fStack_1c8,&fStack_1e8,afStack_f0);
        fStack_188 = *pfVar8;
        fStack_184 = pfVar8[1];
        fStack_180 = pfVar8[2];
        fVar7 = fStack_190 * DAT_015b6dfc - fStack_18c * DAT_015b6df8;
        fVar12 = fStack_194 * DAT_015b6df8 - fStack_190 * DAT_015b6df4;
        fVar20 = fStack_18c * DAT_015b6df4 - fStack_194 * DAT_015b6dfc;
        fStack_1a4 = fVar20 * fStack_18c - fVar12 * fStack_190;
        fStack_1a0 = fVar12 * fStack_194 - fStack_18c * fVar7;
        fStack_19c = fStack_190 * fVar7 - fVar20 * fStack_194;
        pfVar8 = FUN_00449c20(&fStack_1c8,&fStack_1a4);
        *(float *)((int)this + 0x168) = *pfVar8;
        *(float *)((int)this + 0x16c) = pfVar8[1];
        *(float *)((int)this + 0x170) = pfVar8[2];
        fStack_1a4 = -*pfVar13;
        fStack_1a0 = -*(float *)((int)this + 0x154);
        fStack_19c = -*(float *)((int)this + 0x158);
        FUN_006994a0((float *)((int)this + 0x168),&fStack_188,&fStack_1a4);
        fVar14 = FUN_005b4f20();
        *(float *)((int)this + 0x184) = (float)fVar14;
      }
      local_1cc = (fStack_1ec - local_1cc) / (DAT_016dd3e8 - local_1cc);
      FUN_00b0fd00(&fStack_114,(float *)((int)this + 0x144),(float *)((int)this + 0x150),local_1cc);
      FUN_005b26f0(afStack_f0,(float *)((int)this + 0x174),(float *)&DAT_016dd450,local_1cc);
      fStack_188 = -fStack_114;
      fStack_184 = -fStack_110;
      fStack_180 = -fStack_10c;
      pfVar8 = (float *)FUN_0059aed0(&fStack_1c8,&fStack_188,afStack_f0);
      fStack_1d8 = *pfVar8;
      fStack_1d4 = pfVar8[1];
      fStack_1d0 = pfVar8[2];
      FUN_00698180(afStack_e0,(float *)((int)this + 0x150),&fStack_114);
      pfVar8 = (float *)FUN_0059aed0(&fStack_1c8,(float *)((int)this + 0x168),afStack_e0);
      fStack_188 = *pfVar8;
      fStack_184 = pfVar8[1];
      fVar14 = ((float10)1 - (float10)local_1cc) * (float10)*(float *)((int)this + 0x184) *
               (float10)0.5;
      fStack_180 = pfVar8[2];
      fVar15 = (float10)fsin(fVar14);
      fStack_19c = (float)fVar15;
      fStack_1a4 = fStack_19c * fStack_1d8;
      fStack_1a0 = fStack_1d4 * fStack_19c;
      fVar14 = (float10)fcos(fVar14);
      fStack_19c = fStack_1d0 * fStack_19c;
      fStack_198 = (float)fVar14;
      local_1f4 = SQRT(fStack_1ac * fStack_1ac + fStack_1a8 * fStack_1a8 + fStack_1b0 * fStack_1b0);
      fStack_1b0 = local_1f4 * fStack_114;
      fStack_1ac = fStack_110 * local_1f4;
      fStack_1a8 = fStack_10c * local_1f4;
      fStack_16c = fStack_1b0 + fStack_1d8;
      fStack_168 = fStack_1ac + fStack_1d4;
      fStack_164 = fStack_1a8 + fStack_1d0;
      pfVar8 = (float *)FUN_0059aed0(&fStack_1c8,&fStack_188,&fStack_1a4);
      fStack_160 = *pfVar8;
      fStack_15c = pfVar8[1];
      fStack_158 = pfVar8[2];
      if (*(char *)((int)this + 0x194) == '\0') {
        FUN_00c3be70(local_134,(float *)((int)this + 0x188));
        *(float *)((int)this + 0x94) = fStack_1d8;
        *(float *)((int)this + 0x98) = fStack_1d4;
        *(float *)((int)this + 0x9c) = fStack_1d0;
      }
      else {
        FUN_00c3be70(local_134,&DAT_015b6df4);
      }
    }
  }
  fStack_fc = fStack_16c - fStack_1b0;
  fStack_f8 = fStack_168 - fStack_1ac;
  fStack_f4 = fStack_164 - fStack_1a8;
  pfVar8 = (float *)FUN_0069b440(afStack_90,&fStack_fc,&fStack_160);
  pfVar8 = FUN_00472b80(afStack_e0,pfVar8,0.0);
  fStack_1c8 = *pfVar8;
  fStack_1c4 = pfVar8[1];
  fStack_1c0 = pfVar8[2];
  fStack_1bc = pfVar8[3];
  pfVar8 = (float *)((int)this + 0xf0);
  *pfVar8 = local_1b4 / (*(float *)((int)this + 0xf4) * 1000.0) + *pfVar8;
  fStack_1d8 = fStack_1b0;
  fStack_1d4 = fStack_1ac;
  fStack_1d0 = fStack_1a8;
  local_1b4 = 1.0;
  pfVar10 = &local_1b4;
  if (*pfVar8 <= 1.0) {
    pfVar10 = pfVar8;
  }
  local_1b4 = *pfVar10;
  *pfVar8 = local_1b4;
  if (local_1b4 != 1.0) {
    fStack_1d8 = (fStack_1b0 - *(float *)((int)this + 0xd4)) * local_1b4 +
                 *(float *)((int)this + 0xd4);
    fStack_1d4 = (fStack_1ac - *(float *)((int)this + 0xd8)) * local_1b4 +
                 *(float *)((int)this + 0xd8);
    fStack_1d0 = (fStack_1a8 - *(float *)((int)this + 0xdc)) * local_1b4 +
                 *(float *)((int)this + 0xdc);
    fStack_144 = fStack_1d8;
    fStack_140 = fStack_1d4;
    fStack_13c = fStack_1d0;
    pfVar8 = FUN_005b2500(afStack_e0,(float *)((int)this + 0xe0),&fStack_1c8,local_1b4);
    fStack_1c8 = *pfVar8;
    fStack_1c4 = pfVar8[1];
    fStack_1c0 = pfVar8[2];
    fStack_1bc = pfVar8[3];
    fStack_188 = fStack_1c8;
    fStack_184 = fStack_1c4;
    fStack_180 = fStack_1c0;
    fStack_17c = fStack_1bc;
  }
  puVar11 = (undefined4 *)FUN_00bd7270(afStack_50,&fStack_1c8);
  FUN_0045dca0(afStack_90,puVar11);
  pfVar8 = afStack_90;
  pfVar10 = afStack_d0;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar10 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar10 = pfVar10 + 1;
  }
  fStack_a0 = fStack_1d8;
  fStack_9c = fStack_1d4;
  *(float *)((int)this + 0xb4) = fStack_1b0;
  fStack_98 = fStack_1d0;
  *(float *)((int)this + 0xb8) = fStack_1ac;
  *(float *)((int)this + 0xc0) = fStack_16c;
  *(float *)((int)this + 0xbc) = fStack_1a8;
  *(float *)((int)this + 0xc4) = fStack_168;
  *(float *)((int)this + 200) = fStack_164;
  FUN_007c4ba0(param_2,0x40000000);
  FUN_007c4bc0(param_2,0x453b8000);
  FUN_007c5350(param_2,*(float *)((int)this + 0x70));
  FUN_007c4c40(param_2,afStack_d0);
  pfVar8 = afStack_d0;
  pfVar10 = (float *)((int)this + 0xf8);
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar10 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar10 = pfVar10 + 1;
  }
  FUN_0101ad50();
  FUN_01042480(&fStack_108,&fStack_1b0);
  iVar5 = FUN_00b3d280();
  if (iVar5 != 0) {
    fVar12 = fStack_108 * 0.5;
    pvVar6 = (void *)FUN_00b3d280();
    FUN_00b10540(pvVar6,fStack_104,fStack_100,fVar12);
  }
  piVar1 = *(int **)((int)this + 0x10);
  local_1b4 = SQRT(*(float *)((int)this + 300) * *(float *)((int)this + 300) +
                   *(float *)((int)this + 0x130) * *(float *)((int)this + 0x130) +
                   *(float *)((int)this + 0x134) * *(float *)((int)this + 0x134) +
                   *(float *)((int)this + 0x128) * *(float *)((int)this + 0x128));
  iVar5 = FUN_00b3d350();
  fVar14 = FUN_00b7e390(iVar5);
  FUN_006f32e0(piVar1,(float)((float10)local_1b4 - fVar14));
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  return;
}
#undef cStack_1f9
#undef local_1f4
#undef local_1ed
#undef fStack_1ec
#undef fStack_1e8
#undef fStack_1e4
#undef fStack_1e0
#undef local_1dc
#undef fStack_1d8
#undef fStack_1d4
#undef fStack_1d0
#undef local_1cc
#undef fStack_1c8
#undef fStack_1c4
#undef fStack_1c0
#undef fStack_1bc
#undef local_1b8
#undef local_1b4
#undef fStack_1b0
#undef fStack_1ac
#undef fStack_1a8
#undef fStack_1a4
#undef fStack_1a0
#undef fStack_19c
#undef fStack_198
#undef fStack_194
#undef fStack_190
#undef fStack_18c
#undef fStack_188
#undef fStack_184
#undef fStack_180
#undef fStack_17c
#undef fStack_178
#undef fStack_174
#undef local_170
#undef fStack_16c
#undef fStack_168
#undef fStack_164
#undef fStack_160
#undef fStack_15c
#undef fStack_158
#undef fStack_154
#undef fStack_150
#undef fStack_14c
#undef fStack_148
#undef fStack_144
#undef fStack_140
#undef fStack_13c
#undef local_138
#undef local_134
#undef local_130
#undef fStack_12c
#undef fStack_128
#undef fStack_124
#undef fStack_120
#undef fStack_11c
#undef fStack_118
#undef fStack_114
#undef fStack_110
#undef fStack_10c
#undef fStack_108
#undef fStack_104
#undef fStack_100
#undef fStack_fc
#undef fStack_f8
#undef fStack_f4
#undef afStack_f0
#undef afStack_e0
#undef afStack_d0
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef afStack_90
#undef afStack_50
#undef DAT_015b6df8
#undef DAT_015b6dfc
#undef DAT_016dd389
#undef DAT_016dd38a
#undef DAT_016dd38b
#undef DAT_016dd3d8
#undef DAT_016dd3e8
#undef DAT_016dd408
#undef DAT_016dd441
#undef _DAT_016dd3d4
#undef _DAT_016dd404
#undef _DAT_016dda80
#undef _DAT_016dda84
#define DAT_015b6df8 (*(undefined4 *)GIMG(0x15b6df8))
#define DAT_015b6dfc (*(undefined4 *)GIMG(0x15b6dfc))
#define DAT_016dd389 (*(char *)GIMG(0x16dd389))
#define DAT_016dd38a (*(char *)GIMG(0x16dd38a))
#define DAT_016dd38b (*(char *)GIMG(0x16dd38b))
#define DAT_016dd3d8 (*(float *)GIMG(0x16dd3d8))
#define DAT_016dd3e8 (*(float *)GIMG(0x16dd3e8))
#define DAT_016dd408 (*(float *)GIMG(0x16dd408))
#define DAT_016dd441 (*(char *)GIMG(0x16dd441))

// FUN_0101ec40 @ 0x0101ec40 (SporeApp(V2).c:1928742) [frame, vcall_this]
#undef DAT_016dd444
#undef DAT_016dd448
#undef DAT_016dd44c
#define DAT_016dd444 (*(float *)GIMG(0x16dd444))
#define DAT_016dd448 (*(float *)GIMG(0x16dd448))
#define DAT_016dd44c (*(float *)GIMG(0x16dd44c))
void FUN_0101ec40(void *this, double param_1_, float *param_2)
{
  GHIDRA_FRAME(0x50);
  float param_1 = (float)param_1_;
  float *pfVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  void *this_00;
  float fVar5;
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FARR(float, [16], 0x40)
  
  iVar2 = FUN_00ffbe50();
  iVar2 = FUN_00a1ad60(iVar2);
  if (*(char *)(iVar2 + 0x74c) != '\0') {
    iVar3 = FUN_00b3d380();
    if ((*(byte *)(iVar3 + 0x48) & 1) == 0) {
      pfVar4 = (float *)(iVar2 + 0x750);
      goto LAB_0101ec80;
    }
  }
  pfVar4 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
LAB_0101ec80: ;
  pfVar1 = (float *)((int)this + 0xb4);
  if (((*(float *)((int)this + 0xb4) == DAT_016dd444) &&
      (*(float *)((int)this + 0xb8) == DAT_016dd448)) &&
     (*(float *)((int)this + 0xbc) == DAT_016dd44c)) {
    *(undefined1 *)((int)this + 0x68) = 1;
    FUN_0101d130(this,param_1,param_2);
  }
  FUN_01043580(pfVar1,pfVar4,pfVar1,local_40);
  FUN_007c4ba0(param_2,0x40000000);
  FUN_007c4bc0(param_2,0x453b8000);
  FUN_007c5350(param_2,*(float *)((int)this + 0x70));
  FUN_007c4c40(param_2,local_40);
  FUN_0101ad50();
  FUN_01042480(&local_4c,pfVar1);
  iVar2 = FUN_00b3d280();
  if (iVar2 != 0) {
    fVar5 = local_4c * 0.5;
    this_00 = (void *)FUN_00b3d280();
    FUN_00b10540(this_00,local_48,local_44,fVar5);
  }
  return;
}
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef DAT_016dd444
#undef DAT_016dd448
#undef DAT_016dd44c
#define DAT_016dd444 (*(undefined4 *)GIMG(0x16dd444))
#define DAT_016dd448 (*(undefined4 *)GIMG(0x16dd448))
#define DAT_016dd44c (*(undefined4 *)GIMG(0x16dd44c))

// FUN_0101ed80 @ 0x0101ed80 (SporeApp(V2).c:1928794) [ci_lift, frame, vcall_this]
#undef DAT_016dd3d8
#undef DAT_016dd408
#undef DAT_016dd414
#undef DAT_016dd444
#undef DAT_016dd448
#undef DAT_016dd44c
#undef _DAT_016dd3d4
#define DAT_016dd3d8 (*(undefined4 *)GIMG(0x16dd3d8))
#define DAT_016dd408 (*(undefined4 *)GIMG(0x16dd408))
#define DAT_016dd414 (*(undefined4 *)GIMG(0x16dd414))
#define DAT_016dd444 (*(float *)GIMG(0x16dd444))
#define DAT_016dd448 (*(float *)GIMG(0x16dd448))
#define DAT_016dd44c (*(float *)GIMG(0x16dd44c))
#define _DAT_016dd3d4 (*(undefined4 *)GIMG(0x16dd3d4))
void FUN_0101ed80_ghidra(void *this, double param_1_, float *param_2)
{
  GHIDRA_FRAME(0x218);
  float param_1 = (float)param_1_;
  int iVar1;
  float *pfVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  void *this_00;
  float *pfVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define fStack_218 GHIDRA_FVAR(float, 0x218)
#define fStack_214 GHIDRA_FVAR(float, 0x214)
#define fStack_210 GHIDRA_FVAR(float, 0x210)
#define fStack_20c GHIDRA_FVAR(float, 0x20c)
#define local_208 GHIDRA_FVAR(float, 0x208)
#define fStack_204 GHIDRA_FVAR(float, 0x204)
#define fStack_200 GHIDRA_FVAR(float, 0x200)
#define fStack_1fc GHIDRA_FVAR(float, 0x1fc)
#define local_1f8 GHIDRA_FVAR(float, 0x1f8)
#define fStack_1f4 GHIDRA_FVAR(float, 0x1f4)
#define fStack_1f0 GHIDRA_FVAR(float, 0x1f0)
#define fStack_1ec GHIDRA_FVAR(float, 0x1ec)
#define fStack_1e8 GHIDRA_FVAR(float, 0x1e8)
#define local_1e4 GHIDRA_FVAR(float, 0x1e4)
#define fStack_1e0 GHIDRA_FVAR(float, 0x1e0)
#define fStack_1dc GHIDRA_FVAR(float, 0x1dc)
#define fStack_1d8 GHIDRA_FVAR(float, 0x1d8)
#define fStack_1d4 GHIDRA_FVAR(float, 0x1d4)
#define fStack_1d0 GHIDRA_FVAR(float, 0x1d0)
#define fStack_1cc GHIDRA_FVAR(float, 0x1cc)
#define fStack_1c8 GHIDRA_FVAR(float, 0x1c8)
#define fStack_1c4 GHIDRA_FVAR(float, 0x1c4)
#define fStack_1c0 GHIDRA_FVAR(float, 0x1c0)
#define fStack_1bc GHIDRA_FVAR(float, 0x1bc)
#define fStack_1b8 GHIDRA_FVAR(float, 0x1b8)
#define fStack_1b4 GHIDRA_FVAR(float, 0x1b4)
#define fStack_1b0 GHIDRA_FVAR(float, 0x1b0)
#define fStack_1ac GHIDRA_FVAR(float, 0x1ac)
#define fStack_1a8 GHIDRA_FVAR(float, 0x1a8)
#define fStack_1a4 GHIDRA_FVAR(float, 0x1a4)
#define fStack_1a0 GHIDRA_FVAR(float, 0x1a0)
#define fStack_19c GHIDRA_FVAR(float, 0x19c)
#define afStack_198 GHIDRA_FARR(float, [12], 0x198)
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define fStack_164 GHIDRA_FVAR(float, 0x164)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define fStack_158 GHIDRA_FVAR(float, 0x158)
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define fStack_150 GHIDRA_FVAR(float, 0x150)
#define fStack_14c GHIDRA_FVAR(float, 0x14c)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define fStack_144 GHIDRA_FVAR(float, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define iStack_110 GHIDRA_FVAR(int, 0x110)
#define afStack_80 GHIDRA_FARR(float, [16], 0x80)
#define afStack_40 GHIDRA_FARR(float, [16], 0x40)
  
  if (((*(float *)((int)this + 0xb4) == DAT_016dd444) &&
      (*(float *)((int)this + 0xb8) == DAT_016dd448)) &&
     (*(float *)((int)this + 0xbc) == DAT_016dd44c)) {
    *(undefined1 *)((int)this + 0x68) = 1;
    FUN_0101d130(this,param_1,param_2);
  }
  iVar1 = FUN_00ffbe50();
  iVar1 = FUN_00a1ad60(iVar1);
  if (*(char *)(iVar1 + 0x74c) == '\0') {
    (**(code **)(*(int *)(iVar1 + 0x34) + 0x2c))((void *)(iVar1 + 0x34));
  }
  local_1f8 = param_1;
  local_1e4 = (float)(int)param_1;
  if ((int)param_1 < 0) {
    local_1e4 = local_1e4 + 4.2949673e+09;
  }
  local_208 = *(float *)((int)this + 0x8c);
  local_1e4 = local_1e4 * 0.001;
  if (local_208 == 0.0) {
    fVar6 = FUN_01017d30((int)this);
    local_208 = (float)fVar6;
  }
  fVar10 = local_1e4;
  if (1.5258789e-05 < ABS(local_208)) {
    fVar11 = *(float *)((int)this + 0x88) - DAT_016dd414 * local_208 * local_1e4;
    local_208 = 50.0;
    local_1e4 = 500.0;
    if (fVar11 <= 50.0) {
      fVar11 = 50.0;
    }
    if (500.0 <= fVar11) {
      fVar11 = 500.0;
    }
    *(float *)((int)this + 0x88) = fVar11;
    *(undefined1 *)((int)this + 0xcc) = 1;
  }
  *(undefined4 *)((int)this + 0x8c) = 0;
  if (*(char *)((int)this + 0xcc) != '\0') {
    fStack_1d0 = *(float *)((int)this + 0x6c);
    fVar11 = 0.0;
    fVar12 = *(float *)((int)this + 0x88);
    if (_DAT_016dd3d4 < ABS((fStack_1d0 - fVar12) / fVar12)) {
      local_1e4 = DAT_016dd3d8 * fVar10 + *(float *)((int)this + 0xd0);
      local_208 = 1.0;
      pfVar2 = &local_1e4;
      if (1.0 <= local_1e4) {
        pfVar2 = &local_208;
      }
      fVar11 = *pfVar2;
    }
    *(float *)((int)this + 0xd0) = fVar11;
    if (fVar11 <= 0.0) {
      *(undefined1 *)((int)this + 0xcc) = 0;
    }
    else {
      local_208 = DAT_016dd408 * fVar11 * fVar10;
      local_1e4 = 1.0;
      pfVar2 = &local_1e4;
      if (local_208 <= 1.0) {
        pfVar2 = &local_208;
      }
      *(float *)((int)this + 0x6c) = (fVar12 - fStack_1d0) * *pfVar2 + fStack_1d0;
    }
  }
  fStack_204 = *(float *)((int)this + 0xc0);
  fStack_1fc = *(float *)((int)this + 200);
  fStack_200 = *(float *)((int)this + 0xc4);
  fStack_1c8 = (float)((float10)1 /
                      SQRT((float10)fStack_200 * (float10)fStack_200 +
                           (float10)fStack_1fc * (float10)fStack_1fc +
                           (float10)fStack_204 * (float10)fStack_204 + (float10)1e-08));
  fStack_1c4 = fStack_1c8 * fStack_1fc;
  fStack_1cc = fStack_1c8 * fStack_204;
  fStack_1c8 = fStack_1c8 * fStack_200;
  if (*(float *)((int)this + 0x90) != 0.0) {
    fVar6 = (float10)*(float *)((int)this + 0x90) * (float10)0.5;
    fVar7 = (float10)fsin(fVar6);
    fStack_214 = (float)fVar7;
    fVar6 = (float10)fcos(fVar6);
    fStack_218 = fStack_214 * fStack_1cc;
    fStack_210 = fStack_214 * fStack_1c4;
    fStack_214 = fStack_214 * fStack_1c8;
    fStack_20c = (float)fVar6;
    fStack_1ec = (float)((float10)1 /
                        SQRT((float10)fStack_218 * (float10)fStack_218 +
                             (float10)fStack_214 * (float10)fStack_214 +
                             (float10)fStack_210 * (float10)fStack_210 + fVar6 * fVar6));
    fStack_1f4 = fStack_1ec * fStack_218;
    fStack_1f0 = fStack_1ec * fStack_214;
    fStack_1e8 = fStack_1ec * fStack_20c;
    fStack_1ec = fStack_1ec * fStack_210;
    pfVar2 = (float *)FUN_0059aed0(&fStack_218,(float *)((int)this + 0x94),&fStack_1f4);
    *(float *)((int)this + 0x94) = *pfVar2;
    *(float *)((int)this + 0x98) = pfVar2[1];
    *(float *)((int)this + 0x9c) = pfVar2[2];
    *(undefined4 *)((int)this + 0x90) = 0;
  }
  fVar10 = *(float *)((int)this + 0x6c) * -1.0;
  fStack_210 = *(float *)((int)this + 0x9c) * fVar10 + fStack_1fc;
  fStack_214 = *(float *)((int)this + 0x98) * fVar10 + fStack_200;
  fStack_218 = fVar10 * *(float *)((int)this + 0x94) + fStack_204;
  fVar11 = fStack_210 * fStack_200 - fStack_214 * fStack_1fc;
  fVar12 = fStack_218 * fStack_1fc - fStack_210 * fStack_204;
  fVar13 = fStack_214 * fStack_204 - fStack_218 * fStack_200;
  fVar6 = (float10)fVar13;
  fVar7 = (float10)fVar12;
  fVar8 = (float10)fVar11;
  fVar10 = (float)((float10)1 / SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6));
  fVar6 = -(float10)*(float *)((int)this + 0x84) * (float10)0.5;
  fVar7 = (float10)fsin(fVar6);
  fStack_1f4 = (float)fVar7;
  fVar6 = (float10)fcos(fVar6);
  fStack_1f0 = fStack_1f4 * fVar10 * fVar12;
  fStack_1ec = fStack_1f4 * fVar10 * fVar13;
  fStack_1f4 = fStack_1f4 * fVar10 * fVar11;
  fStack_1e8 = (float)fVar6;
  fStack_1d8 = (float)((float10)1 /
                      SQRT((float10)fStack_1f4 * (float10)fStack_1f4 +
                           (float10)fStack_1f0 * (float10)fStack_1f0 +
                           (float10)fStack_1ec * (float10)fStack_1ec + fVar6 * fVar6));
  fStack_1e0 = fStack_1d8 * fStack_1f4;
  fStack_218 = fStack_218 - fStack_204;
  fStack_214 = fStack_214 - fStack_200;
  fStack_210 = fStack_210 - fStack_1fc;
  fStack_1dc = fStack_1d8 * fStack_1f0;
  fStack_1d4 = fStack_1d8 * fStack_1e8;
  fStack_1d8 = fStack_1d8 * fStack_1ec;
  pfVar2 = (float *)FUN_0059aed0(&fStack_1f4,&fStack_218,&fStack_1e0);
  fStack_210 = pfVar2[2] + fStack_1fc;
  fStack_214 = pfVar2[1] + fStack_200;
  local_1f8 = fStack_210 - fStack_1fc;
  fStack_218 = *pfVar2 + fStack_204;
  local_208 = fStack_214 - fStack_200;
  local_1e4 = fStack_218 - fStack_204;
  fStack_1ec = 1.0 / SQRT(local_1e4 * local_1e4 + local_208 * local_208 + local_1f8 * local_1f8 +
                          1e-08);
  fStack_1f4 = fStack_1ec * local_1e4;
  fStack_1f0 = fStack_1ec * local_208;
  fStack_1ec = fStack_1ec * local_1f8;
  fStack_1e0 = fStack_218;
  fStack_1dc = fStack_214;
  fStack_1d8 = fStack_210;
  if ((*(byte *)((int)this + 0x198) & 1) != 0) {
    fStack_1d0 = -1.0;
    fStack_1f4 = fStack_1f4 * *(float *)((int)this + 0x94) +
                 *(float *)((int)this + 0x98) * fStack_1f0 +
                 *(float *)((int)this + 0x9c) * fStack_1ec;
    if (fStack_1f4 <= -1.0) {
      fStack_1f4 = -1.0;
    }
    if (1.0 <= fStack_1f4) {
      fStack_1f4 = 1.0;
    }
    fVar6 = (float10)ghidra_CIacos();
    fStack_1d0 = (float)((float10)1.6057029 - fVar6);
    fVar10 = *(float *)((int)this + 0x78);
    if (*(float *)((int)this + 0x78) <= fStack_1d0) {
      fVar10 = fStack_1d0;
    }
    if ((float)((float10)3.106686 - fVar6) <= fVar10) {
      fVar10 = (float)((float10)3.106686 - fVar6);
    }
    fStack_1f4 = fStack_210 * fStack_200 - fStack_214 * fStack_1fc;
    fStack_1ec = fStack_214 * fStack_204 - fStack_218 * fStack_200;
    fStack_1f0 = fStack_218 * fStack_1fc - fStack_210 * fStack_204;
    *(float *)((int)this + 0x78) = fVar10;
    fVar11 = (float)((float10)1 /
                    SQRT((float10)fStack_1f4 * (float10)fStack_1f4 +
                         (float10)fStack_1f0 * (float10)fStack_1f0 +
                         (float10)fStack_1ec * (float10)fStack_1ec));
    fVar6 = (float10)fsin((float10)(fVar10 * 0.5));
    fVar12 = (float)fVar6;
    fStack_1a8 = fVar12 * fVar11 * fStack_1f4;
    fStack_1a4 = fVar12 * fVar11 * fStack_1f0;
    fVar6 = (float10)fcos((float10)(fVar10 * 0.5));
    fVar12 = fVar12 * fVar11 * fStack_1ec;
    fStack_20c = (float)fVar6;
    fVar7 = (float10)fVar12;
    fVar8 = (float10)fStack_1a4;
    fVar9 = (float10)fStack_1a8;
    fStack_1a0 = (float)((float10)1 /
                        SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6));
    fStack_1a8 = fStack_1a0 * fStack_1a8;
    fStack_1a4 = fStack_1a0 * fStack_1a4;
    fStack_19c = fStack_1a0 * fStack_20c;
    fStack_218 = local_1e4;
    fStack_214 = local_208;
    fStack_1a0 = fStack_1a0 * fVar12;
    fStack_210 = local_1f8;
    pfVar2 = (float *)FUN_0059aed0(&fStack_1f4,&fStack_218,&fStack_1a8);
    fStack_1e0 = fStack_204 + *pfVar2;
    fStack_1dc = pfVar2[1] + fStack_200;
    fStack_1d8 = pfVar2[2] + fStack_1fc;
  }
  local_1f8 = SQRT(fStack_1d8 * fStack_1d8 + fStack_1dc * fStack_1dc + fStack_1e0 * fStack_1e0);
  iVar1 = FUN_00b3d350();
  fVar6 = FUN_00b7e4d0(iVar1);
  if ((float10)local_1f8 < fVar6 + (float10)200.0) {
    FUN_00b16dc0(&fStack_158,param_2);
    fStack_144 = fStack_1fc - fStack_1d8;
    fStack_148 = fStack_200 - fStack_1dc;
    fVar10 = fStack_204 - fStack_1e0;
    fStack_150 = fStack_1d8;
    fStack_154 = fStack_1dc;
    fStack_158 = fStack_1e0;
    fStack_14c = 1.0 / SQRT(fVar10 * fVar10 + fStack_148 * fStack_148 + fStack_144 * fStack_144);
    fStack_148 = fStack_148 * fStack_14c;
    fStack_144 = fStack_144 * fStack_14c;
    fStack_14c = fStack_14c * fVar10;
    fStack_134 = fStack_148 * fStack_1c4 - fStack_144 * fStack_1c8;
    fStack_12c = fStack_1c8 * fStack_14c - fStack_1cc * fStack_148;
    fStack_130 = fStack_1cc * fStack_144 - fStack_1c4 * fStack_14c;
    fVar10 = 1.0 / SQRT(fStack_134 * fStack_134 + fStack_130 * fStack_130 + fStack_12c * fStack_12c)
    ;
    fStack_134 = fVar10 * fStack_134;
    fStack_130 = fStack_130 * fVar10;
    fStack_12c = fStack_12c * fVar10;
    fStack_210 = fStack_148 * fStack_134 - fStack_130 * fStack_14c;
    fStack_214 = fStack_12c * fStack_14c - fStack_144 * fStack_134;
    fStack_218 = fStack_130 * fStack_144 - fStack_12c * fStack_148;
    local_1f8 = 1.0 / SQRT(fStack_218 * fStack_218 +
                           fStack_214 * fStack_214 + fStack_210 * fStack_210);
    fStack_218 = local_1f8 * fStack_218;
    fStack_214 = fStack_214 * local_1f8;
    fStack_210 = fStack_210 * local_1f8;
    fStack_11c = fStack_204;
    fStack_118 = fStack_200;
    fStack_114 = fStack_1fc;
    local_208 = 0.0;
    fStack_140 = fStack_218;
    fStack_13c = fStack_214;
    fStack_138 = fStack_210;
    uVar3 = FUN_00b181d0(&fStack_158,&local_208);
    if ((char)uVar3 != '\0') {
      FUN_00b16490(&fStack_158,local_208);
      FUN_00b17790(&fStack_158,'\x01');
      fStack_1e0 = fStack_158;
      fStack_1dc = fStack_154;
      fStack_1d8 = fStack_150;
      fStack_204 = fStack_11c;
      fStack_200 = fStack_118;
      fStack_1fc = fStack_114;
    }
    if ((iStack_110 != 0) && (*(int *)(iStack_110 + -4) != 0)) {
      FUN_00f47380(iStack_110);
    }
  }
  fStack_1c0 = fStack_204 - fStack_1e0;
  fStack_1bc = fStack_200 - fStack_1dc;
  fStack_1b8 = fStack_1fc - fStack_1d8;
  pfVar2 = (float *)FUN_0069b440(afStack_80,&fStack_1c0,&fStack_1cc);
  pfVar2 = FUN_00472b80(&fStack_218,pfVar2,0.0);
  fStack_1a8 = *pfVar2;
  fStack_1a4 = pfVar2[1];
  fStack_1a0 = pfVar2[2];
  fStack_19c = pfVar2[3];
  fStack_218 = fStack_1e0;
  fStack_214 = fStack_1dc;
  fStack_210 = fStack_1d8;
  puVar4 = (undefined4 *)FUN_00bd7270(afStack_40,&fStack_1a8);
  FUN_0045dca0(afStack_80,puVar4);
  pfVar2 = afStack_80;
  pfVar5 = afStack_198;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar5 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar5 = pfVar5 + 1;
  }
  fStack_168 = fStack_218;
  fStack_164 = fStack_214;
  *(float *)((int)this + 0xb4) = fStack_1e0;
  fStack_160 = fStack_210;
  *(float *)((int)this + 0xb8) = fStack_1dc;
  *(float *)((int)this + 0xc0) = fStack_204;
  *(float *)((int)this + 0xbc) = fStack_1d8;
  *(float *)((int)this + 0xc4) = fStack_200;
  *(float *)((int)this + 200) = fStack_1fc;
  FUN_007c4ba0(param_2,0x40000000);
  FUN_007c4bc0(param_2,0x453b8000);
  FUN_007c5350(param_2,*(float *)((int)this + 0x70));
  FUN_007c4c40(param_2,afStack_198);
  FUN_0101ad50();
  FUN_01042480(&fStack_1b4,(float *)((int)this + 0xb4));
  iVar1 = FUN_00b3d280();
  if (iVar1 != 0) {
    fVar10 = fStack_1b4 * 0.5;
    this_00 = (void *)FUN_00b3d280();
    FUN_00b10540(this_00,fStack_1b0,fStack_1ac,fVar10);
  }
  return;
}
#undef fStack_218
#undef fStack_214
#undef fStack_210
#undef fStack_20c
#undef local_208
#undef fStack_204
#undef fStack_200
#undef fStack_1fc
#undef local_1f8
#undef fStack_1f4
#undef fStack_1f0
#undef fStack_1ec
#undef fStack_1e8
#undef local_1e4
#undef fStack_1e0
#undef fStack_1dc
#undef fStack_1d8
#undef fStack_1d4
#undef fStack_1d0
#undef fStack_1cc
#undef fStack_1c8
#undef fStack_1c4
#undef fStack_1c0
#undef fStack_1bc
#undef fStack_1b8
#undef fStack_1b4
#undef fStack_1b0
#undef fStack_1ac
#undef fStack_1a8
#undef fStack_1a4
#undef fStack_1a0
#undef fStack_19c
#undef afStack_198
#undef fStack_168
#undef fStack_164
#undef fStack_160
#undef fStack_158
#undef fStack_154
#undef fStack_150
#undef fStack_14c
#undef fStack_148
#undef fStack_144
#undef fStack_140
#undef fStack_13c
#undef fStack_138
#undef fStack_134
#undef fStack_130
#undef fStack_12c
#undef fStack_11c
#undef fStack_118
#undef fStack_114
#undef iStack_110
#undef afStack_80
#undef afStack_40
#undef DAT_016dd3d8
#undef DAT_016dd408
#undef DAT_016dd414
#undef DAT_016dd444
#undef DAT_016dd448
#undef DAT_016dd44c
#undef _DAT_016dd3d4
#define DAT_016dd3d8 (*(float *)GIMG(0x16dd3d8))
#define DAT_016dd408 (*(float *)GIMG(0x16dd408))
#define DAT_016dd414 (*(float *)GIMG(0x16dd414))
#define DAT_016dd444 (*(undefined4 *)GIMG(0x16dd444))
#define DAT_016dd448 (*(undefined4 *)GIMG(0x16dd448))
#define DAT_016dd44c (*(undefined4 *)GIMG(0x16dd44c))

// FUN_0101fb40 @ 0x0101fb40
/* GHIDRA-STUB: body failed to compile as C: 'DAT_016dd42c_1' undeclared (first use in this function); did you mean 'DAT_016dd42c'? @@ GHIDRA_PART(uchar, DAT_016dd42c_1, 0) = '3'; */
void FUN_0101fb40_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_0101fb40_ghidra");
}
#if 0
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  char *pcVar6;
  float *pfVar7;
  uint uVar8;
  int iVar9;
  undefined4 unaff_EDI;
  float fVar10;
  uint uStack_18;
  uint uStack_14;
  undefined4 *puStack_10;
  int iStack_c;
  undefined4 *local_8 [2];
  
  piVar1 = (int *)(param_1 + 0x14);
  if (*piVar1 == 0) {
    piVar4 = (int *)PropertyManager();
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar2 + 4))();
    }
    (**(code **)(*piVar4 + 0x2c))(0x521d0174,0x2ae0c7e,piVar1);
  }
  DAT_016dd3fe = 0;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x469153d,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 1)) {
    puVar5 = FUN_0041e920(local_8[0]);
    DAT_016dd3fe = *(undefined1 *)puVar5;
  }
  DAT_016dd43c = 0;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x195a051,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd43c = *puVar5;
  }
  DAT_016dd438 = 0;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x195a052,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd438 = *puVar5;
  }
  DAT_016dd434 = 0x42480000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x195a050,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd434 = *puVar5;
  }
  DAT_016dd430 = 0x3f800000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0xe0e60974,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd430 = *puVar5;
  }
  DAT_016dd42c = '3';
  DAT_016dd42c_1._0_1_ = '3';
  DAT_016dd42c_1._1_1_ = '3';
  DAT_016dd42c_1._2_1_ = '?';
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0xe0e60975,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    pcVar6 = (char *)FUN_0041ea70(local_8[0]);
    _DAT_016dd42c = *(undefined4 *)pcVar6;
  }
  _DAT_016dd428 = 0x3ecccccd;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0xe0e60976,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd428 = *puVar5;
  }
  _DAT_016dd424 = 0x3e800000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x4e53ffab,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd424 = *puVar5;
  }
  _DAT_016dd420 = 0x3cf5c28f;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x4e53ffaa,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd420 = *puVar5;
  }
  _DAT_016dd41c = 0x3cf5c28f;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x4e53ffa9,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd41c = *puVar5;
  }
  DAT_016dd418 = 0x42480000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x4658312,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd418 = *puVar5;
  }
  DAT_016dd414 = 0x44fa0000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x46c082b,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd414 = *puVar5;
  }
  _DAT_016dd410 = 0x43480000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x46d60ad,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd410 = *puVar5;
  }
  DAT_016dd40c = 60.0;
  fVar10 = 60.0;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x195a064,local_8), fVar10 = DAT_016dd40c,
      cVar3 != '\0')) && (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    pfVar7 = (float *)FUN_0041ea70(local_8[0]);
    fVar10 = *pfVar7;
  }
  DAT_016dd40c = fVar10 * 0.017453292;
  DAT_016dd408 = 0x3f800000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x48775d9,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd408 = *puVar5;
  }
  _DAT_016dd404 = 0x3f800000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x48775e6,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd404 = *puVar5;
  }
  _DAT_016dd400 = 0x3f800000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x48775e8,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd400 = *puVar5;
  }
  DAT_016dd3d8 = 0x3d4ccccd;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x5baf74f,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd3d8 = *puVar5;
  }
  _DAT_016dd3d4 = 0x3a83126f;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x5baf750,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd3d4 = *puVar5;
  }
  DAT_016dd441 = 1;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x4a0b118,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 1)) {
    puVar5 = FUN_0041e920(local_8[0]);
    DAT_016dd441 = *(undefined1 *)puVar5;
  }
  DAT_016dd440 = 0;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x4a4bb05,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 1)) {
    puVar5 = FUN_0041e920(local_8[0]);
    DAT_016dd440 = *(undefined1 *)puVar5;
  }
  DAT_016dd3ff = 0;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x4a4bb09,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 1)) {
    puVar5 = FUN_0041e920(local_8[0]);
    DAT_016dd3ff = *(undefined1 *)puVar5;
  }
  DAT_016dd3fc = 0;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x4a4bb1c,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 1)) {
    puVar5 = FUN_0041e920(local_8[0]);
    DAT_016dd3fc = *(undefined1 *)puVar5;
  }
  DAT_016dd38b = 0;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x4a4bb23,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 1)) {
    puVar5 = FUN_0041e920(local_8[0]);
    DAT_016dd38b = *(undefined1 *)puVar5;
  }
  DAT_016dd38a = 0;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x4a4bb27,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 1)) {
    puVar5 = FUN_0041e920(local_8[0]);
    DAT_016dd38a = *(undefined1 *)puVar5;
  }
  _DAT_016dd3f8 = 0x40a00000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x49a1d5e,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd3f8 = *puVar5;
  }
  DAT_016dd3dc = 15.0;
  fVar10 = 15.0;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x195a061,local_8), fVar10 = DAT_016dd3dc,
      cVar3 != '\0')) && (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    pfVar7 = (float *)FUN_0041ea70(local_8[0]);
    fVar10 = *pfVar7;
  }
  DAT_016dd3dc = fVar10 * 0.017453292;
  _DAT_016dd3f4 = 0x44610000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x63c0263,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd3f4 = *puVar5;
  }
  _DAT_016dd3f0 = 0x44bb8000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x63c0261,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd3f0 = *puVar5;
  }
  _DAT_016dd3ec = 0x447a0000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x6295b9e,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd3ec = *puVar5;
  }
  DAT_016dd3e8 = 0x44bb8000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x37e593a,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd3e8 = *puVar5;
  }
  _DAT_016dd3e4 = 0x43fa0000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x6491aed,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd3e4 = *puVar5;
  }
  _DAT_016dd3e0 = 0x44480000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x6491aef,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd3e0 = *puVar5;
  }
  DAT_016dd389 = 0;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x6046db3,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 1)) {
    puVar5 = FUN_0041e920(local_8[0]);
    DAT_016dd389 = *(undefined1 *)puVar5;
  }
  DAT_016dd3d0 = 0x41a00000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x195a021,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd3d0 = *puVar5;
  }
  DAT_016dd3cc = 0x41a80000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x62fd07e,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd3cc = *puVar5;
  }
  _DAT_016dd3c8 = 0x41c80000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x62eb1ab,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd3c8 = *puVar5;
  }
  DAT_016dd3c4 = 0x42480000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x62eb1ad,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd3c4 = *puVar5;
  }
  DAT_016dd3c0 = 0x43fa0000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x62eb1b7,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd3c0 = *puVar5;
  }
  _DAT_016dd3bc = 0x44480000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x5e3dcee,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd3bc = *puVar5;
  }
  DAT_016dd3b8 = 0x450fc000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x62ff0ce,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd3b8 = *puVar5;
  }
  DAT_016dd3b4 = 0x45160000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x195a020,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd3b4 = *puVar5;
  }
  DAT_016dd3b0 = 0;
  DAT_016dd3ac = 0;
  FUN_006a08b0((int *)*piVar1,(int *)0x632c41b,0x16dd3ac,&DAT_016dd3b0,unaff_EDI);
  DAT_016dd3a8 = 0x44fa0000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x4657fb9,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd3a8 = *puVar5;
  }
  DAT_016dd3a4 = 0x48435000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x46ab5aa,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd3a4 = *puVar5;
  }
  DAT_016dd3a0 = 0x44fa0000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x632a46e,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd3a0 = *puVar5;
  }
  DAT_016dd39c = 0x48435000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x632a472,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd39c = *puVar5;
  }
  DAT_016dd398 = 0x44fa0000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x665ed99,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd398 = *puVar5;
  }
  DAT_016dd394 = 0x48435000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x665ed9c,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd394 = *puVar5;
  }
  _DAT_016dd390 = 0;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x3277323,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd390 = *puVar5;
  }
  _DAT_016dd38c = 0;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x3277324,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd38c = *puVar5;
  }
  DAT_016dd388 = 0;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x4691389,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 1)) {
    puVar5 = FUN_0041e920(local_8[0]);
    DAT_016dd388 = *(undefined1 *)puVar5;
  }
  DAT_016dd350 = DAT_016dd434;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x61ca5a3,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd350 = *puVar5;
  }
  DAT_016dd34c = DAT_016dd434;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x61ca5b2,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd34c = *puVar5;
  }
  puStack_10 = (undefined4 *)0x0;
  uStack_18 = 0;
  FUN_006a0920((int *)*piVar1,(int *)0x632a03b,(int)&uStack_18,&puStack_10,unaff_EDI);
  uVar8 = (int)DAT_016dda18 - DAT_016dda14 >> 3;
  if (uVar8 < uStack_18) {
    FUN_00479830(&DAT_016dda14,DAT_016dda18,uStack_18 - uVar8,local_8);
  }
  else {
    FUN_00530c80(&DAT_016dda14,(undefined4 *)(DAT_016dda14 + uStack_18 * 8),DAT_016dda18);
  }
  iVar9 = 0;
  if (0 < (int)uStack_18) {
    do {
      *(undefined4 *)(DAT_016dda14 + iVar9 * 8) = puStack_10[iVar9 * 2];
      *(float *)(DAT_016dda14 + 4 + iVar9 * 8) = (float)puStack_10[iVar9 * 2 + 1] * 0.017453292;
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)uStack_18);
  }
  DAT_016dd384 = 0x3dcccccd;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x195a001,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = local_8[0];
    if ((*(byte *)(local_8[0] + 4) & 0x30) != 0) {
      puVar5 = (undefined4 *)*local_8[0];
    }
    DAT_016dd384 = *puVar5;
  }
  DAT_016dd380 = 0x3e4ccccd;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x62ff100,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = local_8[0];
    if ((*(byte *)(local_8[0] + 4) & 0x30) != 0) {
      puVar5 = (undefined4 *)*local_8[0];
    }
    DAT_016dd380 = *puVar5;
  }
  _DAT_016dd37c = 0x3f800000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x5e3e315,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = local_8[0];
    if ((*(byte *)(local_8[0] + 4) & 0x30) != 0) {
      puVar5 = (undefined4 *)*local_8[0];
    }
    _DAT_016dd37c = *puVar5;
  }
  DAT_016dd378 = 0x41200000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x62eb105,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = local_8[0];
    if ((*(byte *)(local_8[0] + 4) & 0x30) != 0) {
      puVar5 = (undefined4 *)*local_8[0];
    }
    DAT_016dd378 = *puVar5;
  }
  DAT_016dd374 = 0x44bb8000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x195a000,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = local_8[0];
    if ((*(byte *)(local_8[0] + 4) & 0x30) != 0) {
      puVar5 = (undefined4 *)*local_8[0];
    }
    DAT_016dd374 = *puVar5;
  }
  DAT_016dd370 = 0;
  DAT_016dd36c = 0;
  FUN_006a08b0((int *)*piVar1,(int *)0x632a816,0x16dd36c,&DAT_016dd370,unaff_EDI);
  DAT_016dd368 = 0x469c4000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x46bb221,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = local_8[0];
    if ((*(byte *)(local_8[0] + 4) & 0x30) != 0) {
      puVar5 = (undefined4 *)*local_8[0];
    }
    DAT_016dd368 = *puVar5;
  }
  DAT_016dd364 = 0x49f42400;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x46bb224,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = local_8[0];
    if ((*(byte *)(local_8[0] + 4) & 0x30) != 0) {
      puVar5 = (undefined4 *)*local_8[0];
    }
    DAT_016dd364 = *puVar5;
  }
  DAT_016dd360 = 0x469c4000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x632a54d,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = local_8[0];
    if ((*(byte *)(local_8[0] + 4) & 0x30) != 0) {
      puVar5 = (undefined4 *)*local_8[0];
    }
    DAT_016dd360 = *puVar5;
  }
  DAT_016dd35c = 0x49f42400;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x632a54f,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = local_8[0];
    if ((*(byte *)(local_8[0] + 4) & 0x30) != 0) {
      puVar5 = (undefined4 *)*local_8[0];
    }
    DAT_016dd35c = *puVar5;
  }
  iStack_c = 0;
  uStack_14 = 0;
  FUN_006a0920((int *)*piVar1,(int *)0x3a8dee8,(int)&uStack_14,&iStack_c,unaff_EDI);
  uVar8 = (int)DAT_016dda2c - DAT_016dda28 >> 3;
  if (uVar8 < uStack_14) {
    FUN_00479830(&DAT_016dda28,DAT_016dda2c,uStack_14 - uVar8,local_8);
  }
  else {
    DAT_016dda2c = DAT_016dda2c +
                   ((int)((int)DAT_016dda2c - (DAT_016dda28 + uStack_14 * 8)) >> 3) * -2;
  }
  iVar9 = 0;
  if (0 < (int)uStack_14) {
    do {
      *(undefined4 *)(DAT_016dda28 + iVar9 * 8) = *(undefined4 *)(iStack_c + iVar9 * 8);
      *(float *)(DAT_016dda28 + 4 + iVar9 * 8) = *(float *)(iStack_c + 4 + iVar9 * 8) * 0.017453292;
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)uStack_14);
  }
  DAT_016dd358 = DAT_016dd434;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x61ca5b9,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    if ((*(byte *)(local_8[0] + 4) & 0x30) != 0) {
      local_8[0] = (undefined4 *)*local_8[0];
    }
    DAT_016dd358 = *local_8[0];
  }
  DAT_016dd354 = DAT_016dd434;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x61ca5d4,local_8), cVar3 != '\0')) &&
     (*(short *)((int)puStack_10 + 0x12) == 0xd)) {
    if ((*(byte *)(puStack_10 + 4) & 0x30) != 0) {
      puStack_10 = (undefined4 *)*puStack_10;
    }
    DAT_016dd354 = *puStack_10;
  }
  return;
#endif

// FUN_01020fc0 @ 0x01020fc0 (SporeApp(V2).c:1929726) [ci_lift, vcall_this]
void FUN_01020fc0_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  
  FUN_0101fb40(param_1);
  FUN_0101b0f0(param_1);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 4;
  }
  piVar1 = (int *)SP_MessageServer();
  *(int **)(param_1 + 0x18) = piVar1;
  *(int *)(param_1 + 0x1c) = iVar2;
  *(undefined **)(param_1 + 0x20) = &DAT_01495900;
  *(undefined4 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x28) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 != 0)) {
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar2,0xf62def);
  }
  return;
}

// FUN_01021020 @ 0x01021020 (SporeApp(V2).c:1929754) [vcall_this]
void FUN_01021020(int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  FUN_01020fc0(param_1);
  piVar3 = (int *)(param_1 + 0x84);
  if (*piVar3 == 0) {
    piVar2 = (int *)PropertyManager();
    piVar1 = (int *)*piVar3;
    if (piVar1 != (int *)0x0) {
      *piVar3 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x1106d054,0x2ae0c7e,piVar3);
  }
  return;
}

// FUN_01021080 @ 0x01021080 (SporeApp(V2).c:1929777)
#undef DAT_016dda8c
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
undefined4 FUN_01021080(void)
{
  return *(undefined4 *)(DAT_016dda8c + 0x10);
}
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_01021090 @ 0x01021090 (SporeApp(V2).c:1929785)
#undef DAT_016dda8c
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
undefined4 FUN_01021090(void)
{
  return *(undefined4 *)(DAT_016dda8c + 0x18);
}
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_010210e0 @ 0x010210e0 (SporeApp(V2).c:1929793)
void FUN_010210e0(int param_1)
{
  bool bVar1;
  void *pvVar2;
  
  bVar1 = FUN_00c70c00(param_1);
  if (bVar1) {
    pvVar2 = (void *)EA_ArgScript_cParser_LineLocationInfo(param_1);
    FUN_00c82f00(pvVar2);
    return;
  }
  pvVar2 = (void *)FUN_00c71e70(param_1);
  FUN_00c82f00(pvVar2);
  return;
}

// FUN_01021110 @ 0x01021110 (SporeApp(V2).c:1929812)
undefined4 FUN_01021110(void *param_1, void *param_2)
{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)FUN_00c70f90(param_1,2);
  fVar2 = (float10)FUN_00c70f90(param_2,2);
  if ((float10)(float)fVar1 < fVar2) {
    return 1;
  }
  return 0;
}

// FUN_01021140 @ 0x01021140 (SporeApp(V2).c:1929828)
undefined4 FUN_01021140(int param_1, int param_2)
{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = FUN_00c70e20(param_1,2);
  fVar2 = FUN_00c70e20(param_2,2);
  if ((float10)(float)fVar1 < fVar2) {
    return 1;
  }
  return 0;
}

// FUN_01021180 @ 0x01021180 (SporeApp(V2).c:1929844)
undefined4 * FUN_01021180(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined *param_4)
{
  int iVar1;
  
  iVar1 = (*(code *)param_4)(*param_1,*param_2);
  if (iVar1 == 0) {
    iVar1 = (*(code *)param_4)(*param_1,*param_3);
    if (iVar1 != 0) {
      return param_1;
    }
    iVar1 = (*(code *)param_4)(*param_2,*param_3);
    if (iVar1 != 0) {
      return param_3;
    }
  }
  else {
    iVar1 = (*(code *)param_4)(*param_2,*param_3);
    if (iVar1 == 0) {
      iVar1 = (*(code *)param_4)(*param_1,*param_3);
      if (iVar1 == 0) {
        return param_1;
      }
      return param_3;
    }
  }
  return param_2;
}

// FUN_01021230 @ 0x01021230 (SporeApp(V2).c:1929876)
#undef DAT_016dda8c
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
undefined4 FUN_01021230(void)
{
  return *(undefined4 *)(DAT_016dda8c + 8);
}
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_01021240 @ 0x01021240 (SporeApp(V2).c:1929884)
#undef DAT_016dda8c
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
undefined4 FUN_01021240(void)
{
  if (*(int *)(DAT_016dda8c + 8) != 0) {
    return *(undefined4 *)(*(int *)(DAT_016dda8c + 8) + 0x48);
  }
  return 0;
}
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_01021260 @ 0x01021260 (SporeApp(V2).c:1929897) [frame]
#undef DAT_016dda8c
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
undefined4 FUN_01021260(void)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = &local_4;
  local_4 = 0;
  if (DAT_016dda8c == 0) {
    local_4 = 0;
  }
  else {
    puVar1 = (undefined4 *)(DAT_016dda8c + 4);
  }
  return *puVar1;
}
#undef local_4
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_010212a0 @ 0x010212a0 (SporeApp(V2).c:1929918) [frame]
#undef DAT_016dda8c
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
undefined4 FUN_010212a0(void)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar1 = &local_4;
  local_4 = 0;
  if (DAT_016dda8c == 0) {
    local_4 = 0;
  }
  else {
    piVar1 = (int *)(DAT_016dda8c + 4);
  }
  if (*piVar1 == 0) {
    return 0;
  }
  return *(undefined4 *)(*piVar1 + 0x13c);
}
#undef local_4
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_010212f0 @ 0x010212f0 (SporeApp(V2).c:1929940)
#undef DAT_016dda8c
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
undefined4 FUN_010212f0(void)
{
  return *(undefined4 *)(DAT_016dda8c + 0xc);
}
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_01021300 @ 0x01021300 (SporeApp(V2).c:1929948) [vcall_this]
#undef DAT_016dda8c
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
undefined4 FUN_01021300(void)
{
  int *piVar1;
  void *this;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(DAT_016dda8c + 0x18);
  if (uVar4 == 0xffffffff) {
    return 0;
  }
  if ((*(int *)(DAT_016dda8c + 0x1c) == 0) ||
     (*(uint *)(*(int *)(DAT_016dda8c + 0x1c) + 0x84) != uVar4)) {
    this = (void *)FUN_00b3d2a0();
    piVar2 = (int *)FUN_00ba9370(this,uVar4);
    piVar1 = *(int **)(DAT_016dda8c + 0x1c);
    puVar3 = (undefined4 *)(DAT_016dda8c + 0x1c);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *puVar3 = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  return *(undefined4 *)(DAT_016dda8c + 0x1c);
}
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_01021370 @ 0x01021370 (SporeApp(V2).c:1929982)
undefined4 FUN_01021370(void)
{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_01021300();
  if (iVar1 == 0) {
    return 0;
  }
  pvVar2 = (void *)FUN_01021300();
  iVar1 = FUN_00c31730(pvVar2);
  if (iVar1 != 0) {
    pvVar2 = (void *)FUN_01021300();
    uVar3 = FUN_00c31730(pvVar2);
    return uVar3;
  }
  iVar1 = FUN_01021260();
  return *(undefined4 *)(iVar1 + 0x13c);
}

// FUN_010213b0 @ 0x010213b0 (SporeApp(V2).c:1930006)
#undef DAT_016dda8c
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
void FUN_010213b0(int param_1)
{
  int iVar1;
  void *this;
  float *pfVar2;
  
  if (param_1 == 2) {
    iVar1 = *(int *)(DAT_016dda8c + 8);
    this = (void *)FUN_00ffbe50();
    if ((iVar1 != 0) && (this != (void *)0x0)) {
      pfVar2 = (float *)FUN_00c8b360(iVar1);
      FUN_01001360(this,pfVar2);
    }
  }
  return;
}
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_010213f0 @ 0x010213f0 (SporeApp(V2).c:1930026) [vcall_this]
undefined4 FUN_010213f0(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x355c8df,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_01021420 @ 0x01021420 (SporeApp(V2).c:1930043) [vcall_this]
void FUN_01021420(int *param_1, int *param_2, undefined *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  piVar5 = param_1;
  if (param_1 != param_2) {
    while (piVar5 = piVar5 + 1, piVar5 != param_2) {
      piVar1 = (int *)*piVar5;
      piVar4 = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      while ((piVar4 != param_1 && (iVar6 = (*(code *)param_3)(piVar1,piVar4[-1]), iVar6 != 0))) {
        piVar2 = (int *)piVar4[-1];
        piVar3 = (int *)*piVar4;
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
          }
          *piVar4 = (int)piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0xc0))((void *)(piVar3));
          }
        }
        piVar4 = piVar4 + -1;
      }
      piVar2 = (int *)*piVar4;
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
        }
        *piVar4 = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
        }
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
      }
    }
  }
  return;
}

// FUN_01021500 @ 0x01021500 (SporeApp(V2).c:1930095) [vcall_this]
void FUN_01021500(int *param_1, int *param_2, undefined *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
    }
    iVar5 = (*(code *)param_3)(piVar1,param_1[-1]);
    piVar4 = param_1;
    while (iVar5 != 0) {
      piVar2 = (int *)*piVar4;
      piVar3 = (int *)piVar4[-1];
      if (piVar3 != piVar2) {
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0xbc))((void *)(piVar3));
        }
        *piVar4 = (int)piVar3;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
        }
      }
      iVar5 = (*(code *)param_3)(piVar1,piVar4[-2]);
      piVar4 = piVar4 + -1;
    }
    piVar2 = (int *)*piVar4;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      *piVar4 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
      }
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  return;
}

// FUN_010215e0 @ 0x010215e0 (SporeApp(V2).c:1930145) [vcall_this]
void FUN_010215e0(int param_1, int param_2, int param_3, int *param_4, undefined *param_5)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  while (iVar3 = param_3, param_2 < iVar3) {
    param_3 = iVar3 + -1 >> 1;
    iVar4 = (*(code *)param_5)(*(undefined4 *)(param_1 + param_3 * 4),param_4);
    if (iVar4 == 0) break;
    piVar1 = *(int **)(param_1 + iVar3 * 4);
    piVar2 = *(int **)(param_1 + param_3 * 4);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
      }
      *(int **)(param_1 + iVar3 * 4) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
      }
    }
  }
  piVar1 = *(int **)(param_1 + iVar3 * 4);
  if (param_4 != piVar1) {
    if (param_4 != (int *)0x0) {
      (**(code **)(*param_4 + 0xbc))((void *)(param_4));
    }
    *(int **)(param_1 + iVar3 * 4) = param_4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  if (param_4 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x01021690. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_4 + 0xc0))((void *)(param_4));
    return;
  }
  return;
}

// FUN_010216a0 @ 0x010216a0 (SporeApp(V2).c:1930190) [vcall_this]
void FUN_010216a0(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
  }
  piVar2 = (int *)*param_2;
  piVar3 = (int *)*param_1;
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
    }
    *param_1 = (int)piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xc0))((void *)(piVar3));
    }
  }
  piVar2 = (int *)*param_2;
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
    }
    *param_2 = (int)piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
    }
  }
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0102172d. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_01021740 @ 0x01021740 (SporeApp(V2).c:1930233) [frame, vcall_this]
#undef DAT_016dda8c
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
void FUN_01021740(int *param_1)
{
  GHIDRA_FRAME(0xb8);
  float *pfVar1;
  undefined4 *puVar2;
  int *piVar3;
  float *pfVar4;
  void *this;
  int iVar5;
  undefined4 *puVar6;
#define auStack_b4 GHIDRA_FARR(undefined1, [4], 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FARR(undefined4, [8], 0x9c)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define afStack_70 GHIDRA_FARR(float, [3], 0x70)
#define auStack_64 GHIDRA_FARR(undefined1, [4], 0x64)
#define uStack_60 GHIDRA_FVAR(ushort, 0x60)
#define sStack_5e GHIDRA_FVAR(short, 0x5e)
#define auStack_4c GHIDRA_FARR(undefined4, [9], 0x4c)
#define auStack_28 GHIDRA_FARR(undefined1, [4], 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  if ((param_1 == *(int **)(DAT_016dda8c + 4)) && (*(int *)(DAT_016dda8c + 0x10) == 0)) {
    local_ac = (float)DAT_016dda90;
    local_a8 = (float)DAT_016dda94;
    local_a4 = (float)DAT_016dda98;
    local_b0 = 0.0;
    local_a0 = 0x3f800000;
    FUN_0041cb40(local_9c,&DAT_016ddb10);
    pfVar1 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
    local_ac = *pfVar1;
    local_a8 = pfVar1[1];
    local_a4 = pfVar1[2];
    GHIDRA_PART(ushort, local_b0, 0) = SUB42(local_b0,0) | 4;
    GHIDRA_PART(ushort, local_b0, 2) = GHIDRA_PART(ushort, local_b0, 2) + 1;
    pfVar1 = (float *)(**(code **)(*param_1 + 0x30))((void *)(param_1));
    puVar2 = FUN_0059c190(auStack_24,pfVar1);
    puVar6 = local_9c;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar6 = puVar6 + 1;
    }
    local_b0 = (float)(CONCAT22(GHIDRA_PART(ushort, local_b0, 2) + 1,(ushort)local_b0) | 2);
    piVar3 = (int *)FUN_0067de00();
    (**(code **)(*piVar3 + 0xdc))((void *)(piVar3), &local_b0);
    FUN_0040efa0((int)auStack_b4);
    fStack_74 = 1.0 / SQRT(local_b0 * local_b0 + local_ac * local_ac + local_a8 * local_a8 + 1e-08);
    fStack_7c = local_b0 * fStack_74;
    fStack_78 = local_ac * fStack_74;
    fStack_74 = local_a8 * fStack_74;
    iVar5 = FUN_00b3d350();
    piVar3 = *(int **)(iVar5 + 0x24);
    if (piVar3 != (int *)0x0) {
      pfVar1 = (float *)(**(code **)(*param_1 + 0x30))((void *)(param_1));
      pfVar4 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
      this = (void *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
      FUN_00fbad70(this,pfVar4,pfVar1);
      FUN_00409930(&uStack_60);
      FUN_00698180(afStack_70,(float *)&DAT_015b7080,&fStack_7c);
      puVar2 = FUN_0059c190(auStack_28,afStack_70);
      puVar6 = auStack_4c;
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar6 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar6 = puVar6 + 1;
      }
      uStack_60 = uStack_60 | 2;
      sStack_5e = sStack_5e + 1;
      piVar3 = (int *)SP_ModelManager();
      if (((piVar3 != (int *)0x0) &&
          (piVar3 = (int *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3)), piVar3 != (int *)0x0)) &&
         (piVar3 = (int *)(**(code **)(*piVar3 + 0x144))((void *)(piVar3), 0), piVar3 != (int *)0x0)) {
        (**(code **)(*piVar3 + 0x28))((void *)(piVar3), auStack_64);
      }
    }
  }
  return;
}
#undef auStack_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef afStack_70
#undef auStack_64
#undef uStack_60
#undef sStack_5e
#undef auStack_4c
#undef auStack_28
#undef auStack_24
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_01021960 @ 0x01021960 (SporeApp(V2).c:1930321)
#undef DAT_016dda8c
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
void FUN_01021960(int param_1)
{
  int iVar1;
  void *this;
  float *pfVar2;
  
  if ((*(int *)(DAT_016dda8c + 0x10) != param_1) &&
     (*(int *)(DAT_016dda8c + 0x10) = param_1, param_1 == 2)) {
    iVar1 = *(int *)(DAT_016dda8c + 8);
    this = (void *)FUN_00ffbe50();
    if ((iVar1 != 0) && (this != (void *)0x0)) {
      pfVar2 = (float *)FUN_00c8b360(iVar1);
      FUN_01001360(this,pfVar2);
    }
  }
  return;
}
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_010219b0 @ 0x010219b0 (SporeApp(V2).c:1930342) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_016dda8c
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
undefined4 FUN_010219b0_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  int **ppiVar6;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar4 = param_2;
  if ((param_2 != (int *)0x0) && (piVar2 = (int *)FUN_00b8de30((int)param_2), piVar2 != param_1)) {
    piVar4 = (int *)0x0;
  }
  ppiVar6 = &param_2;
  param_2 = (int *)0x0;
  pvVar3 = (void *)FUN_00b3d2a0();
  FUN_00bb3750(pvVar3,param_1,(int *)ppiVar6);
  piVar2 = param_2;
  piVar5 = (int *)(DAT_016dda8c + 8);
  if (((int *)*piVar5 != param_2) && (piVar1 = (int *)*piVar5, param_2 != piVar1)) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *piVar5 = (int)piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  local_4 = (int *)0x0;
  if (piVar4 != (int *)0x0) {
    ppiVar6 = &local_4;
    pvVar3 = (void *)FUN_00b3d2a0();
    FUN_00bb59b0(pvVar3,piVar4,(int *)ppiVar6);
  }
  piVar4 = local_4;
  piVar2 = (int *)(DAT_016dda8c + 4);
  if (((int *)*piVar2 != local_4) && (piVar5 = (int *)*piVar2, local_4 != piVar5)) {
    if (local_4 != (int *)0x0) {
      (**(code **)(*local_4 + 0xbc))((void *)(local_4));
    }
    *piVar2 = (int)piVar4;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0xc0))((void *)(piVar5));
    }
  }
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 0xc0))((void *)(local_4));
  }
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))((void *)(param_2));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_01021ab0 @ 0x01021ab0 (SporeApp(V2).c:1930400) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_01021ab0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  int *piVar4;
  uint uVar5;
  int **ppiVar6;
  int iVar7;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  ppiVar6 = &local_4;
  local_4 = (int *)0x0;
  pvVar3 = (void *)FUN_00b3d2a0();
  FUN_00bb59b0(pvVar3,param_1,(int *)ppiVar6);
  piVar1 = *(int **)((int)this + 0x24);
  piVar4 = *(int **)((int)this + 0x20);
  if (piVar4 != piVar1) {
    do {
      if ((int *)*piVar4 == local_4) break;
      piVar4 = piVar4 + 1;
    } while (piVar4 != piVar1);
    if (piVar4 != piVar1) {
      piVar2 = (int *)*piVar4;
      piVar1 = (int *)piVar1[-1];
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
        }
        *piVar4 = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
        }
      }
      *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + -4;
      if ((int *)**(int **)((int)this + 0x24) != (int *)0x0) {
        (**(code **)(*(int *)**(int **)((int)this + 0x24) + 0xc0))();
      }
      iVar7 = 1;
      uVar5 = 0xfd534550;
      pvVar3 = (void *)FUN_00675250();
      FUN_00676e90(pvVar3,uVar5,iVar7);
    }
  }
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 0xc0))((void *)(local_4));
  }
  return;
}
#undef local_4

// FUN_01021b70 @ 0x01021b70 (SporeApp(V2).c:1930453) [vcall_this]
undefined4 FUN_01021b70(int *param_1, int *param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_2;
  if (iVar1 != 0) {
    *param_2 = 0;
    (**(code **)(*(int *)(iVar1 + 8) + 0xc))((void *)(iVar1 + 8));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x301b5d9f,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_01021bb0 @ 0x01021bb0 (SporeApp(V2).c:1930470) [vcall_this]
void FUN_01021bb0(int param_1, int param_2, int param_3, int param_4, int *param_5, undefined *param_6)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  while( true ) {
    iVar4 = param_4;
    iVar2 = iVar4 * 2;
    param_4 = iVar2 + 2;
    if (param_3 <= param_4) break;
    iVar3 = (*(code *)param_6)(*(undefined4 *)(param_1 + param_4 * 4),
                               *(undefined4 *)(param_1 + -4 + param_4 * 4));
    if (iVar3 != 0) {
      param_4 = iVar2 + 1;
    }
    piVar5 = *(int **)(param_1 + iVar4 * 4);
    piVar1 = *(int **)(param_1 + param_4 * 4);
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      *(int **)(param_1 + iVar4 * 4) = piVar1;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0xc0))((void *)(piVar5));
      }
    }
  }
  if (param_4 == param_3) {
    piVar5 = *(int **)(param_1 + iVar4 * 4);
    piVar1 = *(int **)(param_1 + -4 + param_4 * 4);
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      *(int **)(param_1 + iVar4 * 4) = piVar1;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0xc0))((void *)(piVar5));
      }
    }
    iVar4 = iVar2 + 1;
  }
  piVar5 = param_5;
  if (param_5 != (int *)0x0) {
    (**(code **)(*param_5 + 0xbc))((void *)(param_5));
  }
  FUN_010215e0(param_1,param_2,iVar4,piVar5,param_6);
  if (param_5 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x01021c96. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_5 + 0xc0))((void *)(param_5));
    return;
  }
  return;
}

// FUN_01021ca0 @ 0x01021ca0 (SporeApp(V2).c:1930532) [vcall_this]
void FUN_01021ca0(int *param_1, int param_2, undefined *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_2 + -4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
  }
  piVar3 = (int *)*param_1;
  piVar2 = *(int **)(param_2 + -4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xbc))((void *)(piVar3));
    }
    *(int **)(param_2 + -4) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
    }
  }
  piVar3 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
  }
  FUN_01021bb0((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,piVar3,param_3);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x01021d30. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_01021d40 @ 0x01021d40 (SporeApp(V2).c:1930570) [ramvar]
#undef DAT_016dda8c
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
void FUN_01021d40(void)
{
  extern undefined4 uRam00000014;
  DAT_016dda8c = DoAllocateBuckets_e68c90(0x34,"Simulator",0);
  if (DAT_016dda8c != 0) {
    *(undefined4 *)(DAT_016dda8c + 4) = 0;
    *(undefined4 *)(DAT_016dda8c + 8) = 0;
    *(undefined4 *)(DAT_016dda8c + 0xc) = 0;
    *(undefined4 *)(DAT_016dda8c + 0x10) = 0xffffffff;
    *(undefined4 *)(DAT_016dda8c + 0x18) = 0xffffffff;
    *(undefined4 *)(DAT_016dda8c + 0x1c) = 0;
    *(undefined4 *)(DAT_016dda8c + 0x20) = 0;
    *(undefined4 *)(DAT_016dda8c + 0x24) = 0;
    *(undefined4 *)(DAT_016dda8c + 0x28) = 0;
    *(undefined4 *)(DAT_016dda8c + 0x14) = 0x3f800000;
    return;
  }
  DAT_016dda8c = 0;
  uRam00000014 = 0x3f800000;
  return;
}
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_01021da0 @ 0x01021da0 (SporeApp(V2).c:1930594) [vcall_this]
int FUN_01021da0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ad92d0((int *)((int)this + 0x20));
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 4))((void *)(*(int *)((int)this + 0x1c)));
  }
  if (*(int *)((int)this + 0xc) != 0) {
    (**(code **)(*(int *)(*(int *)((int)this + 0xc) + 8) + 0xc))((void *)(*(int *)((int)this + 0xc) + 8));
  }
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 4))((void *)(*(int *)((int)this + 8)));
  }
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 0xc0))((void *)(*(int *)((int)this + 4)));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return (int)this;
}

// FUN_01021e00 @ 0x01021e00 (SporeApp(V2).c:1930618) [vcall_this]
void FUN_01021e00(int param_1, int param_2, undefined *param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  
  iVar1 = param_2 - param_1 >> 2;
  if (1 < iVar1) {
    iVar2 = (iVar1 + -2 >> 1) + 1;
    do {
      iVar2 = iVar2 + -1;
      piVar3 = *(int **)(param_1 + iVar2 * 4);
      puVar4 = param_3;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0xbc))((void *)(piVar3));
      }
      FUN_01021bb0(param_1,iVar2,iVar1,iVar2,piVar3,puVar4);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_01021e50 @ 0x01021e50 (SporeApp(V2).c:1930644) [vcall_this]
int * FUN_01021e50(int *param_1, int *param_2, int *param_3, undefined *param_4)
{
  int iVar1;
  
  while( true ) {
    while (iVar1 = (*(code *)param_4)(*param_1,param_3), iVar1 != 0) {
      param_1 = param_1 + 1;
    }
    iVar1 = (*(code *)param_4)(param_3,param_2[-1]);
    while (param_2 = param_2 + -1, iVar1 != 0) {
      iVar1 = (*(code *)param_4)(param_3,param_2[-1]);
    }
    if (param_2 <= param_1) break;
    FUN_010216a0(param_1,param_2);
    param_1 = param_1 + 1;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 0xc0))((void *)(param_3));
  }
  return param_1;
}

// FUN_01021ed0 @ 0x01021ed0 (SporeApp(V2).c:1930669) [vcall_this]
void FUN_01021ed0(int *param_1, int *param_2, int *param_3, undefined *param_4)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined *puVar7;
  
  FUN_01021e00((int)param_1,(int)param_2,param_4);
  for (piVar4 = param_2; piVar4 < param_3; piVar4 = piVar4 + 1) {
    iVar3 = (*(code *)param_4)(*piVar4,*param_1);
    if (iVar3 != 0) {
      piVar1 = (int *)*piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      piVar6 = (int *)*piVar4;
      piVar2 = (int *)*param_1;
      if (piVar2 != piVar6) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
        }
        *piVar4 = (int)piVar2;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 0xc0))((void *)(piVar6));
        }
      }
      piVar6 = piVar1;
      puVar7 = param_4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      FUN_01021bb0((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,piVar6,puVar7);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
      }
    }
  }
  for (uVar5 = (int)param_2 - (int)param_1; 4 < (int)(uVar5 & 0xfffffffc); uVar5 = uVar5 - 4) {
    FUN_01021ca0(param_1,(int)param_2,param_4);
    param_2 = param_2 + -1;
  }
  return;
}

// FUN_01021fd0 @ 0x01021fd0 (SporeApp(V2).c:1930719) [vcall_this]
void FUN_01021fd0(int *param_1, int *param_2, int param_3, undefined *param_4)
{
  uint uVar1;
  int *piVar2;
  undefined *puVar3;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar1 & 0xfffffffc) && (0 < param_3))) {
    puVar3 = param_4;
    piVar2 = FUN_01021180(param_1,param_1 + (((int)param_2 - (int)param_1 >> 2) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1),
                          param_2 + -1,param_4);
    piVar2 = (int *)*piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
    }
    piVar2 = FUN_01021e50(param_1,param_2,piVar2,puVar3);
    param_3 = param_3 + -1;
    FUN_01021fd0(piVar2,param_2,param_3,param_4);
    uVar1 = (int)piVar2 - (int)param_1;
    param_2 = piVar2;
  }
  if (param_3 == 0) {
    FUN_01021ed0(param_1,param_2,param_2,param_4);
  }
  return;
}

// FUN_01022070 @ 0x01022070 (SporeApp(V2).c:1930750)
void FUN_01022070(int *param_1, int *param_2, undefined *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_01021fd0(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_01021420(param_1,param_1 + 0x1c,param_3);
      FUN_01021500(param_1 + 0x1c,param_2,param_3);
      return;
    }
    FUN_01021420(param_1,param_2,param_3);
  }
  return;
}

// FUN_01022150 @ 0x01022150 (SporeApp(V2).c:1930776) [code_label, frame, vcall_this]
void FUN_01022150(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_010221c5();
  int *piVar1;
  void *this_00;
  int *piVar2;
  int iVar3;
  int **ppiVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  ppiVar4 = &local_4;
  local_4 = (int *)0x0;
  this_00 = (void *)FUN_00b3d2a0();
  FUN_00bb59b0(this_00,param_1,(int *)ppiVar4);
  piVar1 = *(int **)((int)this + 0x24);
  piVar2 = *(int **)((int)this + 0x20);
  if (piVar2 != piVar1) {
    do {
      if ((int *)*piVar2 == local_4) break;
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar1);
    if (piVar2 != piVar1) goto LAB_010221c5;
  }
  piVar1 = *(int **)((int)this + 0x24);
  if (piVar1 < *(int **)((int)this + 0x28)) {
    *(int **)((int)this + 0x24) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)local_4;
      if (local_4 != (int *)0x0) {
        (**(code **)(*local_4 + 0xbc))((void *)(local_4));
      }
    }
  }
  else {
    FUN_00bab900((void *)((int)this + 0x20),piVar1,(int *)&local_4);
  }
LAB_010221c5: ;
  iVar3 = FUN_00fd9c60();
  *(undefined1 *)(*(int *)(iVar3 + 0x188) + 0x48) = 0;
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 0xc0))((void *)(local_4));
  }
  return;
}
#undef local_4

// FUN_010221f0 @ 0x010221f0 (SporeApp(V2).c:1930823) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016dda88
#undef DAT_016dda8c
#define DAT_016dda88 (*(undefined1 *)GIMG(0x16dda88))
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
void FUN_010221f0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  int *this;
  undefined *puVar6;
  int *piVar7;
  char cVar8;
  int **ppiVar9;
  int *piVar10;
  undefined4 uVar11;
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x100,"Simulator",0);
  if (puVar2 == (undefined4 *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00d05010(puVar2);
  }
  iVar1 = DAT_016dda8c[3];
  piVar7 = DAT_016dda8c + 3;
  if (iVar3 != iVar1) {
    if (iVar3 != 0) {
      (**(code **)(*(int *)(iVar3 + 8) + 8))((void *)(iVar3 + 8));
    }
    *piVar7 = iVar3;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 8) + 0xc))((void *)(iVar1 + 8));
    }
  }
  (**(code **)(*(int *)DAT_016dda8c[3] + 4))();
  if (DAT_016dda88 == '\0') {
    piVar7 = (int *)DAT_016dda8c[2];
    if (piVar7 != (int *)0x0) {
      DAT_016dda8c[2] = 0;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    *DAT_016dda8c = 1000;
  }
  cVar8 = '\x01';
  pvVar4 = (void *)FUN_00b3d2a0();
  uVar5 = PlanetObj_AllocID(pvVar4,cVar8);
  FUN_00a16a90(param_1,uVar5);
  piVar7 = (int *)DAT_016dda8c[1];
  if (piVar7 != (int *)0x0) {
    DAT_016dda8c[1] = 0;
    (**(code **)(*piVar7 + 0xc0))((void *)(piVar7));
  }
  FUN_00b48e40(DAT_016dda8c + 8,(int *)DAT_016dda8c[8],(int *)DAT_016dda8c[9]);
  iVar3 = FUN_0067de90();
  FUN_007eaef0(iVar3);
  ppiVar9 = &piStack_8;
  piStack_8 = (int *)0x0;
  piVar7 = param_1;
  pvVar4 = (void *)FUN_00b3d2a0();
  FUN_00bb6700(pvVar4,piVar7,(int *)ppiVar9);
  piVar7 = param_1;
  pvVar4 = (void *)FUN_00b3d2a0();
  this = FUN_00bb1340(pvVar4,piVar7);
  DAT_016dda8c[6] = this[0x21];
  FUN_00c34e70(this,(int *)piStack_8[0x4f]);
  FUN_00c316c0(this,piStack_8[0x4f]);
  piVar7 = (int *)DAT_016dda8c[1];
  puVar2 = DAT_016dda8c + 1;
  piStack_4 = piStack_8;
  if (piStack_8 != piVar7) {
    if (piStack_8 != (int *)0x0) {
      (**(code **)(*piStack_8 + 0xbc))((void *)(piStack_8));
    }
    *puVar2 = piStack_4;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0xc0))((void *)(piVar7));
    }
  }
  piVar7 = (int *)DAT_016dda8c[2];
  piVar10 = DAT_016dda8c + 2;
  if (piVar7 != (int *)0x0) {
    *piVar10 = 0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  piVar7 = param_1;
  pvVar4 = (void *)FUN_00b3d2a0();
  FUN_00bb3750(pvVar4,piVar7,piVar10);
  puVar6 = (undefined *)FUN_00b5b800();
  if (puVar6 != &DAT_01654c00) {
    puVar6 = (undefined *)FUN_00b5b800();
    if (puVar6 != &DAT_01654c10) {
      piVar7 = param_1;
      iVar3 = FUN_00b3d300();
      pvVar4 = (void *)FUN_00f67d90(iVar3);
      FUN_00c79fa0(pvVar4,piVar7);
      iVar3 = FUN_00401090();
      puVar2 = (undefined4 *)FUN_004df400(iVar3);
      FUN_00bb9b90(param_1,puVar2);
      pvVar4 = FUN_00bba500((int)param_1);
      if (pvVar4 == (void *)0x0) {
        uVar11 = 0xfc5a17bc;
        FUN_00b3d450();
        iVar3 = FUN_00ac10a0(uVar11);
        FUN_00bb9b90(param_1,(undefined4 *)(iVar3 + 0x504));
      }
      pvVar4 = FUN_00bba500((int)param_1);
      FUN_00c33690(this,pvVar4);
      FUN_00c70860((int)piStack_8);
      pvVar4 = (void *)FUN_00401090();
      if (pvVar4 != (void *)0x0) {
        iVar3 = FUN_00401090();
        piVar7 = (int *)FUN_004df400(iVar3);
        FUN_004df310(pvVar4,piVar7);
      }
    }
  }
  if (piStack_8 != (int *)0x0) {
    (**(code **)(*piStack_8 + 0xc0))((void *)(piStack_8));
  }
  return;
}
#undef piStack_8
#undef piStack_4
#undef DAT_016dda88
#undef DAT_016dda8c
#define DAT_016dda88 (*(char *)GIMG(0x16dda88))
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_01022460 @ 0x01022460 (SporeApp(V2).c:1930949) [vcall_this]
#undef DAT_016dda88
#undef DAT_016dda89
#undef DAT_016dda8c
#define DAT_016dda88 (*(undefined1 *)GIMG(0x16dda88))
#define DAT_016dda89 (*(char *)GIMG(0x16dda89))
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
void FUN_01022460(void)
{
  int *piVar1;
  int iVar2;
  
  DAT_016dda88 = 0;
  DAT_016dda89 = 0;
  piVar1 = *(int **)(DAT_016dda8c + 4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(DAT_016dda8c + 4) = 0;
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  piVar1 = *(int **)(DAT_016dda8c + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(DAT_016dda8c + 8) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(DAT_016dda8c + 0x1c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(DAT_016dda8c + 0x1c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00b48e40((void *)(DAT_016dda8c + 0x20),*(int **)(DAT_016dda8c + 0x20),
               *(int **)(DAT_016dda8c + 0x24));
  *(undefined4 *)(DAT_016dda8c + 0x18) = 0xffffffff;
  if (*(int **)(DAT_016dda8c + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(DAT_016dda8c + 0xc) + 8))((void *)(*(int *)(DAT_016dda8c + 0xc)));
    iVar2 = *(int *)(DAT_016dda8c + 0xc);
    if (iVar2 != 0) {
      *(undefined4 *)(DAT_016dda8c + 0xc) = 0;
                    // WARNING: Could not recover jumptable at 0x01022504. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)(iVar2 + 8) + 0xc))((void *)(iVar2 + 8));
      return;
    }
  }
  return;
}
#undef DAT_016dda88
#undef DAT_016dda89
#undef DAT_016dda8c
#define DAT_016dda88 (*(char *)GIMG(0x16dda88))
#define DAT_016dda89 (*(undefined1 *)GIMG(0x16dda89))
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_01022510 @ 0x01022510 (SporeApp(V2).c:1930991)
void FUN_01022510(undefined4 *param_1)
{
  FUN_01022070((int *)*param_1,(int *)param_1[1],FUN_01021110);
  return;
}

// FUN_01022530 @ 0x01022530 (SporeApp(V2).c:1931000)
void FUN_01022530(undefined4 *param_1)
{
  FUN_01024df0((int *)*param_1,(int *)param_1[1],FUN_01021140);
  return;
}

// FUN_01022580 @ 0x01022580 (SporeApp(V2).c:1931009)
#undef DAT_016dda89
#undef DAT_016dda8c
#define DAT_016dda89 (*(char *)GIMG(0x16dda89))
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
void FUN_01022580(void)
{
  int ******ppppppiVar1;
  int *****pppppiVar2;
  
  if (DAT_016dda89 == '\0') {
    DAT_016dda89 = '\x01';
    if (*(int *)(DAT_016dda8c + 8) == 0) {
      ppppppiVar1 = (int ******)FUN_00b3d2a0();
      pppppiVar2 = FUN_00bb9950(ppppppiVar1);
      FUN_010221f0((int *)pppppiVar2);
    }
    if (*(int *)(DAT_016dda8c + 0x10) != 0) {
      *(undefined4 *)(DAT_016dda8c + 0x10) = 0;
    }
  }
  return;
}
#undef DAT_016dda89
#undef DAT_016dda8c
#define DAT_016dda89 (*(undefined1 *)GIMG(0x16dda89))
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_010225d0 @ 0x010225d0 (SporeApp(V2).c:1931031) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016dda8c
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
uint FUN_010225d0_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x38);
  undefined4 *puVar1;
  bool bVar2;
  uint in_EAX;
  undefined3 extraout_var;
  void *pvVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  ulonglong uVar10;
  int *piVar11;
  uint uVar12;
  int **ppiVar13;
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
  
  if (param_1 != (int *)0x0) {
    bVar2 = FUN_00c70c00((int)param_1);
    in_EAX = CONCAT31(extraout_var,bVar2);
    if (bVar2) {
      pvVar3 = (void *)EA_ArgScript_cParser_LineLocationInfo((int)param_1);
      in_EAX = FUN_00c830f0(pvVar3,param_2);
    }
  }
  *DAT_016dda8c = *DAT_016dda8c + param_2;
  iVar5 = *DAT_016dda8c;
  uVar12 = in_EAX & 0xffffff00;
  if (999 < iVar5) {
    do {
      *DAT_016dda8c = iVar5 + -1000;
      local_34 = (float)FUN_00c8b770((int *)DAT_016dda8c[2]);
      if (local_34 != 0.0) {
        iVar5 = 0;
        iVar7 = *(int *)((int)local_34 + 0x14) - *(int *)((int)local_34 + 0x10) >> 2;
        if (0 < iVar7) {
          do {
            puVar1 = *(undefined4 **)(*(int *)((int)local_34 + 0x10) + iVar5 * 4);
            bVar2 = FUN_00c70c00((int)puVar1);
            if (bVar2) {
              pvVar3 = (void *)EA_ArgScript_cParser_LineLocationInfo((int)puVar1);
              FUN_00c83050(pvVar3,param_1,puVar1);
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar7);
        }
      }
      if (param_1 != (int *)0x0) {
        local_34 = (float)XML_GetIdAttributeIndex_08d0e0(param_1[0x4f]);
        iVar5 = FUN_00b3d300();
        iVar5 = FUN_00f67d90(iVar5);
        puVar4 = FUN_00ba4e60((void *)(iVar5 + 0x11c0),(uint *)&local_34);
        uVar10 = FUN_00bc3190((int)(puVar4 + 0x20));
        uVar12 = (uint)(uVar10 >> 0x20);
        local_28 = (undefined4)uVar10;
        uStack_24 = uVar12 & 0x7fffffff;
        uStack_1c = uVar12 & 0x80000000;
        local_20 = 0;
        fVar9 = (-(float10)(longlong)(((ulonglong)uVar12 & 0x80000000) << 0x20) +
                (float10)(uVar10 & 0x7fffffffffffffff)) * (float10)0.001;
        local_34 = (float)fVar9;
        local_38 = (int *)XML_GetIdAttributeIndex_08d0e0(param_1[0x4f]);
        iVar5 = FUN_00b3d300();
        iVar5 = FUN_00f67d90(iVar5);
        if (fVar9 == (float10)0) {
          puVar4 = FUN_00ba4e60((void *)(iVar5 + 0x11c0),(uint *)&local_38);
          FUN_00bc30f0((int)(puVar4 + 0x20));
          uVar12 = 1200000;
          puVar4 = FUN_00ba4e60((void *)(iVar5 + 0x11c0),(uint *)&local_38);
          FUN_00b638c0(puVar4 + 0x20,uVar12);
        }
        else {
          puVar4 = FUN_00ba4e60((void *)(iVar5 + 0x11c0),(uint *)&local_38);
          FUN_00bc3130((int)(puVar4 + 0x20));
        }
        FUN_00c72190(param_1,local_34);
      }
      iVar7 = FUN_01002bd0();
      iVar5 = *(int *)(iVar7 + 0x30);
      piVar6 = (int *)(iVar5 + 0x2c);
      iVar5 = *(int *)(iVar5 + 0x30) - *(int *)(iVar5 + 0x2c) >> 2;
      iVar8 = 0;
      local_2c = iVar5;
      if (0 < iVar5) {
        do {
          ppiVar13 = &local_38;
          local_38 = (int *)0x0;
          piVar11 = *(int **)(*piVar6 + iVar8 * 4);
          pvVar3 = (void *)FUN_00b3d2a0();
          iVar7 = FUN_00bb59b0(pvVar3,piVar11,(int *)ppiVar13);
          if (local_38 != param_1) {
            local_34 = (float)XML_GetIdAttributeIndex_08d0e0(*(int *)(*piVar6 + iVar8 * 4));
            iVar5 = FUN_00b3d300();
            iVar5 = FUN_00f67d90(iVar5);
            puVar4 = FUN_00ba4e60((void *)(iVar5 + 0x11c0),(uint *)&local_34);
            uVar10 = FUN_00bc3190((int)(puVar4 + 0x20));
            uVar12 = (uint)(uVar10 >> 0x20);
            local_18 = (undefined4)uVar10;
            uStack_14 = uVar12 & 0x7fffffff;
            uStack_c = uVar12 & 0x80000000;
            local_10 = 0;
            fVar9 = (-(float10)(longlong)(((ulonglong)uVar12 & 0x80000000) << 0x20) +
                    (float10)(uVar10 & 0x7fffffffffffffff)) * (float10)0.001;
            local_30 = (float)fVar9;
            local_34 = (float)XML_GetIdAttributeIndex_08d0e0(*(int *)(*piVar6 + iVar8 * 4));
            iVar5 = FUN_00b3d300();
            iVar5 = FUN_00f67d90(iVar5);
            if (fVar9 == (float10)0) {
              puVar4 = FUN_00ba4e60((void *)(iVar5 + 0x11c0),(uint *)&local_34);
              FUN_00bc30f0((int)(puVar4 + 0x20));
              uVar12 = 1200000;
              puVar4 = FUN_00ba4e60((void *)(iVar5 + 0x11c0),(uint *)&local_34);
              FUN_00b638c0(puVar4 + 0x20,uVar12);
            }
            else {
              puVar4 = FUN_00ba4e60((void *)(iVar5 + 0x11c0),(uint *)&local_34);
              FUN_00bc3130((int)(puVar4 + 0x20));
            }
            iVar7 = FUN_00c72190(local_38,local_30);
            iVar5 = local_2c;
          }
          if (local_38 != (int *)0x0) {
            iVar7 = (**(code **)(*local_38 + 0xc0))((void *)(local_38));
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar5);
      }
      iVar5 = *DAT_016dda8c;
    } while (999 < iVar5);
    uVar12 = CONCAT31((int3)((uint)iVar7 >> 8),1);
  }
  return uVar12;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef uStack_24
#undef local_20
#undef uStack_1c
#undef local_18
#undef uStack_14
#undef local_10
#undef uStack_c
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_01022920 @ 0x01022920 (SporeApp(V2).c:1931181)
#undef DAT_016dda8c
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
void FUN_01022920(int param_1)
{
  float fVar1;
  undefined *puVar2;
  void *this;
  
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c05) {
    FUN_010225d0(*(int **)(DAT_016dda8c + 4),param_1);
  }
  if (((*(int *)(DAT_016dda8c + 0x10) == 0) || (*(int *)(DAT_016dda8c + 0x10) == 1)) &&
     (*(int **)(DAT_016dda8c + 8) != (int *)0x0)) {
    this = (void *)FUN_00c8b770(*(int **)(DAT_016dda8c + 8));
    if (this != (void *)0x0) {
      fVar1 = (float)param_1;
      if (param_1 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      FUN_00c86390(this,(undefined4 *)ghidra_f2p((fVar1 * 0.001)));
    }
  }
  return;
}
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_01022990 @ 0x01022990 (SporeApp(V2).c:1931208)
void FUN_01022990(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined ***)this = &PTR_LAB_01495c88;
  *(undefined4 *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = param_2;
  return;
}

// FUN_010229d0 @ 0x010229d0 (SporeApp(V2).c:1931219) [ci_lift]
void FUN_010229d0_ghidra(int *param_1)
{
  int iVar1;
  void *pvVar2;
  ulonglong uVar3;
  int *piVar4;
  
  if (param_1 != (int *)0x0) {
    iVar1 = FUN_01021080();
    if (iVar1 == 2) {
      piVar4 = param_1;
      iVar1 = FUN_01021240();
      FUN_00ffbe50();
      uVar3 = FUN_00ffc4e0(iVar1,(int)piVar4);
      iVar1 = FUN_01021300();
      iVar1 = FUN_00c30cb0(iVar1);
      iVar1 = iVar1 + (int)uVar3;
      pvVar2 = (void *)FUN_01021300();
      FUN_00c31a60(pvVar2,iVar1);
      pvVar2 = (void *)FUN_00ffbe50();
      FUN_010021a0(pvVar2,param_1);
      iVar1 = FUN_00ffbe50();
      iVar1 = FUN_00a1ad60(iVar1);
      FUN_00c37e60(iVar1);
      return;
    }
  }
  return;
}

// FUN_01022b90 @ 0x01022b90 (SporeApp(V2).c:1931252)
undefined4 * FUN_01022b90(undefined4 *param_1)
{
  int *piVar1;
  
  piVar1 = eastl_RBTreeIncrement((int *)*param_1);
  *param_1 = piVar1;
  return param_1;
}

// SP_cEllipticalOrbit_cEllipticalOrbit @ 0x01022bb0 (SporeApp(V2).c:1931264)
void SP_cEllipticalOrbit_cEllipticalOrbit(void *this, undefined1 *param_1)
{
  *(undefined1 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)((int)this + 100) = *(undefined4 *)(param_1 + 100);
  return;
}

// FUN_01022c60 @ 0x01022c60 (SporeApp(V2).c:1931298) [vcall_this]
int * FUN_01022c60(int *param_1, int *param_2, int *param_3, int param_4)
{
  int *piVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    if ((int *)*param_1 != (int *)0x0) {
      piVar1 = (int *)*param_2;
      *(int *)*param_1 = (int)piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    *param_1 = *param_1 + 4;
  }
  return param_1;
}

// insertion_sort_8cdb50 @ 0x01022cb0 (SporeApp(V2).c:1931319) [vcall_this]
void insertion_sort_8cdb50(int *param_1, int *param_2, undefined *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  piVar5 = param_1;
  if (param_1 != param_2) {
    while (piVar5 = piVar5 + 1, piVar5 != param_2) {
      piVar1 = (int *)*piVar5;
      piVar4 = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      while ((piVar4 != param_1 && (iVar6 = (*(code *)param_3)(piVar1,piVar4[-1]), iVar6 != 0))) {
        piVar2 = (int *)piVar4[-1];
        piVar3 = (int *)*piVar4;
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
          *piVar4 = (int)piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
        }
        piVar4 = piVar4 + -1;
      }
      piVar2 = (int *)*piVar4;
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        *piVar4 = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  return;
}

// FUN_01022d80 @ 0x01022d80 (SporeApp(V2).c:1931371) [vcall_this]
void FUN_01022d80(int *param_1, int *param_2, undefined *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    iVar5 = (*(code *)param_3)(piVar1,param_1[-1]);
    piVar4 = param_1;
    while (iVar5 != 0) {
      piVar2 = (int *)*piVar4;
      piVar3 = (int *)piVar4[-1];
      if (piVar3 != piVar2) {
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)((void *)(piVar3));
        }
        *piVar4 = (int)piVar3;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      iVar5 = (*(code *)param_3)(piVar1,piVar4[-2]);
      piVar4 = piVar4 + -1;
    }
    piVar2 = (int *)*piVar4;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar4 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// promote_heap_8cd2c0 @ 0x01022e50 (SporeApp(V2).c:1931421) [vcall_this]
void promote_heap_8cd2c0(int param_1, int param_2, int param_3, int *param_4, undefined *param_5)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  while (iVar3 = param_3, param_2 < iVar3) {
    param_3 = iVar3 + -1 >> 1;
    iVar4 = (*(code *)param_5)(*(undefined4 *)(param_1 + param_3 * 4),param_4);
    if (iVar4 == 0) break;
    piVar1 = *(int **)(param_1 + iVar3 * 4);
    piVar2 = *(int **)(param_1 + param_3 * 4);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + iVar3 * 4) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  piVar1 = *(int **)(param_1 + iVar3 * 4);
  if (param_4 != piVar1) {
    if (param_4 != (int *)0x0) {
      (**(code **)*param_4)((void *)(param_4));
    }
    *(int **)(param_1 + iVar3 * 4) = param_4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (param_4 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x01022eef. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_4 + 4))((void *)(param_4));
    return;
  }
  return;
}

// FUN_01022f00 @ 0x01022f00 (SporeApp(V2).c:1931466)
undefined4 FUN_01022f00(int param_1, int param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  
  pfVar9 = DAT_016ddb34;
  pfVar8 = (float *)FUN_005c65e0(param_1);
  pfVar7 = DAT_016ddb34;
  fVar1 = *pfVar8;
  fVar2 = *pfVar9;
  fVar3 = pfVar8[1];
  fVar4 = pfVar9[1];
  fVar5 = pfVar8[2];
  fVar6 = pfVar9[2];
  pfVar9 = (float *)FUN_005c65e0(param_2);
  if ((fVar5 - fVar6) * (fVar5 - fVar6) + (fVar3 - fVar4) * (fVar3 - fVar4) +
      (fVar1 - fVar2) * (fVar1 - fVar2) <
      (pfVar9[2] - pfVar7[2]) * (pfVar9[2] - pfVar7[2]) +
      (pfVar9[1] - pfVar7[1]) * (pfVar9[1] - pfVar7[1]) + (*pfVar9 - *pfVar7) * (*pfVar9 - *pfVar7))
  {
    return 1;
  }
  return 0;
}

// FUN_01022fd0 @ 0x01022fd0 (SporeApp(V2).c:1931501) [vcall_this]
undefined4 FUN_01022fd0(int *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar1 = FUN_00b3d300();
  piVar2 = (int *)FUN_00b1f9b0(iVar1);
  if (*piVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(*piVar2 + -0xc);
  }
  while( true ) {
    if (piVar4 == piVar2 + -3) {
      return 0;
    }
    if ((piVar4 == param_1) && (param_1 != (int *)0x0)) break;
    if (piVar4[3] == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(piVar4[3] + -0xc);
    }
  }
                    // WARNING: Could not recover jumptable at 0x01023020. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
  return uVar3;
}

// FUN_01023030 @ 0x01023030 (SporeApp(V2).c:1931537)
void FUN_01023030(int *param_1, int *param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 5) {
    iVar1 = *param_1;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_01023070 @ 0x01023070 (SporeApp(V2).c:1931553) [vcall_this]
void FUN_01023070(int *param_1, int param_2, undefined *param_3)
{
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
  FUN_0100fee0((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,piVar3,param_3);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x010230ee. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_01023100 @ 0x01023100 (SporeApp(V2).c:1931591)
int * FUN_01023100(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = param_1;
  FUN_00b93c60(this,param_1[1] - *param_1 >> 2);
  FUN_01022c60((int *)&param_1,(int *)*piVar1,(int *)piVar1[1],*(int *)this);
  *(int **)((int)this + 4) = param_1;
  return this;
}
