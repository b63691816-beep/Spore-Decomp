/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
// FUN_00d71fa0 @ 0x00d71fa0 (SporeApp(V2).c:1517103) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0157206c
#undef DAT_01572070
#define DAT_0157206c (*(float *)GIMG(0x157206c))
#define DAT_01572070 (*(undefined4 *)GIMG(0x1572070))
undefined4 FUN_00d71fa0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  void *this;
  float *pfVar5;
  float10 fVar6;
  int *in_stack_00000018;
  float fVar7;
  float fVar8;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (*in_stack_00000018 == 0) {
    iVar2 = FUN_00c22f50((int)param_1);
    piVar1 = (int *)(*(int *)(iVar2 + 0x260) + 0x34);
    fVar6 = (float10)(**(code **)(*piVar1 + 0x70))((void *)(piVar1));
    fVar8 = (float)fVar6;
    fVar7 = 0.0;
    pfVar4 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    pfVar5 = &fStack_18;
    this = (void *)FUN_00b3d350();
    FUN_00b81780(this,pfVar5,pfVar4,fVar7,fVar8);
    pfVar5 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
    fStack_14 = fStack_14 - pfVar5[1];
    fStack_10 = fStack_10 - pfVar5[2];
    fStack_18 = fStack_18 - *pfVar5;
    fStack_4 = 1.0 / SQRT(fStack_18 * fStack_18 + fStack_10 * fStack_10 + fStack_14 * fStack_14 +
                          1e-08);
    fStack_c = fStack_4 * fStack_18;
    fStack_8 = fStack_4 * fStack_14;
    fStack_4 = fStack_4 * fStack_10;
    iVar2 = FUN_00c1c5c0(param_1,2,&fStack_18,&fStack_c,DAT_01572070,DAT_0157206c);
    *in_stack_00000018 = 1;
  }
  else {
    iVar2 = *in_stack_00000018 + -1;
    if (iVar2 == 0) {
      iVar2 = FUN_00c42e20((int *)((int)param_1 + 0xc0));
      if ((char)iVar2 != '\0') {
        *in_stack_00000018 = 2;
        uVar3 = FUN_00c12190(param_1,(int *)0x2fc3666);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_0157206c
#undef DAT_01572070
#define DAT_0157206c (*(undefined4 *)GIMG(0x157206c))
#define DAT_01572070 (*(float *)GIMG(0x1572070))

// FUN_00d8e8d0 @ 0x00d8e8d0 (SporeApp(V2).c:1528319) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00d8e8d0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00d9a9c0();
  undefined4 stack0xffffffa4;
  char cVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint *in_stack_00000018;
#define puStack_3c GHIDRA_FVAR(undefined1 *, 0x3c)
#define puStack_38 GHIDRA_FVAR(undefined1 *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined1 *, 0x34)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [32], 0x24)
#define auStack_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  uVar4 = in_stack_00000018[1];
  if (uVar4 == 0) {
    pvVar3 = (void *)(**(code **)(*param_1 + 0xb4))((void *)(param_1), *in_stack_00000018);
    FUN_00c196a0(param_1,*in_stack_00000018,'\x01');
    uVar4 = *(int *)((int)pvVar3 + 0x4c) - *(int *)((int)pvVar3 + 0x48) >> 2;
    if (uVar4 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_00a68fb0(&DAT_01601760,uVar4);
    }
    piVar5 = (int *)FUN_004d3cd0(pvVar3,uVar4);
    uVar4 = FUN_00c12310(param_1,piVar5);
    in_stack_00000018[2] = uVar4;
    puStack_3c = auStack_24;
    puStack_34 = auStack_4;
    in_stack_00000018[1] = 2;
    uStack_28 = 0;
    iVar2 = *(int *)((int)pvVar3 + 8);
    puStack_38 = puStack_3c;
    if (iVar2 == 0x31) {
      FUN_00b3d4c0();
      piVar5 = (int *)FUN_00b3d240();
      iVar2 = *piVar5;
      uVar6 = (**(code **)(param_1[0x30] + 0x2c))
                        ((void *)(param_1 + 0x30), *(float *)((int)pvVar3 + 0xf4) + *(float *)((int)pvVar3 + 0xa8),&puStack_3c
                         ,0,&LAB_00d9a9c0,param_1);
      (**(code **)(iVar2 + 0x48))(uVar6);
      uVar8 = (int)puStack_38 - (int)puStack_3c >> 2;
      uVar4 = 0;
      if (uVar8 != 0) {
        do {
          if ((((*(int **)(puStack_3c + uVar4 * 4) != (int *)0x0) &&
               (piVar5 = (int *)(**(code **)(**(int **)(puStack_3c + uVar4 * 4) + 0xb8))((void *)(*(int *)(puStack_3c + uVar4 * 4)), 0xd0036e08)
               , piVar5 != (int *)0x0)) &&
              (cVar1 = (**(code **)(piVar5[0x30] + 0x58))((void *)(piVar5 + 0x30)), cVar1 == '\0')) &&
             (((*(char *)((int)piVar5 + 0xb5e) == '\0' && (piVar5[0x2c8] != param_1[0x2c8])) &&
              (uVar6 = FUN_00c0c0e0((int)piVar5), (char)uVar6 == '\0')))) {
            FUN_00bc97f0((void *)(piVar5[0x2d3] + 8),0,0x4000000,0x7f7fffff,param_1);
            FUN_00bca810((void *)piVar5[0x2d2],1,1,(int *)0x0,*(float *)((int)pvVar3 + 0xa0),
                         (undefined4 *)0x0,piVar5);
            FUN_00bc98f0((void *)(piVar5[0x2d3] + 8),0x400,0);
            uVar7 = FUN_00bca0c0((void *)piVar5[0x2d2],2,1,0,0);
            if (uVar7 != 0xffffffff) {
              FUN_00bca040((void *)piVar5[0x2d2],uVar7);
            }
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar8);
      }
    }
    else if (iVar2 == 0x32) {
      FUN_00b3d4c0();
      piVar5 = (int *)FUN_00b3d240();
      iVar2 = *piVar5;
      uVar6 = (**(code **)(param_1[0x30] + 0x2c))
                        ((void *)(param_1 + 0x30), *(float *)((int)pvVar3 + 0xf4) + *(float *)((int)pvVar3 + 0xa8),&puStack_3c
                         ,0,&LAB_00d9a9c0,param_1);
      (**(code **)(iVar2 + 0x48))(uVar6);
      uVar8 = (int)puStack_38 - (int)puStack_3c >> 2;
      uVar4 = 0;
      if (uVar8 != 0) {
        do {
          if ((*(int **)(puStack_3c + uVar4 * 4) != (int *)0x0) &&
             (piVar5 = (int *)(**(code **)(**(int **)(puStack_3c + uVar4 * 4) + 0xb8))((void *)(*(int *)(puStack_3c + uVar4 * 4)), 0xd0036e08),
             piVar5 != (int *)0x0)) {
            cVar1 = (**(code **)(piVar5[0x30] + 0x58))((void *)(piVar5 + 0x30));
            if ((cVar1 == '\0') &&
               (((*(char *)((int)piVar5 + 0xb5e) == '\0' && (piVar5[0x2c8] != param_1[0x2c8])) &&
                (uVar6 = FUN_00c0c0e0((int)piVar5), (char)uVar6 == '\0')))) {
              FUN_00bc97f0((void *)(piVar5[0x2d3] + 8),0,0x4000000,0x7f7fffff,param_1);
              FUN_00bc97f0((void *)(piVar5[0x2d3] + 8),0x400000,0,0x7f7fffff,param_1);
              FUN_00bc97f0((void *)(piVar5[0x2d3] + 8),0,0x10000,0x40a00000,param_1);
              FUN_00d7a070((int)piVar5,param_1[0x2c8]);
              FUN_00bca810((void *)piVar5[0x2d2],2,1,(int *)0x0,3.4028235e+38,
                           (undefined4 *)&stack0xffffffa4,piVar5);
              FUN_00bc98f0((void *)(piVar5[0x2d3] + 8),0x400,0);
              uVar7 = FUN_00bca0c0((void *)piVar5[0x2d2],1,1,0,0);
              if (uVar7 != 0xffffffff) {
                FUN_00bca040((void *)piVar5[0x2d2],uVar7);
              }
            }
            else if (piVar5[0x2c8] == param_1[0x2c8]) {
              FUN_00bc97f0((void *)(piVar5[0x2d3] + 8),0,0x10000,0x40a00000,(int *)0x0);
              FUN_00d7a070((int)piVar5,0);
            }
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar8);
        uVar6 = FUN_00ad92d0((int *)&puStack_3c);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
    else if (iVar2 == 0x33) {
      uVar4 = 8;
      pvVar3 = (void *)FUN_00d51660();
      FUN_00d4d790(pvVar3,uVar4);
      uVar6 = FUN_00ad92d0((int *)&puStack_3c);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    iVar2 = FUN_00ad92d0((int *)&puStack_3c);
  }
  else if (uVar4 == 2) {
    iVar2 = thunk_FUN_00c0e2c0(param_1,in_stack_00000018[2]);
    if ((char)iVar2 != '\0') {
      in_stack_00000018[1] = 3;
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  else {
    iVar2 = uVar4 - 3;
    if (iVar2 == 0) {
      return 0;
    }
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}
#undef puStack_3c
#undef puStack_38
#undef puStack_34
#undef uStack_28
#undef auStack_24
#undef auStack_4
