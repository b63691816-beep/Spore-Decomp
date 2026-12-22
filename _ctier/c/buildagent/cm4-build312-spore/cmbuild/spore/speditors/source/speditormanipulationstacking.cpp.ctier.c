/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005bc0f0 @ 0x005bc0f0 (SporeApp(V2).c:214764) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_005bc0f0_ghidra(void *this, double param_1_, double param_2_, undefined4 param_3)
{
  GHIDRA_FRAME(0x60);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  undefined4 stack0xffffff38;
  undefined4 stack0xffffff6c;
  char cVar1;
  undefined1 uVar2;
  uint in_EAX;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  float10 fVar8;
  float *pfVar9;
  undefined4 **ppuVar10;
#define local_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
  
  iVar5 = *(int *)((int)this + 0x24);
  if (iVar5 == 0) {
    return in_EAX & 0xffffff00;
  }
  if (((*(float *)((int)this + 0x54) != param_1) || (*(float *)((int)this + 0x58) != param_2)) &&
     (*(char *)((int)this + 4) == '\0')) {
    *(undefined1 *)((int)this + 4) = 1;
  }
  *(float *)((int)this + 0x54) = param_1;
  *(float *)((int)this + 0x58) = param_2;
  *(undefined4 *)((int)this + 0x5c) = param_3;
  local_54 = *(float *)(iVar5 + 0x48);
  iVar6 = *(int *)(iVar5 + 0x28);
  local_50 = *(float *)(iVar5 + 0x4c);
  local_4c = *(float *)(iVar5 + 0x50);
  piVar3 = (int *)FUN_0067dd10();
  ppuVar10 = &local_48;
  pfVar9 = &local_60;
  pvVar4 = (void *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3));
  FUN_007c4730(pvVar4,param_1,param_2,pfVar9,(float *)ppuVar10);
  local_60 = local_60 + *(float *)((int)this + 0x3c);
  fStack_5c = *(float *)((int)this + 0x40) + fStack_5c;
  fStack_58 = *(float *)((int)this + 0x44) + fStack_58;
  piVar3 = (int *)((int)this + 0x28);
  pvVar4 = (void *)FUN_004a3dc0(*(int *)((int)this + 0x24),piVar3);
  if (pvVar4 != (void *)0x0) {
    if (pvVar4 != (void *)(*(int **)((int)this + 0x24))[0xcf]) {
      fStack_30 = local_54 - fStack_3c;
      *(float *)((int)this + 0x60) = fStack_3c;
      fStack_2c = local_50 - fStack_38;
      *(float *)((int)this + 100) = fStack_38;
      fStack_28 = local_4c - fStack_34;
      *(float *)((int)this + 0x68) = fStack_34;
      FUN_004a29a0(*(int **)((int)this + 0x24),piVar3,pvVar4);
      *(float *)((int)this + 0x3c) = *(float *)((int)this + 0x3c) + fStack_30;
      *(float *)((int)this + 0x40) = fStack_2c + *(float *)((int)this + 0x40);
      *(float *)((int)this + 0x44) = fStack_28 + *(float *)((int)this + 0x44);
      FUN_004a7f30(*(void **)((int)this + 0x24),piVar3,'\0');
      pvVar4 = (void *)FUN_004a6d20(*(void **)((int)this + 0x24),piVar3,1,(void *)0x0,0,'\0','\x01',
                                    '\x01');
    }
    goto LAB_005bc5e3;
  }
  if ((*(uint *)((int)*(void **)((int)this + 0x24) + 0xdc8) >> 0xc & 1) != 0) {
    FUN_004a1070(*(void **)((int)this + 0x24));
  }
  iVar5 = FUN_005bb5a0(*(int **)((int)this + 0x24),piVar3,local_60,fStack_5c,fStack_58,local_48,
                       puStack_44,fStack_40);
  if (iVar6 != 0) {
    if ((iVar5 == 0) || (iVar6 = FUN_004ad450(iVar6), *(int *)(iVar6 + 0xc) == iVar5)) {
      iVar5 = *(int *)((int)this + 0x24);
      *(undefined1 *)(iVar5 + 0x3c9) = 1;
      iVar5 = *(int *)(iVar5 + 0x3e0);
      if (iVar5 != 0) {
        *(undefined1 *)(iVar5 + 0x3c9) = 1;
      }
    }
    else {
      FUN_0049c0f0(*(void **)((int)this + 0x24),0);
    }
  }
  if (*(int *)(*(int *)((int)this + 0x24) + 0x28) == 0) {
    fVar8 = (float10)4.0;
  }
  else {
    fVar8 = FUN_004adaa0(*(int *)(*(int *)((int)this + 0x24) + 0x28));
    fVar8 = fVar8 * (float10)0.667;
  }
  cVar1 = FUN_004982b0(*(void **)((int)this + 0x24),'\0',(float)fVar8,1);
  iVar5 = *(int *)((int)this + 0x24);
  *(float *)((int)this + 0x60) = *(float *)(iVar5 + 0x48);
  *(undefined4 *)((int)this + 100) = *(undefined4 *)(iVar5 + 0x4c);
  *(undefined4 *)((int)this + 0x68) = *(undefined4 *)(iVar5 + 0x50);
  if (cVar1 == '\0') {
    uVar2 = FUN_0043bbc0(iVar5);
    FUN_0041cb40(&stack0xffffff6c,(undefined4 *)(*(int *)((int)this + 0x24) + 0xa8));
    FUN_0041cb40(&stack0xffffff38,(undefined4 *)(*(int *)((int)this + 0x24) + 0xa8));
    fVar8 = FUN_00490a70(*(int **)((int)this + 0x24),piVar3,local_54,local_50,local_4c);
    if (fVar8 == (float10)-1.0) {
      if (*(char *)((int)this + 0x8a) != '\0') {
        FUN_004a88d0(DAT_015ea600);
        *(undefined1 *)((int)this + 0x8a) = 0;
      }
    }
    else if (*(char *)((int)this + 0x8a) == '\0') {
      FUN_004a88d0(DAT_015ea668);
      *(undefined1 *)((int)this + 0x8a) = 1;
    }
    if (((float)fVar8 != -1.0) && (0.01 < (float)fVar8)) {
      FUN_00448e90(*(void **)((int)this + 0x24),(float *)((int)this + 0x60),'\x01');
      FUN_0049c0f0(*(void **)((int)this + 0x24),uVar2);
      goto LAB_005bc44f;
    }
    FUN_00448e90(*(void **)((int)this + 0x24),&local_54,'\x01');
  }
  else {
LAB_005bc44f: ;
    FUN_00496300(*(void **)((int)this + 0x24),piVar3);
    FUN_004a7f30(*(void **)((int)this + 0x24),piVar3,'\0');
    FUN_004a6d20(*(void **)((int)this + 0x24),piVar3,1,(void *)0x0,0,'\0','\x01','\x01');
  }
  pvVar4 = (void *)(*(uint *)((int)*(void **)((int)this + 0x24) + 0xdc8) >> 0xf);
  if (((uint)pvVar4 & 1) != 0) {
    uVar7 = FUN_004a7f30(*(void **)((int)this + 0x24),piVar3,'\0');
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  }
LAB_005bc5e3: ;
  return CONCAT31((int3)((uint)pvVar4 >> 8),1);
}
#undef local_60
#undef fStack_5c
#undef fStack_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef puStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
