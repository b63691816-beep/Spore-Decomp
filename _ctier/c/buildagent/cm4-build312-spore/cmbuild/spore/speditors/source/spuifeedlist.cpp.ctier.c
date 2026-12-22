/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006628d0 @ 0x006628d0 (SporeApp(V2).c:329117) [vcall_this]
void FUN_006628d0(int param_1)
{
  int *piVar1;
  
  if (*(void **)(param_1 + 0x20) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x20),'\x01');
    piVar1 = *(int **)(param_1 + 0x20);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0x54);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x54) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x58),*(int *)(param_1 + 0x5c),
                 *(uint *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100));
  }
  return;
}

// FUN_006629e0 @ 0x006629e0 (SporeApp(V2).c:329202) [ci_lift]
void FUN_006629e0_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38) >> 2;
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_00665870(*(int **)(*(int *)(param_1 + 0x38) + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}

// FUN_00662a90 @ 0x00662a90 (SporeApp(V2).c:329267)
void FUN_00662a90(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = *(int *)((int)this + 0x3c) - *(int *)((int)this + 0x38) >> 2;
  if (0 < iVar2) {
    do {
      FUN_00664480(*(void **)(*(int *)((int)this + 0x38) + iVar1 * 4),param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  return;
}

// FUN_00662c10 @ 0x00662c10 (SporeApp(V2).c:329360) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00662c10_ghidra(void *this, int *param_1)
{
  int *piVar1;
  
  if (*(void **)((int)this + 0x50) != (void *)0x0) {
    FUN_006673a0(*(void **)((int)this + 0x50),0);
  }
  piVar1 = *(int **)((int)this + 0x50);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x50) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(void **)((int)this + 0x50) != (void *)0x0) {
    FUN_006673a0(*(void **)((int)this + 0x50),1);
    *(undefined1 *)((int)this + 0x13) = 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00662d70 @ 0x00662d70 (SporeApp(V2).c:329426) [ci_lift, frame, vcall_this]
void FUN_00662d70_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  undefined4 uVar6;
  undefined4 uVar7;
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((*(int *)(param_1 + 0x34) != 0) && (*(int **)(param_1 + 0x30) != (int *)0x0)) {
    puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x30) + 0x38))((void *)(*(int *)(param_1 + 0x30)));
    uStack_10 = *puVar2;
    uStack_c = puVar2[1];
    fStack_8 = (float)puVar2[2];
    uStack_4 = puVar2[3];
    FUN_0082a500(*(void **)(param_1 + 0x34),'\0');
    piVar1 = *(int **)(*(int *)(param_1 + 0x34) + 0x20);
    iVar3 = (**(code **)(*piVar1 + 0x40))((void *)(piVar1));
    iVar4 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    *(float *)(param_1 + 0x1c) = (float)(iVar4 - iVar3);
    pfVar5 = (float *)(**(code **)(**(int **)(*(int *)(param_1 + 0x34) + 0x18) + 0x38))((void *)(*(int *)(*(int *)(param_1 + 0x34) + 0x18)));
    fStack_8 = (pfVar5[2] - *pfVar5) + *pfVar5;
    (**(code **)(**(int **)(param_1 + 0x30) + 0x6c))((void *)(*(int *)(param_1 + 0x30)), &uStack_10);
    piVar1 = *(int **)(*(int *)(param_1 + 0x34) + 0x20);
    if (piVar1 != (int *)0x0) {
      uVar7 = 0x96;
      uVar6 = 8;
      iVar3 = FUN_00401030();
      if ((iVar3 != 0) && (iVar3 = FUN_00401030(), *(int *)(iVar3 + 0x18) != 0)) {
        iVar3 = FUN_00401030();
        uVar7 = FUN_004e1c30(*(int **)(iVar3 + 0x18),0x2690b86e,0x96);
        iVar3 = FUN_00401030();
        uVar6 = FUN_004e1c30(*(int **)(iVar3 + 0x18),0x908bbe2d,8);
      }
      (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), uVar7);
      (**(code **)(*piVar1 + 0x54))((void *)(piVar1), uVar6);
    }
  }
  return;
}
#undef uStack_10
#undef uStack_c
#undef fStack_8
#undef uStack_4

// FUN_00662ea0 @ 0x00662ea0 (SporeApp(V2).c:329475) [ci_lift, frame, regvars, vcall_this]
uint FUN_00662ea0_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int extraout_EAX;
  float10 fVar5;
  float fVar6;
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  uVar2 = *(uint *)(param_2 + 8);
  if (uVar2 == 9) {
    uVar2 = *(uint *)(param_2 + 4);
    if ((uVar2 == *(uint *)((int)this + 0x30)) ||
       (uVar2 == *(uint *)(*(int *)((int)this + 0x34) + 0x18))) {
      local_28 = 0.8;
      iVar4 = FUN_00401030();
      iVar1 = 0;
      if (iVar4 != 0) {
        iVar1 = FUN_00401030();
        if (*(int *)(iVar1 + 0x18) != 0) {
          iVar1 = FUN_00401030();
          fVar5 = FUN_004e1c70(*(int **)(iVar1 + 0x18),0xfd92843d,0.8);
          local_28 = (float)fVar5;
          iVar1 = extraout_EAX;
        }
      }
      fVar6 = *(float *)((int)this + 0x14) - (float)*(int *)(param_2 + 0x18) * local_28;
      *(float *)((int)this + 0x14) = fVar6;
      if (fVar6 <= 0.0) {
        fVar6 = 0.0;
      }
      if (*(float *)((int)this + 0x1c) <= fVar6) {
        fVar6 = *(float *)((int)this + 0x1c);
      }
      *(float *)((int)this + 0x14) = fVar6;
      *(undefined1 *)((int)this + 0x11) = 1;
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  else if ((uVar2 == 0x8ef0c8dd) &&
          (uVar2 = *(uint *)((int)this + 0x34), *(int *)(param_2 + 4) == *(int *)(uVar2 + 0x10))) {
    if ((*(char *)((int)this + 0x11) == '\0') && (uVar2 != 0)) {
      iVar1 = (**(code **)(**(int **)(uVar2 + 0x20) + 0x28))((void *)(*(int *)(uVar2 + 0x20)));
      *(float *)((int)this + 0x18) = (float)iVar1;
      uVar2 = (**(code **)(**(int **)(*(int *)((int)this + 0x34) + 0x20) + 0x28))((void *)(*(int *)(*(int *)((int)this + 0x34) + 0x20)));
      *(float *)((int)this + 0x14) = (float)(int)uVar2;
    }
    if (*(int **)((int)this + 0x28) != (int *)0x0) {
      puVar3 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x28) + 0x38))((void *)(*(int *)((int)this + 0x28)));
      local_20 = *puVar3;
      uStack_18 = puVar3[2];
      fStack_14 = -(float)*(int *)(param_2 + 0x14) - (float)puVar3[1];
      fStack_1c = (float)puVar3[1] + fStack_14;
      fStack_14 = (float)puVar3[3] + fStack_14;
      uVar2 = (**(code **)(**(int **)((int)this + 0x28) + 0x6c))((void *)(*(int *)((int)this + 0x28)), &local_20);
      return uVar2 & 0xffffff00;
    }
  }
  return uVar2 & 0xffffff00;
}
#undef local_28
#undef local_20
#undef fStack_1c
#undef uStack_18
#undef fStack_14

// FUN_006630e0 @ 0x006630e0 (SporeApp(V2).c:329583) [ci_lift, vcall_unknown_this]
void FUN_006630e0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0140016c;
  param_1[1] = &PTR_LAB_0140015c;
  param_1[2] = &PTR_LAB_0140014c;
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 4))();
  }
  piVar1 = (int *)param_1[0x15];
  if (piVar1 != (int *)0x0) {
    param_1[0x15] = 0;
    FUN_00571db0(piVar1,param_1[0x16],param_1[0x17],param_1[0x18],param_1[0x19]);
  }
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 4))();
  }
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 0xc))();
  }
  FUN_005c9c30(param_1 + 0xe);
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
    (**(code **)(*(int *)param_1[8] + 8))();
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_006631c0 @ 0x006631c0 (SporeApp(V2).c:329632) [vcall_this]
void FUN_006631c0(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  
  iVar2 = FUN_00401030();
  if ((iVar2 == 0) || (iVar2 = FUN_00401030(), *(int *)(iVar2 + 0x18) == 0)) {
    fVar3 = (float10)6.0;
  }
  else {
    iVar2 = FUN_00401030();
    fVar3 = FUN_004e1c70(*(int **)(iVar2 + 0x18),0xac40f7e5,6.0);
  }
  if ((*(int *)((int)this + 0x30) != 0) &&
     (*(float *)((int)this + 0x14) != *(float *)((int)this + 0x18))) {
    fVar4 = (float10)param_1;
    if (param_1 < 0) {
      fVar4 = fVar4 + (float10)4.2949673e+09;
    }
    fVar6 = (float)(fVar4 * fVar3 * (float10)0.001);
    fVar5 = 0.0;
    if (0.0 <= fVar6) {
      fVar5 = fVar6;
    }
    if (1.0 <= fVar5) {
      fVar5 = 1.0;
    }
    fVar6 = (*(float *)((int)this + 0x14) - *(float *)((int)this + 0x18)) * fVar5 +
            *(float *)((int)this + 0x18);
    *(float *)((int)this + 0x18) = fVar6;
    if (*(int *)((int)this + 0x34) != 0) {
      (**(code **)(**(int **)(*(int *)((int)this + 0x34) + 0x20) + 0x24))((void *)(*(int *)(*(int *)((int)this + 0x34) + 0x20)), (int)fVar6,1);
    }
    if (ABS(*(float *)((int)this + 0x18) - *(float *)((int)this + 0x14)) < 0.5) {
      *(float *)((int)this + 0x18) = *(float *)((int)this + 0x14);
    }
    FUN_00804f50('\x01');
  }
  if (*(float *)((int)this + 0x18) == *(float *)((int)this + 0x14)) {
    *(undefined1 *)((int)this + 0x11) = 0;
  }
  FUN_00662d70((int)this);
  if (*(int *)((int)this + 0x4c) != 0) {
    FUN_00662b40(this,*(int *)((int)this + 0x4c));
    piVar1 = *(int **)((int)this + 0x4c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x4c) = 0;
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    }
  }
  if (*(char *)((int)this + 0x13) != '\0') {
    FUN_00662c70(this,*(void **)((int)this + 0x50));
    *(undefined1 *)((int)this + 0x13) = 0;
  }
  return;
}

// FUN_00663860 @ 0x00663860 (SporeApp(V2).c:329983) [ci_lift, code_label, regvars, stackref, vcall_this]
void FUN_00663860_ghidra(void *this, int *param_1, undefined4 param_2, undefined4 param_3, int *param_4)
{
  extern uint LAB_006638f1();
  undefined4 stack0xffffffe8;
  int iVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  undefined1 unaff_retaddr;
  
  piVar5 = *(int **)((int)this + 0x24);
  if (param_1 != piVar5) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x24) = param_1;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if (param_4 != (int *)0x0) {
    piVar5 = *(int **)((int)this + 0x28);
    if (param_4 != piVar5) {
      (**(code **)*param_4)((void *)(param_4));
      *(int **)((int)this + 0x28) = param_4;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    goto LAB_00663943;
  }
  piVar5 = (int *)FUN_009512c0();
  puVar2 = FUN_009512d0(0x20c,4,"UI/EA::UTFWin::Window",piVar5);
  if (puVar2 == (uint *)0x0) {
LAB_006638f1: ;
    piVar5 = (int *)0x0;
  }
  else {
    puVar4 = FUN_00962a10(puVar2);
    if (puVar4 == (undefined4 *)0x0) goto LAB_006638f1;
    piVar5 = puVar4 + 1;
  }
  piVar3 = *(int **)((int)this + 0x28);
  if (piVar5 != piVar3) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)((int)this + 0x28) = piVar5;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  (**(code **)(**(int **)((int)this + 0x28) + 0x7c))((void *)(*(int *)((int)this + 0x28)), 0x40,1);
  (**(code **)(**(int **)((int)this + 0x28) + 0x7c))((void *)(*(int *)((int)this + 0x28)), 0x10,1);
  (**(code **)(**(int **)((int)this + 0x24) + 0xd8))((void *)(*(int *)((int)this + 0x24)), *(undefined4 *)((int)this + 0x28));
LAB_00663943: ;
  piVar3 = (int *)PropertyManager();
  piVar5 = *(int **)((int)this + 0x68);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x68) = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_2,0x6edc12d4,(undefined4 *)((int)this + 0x68));
  *(undefined1 *)((int)this + 0x12) = unaff_retaddr;
  *(undefined1 *)((int)this + 0x10) = 1;
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Sporepedia",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)cSPUILayout_cSPUILayout(puVar4);
  }
  piVar3 = *(int **)((int)this + 0x20);
  if (piVar5 != piVar3) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    *(int **)((int)this + 0x20) = piVar5;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  cSPUILayout_Init(*(void **)((int)this + 0x20),(int *)&stack0xffffffe8,'\x01',0x5b598fa);
  FUN_008121b0(*(void **)((int)this + 0x20),*(int **)((int)this + 0x24),'\x01',0x5b598fa);
  FUN_00810090(*(void **)((int)this + 0x20),FUN_00663680,this);
  FUN_00663680((int)this,*(undefined4 *)((int)this + 0x20),'\x01');
  iVar1 = (int)this + 4;
  piVar5 = (int *)SP_MessageServer();
  *(int **)((int)this + 0x54) = piVar5;
  *(int *)((int)this + 0x58) = iVar1;
  *(undefined4 **)((int)this + 0x5c) = &DAT_01400188;
  *(undefined4 *)((int)this + 0x60) = 3;
  *(undefined4 *)((int)this + 100) = 0;
  if ((piVar5 != (int *)0x0) && (iVar1 != 0)) {
    uVar6 = 0;
    do {
      (**(code **)(*piVar5 + 0x24))((void *)(piVar5), iVar1,*(undefined4 *)((int)&DAT_01400188 + uVar6));
      uVar6 = uVar6 + 4;
    } while (uVar6 < 0xc);
  }
  return;
}
