/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ed0260 @ 0x00ed0260 (SporeApp(V2).c:1717781) [vcall_this]
void FUN_00ed0260(void *this, undefined4 param_1)
{
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 0x7c))((void *)(*(int *)((int)this + 0x1c)), 1,param_1);
  }
  return;
}

// FUN_00ed0280 @ 0x00ed0280 (SporeApp(V2).c:1717792) [vcall_this]
undefined4 * FUN_00ed0280(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014898a8;
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 0xc))((void *)(*(int *)((int)this + 8)));
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ed02c0 @ 0x00ed02c0 (SporeApp(V2).c:1717808) [ci_lift, unknown_ret]
undefined4 FUN_00ed02c0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb394;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_014898d8;
  param_1[1] = &PTR_LAB_014898d0;
  param_1[2] = &PTR_LAB_014898c0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  *(undefined1 *)((int)param_1 + 0x3e) = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ed0340 @ 0x00ed0340 (SporeApp(V2).c:1717838) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ed0340_ghidra(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_014898d8;
  param_1[1] = &PTR_LAB_014898d0;
  param_1[2] = &PTR_LAB_014898c0;
  piVar1 = (int *)param_1[0x11];
  if (piVar1 != (int *)0x0) {
    param_1[0x11] = 0;
    FUN_00571db0(piVar1,param_1[0x12],param_1[0x13],param_1[0x14],param_1[0x15]);
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  puVar2 = (undefined4 *)param_1[8];
  if ((puVar2 != (undefined4 *)0x0) && (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0))
  {
    puVar2[1] = 1;
    (**(code **)*puVar2)((void *)(puVar2), 1);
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
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00ed0400 @ 0x00ed0400 (SporeApp(V2).c:1717882) [frame, vcall_this]
void FUN_00ed0400(void *this, int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
#define aiStack_c GHIDRA_FARR(int, [3], 0xc)
  
  puVar2 = *(undefined4 **)((int)this + 0x20);
  if (param_2 != puVar2) {
    if (param_2 != (undefined4 *)0x0) {
      param_2[1] = param_2[1] + 1;
    }
    *(undefined4 **)((int)this + 0x20) = param_2;
    if ((puVar2 != (undefined4 *)0x0) &&
       (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)) {
      puVar2[1] = 1;
      (**(code **)*puVar2)((void *)(puVar2), 1);
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar4 = *(int **)((int)this + 0x10);
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)((int)this + 0x10) = piVar3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  aiStack_c[0] = -0x3fece73e;
  aiStack_c[1] = 0x510a95b;
  aiStack_c[2] = 0x40464100;
  cSPUILayout_Init(*(void **)((int)this + 0x10),aiStack_c,'\x01',0x5b598fa);
  FUN_008121b0(*(void **)((int)this + 0x10),param_1,'\x01',0x5b598fa);
  piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x330c1ca5,'\x01');
  piVar3 = *(int **)((int)this + 0x1c);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)((int)this + 0x1c) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 0x7c))((void *)(*(int *)((int)this + 0x1c)), 1,1);
  }
  piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x530c12d0,'\x01');
  piVar3 = *(int **)((int)this + 0x14);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)((int)this + 0x14) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x5bad010,'\x01');
  piVar3 = *(int **)((int)this + 0x18);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)((int)this + 0x18) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    puVar2 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x14) + 0x34))((void *)(*(int *)((int)this + 0x14)));
    *(undefined4 *)((int)this + 0x24) = *puVar2;
    *(undefined4 *)((int)this + 0x28) = puVar2[1];
    *(undefined4 *)((int)this + 0x2c) = puVar2[2];
    *(undefined4 *)((int)this + 0x30) = puVar2[3];
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x78,"Editor",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_006051d0(puVar2);
  }
  piVar4 = *(int **)((int)this + 0x40);
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)this + 0x40) = piVar3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  (**(code **)(**(int **)((int)this + 0x40) + 0x1c))((void *)(*(int *)((int)this + 0x40)));
  if (*(int **)((int)this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x18) + 0x104))((void *)(*(int *)((int)this + 0x18)), this);
  }
  iVar1 = (int)this + 4;
  piVar3 = (int *)SP_MessageServer();
  *(int **)((int)this + 0x44) = piVar3;
  *(int *)((int)this + 0x48) = iVar1;
  *(undefined4 **)((int)this + 0x4c) = &DAT_014898f4;
  *(undefined4 *)((int)this + 0x50) = 3;
  *(undefined4 *)((int)this + 0x54) = 0;
  if ((piVar3 != (int *)0x0) && (iVar1 != 0)) {
    uVar5 = 0;
    do {
      (**(code **)(*piVar3 + 0x24))((void *)(piVar3), iVar1,*(undefined4 *)((int)&DAT_014898f4 + uVar5));
      uVar5 = uVar5 + 4;
    } while (uVar5 < 0xc);
  }
  return;
}
#undef aiStack_c

// FUN_00ed0660 @ 0x00ed0660 (SporeApp(V2).c:1718009) [vcall_this]
void FUN_00ed0660(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x48),*(int *)(param_1 + 0x4c),
                 *(uint *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54));
  }
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x10),'\x01');
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x40) + 0x24))((void *)(*(int *)(param_1 + 0x40)));
    piVar1 = *(int **)(param_1 + 0x40);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  puVar2 = *(undefined4 **)(param_1 + 0x20);
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    iVar3 = puVar2[1];
    puVar2[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      puVar2[1] = 1;
      (**(code **)*puVar2)((void *)(puVar2), 1);
    }
  }
  return;
}

// FUN_00ed0730 @ 0x00ed0730 (SporeApp(V2).c:1718068)
undefined4 * FUN_00ed0730(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ed0340(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ed0ab0 @ 0x00ed0ab0 (SporeApp(V2).c:1718080) [ci_lift, unknown_ret]
undefined4 FUN_00ed0ab0_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_01489930;
  param_1[2] = &PTR_LAB_01489928;
  *(undefined1 *)(param_1 + 3) = 0;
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
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ed0b00 @ 0x00ed0b00 (SporeApp(V2).c:1718104) [ci_lift, vcall_unknown_this]
void FUN_00ed0b00_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_01489930;
  param_1[2] = &PTR_LAB_01489928;
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 8))();
  }
  piVar1 = (int *)param_1[8];
  if (piVar1 != (int *)0x0) {
    param_1[8] = 0;
    FUN_00571db0(piVar1,param_1[9],param_1[10],param_1[0xb],param_1[0xc]);
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  *param_1 = &PTR_FUN_013ec458;
  param_1[2] = &PTR_FUN_013eb394;
  return;
}

// FUN_00ed0b70 @ 0x00ed0b70 (SporeApp(V2).c:1718132) [vcall_this]
void FUN_00ed0b70(int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x24),*(int *)(param_1 + 0x28),
                 *(uint *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30));
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_00929c60(*(int *)(param_1 + 0x38));
    if (*(undefined4 **)(param_1 + 0x38) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x38))((void *)(*(int *)(param_1 + 0x38)), 1);
    }
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    iVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 0x18) + 8) + 0xc))((void *)(*(int *)(param_1 + 0x18) + 8), 0x722e9c1);
    (**(code **)(*(int *)(iVar2 + 0x24) + 8))((void *)(iVar2 + 0x24));
  }
  (**(code **)(**(int **)(param_1 + 0x18) + 8))((void *)(*(int *)(param_1 + 0x18)));
  *(undefined4 *)(param_1 + 0x18) = 0;
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 != 0) {
    FUN_00644b60(iVar2);
    FUN_00f47380(iVar2);
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
                    // WARNING: Could not recover jumptable at 0x00ed0c1f. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00ed0ce0 @ 0x00ed0ce0 (SporeApp(V2).c:1718180) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ed0ce0_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x60);
  float *pfVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  void *pvVar7;
  undefined3 extraout_var;
  undefined4 uVar8;
  float10 fVar9;
  float fVar10;
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define awStack_40 GHIDRA_FARR(wchar_t, [32], 0x40)
  
  piVar5 = param_2;
  uVar2 = param_2[2];
  if (uVar2 < 0x7be2445) {
    if (uVar2 == 0x7be2444) {
      uVar8 = FUN_00ecf400(this,param_1,param_2);
      if ((char)uVar8 != '\0') {
        piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x20),0x757acb8,'\x01');
        uVar8 = 0;
        if (piVar5 != (int *)0x0) {
          piVar5 = FUN_00807dc0(piVar5,1,(int *)0x0);
          uVar8 = FUN_0082f9a0(piVar5,L"ui_material_default");
        }
        return CONCAT31((int3)((uint)uVar8 >> 8),1);
      }
    }
    else if (uVar2 == 0x7a44749) {
      if ((param_2[3] == 0x742cd10) && (iVar4 = FUN_008050f0((int *)*param_2), iVar4 == 0x7c8b2a0))
      {
        FUN_00f45a80(*(int *)(DAT_016c7aa4 + 0x74));
        return 1;
      }
    }
    else if (((uVar2 == 0x7a4489c) && (param_2[3] == 0x742cd10)) &&
            (iVar4 = FUN_008050f0((int *)*param_2), iVar4 == 0x7c8b2a0)) {
      FUN_00f45970(*(int *)(DAT_016c7aa4 + 0x74));
      return 1;
    }
  }
  else if (uVar2 == 0x287259f6) {
    if (param_2[3] == 0x770b540) {
      FUN_00f45970(*(int *)(DAT_016c7aa4 + 0x74));
      *(bool *)(*(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10) + 0x175) = piVar5[5] != 0;
      FUN_00f45a80(*(int *)(DAT_016c7aa4 + 0x74));
      if (*(char *)(*(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10) + 0x175) == '\0') {
        piVar5 = (int *)EA_Audio_GetSystemAT();
        if (piVar5 == (int *)0x0) {
          uVar8 = 0;
        }
        else {
          uVar8 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
        }
        uVar8 = FUN_00435ed0(0x72b10481,uVar8);
        return CONCAT31((int3)((uint)uVar8 >> 8),1);
      }
      piVar5 = (int *)EA_Audio_GetSystemAT();
      if (piVar5 == (int *)0x0) {
        uVar8 = FUN_00435ed0(0x9316596c,0);
        return CONCAT31((int3)((uint)uVar8 >> 8),1);
      }
      uVar8 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
      uVar8 = FUN_00435ed0(0x9316596c,uVar8);
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
  }
  else if (((uVar2 == 0xef00a884) && (param_2[3] == 0x742cd10)) &&
          (iVar4 = FUN_008050f0((int *)*param_2), iVar4 == 0x7c8b2a0)) {
    uVar8 = 0;
    piVar5 = (int *)FUN_005ff6a0((int *)*piVar5);
    if (piVar5 != (int *)0x0) {
      uVar8 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
    }
    iVar4 = *(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10);
    pfVar1 = (float *)(iVar4 + 0x170);
    param_2 = (int *)((uint)param_2 & 0xffffff00);
    FUN_00edfa30(uVar8,(int *)pfVar1,(undefined1 *)&param_2,(undefined1 *)(iVar4 + 0x174));
    fStack_60 = -1.0;
    puVar6 = (uint *)FUN_00f3bcb0(*(int *)(DAT_016c7aa4 + 0x74));
    pvVar7 = (void *)FUN_00401090();
    pvVar7 = FUN_004df550(pvVar7,puVar6);
    if (pvVar7 != (void *)0x0) {
      cVar3 = FUN_00c028b0((int)pvVar7,'\x01');
      fVar9 = FUN_004d12a0(CONCAT31(extraout_var,cVar3));
      fVar10 = (float)(fVar9 + (float10)*(float *)((int)pvVar7 + 0x56c));
      iVar4 = (int)ROUND(fVar10);
      if ((float)iVar4 < fVar10) {
        iVar4 = iVar4 + 1;
      }
      fStack_60 = (float)iVar4 * *pfVar1;
    }
    iVar4 = (int)ROUND(fStack_60);
    if ((float)iVar4 < fStack_60) {
      iVar4 = iVar4 + 1;
    }
    FUN_00881ae0(iVar4,iVar4 >> 0x1f,awStack_40,0x20);
    fVar10 = *pfVar1;
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x20),0x7c8b2a0,'\x01');
    FUN_00edf830(piVar5,(int)fVar10);
    return 1;
  }
  uVar8 = FUN_00ecf400(this,param_1,piVar5);
  if ((char)uVar8 != '\0') {
    return 1;
  }
  return 0;
}
#undef fStack_60
#undef awStack_40
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ed1030 @ 0x00ed1030 (SporeApp(V2).c:1718297) [ci_lift, regvars, stackref, vcall_this]
#undef _DAT_015abf5c
#define _DAT_015abf5c (*(undefined4 *)GIMG(0x15abf5c))
void FUN_00ed1030_ghidra(void)
{
  undefined4 stack0xfffffffc;
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 unaff_ESI;
  undefined4 *extraout_var;
  undefined4 *puVar5;
  
  iVar2 = FUN_00b3d320();
  puVar5 = extraout_var;
  piVar3 = (int *)FUN_00b1de80(iVar2);
  if (piVar3 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0xce54bfcd,&stack0xfffffffc);
    if ((cVar1 != '\0') && (*(short *)((int)puVar5 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puVar5);
      _DAT_015abf5c = *puVar4;
    }
  }
  FUN_006a1400(piVar3,0x475f894d,&PTR__Src_01667bac_015ac028,unaff_ESI,puVar5);
  return;
}
#undef _DAT_015abf5c

// FUN_00ed1090 @ 0x00ed1090 (SporeApp(V2).c:1718324)
undefined4 * FUN_00ed1090(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ed0b00(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ed1180 @ 0x00ed1180 (SporeApp(V2).c:1718352) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ed1180_ghidra(void *this, undefined4 *param_1)
{
  undefined4 stack0xfffffff8;
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = param_1;
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0xcc))((void *)(*(int *)((int)this + 0x10)), &param_1);
    (**(code **)(**(int **)((int)this + 0x10) + 0xd0))((void *)(*(int *)((int)this + 0x10)), &stack0xfffffff8);
    puVar2 = param_1;
    while (param_1 = puVar2, puVar2 != this) {
      param_1 = (undefined4 *)*puVar2;
      (**(code **)(puVar2[-1] + 0x7c))(1,puVar3);
      puVar2 = param_1;
    }
  }
  if ((char)puVar3 != '\0') {
    FUN_0092a7a0(*(void **)((int)this + 0x38),0);
    if (*(char *)((int)this + 0xc) != '\0') {
      if (*(char *)(*(int *)((int)this + 0x34) + 0x44) == '\0') {
        FUN_00f42580(*(void **)(DAT_016c7aa4 + 0x74),(uint *)(*(int *)((int)this + 0x34) + 0x18));
      }
      piVar1 = *(int **)((int)this + 0x34);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x34) = 0;
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
      *(undefined1 *)((int)this + 0xc) = 0;
    }
    (**(code **)(**(int **)((int)this + 0x18) + 0x14))((void *)(*(int *)((int)this + 0x18)));
    return;
  }
  FUN_00929c60((int)*(void **)((int)this + 0x38));
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ed1250 @ 0x00ed1250 (SporeApp(V2).c:1718392)
undefined4 * FUN_00ed1250(undefined4 *param_1)
{
  FUN_00ecf150(param_1);
  *param_1 = &PTR_FUN_01489a48;
  param_1[2] = &PTR_LAB_01489a34;
  param_1[9] = &PTR_LAB_01489a04;
  param_1[0xc] = &PTR_LAB_014899e8;
  param_1[0xd] = &PTR_LAB_014899d8;
  param_1[0x11] = &PTR_LAB_014897c8;
  param_1[0x1b] = &PTR_LAB_01489958;
  param_1[0x1c] = &PTR_LAB_01489940;
  param_1[4] = 0xfffffffe;
  param_1[5] = 0xe34e8a60;
  return param_1;
}

// FUN_00ed1350 @ 0x00ed1350 (SporeApp(V2).c:1718411) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00ed1350_ghidra(int *param_1)
{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x8ed27e7a);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,param_1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ed1380 @ 0x00ed1380 (SporeApp(V2).c:1718427) [ci_lift, frame]
undefined4 FUN_00ed1380_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
  
  puVar1 = (undefined4 *)FUN_005f3060(param_1);
  if ((char)puVar1 != '\0') {
    puVar1 = FUN_00805fe0(&local_10,(int *)param_1[99]);
    if (((float)param_1[0x21] <= local_10 && local_10 != (float)param_1[0x21]) ||
       ((float)param_1[0x22] <= local_c && local_c != (float)param_1[0x22])) {
      puVar1 = (undefined4 *)FUN_00efc9c0();
      if ((char)puVar1 != '\0') {
        return CONCAT31((int3)((uint)puVar1 >> 8),1);
      }
    }
  }
  return (uint)puVar1 & 0xffffff00;
}
#undef local_10
#undef local_c

// FUN_00ed13e0 @ 0x00ed13e0 (SporeApp(V2).c:1718450) [ci_lift, regvars, vcall_this]
undefined4 FUN_00ed13e0_ghidra(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  undefined4 uVar4;
  float unaff_retaddr;
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x50),param_1,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x665fe90,0);
    if (piVar2 != (int *)0x0) {
      pfVar3 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      uVar4 = (**(code **)(*piVar1 + 0x74))
                        ((void *)(piVar1), (pfVar3[2] - *pfVar3) * unaff_retaddr,pfVar3[3] - pfVar3[1]);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return 0;
}

// FUN_00ed14c0 @ 0x00ed14c0 (SporeApp(V2).c:1718474) [vcall_this]
void FUN_00ed14c0(void *this, undefined4 *param_1)
{
  if (*(int **)((int)this + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x4c) + 0x24))((void *)(*(int *)((int)this + 0x4c)), param_1);
    FUN_00ece300((int)this);
  }
  *(undefined4 *)((int)this + 0x18) = *param_1;
  *(undefined4 *)((int)this + 0x1c) = param_1[1];
  *(undefined4 *)((int)this + 0x20) = param_1[2];
  return;
}

// FUN_00ed1520 @ 0x00ed1520 (SporeApp(V2).c:1718489)
int * FUN_00ed1520(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005f7400(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ed1880 @ 0x00ed1880 (SporeApp(V2).c:1718501) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
uint FUN_00ed1880_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00ed0c30();
  float fVar1;
  bool bVar2;
  void *pvVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int *piVar7;
  undefined4 uVar8;
  float *pfVar9;
  int iVar10;
  int *unaff_EBP;
  int *piVar11;
  undefined *puVar12;
  uint uVar13;
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined *, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  piVar4 = *(int **)((int)this + 0x14);
  piVar11 = (int *)0x0;
  if (param_1 != piVar4) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x14) = param_1;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  uVar13 = 0x8d0f4fb;
  pvVar3 = (void *)thunk_FUN_0080fee0();
  piVar4 = (int *)cSPUILayoutManager_GetWorldMainWindow(pvVar3,uVar13);
  piStack_20 = piVar4;
  if ((*(int *)((int)this + 0x14) == 0) && (piVar7 = *(int **)((int)this + 0x14), piVar4 != piVar7))
  {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)((int)this + 0x14) = piVar4;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,"Simulator/Scenario/AvatarPaletteItem",0);
  if (puVar5 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_005c66a0(puVar5);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  fStack_1c = -1.7454793e+15;
  puStack_18 = &DAT_00b1b104;
  uStack_14 = 0xd87454e6;
  bVar2 = FUN_005c6810(piVar4,&fStack_1c,0,0);
  if ((bVar2) && (*(int *)((int)this + 0x14) != 0)) {
    piVar4 = (int *)FUN_009512c0();
    puVar6 = FUN_009512d0(0xa0,8,"Scenario/AvatarPaletteItemUI",piVar4);
    if (puVar6 == (uint *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = FUN_00ed1250(puVar6);
    }
    *(int **)((int)this + 0x18) = piVar4;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Editor",0);
    if (puVar5 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_005c64e0(puVar5);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    puVar5 = (undefined4 *)piVar4[2];
    if (puVar5 != (undefined4 *)0x0) {
      piVar4[2] = 0;
      iVar10 = puVar5[1];
      puVar5[1] = iVar10 + -1;
      if (iVar10 + -1 == 0) {
        puVar5[1] = 1;
        (**(code **)*puVar5)((void *)(puVar5), 1);
      }
    }
    piVar7 = (int *)piVar4[4];
    if (piVar7 != (int *)0x0) {
      piVar4[4] = 0;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    *(undefined2 *)(piVar4 + 6) = 0x268a;
    piVar7 = (int *)FUN_009512c0();
    puVar6 = FUN_009512d0(0x20c,4,"Scenario/AvatarPaletteItemUI/page_win",piVar7);
    if (puVar6 != (uint *)0x0) {
      puVar5 = FUN_00962a10(puVar6);
      if (puVar5 != (undefined4 *)0x0) {
        piVar11 = puVar5 + 1;
      }
    }
    iVar10 = *piVar11;
    uVar8 = (**(code **)(*piStack_20 + 0x38))((void *)(piStack_20));
    (**(code **)(iVar10 + 0x6c))(uVar8);
    (**(code **)(*piVar11 + 0x7c))((void *)(piVar11), 0x10,1);
    (**(code **)(**(int **)((int)this + 0x14) + 0xd8))((void *)(*(int *)((int)this + 0x14)), piVar11);
    piStack_20 = (int *)0x0;
    fStack_1c = 0.0;
    puStack_18 = (undefined *)0x42c80000;
    uStack_14 = 0x42c80000;
    (**(code **)(*piVar11 + 0x6c))((void *)(piVar11), &piStack_20);
    pfVar9 = (float *)(**(code **)(*piVar11 + 0x38))((void *)(piVar11));
    fVar1 = *pfVar9;
    piStack_20 = (int *)ghidra_f2p(pfVar9[1]);
    fStack_1c = pfVar9[2];
    puStack_18 = (undefined *)ghidra_f2p(pfVar9[3]);
    iVar10 = (**(code **)(**(int **)((int)this + 0x14) + 0x38))((void *)(*(int *)((int)this + 0x14)));
    (**(code **)(*piVar11 + 100))
              ((void *)(piVar11), *(float *)(iVar10 + 8) - (fStack_1c - fVar1),
               (*(float *)(iVar10 + 0xc) - (ghidra_p2f((void *)(puStack_18)) - ghidra_p2f((void *)(piStack_20)))) - 45.0);
    piVar7 = *(int **)((int)this + 0x14);
    if (piVar11 != piVar7) {
      (**(code **)*piVar11)((void *)(piVar11));
      *(int **)((int)this + 0x14) = piVar11;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
    }
    if (*(int *)((int)this + 0x18) == 0) {
      iVar10 = 0;
    }
    else {
      iVar10 = (**(code **)(*(int *)(*(int *)((int)this + 0x18) + 8) + 0xc))((void *)(*(int *)((int)this + 0x18) + 8), 0x722e9c1);
    }
    (**(code **)(*(int *)(iVar10 + 0x24) + 4))((void *)(iVar10 + 0x24), puStack_18,piVar11,piVar11,piVar4);
    FUN_005f2290(*(void **)(*(int *)((int)this + 0x18) + 0x4c),0);
    if (*(int *)((int)this + 0x18) == 0) {
      iVar10 = 0;
    }
    else {
      iVar10 = (**(code **)(*(int *)(*(int *)((int)this + 0x18) + 8) + 0xc))((void *)(*(int *)((int)this + 0x18) + 8), 0x722e9c1);
    }
    piVar11 = *(int **)(iVar10 + 0x40);
    piVar7 = *(int **)((int)this + 0x10);
    if (piVar11 != piVar7) {
      if (piVar11 != (int *)0x0) {
        (**(code **)*piVar11)((void *)(piVar11));
      }
      *(int **)((int)this + 0x10) = piVar11;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
    }
    if (*(int *)((int)this + 0x10) != 0) {
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
      pvVar3 = (void *)DoAllocateBuckets_e68c90(0x30,"Simulator/Scenario/AvatarUI",0);
      if (pvVar3 == (void *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        puVar5 = FUN_00ed1120(pvVar3,&LAB_00ed0c30,0,this,0x14,0,2,0);
      }
      uVar13 = 2;
      *(undefined4 **)((int)this + 0x38) = puVar5;
      iVar10 = (int)this + 8;
      puVar12 = &DAT_015ac038;
      piVar11 = (int *)SP_MessageServer();
      uVar8 = FUN_004db620((void *)((int)this + 0x20),piVar11,iVar10,(int)puVar12,uVar13);
      if (unaff_EBP != (int *)0x0) {
        uVar8 = (**(code **)(*unaff_EBP + 8))((void *)(unaff_EBP));
      }
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
    if (*(int *)((int)this + 0x18) == 0) {
      iVar10 = 0;
    }
    else {
      iVar10 = (**(code **)(*(int *)(*(int *)((int)this + 0x18) + 8) + 0xc))((void *)(*(int *)((int)this + 0x18) + 8), 0x722e9c1);
    }
    (**(code **)(*(int *)(iVar10 + 0x24) + 8))((void *)(iVar10 + 0x24));
    (**(code **)(**(int **)((int)this + 0x18) + 8))((void *)(*(int *)((int)this + 0x18)));
    *(undefined4 *)((int)this + 0x18) = 0;
    uVar13 = (**(code **)(*piVar4 + 8))((void *)(piVar4));
    if (unaff_EBP != (int *)0x0) {
      uVar13 = (**(code **)(*unaff_EBP + 8))((void *)(unaff_EBP));
      return uVar13 & 0xffffff00;
    }
  }
  else {
    uVar13 = FUN_005c6710((int)piVar4);
    if (piVar4 != (int *)0x0) {
      uVar13 = (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  return uVar13 & 0xffffff00;
}
#undef piStack_20
#undef fStack_1c
#undef puStack_18
#undef uStack_14

// FUN_00ed1d20 @ 0x00ed1d20 (SporeApp(V2).c:1718705) [vcall_this]
undefined4 FUN_00ed1d20(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x52deed23);
    return uVar1;
  }
  return 0;
}

// FUN_00ed1e10 @ 0x00ed1e10 (SporeApp(V2).c:1718719) [vcall_this]
int FUN_00ed1e10(void *this, int param_1)
{
  void *this_00;
  int iVar1;
  int iVar2;
  
  if (*(int **)((int)this + 0x40) == (int *)0x0) {
    this_00 = (void *)0x0;
  }
  else {
    this_00 = (void *)(**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0x52deed23);
  }
  iVar2 = 0;
  if (0 < (int)(*(int *)((int)this_00 + 0x38) - *(int *)((int)this_00 + 0x34) & 0xfffffffcU)) {
    do {
      iVar1 = SP_cSPPaletteUI_GetCategoryUI(this_00,iVar2);
      if (param_1 == iVar1) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)((int)this_00 + 0x38) - *(int *)((int)this_00 + 0x34) >> 2);
  }
  return -1;
}

// FUN_00ed1e70 @ 0x00ed1e70 (SporeApp(V2).c:1718747)
int FUN_00ed1e70(void *this, int param_1, int param_2)
{
  int *piVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  
  puVar3 = (undefined4 *)((int)this + 0x5c);
  if (param_1 == 7) {
    puVar3 = (undefined4 *)((int)this + 0x70);
  }
  piVar1 = (int *)puVar3[1];
  iVar4 = 0;
  for (piVar5 = (int *)*puVar3; piVar5 != piVar1; piVar5 = piVar5 + 5) {
    if (((piVar5[2] == param_1) && (piVar5[3] == param_2)) &&
       (bVar2 = FUN_00ecdb80(*piVar5), !bVar2)) {
      iVar4 = iVar4 + 1;
    }
  }
  return iVar4;
}

// FUN_00ed1ec0 @ 0x00ed1ec0 (SporeApp(V2).c:1718773) [frame, vcall_this]
void FUN_00ed1ec0(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  local_8[0] = param_1 + 0x5c;
  local_8[1] = param_1 + 0x70;
  uVar2 = 0;
  do {
    puVar1 = (undefined4 *)((undefined4 *)local_8[uVar2])[1];
    for (puVar3 = *(undefined4 **)local_8[uVar2]; puVar3 < puVar1; puVar3 = puVar3 + 5) {
      (**(code **)(*(int *)*puVar3 + 0x20))((void *)(*puVar3));
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 2);
  return;
}
#undef local_8

// FUN_00ed1f00 @ 0x00ed1f00 (SporeApp(V2).c:1718796)
int * FUN_00ed1f00(undefined4 *param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_1;
  piVar1 = (int *)param_1[1];
  while( true ) {
    if (piVar1 <= piVar3) {
      return (int *)0x0;
    }
    iVar2 = FUN_007f54d0(*piVar3);
    if (iVar2 == param_2) break;
    piVar3 = piVar3 + 5;
  }
  return piVar3;
}

// FUN_00ed1f40 @ 0x00ed1f40 (SporeApp(V2).c:1718818)
int * FUN_00ed1f40(undefined4 *param_1)
{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_1;
  piVar1 = (int *)param_1[1];
  while( true ) {
    if (piVar1 <= piVar3) {
      return (int *)0x0;
    }
    bVar2 = FUN_00ecdb80(*piVar3);
    if (bVar2) break;
    piVar3 = piVar3 + 5;
  }
  return piVar3;
}

// FUN_00ed1f70 @ 0x00ed1f70 (SporeApp(V2).c:1718840) [vcall_this]
int * FUN_00ed1f70(undefined4 *param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  
  if (param_2 == -0x2c83efbb) {
    param_2 = 0x5b3d1d0d;
  }
  else if (param_2 == -0x380234e2) {
    param_2 = 0x6031c03a;
  }
  piVar5 = (int *)*param_1;
  piVar1 = (int *)param_1[1];
  while( true ) {
    if (piVar1 <= piVar5) {
      return (int *)0x0;
    }
    piVar2 = (int *)*piVar5;
    iVar4 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    if ((iVar4 == param_2) && (bVar3 = FUN_00ecdb80((int)piVar2), bVar3)) break;
    piVar5 = piVar5 + 5;
  }
  return piVar5;
}

// FUN_00ed1fe0 @ 0x00ed1fe0 (SporeApp(V2).c:1718871) [vcall_this]
void FUN_00ed1fe0(void *this, undefined4 *param_1)
{
  int iVar1;
  void *this_00;
  int *piVar2;
  char cVar3;
  uint uVar4;
  
  cVar3 = (char)param_1;
  if (cVar3 != *(char *)((int)this + 0x48)) {
    uVar4 = 0;
    if (*(int **)((int)this + 0x40) == (int *)0x0) {
      this_00 = (void *)0x0;
    }
    else {
      this_00 = (void *)(**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0x52deed23);
    }
    FUN_005cb180(this_00,param_1);
    if (cVar3 != '\0') {
      iVar1 = (int)this + 8;
      piVar2 = (int *)SP_MessageServer();
      *(int **)((int)this + 0x10) = piVar2;
      *(int *)((int)this + 0x14) = iVar1;
      *(undefined4 **)((int)this + 0x18) = &DAT_01489bc8;
      *(undefined4 *)((int)this + 0x1c) = 0xc;
      *(undefined4 *)((int)this + 0x20) = 0;
      if ((piVar2 != (int *)0x0) && (iVar1 != 0)) {
        do {
          (**(code **)(*piVar2 + 0x24))((void *)(piVar2), iVar1,*(undefined4 *)((int)&DAT_01489bc8 + uVar4));
          uVar4 = uVar4 + 4;
        } while (uVar4 < 0x30);
      }
      FUN_0092a7a0(*(void **)((int)this + 0x58),0);
      FUN_00ed1180(*(void **)((int)this + 0x4c),param_1);
      *(char *)((int)this + 0x48) = cVar3;
      return;
    }
    piVar2 = *(int **)((int)this + 0x10);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x10) = 0;
      FUN_00571db0(piVar2,*(undefined4 *)((int)this + 0x14),*(int *)((int)this + 0x18),
                   *(uint *)((int)this + 0x1c),*(undefined4 *)((int)this + 0x20));
    }
    FUN_00929c60(*(int *)((int)this + 0x58));
    FUN_00ed1180(*(void **)((int)this + 0x4c),param_1);
    *(undefined1 *)((int)this + 0x48) = 0;
  }
  return;
}

// FUN_00ed20c0 @ 0x00ed20c0 (SporeApp(V2).c:1718924) [vcall_this]
int FUN_00ed20c0(void *this, int param_1)
{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  if (param_1 == -0x2c83efbb) {
    iVar4 = 0x5b3d1d0d;
  }
  else {
    iVar4 = param_1;
    if (param_1 == -0x380234e2) {
      iVar4 = 0x6031c03a;
    }
  }
  piVar5 = *(int **)((int)this + 0x5c);
  param_1 = 0;
  iVar3 = 0;
  if (piVar5 != *(int **)((int)this + 0x60)) {
    do {
      piVar1 = (int *)*piVar5;
      iVar3 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
      if ((iVar3 == iVar4) && (bVar2 = FUN_00ecdb80((int)piVar1), bVar2)) {
        param_1 = param_1 + 1;
      }
      piVar5 = piVar5 + 5;
      iVar3 = param_1;
    } while (piVar5 != *(int **)((int)this + 0x60));
  }
  return iVar3;
}

// FUN_00ed2130 @ 0x00ed2130 (SporeApp(V2).c:1718961) [vcall_this]
void FUN_00ed2130(int *param_1, int *param_2)
{
  int iVar1;
  void *this;
  int *piVar2;
  
  if (param_2 == (int *)0x0) {
    if ((*param_1 != 0) &&
       (iVar1 = (**(code **)(*(int *)(*param_1 + 8) + 0xc))((void *)(*param_1 + 8), 0x722de52), iVar1 != 0)) {
      this = (void *)DoAllocateBuckets_e68c90(0x24,"UI/cSPScenarioPaletteItemUIBase",0);
      if (this == (void *)0x0) {
        FUN_00572620(param_1,(int *)0x0);
        return;
      }
      piVar2 = FUN_00ece870(this,iVar1);
      FUN_00572620(param_1,piVar2);
      return;
    }
  }
  else {
    (**(code **)(*param_2 + 0x10))((void *)(param_2), *param_1);
    piVar2 = (int *)*param_1;
    if (param_2 != piVar2) {
      (**(code **)(*param_2 + 4))((void *)(param_2));
      *param_1 = (int)param_2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
  }
  return;
}

// FUN_00ed21d0 @ 0x00ed21d0 (SporeApp(V2).c:1718997) [vcall_this]
undefined4 FUN_00ed21d0(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x722de63);
    return uVar1;
  }
  return 0;
}

// FUN_00ed21f0 @ 0x00ed21f0 (SporeApp(V2).c:1719011) [vcall_this]
undefined4 FUN_00ed21f0(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x722de52);
    return uVar1;
  }
  return 0;
}

// FUN_00ed2210 @ 0x00ed2210 (SporeApp(V2).c:1719025) [vcall_this]
int * FUN_00ed2210(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[1];
  *(int **)((int)this + 4) = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  *(int *)((int)this + 0x10) = param_1[4];
  return this;
}

// FUN_00ed2260 @ 0x00ed2260 (SporeApp(V2).c:1719048) [vcall_this]
int * FUN_00ed2260(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)this;
  piVar2 = (int *)*param_1;
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(int **)this = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = (int *)param_1[1];
  piVar2 = *(int **)((int)this + 4);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
    *(int **)((int)this + 4) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    }
  }
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  *(int *)((int)this + 0x10) = param_1[4];
  return this;
}

// FUN_00ed22e0 @ 0x00ed22e0 (SporeApp(V2).c:1719084) [vcall_this]
int * FUN_00ed22e0(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (int *)0x0) {
      piVar1 = (int *)*param_1;
      *param_3 = (int)piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      piVar1 = (int *)param_1[1];
      param_3[1] = (int)piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
    }
    param_1 = param_1 + 5;
    param_3 = param_3 + 5;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00ed2340 @ 0x00ed2340 (SporeApp(V2).c:1719116) [ci_lift, vcall_this, vcall_unknown_this]
int FUN_00ed2340_ghidra(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((int *)param_1[1] != (int *)0x0) {
      (**(code **)(*(int *)param_1[1] + 0xc))();
    }
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1));
    }
    param_1 = param_1 + 5;
    param_3 = param_3 + 0x14;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00ed2390 @ 0x00ed2390 (SporeApp(V2).c:1719137)
void * FUN_00ed2390(int *param_1, int *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00ed2260(param_3,param_1);
    param_1 = param_1 + 5;
    param_3 = (void *)((int)param_3 + 0x14);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00ed23d0 @ 0x00ed23d0 (SporeApp(V2).c:1719153)
void * FUN_00ed23d0(int *param_1, int *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -5;
    param_3 = (void *)((int)param_3 + -0x14);
    FUN_00ed2260(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00ed2410 @ 0x00ed2410 (SporeApp(V2).c:1719169) [frame, vcall_this]
void FUN_00ed2410(void *this, void *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int *piVar2;
  int *piVar3;
  void *pvVar4;
  void *pvVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define aiStack_10 GHIDRA_FARR(int, [4], 0x10)
  
  if (*(int **)((int)this + 0x40) == (int *)0x0) {
    pvVar4 = (void *)0x0;
  }
  else {
    pvVar4 = (void *)(**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0x52deed23);
  }
  iVar8 = 0;
  if (0 < (int)(*(int *)((int)pvVar4 + 0x38) - *(int *)((int)pvVar4 + 0x34) & 0xfffffffcU)) {
    while (pvVar5 = (void *)SP_cSPPaletteUI_GetCategoryUI(pvVar4,iVar8), param_1 != pvVar5) {
      iVar8 = iVar8 + 1;
      if (*(int *)((int)pvVar4 + 0x38) - *(int *)((int)pvVar4 + 0x34) >> 2 <= iVar8) {
        return;
      }
    }
    aiStack_10[1] = param_2;
    aiStack_10[0] = param_3;
    uStack_1c = 0;
    do {
      iVar1 = aiStack_10[uStack_1c];
      if ((-1 < iVar1) &&
         (iVar1 < *(int *)((int)param_1 + 0x8c) - *(int *)((int)param_1 + 0x88) >> 3)) {
        pvVar4 = (void *)FUN_005c2e50(param_1,iVar1);
        aiStack_10[2] = (int)this + 0x5c;
        aiStack_10[3] = (int)this + 0x70;
        uStack_20 = 0;
        do {
          piVar2 = (int *)((undefined4 *)aiStack_10[uStack_20 + 2])[1];
          for (piVar9 = *(int **)aiStack_10[uStack_20 + 2]; piVar9 < piVar2; piVar9 = piVar9 + 5) {
            if ((iVar8 == piVar9[2]) && (iVar1 == piVar9[3])) {
              if (iVar1 == param_3) {
                if ((*piVar9 != 0) &&
                   (iVar6 = (**(code **)(*(int *)(*piVar9 + 8) + 0xc))((void *)(*piVar9 + 8), 0x722de52), iVar6 != 0)) {
                  pvVar5 = (void *)DoAllocateBuckets_e68c90(0x24,"UI/cSPScenarioPaletteItemUIBase",0);
                  if (pvVar5 == (void *)0x0) {
                    piVar7 = (int *)0x0;
                  }
                  else {
                    piVar7 = FUN_00ece870(pvVar5,iVar6);
                  }
                  piVar3 = (int *)*piVar9;
                  if (piVar7 != piVar3) {
                    if (piVar7 != (int *)0x0) {
                      (**(code **)(*piVar7 + 4))((void *)(piVar7));
                    }
                    *piVar9 = (int)piVar7;
                    if (piVar3 != (int *)0x0) {
                      (**(code **)(*piVar3 + 8))((void *)(piVar3));
                    }
                  }
                }
              }
              else if (iVar1 == param_2) {
                iVar6 = SP_cSPPaletteUI_GetCategoryUI(pvVar4,piVar9[4]);
                if (iVar6 == 0) {
                  piVar7 = (int *)0x0;
                }
                else {
                  piVar7 = (int *)(**(code **)(*(int *)(iVar6 + 0xc) + 0xc))((void *)(iVar6 + 0xc), 0x722de52);
                }
                FUN_00ed2130(piVar9,piVar7);
              }
            }
          }
          uStack_20 = uStack_20 + 1;
        } while (uStack_20 < 2);
      }
      uStack_1c = uStack_1c + 1;
    } while (uStack_1c < 2);
  }
  return;
}
#undef uStack_20
#undef uStack_1c
#undef aiStack_10

// FUN_00ed2600 @ 0x00ed2600 (SporeApp(V2).c:1719259) [code_label, frame, vcall_this]
#undef DAT_015da7c4
#undef DAT_015da7c8
#undef DAT_015da7cc
#undef DAT_015da7d0
#undef DAT_016c7aa4
#define DAT_015da7c4 (*(int *)GIMG(0x15da7c4))
#define DAT_015da7c8 (*(int *)GIMG(0x15da7c8))
#define DAT_015da7cc (*(int *)GIMG(0x15da7cc))
#define DAT_015da7d0 (*(int *)GIMG(0x15da7d0))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ed2600(void *this, int *param_1, uint param_2_)
{
  GHIDRA_FRAME(0x20);
  undefined1 param_2 = (undefined1)param_2_;
  extern uint LAB_00ad0e52();
  extern uint LAB_00ed276f();
  extern uint LAB_00ed27aa();
  extern uint LAB_00ed280f();
  void *this_00;
  uint uVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  local_1c = -0x529c066c;
  iVar4 = FUN_007f54d0((int)param_1);
  local_14 = 1;
  iVar5 = (**(code **)(*param_1 + 0x28))((void *)(param_1));
  if (iVar5 != -0x79856117) {
    local_14 = FUN_00ed20c0(this,iVar5);
    bVar3 = FUN_00ecdb80((int)param_1);
    if (!bVar3) {
      local_14 = local_14 + 1;
    }
    if (iVar5 < -0x1cb1759f) {
      if (iVar5 == -0x1cb175a0) {
        local_1c = (-(uint)(iVar4 == -2) & 0xc3cc8df0) + 0xf25aef31;
      }
      else if (iVar5 < -0x2c83efba) {
        if (iVar5 == -0x2c83efbb) goto LAB_00ed276f;
        if (iVar5 == -0x4ef1ad91) {
          local_1c = 0x7602b820;
        }
        else if (iVar5 == -0x30a9f666) {
          local_1c = 0x54042a4b;
        }
      }
      else if (iVar5 == -0x1ec800f8) {
        local_1c = 0x406d9049;
      }
    }
    else if (iVar5 == 0x5b3d1d0d) {
      this_00 = *(void **)(DAT_016c7aa4 + 0x74);
      iVar5 = FUN_007f54d0((int)param_1);
      piVar7 = FUN_00f3e8a0(this_00,iVar5);
      if (piVar7 == (int *)0x0) {
        local_1c = 0x26d8c5e;
      }
      else {
        uVar1 = piVar7[6];
        if (uVar1 < 0x7d433fae) {
          if (uVar1 != 0x7d433fad) {
            if (uVar1 < 0x2a5147aa) {
              if (uVar1 == 0x2a5147a9) {
LAB_00ed27aa: ;
                local_1c = 0x6ddbf5f3;
                goto LAB_00ed27b2;
              }
              if (uVar1 != 0x1a4e0708) {
                if (uVar1 == 0x1f2a25b6) goto LAB_00ed27aa;
                if (uVar1 != 0x2090a11b) goto LAB_00ed27b2;
              }
            }
            else if ((uVar1 != 0x441cd3e6) && (uVar1 != 0x449c040f)) goto LAB_00ed27b2;
LAB_00ed276f: ;
            local_1c = 0x258dc2ac;
            goto LAB_00ed27b2;
          }
        }
        else if (uVar1 < 0xbc1041e7) {
          if (uVar1 != 0xbc1041e6) {
            if (uVar1 == 0x8f963dcb) goto LAB_00ed27aa;
            if (uVar1 != 0x9ad7d4aa) goto LAB_00ed27b2;
          }
        }
        else {
          if (uVar1 == 0xc15695da) goto LAB_00ed27aa;
          if (uVar1 != 0xf670aa43) goto LAB_00ed27b2;
        }
        local_1c = -0x6413d469;
      }
    }
    else if (iVar5 == 0x6031c03a) {
      local_1c = 0xb0b84ae;
    }
    else if (iVar5 == 0x7998ce71) {
      local_1c = 0x23515eaa;
    }
  }
LAB_00ed27b2: ;
  iVar5 = 0;
  iVar10 = 0;
  iStack_4 = 0;
  iVar6 = FUN_007f54d0((int)param_1);
  if (iVar6 != -1) {
    iVar6 = FUN_007f54d0((int)param_1);
    if (iVar6 == -2) {
      piVar7 = (int *)FUN_00f3bcb0(*(int *)(DAT_016c7aa4 + 0x74));
    }
    else {
      pvStack_10 = *(void **)(DAT_016c7aa4 + 0x74);
      iVar6 = FUN_007f54d0((int)param_1);
      piVar7 = FUN_00f3e8a0(pvStack_10,iVar6);
      if (piVar7 == (int *)0x0) goto LAB_00ed280f;
    }
    iStack_4 = piVar7[2];
    iVar5 = piVar7[1];
    iVar10 = *piVar7;
  }
LAB_00ed280f: ;
  piStack_18 = (int *)0x0;
  FUN_006447c0('\0',&piStack_18);
  piStack_18[9] = DAT_015da7c4;
  piStack_18[10] = DAT_015da7c8;
  piStack_18[0xb] = DAT_015da7cc;
  piStack_18[0xc] = DAT_015da7d0;
  *(undefined1 *)(piStack_18 + 0xd) = 0;
  if (local_1c != 0) {
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x48,"Simulator",0);
    if (puVar8 == (undefined4 *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_00644b10(puVar8);
    }
    *(int *)((int)this + 0x44) = iVar6;
    *(undefined1 *)(iVar6 + 0x14) = 0;
    *(undefined1 **)(*(int *)((int)this + 0x44) + 0x30) = &LAB_00ad0e52;
    uVar9 = FUN_00b5b800();
    *(undefined4 *)(*(int *)((int)this + 0x44) + 4) = uVar9;
    **(int **)((int)this + 0x44) = local_1c;
    uVar9 = (**(code **)(param_1[2] + 0xc))((void *)(param_1 + 2), 0xee3f516e);
    piVar2 = piStack_18;
    *(undefined4 *)(*(int *)((int)this + 0x44) + 0xc) = uVar9;
    iVar6 = *(int *)((int)this + 0x44);
    *(int *)(iVar6 + 0x18) = iVar10;
    *(int *)(iVar6 + 0x1c) = iVar5;
    *(int *)(iVar6 + 0x20) = iStack_4;
    *(undefined1 *)(*(int *)((int)this + 0x44) + 0x24) = param_2;
    *(undefined1 *)(*(int *)((int)this + 0x44) + 0x10) = 0;
    *(undefined1 *)(*(int *)((int)this + 0x44) + 0x11) = 1;
    iVar5 = *(int *)((int)this + 0x44);
    piVar7 = *(int **)(iVar5 + 0x44);
    if (piStack_18 != piVar7) {
      if (piStack_18 != (int *)0x0) {
        (**(code **)(*piStack_18 + 4))((void *)(piStack_18));
      }
      *(int **)(iVar5 + 0x44) = piVar2;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 8))((void *)(piVar7));
      }
    }
    *(int *)(*(int *)((int)this + 0x44) + 0x3c) = (int)this + 0xc;
    if (iVar4 == -2) {
      *(undefined4 *)(*(int *)((int)this + 0x44) + 0x34) = 1;
    }
    else {
      *(int *)(*(int *)((int)this + 0x44) + 0x34) = local_14;
    }
    FUN_0064a990(*(int **)((int)this + 0x44));
  }
  if (piStack_18 != (int *)0x0) {
    (**(code **)(*piStack_18 + 8))((void *)(piStack_18));
  }
  return;
}
#undef local_1c
#undef piStack_18
#undef local_14
#undef pvStack_10
#undef iStack_4
#undef DAT_015da7c4
#undef DAT_015da7c8
#undef DAT_015da7cc
#undef DAT_015da7d0
#undef DAT_016c7aa4
#define DAT_015da7c4 (*(undefined4 *)GIMG(0x15da7c4))
#define DAT_015da7c8 (*(uint *)GIMG(0x15da7c8))
#define DAT_015da7cc (*(uint *)GIMG(0x15da7cc))
#define DAT_015da7d0 (*(uint *)GIMG(0x15da7d0))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ed2970 @ 0x00ed2970 (SporeApp(V2).c:1719434) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ed2970_ghidra(int *param_1, int *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 5) {
    if ((int *)param_1[1] != (int *)0x0) {
      (**(code **)(*(int *)param_1[1] + 0xc))();
    }
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1));
    }
  }
  return;
}

// FUN_00ed29b0 @ 0x00ed29b0 (SporeApp(V2).c:1719450)
int * FUN_00ed29b0(int *param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_2 - (int)param_1) / 0x27e8;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if (param_1[iVar1 * 0x9fa] < *param_3) {
        param_1 = param_1 + iVar1 * 0x9fa + 0x9fa;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return param_1;
}

// FUN_00ed2a10 @ 0x00ed2a10 (SporeApp(V2).c:1719472) [ci_lift, vcall_unknown_this]
void FUN_00ed2a10_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00ed2a10((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if ((int *)param_1[4] != (int *)0x0) {
      (**(code **)(*(int *)param_1[4] + 0xc))();
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_00ed2a50 @ 0x00ed2a50 (SporeApp(V2).c:1719491) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00ed2a50_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x14,"Simulator",0);
  if (piVar2 + 4 != (int *)0x0) {
    piVar1 = (int *)*param_3;
    piVar2[4] = (int)piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ed2ae0 @ 0x00ed2ae0 (SporeApp(V2).c:1719522) [ci_lift, vcall_unknown_this]
void FUN_00ed2ae0_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  int *piVar1;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar1 = eastl_RBTreeIncrement(param_2);
  RBTreeErase(param_2,(int *)((int)this + 4));
  if ((int *)param_2[4] != (int *)0x0) {
    (**(code **)(*(int *)param_2[4] + 0xc))();
  }
  FUN_00f47380((int)param_2);
  *param_1 = piVar1;
  return;
}

// FUN_00ed2b30 @ 0x00ed2b30 (SporeApp(V2).c:1719540) [code_label]
undefined4 * FUN_00ed2b30(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00ed2b85();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00ed2b85;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00ed2b85: ;
  FUN_00ed2a50(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00ed2bc0 @ 0x00ed2bc0 (SporeApp(V2).c:1719583) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ed2bc0_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_01489cc0;
  param_1[2] = &PTR_LAB_01489cb8;
  param_1[3] = &PTR_LAB_01489cb4;
  piVar2 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar2 + 8))((void *)(piVar2), &PTR_PTR_015ac074);
  piVar2 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar2 + 8))((void *)(piVar2), &PTR_PTR_015ac078);
  FUN_00ed2a10((undefined4 *)param_1[0x24]);
  FUN_00ed2970((int *)param_1[0x1c],(int *)param_1[0x1d]);
  iVar1 = param_1[0x1c];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00ed2970((int *)param_1[0x17],(int *)param_1[0x18]);
  iVar1 = param_1[0x17];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 4))();
  }
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 8))();
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  piVar2 = (int *)param_1[9];
  if (piVar2 != (int *)0x0) {
    param_1[9] = 0;
    FUN_00571db0(piVar2,param_1[10],param_1[0xb],param_1[0xc],param_1[0xd]);
  }
  piVar2 = (int *)param_1[4];
  if (piVar2 != (int *)0x0) {
    param_1[4] = 0;
    FUN_00571db0(piVar2,param_1[5],param_1[6],param_1[7],param_1[8]);
  }
  *param_1 = &PTR_FUN_013ec458;
  param_1[2] = &PTR_FUN_013eb394;
  return;
}

// FUN_00ed2d00 @ 0x00ed2d00 (SporeApp(V2).c:1719633)
void FUN_00ed2d00(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int *this_00;
  int *piVar3;
  int *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 5;
    }
    if (piVar1 != (int *)0x0) {
      FUN_00ed2210(piVar1,piVar1 + -5);
    }
    FUN_00ed23d0(param_1,(int *)((int)*(void **)((int)this + 4) + -0x14),*(void **)((int)this + 4));
    FUN_00ed2260(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x14;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (int *)0x0;
      goto LAB_00ed2db6;
    }
  }
  local_8 = (int *)DoAllocateBuckets_e68c90(local_4 * 0x14,"Simulator",0);
LAB_00ed2db6: ;
  piVar1 = *(int **)this;
  this_00 = FUN_00ed22e0(piVar1,param_1,local_8);
  FUN_00ed2340(piVar1,param_1,(int)local_8);
  if (this_00 != (int *)0x0) {
    FUN_00ed2210(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  piVar3 = FUN_00ed22e0(param_1,piVar1,this_00 + 5);
  FUN_00ed2340(param_1,piVar1,(int)(this_00 + 5));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(int **)((int)this + 4) = piVar3;
  *(int **)this = local_8;
  *(int **)((int)this + 8) = local_8 + local_4 * 5;
  return;
}

// FUN_00ed2e40 @ 0x00ed2e40 (SporeApp(V2).c:1719690) [vcall_this]
undefined4 * FUN_00ed2e40(undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  param_1[1] = 0;
  param_1[2] = &PTR_FUN_013eb394;
  param_1[3] = &PTR_purecall_0140b5a0;
  *param_1 = &PTR_FUN_01489cc0;
  param_1[2] = &PTR_LAB_01489cb8;
  param_1[3] = &PTR_LAB_01489cb4;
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
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  puVar1 = param_1 + 0x22;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  *puVar1 = puVar1;
  param_1[0x23] = puVar1;
  param_1[0x24] = 0;
  *(undefined1 *)(param_1 + 0x25) = 0;
  param_1[0x26] = 0;
  piVar2 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar2 + 4))((void *)(piVar2), &PTR_PTR_015ac078,0);
  piVar2 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar2 + 4))((void *)(piVar2), &PTR_PTR_015ac074,0);
  return param_1;
}

// FUN_00ed2f10 @ 0x00ed2f10 (SporeApp(V2).c:1719744)
undefined4 * FUN_00ed2f10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ed2bc0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ed2f30 @ 0x00ed2f30 (SporeApp(V2).c:1719756) [vcall_this]
void FUN_00ed2f30(int param_1)
{
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = *(int **)(param_1 + 0x24);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x28),*(int *)(param_1 + 0x2c),
                 *(uint *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34));
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    FUN_00929c60(*(int *)(param_1 + 0x58));
    if (*(undefined4 **)(param_1 + 0x58) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x58))((void *)(*(int *)(param_1 + 0x58)), 1);
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    FUN_00ed0b70(*(int *)(param_1 + 0x4c));
    piVar1 = *(int **)(param_1 + 0x4c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x4c) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x50) + 0x24))((void *)(*(int *)(param_1 + 0x50)));
    piVar1 = *(int **)(param_1 + 0x50);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x50) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  pvVar2 = *(void **)(param_1 + 0x5c);
  piVar1 = *(int **)(param_1 + 0x60);
  piVar3 = FUN_00ed2390(piVar1,piVar1,pvVar2);
  FUN_00ed2970(piVar3,*(int **)(param_1 + 0x60));
  iVar4 = (int)((ulonglong)((longlong)((int)piVar1 - (int)pvVar2) * -0x66666667) >> 0x20);
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + ((iVar4 >> 3) - (iVar4 >> 0x1f)) * 0x14;
  pvVar2 = *(void **)(param_1 + 0x70);
  piVar1 = *(int **)(param_1 + 0x74);
  piVar3 = FUN_00ed2390(piVar1,piVar1,pvVar2);
  FUN_00ed2970(piVar3,*(int **)(param_1 + 0x74));
  iVar4 = (int)((ulonglong)((longlong)((int)piVar1 - (int)pvVar2) * -0x66666667) >> 0x20);
  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + ((iVar4 >> 3) - (iVar4 >> 0x1f)) * 0x14;
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    iVar4 = (**(code **)(**(int **)(param_1 + 0x40) + 0xc))((void *)(*(int *)(param_1 + 0x40)), 0x52deed23);
    FUN_005cba90(iVar4);
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0x3c) + 8);
    if (piVar1 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x12dca0ea);
    }
    FUN_005c5c20(iVar4);
  }
  (**(code **)(**(int **)(param_1 + 0x3c) + 8))((void *)(*(int *)(param_1 + 0x3c)));
  *(undefined4 *)(param_1 + 0x3c) = 0;
  (**(code **)(**(int **)(param_1 + 0x40) + 4))((void *)(*(int *)(param_1 + 0x40)));
  *(undefined4 *)(param_1 + 0x40) = 0;
  iVar4 = *(int *)(param_1 + 0x44);
  if (iVar4 != 0) {
    FUN_00644b60(iVar4);
    FUN_00f47380(iVar4);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x38);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x38) = 0;
                    // WARNING: Could not recover jumptable at 0x00ed30b7. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00ed30c0 @ 0x00ed30c0 (SporeApp(V2).c:1719842)
void FUN_00ed30c0(void *this, uint param_1)
{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 2;
  if (uVar1 < param_1) {
    uVar1 = param_1 - uVar1;
    param_1 = 0;
    FUN_00c79900(this,_Src,uVar1,&param_1);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 4);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_00ed3120 @ 0x00ed3120 (SporeApp(V2).c:1719865) [code_label, frame, vcall_this]
void FUN_00ed3120(void *this, int *param_1, int param_2_)
{
  GHIDRA_FRAME(0xa0);
  char param_2 = (char)param_2_;
  extern uint LAB_00ed327c();
  extern uint LAB_00ed330d();
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
#define local_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_9c GHIDRA_FVAR(void *, 0x9c)
#define local_98 GHIDRA_FARR(int, [2], 0x98)
#define local_90 GHIDRA_FVAR(undefined1 *, 0x90)
#define local_8c GHIDRA_FVAR(undefined1 *, 0x8c)
#define local_78 GHIDRA_FARR(undefined1, [120], 0x78)
  
  iVar8 = 0;
  if (param_1 == (int *)0x0) {
    return;
  }
  local_9c = this;
  if (param_2 != '\0') {
    local_a0 = param_1;
    (**(code **)(*param_1 + 8))((void *)(param_1));
    local_9c = (void *)((uint)local_9c & 0xffffff00);
    FUN_00ed2b30((void *)((int)this + 0x84),local_98,(uint *)&local_a0);
    (**(code **)(*param_1 + 0xc))((void *)(param_1));
    return;
  }
  local_98[0] = FUN_00ed1e10(this,(int)param_1);
  uVar7 = param_1[0x23] - param_1[0x22] >> 3;
  local_90 = local_78;
  local_8c = local_78;
  FUN_00ed30c0(&local_90,uVar7);
  local_a0 = (int *)0x0;
  bVar2 = false;
  if ((int)uVar7 < 1) {
LAB_00ed327c: ;
    uVar5 = param_1[0x28];
  }
  else {
    do {
      iVar3 = FUN_005c2e50(param_1,iVar8);
      iVar1 = *(int *)(iVar3 + 0x38);
      iVar3 = *(int *)(iVar3 + 0x34);
      iVar4 = FUN_00ed1e70(local_9c,local_98[0],iVar8);
      *(undefined4 *)(local_90 + iVar8 * 4) = 0;
      if (iVar4 == iVar1 - iVar3 >> 2) {
        *(undefined4 *)(local_90 + iVar8 * 4) = 1;
      }
      else if (0 < iVar4) {
        *(undefined4 *)(local_90 + iVar8 * 4) = 0xffffffff;
      }
      FUN_005c29a0(param_1,iVar8,*(int *)(local_90 + iVar8 * 4) != 0);
      if (*(int *)(local_90 + iVar8 * 4) != 0) {
        local_a0 = (int *)((int)local_a0 + 1);
      }
      if ((bVar2) || (bVar2 = false, *(int *)(local_90 + iVar8 * 4) == -1)) {
        bVar2 = true;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)uVar7);
    if (local_a0 == (int *)0x0) goto LAB_00ed327c;
    if ((int)uVar7 <= (int)local_a0) goto LAB_00ed330d;
    uVar6 = param_1[0x28];
    if ((*(int *)(local_90 + uVar6 * 4) == 0) &&
       (iVar8 = 0, 0 < (int)(param_1[0x23] - param_1[0x22] & 0xfffffff8U))) {
      do {
        if (*(int *)(local_90 + iVar8 * 4) != 0) {
          FUN_005c3bd0(param_1,iVar8);
          uVar6 = param_1[0x28];
          break;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < param_1[0x23] - param_1[0x22] >> 3);
    }
    uVar5 = uVar6;
    if (bVar2) goto LAB_00ed330d;
    do {
      uVar5 = uVar5 + 1;
      if (uVar5 == uVar6) goto LAB_00ed330d;
      if (uVar5 == uVar7) {
        uVar5 = 0;
      }
    } while (*(int *)(local_90 + uVar5 * 4) != 0);
  }
  FUN_005c29a0(param_1,uVar5,1);
LAB_00ed330d: ;
  FUN_005c28b0(param_1,0.0);
  FUN_00ed2410(local_9c,param_1,param_1[0x28],-1);
  if ((local_90 != (undefined1 *)0x0) && (local_90 != local_78)) {
    FUN_00f47380((int)local_90);
  }
  return;
}
#undef local_a0
#undef local_9c
#undef local_98
#undef local_90
#undef local_8c
#undef local_78

// FUN_00ed3350 @ 0x00ed3350 (SporeApp(V2).c:1719965) [vcall_this]
void FUN_00ed3350(void *this, int param_1)
{
  int *piVar1;
  
  if (param_1 != -2) {
    piVar1 = FUN_00ed1f00((undefined4 *)((int)this + 0x70),param_1);
    if ((piVar1 == (int *)0x0) &&
       (piVar1 = FUN_00ed1f40((undefined4 *)((int)this + 0x70)), piVar1 != (int *)0x0)) {
      (**(code **)(*(int *)*piVar1 + 0x1c))((void *)(*piVar1), param_1);
      FUN_00ed3120(this,(int *)piVar1[1],'\x01');
    }
  }
  return;
}

// FUN_00ed33a0 @ 0x00ed33a0 (SporeApp(V2).c:1719983) [vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ed33a0(void *this, uint param_1)
{
  int *piVar1;
  uint uVar2;
  
  piVar1 = FUN_00ed1f00((undefined4 *)((int)this + 0x70),param_1);
  if ((param_1 != 0xfffffffe) && (piVar1 != (int *)0x0)) {
    uVar2 = FUN_00f3c7f0(*(void **)(DAT_016c7aa4 + 0x74),param_1);
    if (uVar2 == 0) {
      (**(code **)(*(int *)*piVar1 + 0x20))((void *)(*piVar1));
      FUN_00ed3120(this,(int *)piVar1[1],'\x01');
    }
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ed34a0 @ 0x00ed34a0 (SporeApp(V2).c:1720002)
int FUN_00ed34a0(int param_1, int param_2, int param_3)
{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  
  if (param_1 != param_2) {
    puVar2 = (uint *)(param_1 + 0x78);
    do {
      FUN_00f280f0((int *)(puVar2 + 0x9c6));
      uVar1 = puVar2[1];
      for (uVar3 = *puVar2; uVar3 < uVar1; uVar3 = uVar3 + 0x4e0) {
        FUN_00dfbba0(uVar3);
      }
      uVar1 = *puVar2;
      if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
        FUN_00f47380(uVar1);
      }
      param_3 = param_3 + 0x27e8;
      param_1 = param_1 + 0x27e8;
      puVar2 = puVar2 + 0x9fa;
    } while (param_1 != param_2);
  }
  return param_3;
}

// FUN_00ed3520 @ 0x00ed3520 (SporeApp(V2).c:1720031)
undefined4 * FUN_00ed3520(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      FUN_00dff1a0(param_3 + 2,param_1 + 2);
    }
    param_1 = param_1 + 0x9fa;
    param_3 = param_3 + 0x9fa;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00ed3570 @ 0x00ed3570 (SporeApp(V2).c:1720050)
undefined4 * FUN_00ed3570(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x27e8;
    puVar2 = param_3 + -0x9fa;
    *puVar2 = *(undefined4 *)(param_2 + -0x27e8);
    FUN_00dfee80(param_3 + -0x9f8,(undefined4 *)(param_2 + -0x27e0));
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_00ed35d0 @ 0x00ed35d0 (SporeApp(V2).c:1720072)
void FUN_00ed35d0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x9fa;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-0x9fa];
      FUN_00dff1a0(puVar1 + 2,puVar1 + -0x9f8);
    }
    FUN_00ed3570((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -0x9fa),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    FUN_00dfee80(param_1 + 2,param_2 + 2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x27e8;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x27e8;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00ed36a3;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x27e8,"Simulator",0);
LAB_00ed36a3: ;
  puVar1 = *(undefined4 **)this;
  puVar2 = FUN_00ed3520(puVar1,param_1,local_8);
  FUN_00ed34a0((int)puVar1,(int)param_1,(int)local_8);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_2;
    FUN_00dff1a0(puVar2 + 2,param_2 + 2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar3 = FUN_00ed3520(param_1,puVar1,puVar2 + 0x9fa);
  FUN_00ed34a0((int)param_1,(int)puVar1,(int)(puVar2 + 0x9fa));
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 0x9fa;
  return;
}

// FUN_00ed3740 @ 0x00ed3740 (SporeApp(V2).c:1720131)
int FUN_00ed3740(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = ((int)param_1 - *(int *)this) / 0x27e8;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 0x9fa;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      FUN_00dff1a0(puVar1 + 2,param_2 + 2);
      return iVar2 * 0x27e8 + *(int *)this;
    }
  }
  else {
    FUN_00ed35d0(this,param_1,param_2);
  }
  return iVar2 * 0x27e8 + *(int *)this;
}

// FUN_00ed37c0 @ 0x00ed37c0 (SporeApp(V2).c:1720157) [ci_lift, frame]
int * FUN_00ed37c0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x4fc8);
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
#define local_4fc8 GHIDRA_FARR(undefined4, [2552], 0x4fc8)
#define local_27e8 GHIDRA_FARR(int, [2], 0x27e8)
#define local_27e0 GHIDRA_FARR(undefined1, [10204], 0x27e0)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xed37ca;
  piVar1 = *(int **)((int)this + 4);
  piVar3 = FUN_00ed29b0(*(int **)this,(int)piVar1,param_1);
  if ((piVar3 == piVar1) || (*param_1 < *piVar3)) {
    puVar4 = FUN_00f2d260(local_4fc8);
    local_27e8[0] = *param_1;
    FUN_00dff1a0(local_27e0,puVar4);
    iVar2 = local_27e8[0];
    piVar1 = *(int **)((int)this + 4);
    piVar5 = piVar3;
    piVar6 = piVar1;
    if ((piVar3 != piVar1) && (local_27e8[0] < *piVar3)) {
      piVar5 = *(int **)this;
      piVar6 = piVar3;
    }
    piVar3 = FUN_00ed29b0(piVar5,(int)piVar6,local_27e8);
    if ((piVar3 == piVar1) || (iVar2 < *piVar3)) {
      piVar3 = (int *)FUN_00ed3740(this,piVar3,local_27e8);
    }
    FUN_00dfce90((int)local_27e0);
    FUN_00dfce90((int)local_4fc8);
  }
  return piVar3 + 2;
}
#undef local_4fc8
#undef local_27e8
#undef local_27e0
#undef uStack_4

// FUN_00ed38a0 @ 0x00ed38a0 (SporeApp(V2).c:1720198) [vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ed38a0(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_1;
  if (param_1 != -1) {
    piVar1 = FUN_00ed37c0((void *)(*(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10) + 0x2bf4),&param_1
                         );
    piVar2 = FUN_00ed1f00((undefined4 *)((int)this + 0x5c),iVar3);
    if (piVar2 == (int *)0x0) {
      iVar3 = FUN_00eece20(piVar1);
      piVar2 = FUN_00ed1f70((undefined4 *)((int)this + 0x5c),iVar3);
      if (piVar2 == (int *)0x0) {
        return;
      }
      (**(code **)(*(int *)*piVar2 + 0x1c))((void *)(*piVar2), param_1);
    }
    FUN_00ed3120(this,(int *)piVar2[1],'\x01');
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ed3920 @ 0x00ed3920 (SporeApp(V2).c:1720225) [vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ed3920(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  
  FUN_00ed37c0((void *)(*(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10) + 0x2bf4),&param_1);
  iVar1 = param_1;
  piVar2 = FUN_00ed1f00((undefined4 *)((int)this + 0x5c),param_1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*(int *)*piVar2 + 0x20))((void *)(*piVar2));
    FUN_00ed3120(this,(int *)piVar2[1],'\x01');
  }
  piVar2 = FUN_00ed1f00((undefined4 *)((int)this + 0x70),iVar1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*(int *)*piVar2 + 0x20))((void *)(*piVar2));
    FUN_00ed3120(this,(int *)piVar2[1],'\x01');
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ed39a0 @ 0x00ed39a0 (SporeApp(V2).c:1720248) [vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ed39a0(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  
  FUN_00ed37c0((void *)(*(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10) + 0x2bf4),&param_1);
  iVar1 = param_1;
  piVar2 = FUN_00ed1f00((undefined4 *)((int)this + 0x5c),param_1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*(int *)*piVar2 + 0x14))((void *)(*piVar2));
  }
  piVar2 = FUN_00ed1f00((undefined4 *)((int)this + 0x70),iVar1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*(int *)*piVar2 + 0x14))((void *)(*piVar2));
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ed3a00 @ 0x00ed3a00 (SporeApp(V2).c:1720269) [code_label, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ed3a00(void *param_1)
{
  extern uint LAB_00ed3af0();
  int iVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  bool bVar5;
  uint *puVar6;
  uint uVar7;
  int *piVar8;
  
  FUN_00ed1ec0((int)param_1);
  iVar1 = *(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10);
  piVar2 = *(int **)(iVar1 + 0x2bf8);
  for (piVar8 = *(int **)(iVar1 + 0x2bf4); piVar8 != piVar2; piVar8 = piVar8 + 0x9fa) {
    FUN_00ed38a0(param_1,*piVar8);
  }
  iVar1 = *(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10);
  if (*(uint *)(iVar1 + 0x2c24) < 0x3fffffff) {
    puVar6 = (uint *)(*(uint *)(iVar1 + 0x2c24) * 0x238 + *(int *)(iVar1 + 0x2c10));
  }
  else {
    puVar6 = *(uint **)(iVar1 + 0x2c14);
  }
  puVar3 = *(uint **)(iVar1 + 0x2c14);
  do {
    if (puVar3 == puVar6) {
      return;
    }
    uVar4 = puVar6[1];
    if (uVar4 != 0xfffffffe) {
      piVar2 = *(int **)((int)param_1 + 0x74);
      for (piVar8 = *(int **)((int)param_1 + 0x70); piVar8 < piVar2; piVar8 = piVar8 + 5) {
        uVar7 = FUN_007f54d0(*piVar8);
        if (uVar7 == uVar4) goto LAB_00ed3af0;
      }
      piVar2 = *(int **)((int)param_1 + 0x74);
      for (piVar8 = *(int **)((int)param_1 + 0x70); piVar8 < piVar2; piVar8 = piVar8 + 5) {
        bVar5 = FUN_00ecdb80(*piVar8);
        if (bVar5) {
          (**(code **)(*(int *)*piVar8 + 0x1c))((void *)(*piVar8), uVar4);
          FUN_00ed3120(param_1,(int *)piVar8[1],'\x01');
          break;
        }
      }
    }
LAB_00ed3af0: ;
    do {
      uVar4 = *puVar6;
      puVar6 = puVar6 + 0x8e;
      if ((uVar4 >> 0x1e & 1) != 0) break;
    } while ((int)*puVar6 < 0);
  } while( true );
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ed3b20 @ 0x00ed3b20 (SporeApp(V2).c:1720327) [vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ed3b20(void *this, int *param_1, uint *param_2)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_007f54d0((int)param_1);
  if (iVar1 == -1) {
    iVar1 = FUN_00f46450(*(void **)(DAT_016c7aa4 + 0x74),param_2);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1), iVar1);
    FUN_00ed38a0(this,iVar1);
  }
  else {
    if (iVar1 == -2) {
      FUN_00f42580(*(void **)(DAT_016c7aa4 + 0x74),param_2);
      *(undefined1 *)(*(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10) + 0x14c) = 0;
      (**(code **)(*param_1 + 0x14))((void *)(param_1));
    }
    else {
      FUN_00f43af0(*(void **)(DAT_016c7aa4 + 0x74),iVar1,param_2);
      piVar2 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),iVar1);
      *(undefined1 *)(piVar2 + 7) = 0;
      (**(code **)(*param_1 + 0x14))((void *)(param_1));
      FUN_00ed39a0(this,iVar1);
    }
    FUN_00f40370(*(uint **)(DAT_016c7aa4 + 0x74));
    FUN_00f427c0(*(void **)(DAT_016c7aa4 + 0x74));
  }
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x7a12a49,0,0);
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ed3c00 @ 0x00ed3c00 (SporeApp(V2).c:1720362) [ci_lift, code_label, frame, reloc_const_lab, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ed3c00_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00ed1cf0();
  extern uint LAB_00ed33f0();
  undefined4 *puVar1;
  int *piVar2;
  void *pvVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  void **ppvVar8;
  int iVar9;
  int iVar10;
  char cVar11;
  uint uVar12;
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define pvStack_30 GHIDRA_FVAR(void *, 0x30)
#define pvStack_2c GHIDRA_FVAR(void *, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define pvStack_24 GHIDRA_FVAR(void *, 0x24)
#define abStack_20 GHIDRA_FARR(byte, [4], 0x20)
#define puStack_1c GHIDRA_FVAR(undefined *, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
  
  uVar12 = 0x8d0f4fb;
  pvVar3 = (void *)thunk_FUN_0080fee0();
  piVar4 = (int *)cSPUILayoutManager_GetWorldMainWindow(pvVar3,uVar12);
  piVar6 = *(int **)((int)param_1 + 0x38);
  if (piVar4 != piVar6) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)((int)param_1 + 0x38) = piVar4;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator/Scenario/CastPanel",0);
  if (puVar5 == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)FUN_005c5e30(puVar5);
  }
  *(int **)((int)param_1 + 0x3c) = piVar6;
  (**(code **)(*piVar6 + 4))((void *)(piVar6));
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x6c,"Simulator/Scenario/CastPanelUI",0);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)FUN_005cb3b0(puVar5);
  }
  *(undefined4 **)((int)param_1 + 0x40) = puVar5;
  (**(code **)*puVar5)((void *)(puVar5));
  if ((*(int *)((int)param_1 + 0x3c) == 0) ||
     (piVar6 = (int *)(*(int *)((int)param_1 + 0x3c) + 8), piVar6 == (int *)0x0)) {
    piStack_28 = (int *)0x0;
  }
  else {
    piStack_28 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x12dca0ea);
  }
  puStack_1c = &DAT_00b1b104;
  uStack_18 = 0x406b6a00;
  abStack_20[0] = 0xb4;
  abStack_20[1] = 0;
  abStack_20[2] = 0;
  abStack_20[3] = 0;
  uVar7 = FUN_005c6340(piStack_28,abStack_20,(int *)0xffffffff);
  if ((char)uVar7 != '\0') {
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0xd0,"Editor",0);
    if (puVar5 == (undefined4 *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = FUN_00eccaf0(puVar5);
    }
    piVar4 = *(int **)((int)param_1 + 0x50);
    if (piVar6 != piVar4) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)((int)param_1 + 0x50) = piVar6;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    (**(code **)(**(int **)((int)param_1 + 0x50) + 0x1c))((void *)(*(int *)((int)param_1 + 0x50)));
    if (*(int **)((int)param_1 + 0x40) == (int *)0x0) {
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = (void *)(**(code **)(**(int **)((int)param_1 + 0x40) + 0xc))((void *)(*(int *)((int)param_1 + 0x40)), 0x52deed23);
    }
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Editor",0);
    if (puVar5 == (undefined4 *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)FUN_005c64e0(puVar5);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    puVar5 = *(undefined4 **)(*(int *)(DAT_016c7aa4 + 0x74) + 0xd0);
    puVar1 = (undefined4 *)piVar6[2];
    if (puVar5 != puVar1) {
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = puVar5[1] + 1;
      }
      piVar6[2] = (int)puVar5;
      if ((puVar1 != (undefined4 *)0x0) &&
         (iVar9 = puVar1[1], puVar1[1] = iVar9 + -1, iVar9 + -1 == 0)) {
        puVar1[1] = 1;
        (**(code **)*puVar1)((void *)(puVar1), 1);
      }
    }
    piVar4 = (int *)piVar6[4];
    if (piVar4 != (int *)0x0) {
      piVar6[4] = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    *(undefined2 *)(piVar6 + 6) = 0x268a;
    *(undefined1 *)((int)piVar6 + 0x31) = 1;
    piVar4 = *(int **)((int)param_1 + 0x50);
    piVar2 = (int *)piVar6[5];
    if (piVar4 != piVar2) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      piVar6[5] = (int)piVar4;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_005cb5a0(pvVar3,piStack_28,*(int **)((int)param_1 + 0x38),0,piVar6);
    cSPUIRolloverTribe_SetAnchoredToTribeHut(pvVar3,1);
    (**(code **)(*piVar6 + 8))((void *)(piVar6));
  }
  if (*(int **)((int)param_1 + 0x40) == (int *)0x0) {
    pvStack_30 = (void *)0x0;
  }
  else {
    pvStack_30 = (void *)(**(code **)(**(int **)((int)param_1 + 0x40) + 0xc))((void *)(*(int *)((int)param_1 + 0x40)), 0x52deed23);
  }
  iStack_34 = 0;
  if (0 < (int)(*(int *)((int)pvStack_30 + 0x38) - *(int *)((int)pvStack_30 + 0x34) & 0xfffffffcU))
  {
    do {
      piVar6 = (int *)SP_cSPPaletteUI_GetCategoryUI(pvStack_30,iStack_34);
      if (iStack_34 < 7) {
        pvVar3 = (void *)0x6;
        piStack_28 = (int *)((int)param_1 + 0x5c);
LAB_00ed3eca: ;
        pvStack_2c = pvVar3;
        if (piVar6[0x23] - piVar6[0x22] >> 3 < (int)pvVar3) {
          iVar9 = 0;
          iVar10 = 0;
          while( true ) {
            pvStack_24 = (void *)(piVar6[0x23] - piVar6[0x22] >> 3);
            ppvVar8 = &pvStack_2c;
            if ((int)pvVar3 <= (int)pvStack_24) {
              ppvVar8 = &pvStack_24;
            }
            if ((int)*ppvVar8 <= iVar10) break;
            if (iVar10 < piVar6[0x23] - piVar6[0x22] >> 3) {
              iVar9 = iVar10;
              iVar10 = iVar10 + 1;
            }
            else {
              FUN_005c50b0(piVar6,iVar9);
              iVar10 = iVar10 + 1;
            }
          }
        }
        pvStack_2c = (void *)0x0;
        if (0 < (int)(piVar6[0x23] - piVar6[0x22] & 0xfffffff8U)) {
          do {
            pvStack_24 = (void *)FUN_005c2e50(piVar6,(int)pvStack_2c);
            iVar9 = 0;
            if (0 < (int)(*(int *)((int)pvStack_24 + 0x38) - *(int *)((int)pvStack_24 + 0x34) &
                         0xfffffffcU)) {
              do {
                iVar10 = SP_cSPPaletteUI_GetCategoryUI(pvStack_24,iVar9);
                if (iVar10 == 0) {
                  iVar10 = 0;
                }
                else {
                  iVar10 = (**(code **)(*(int *)(iVar10 + 0xc) + 0xc))((void *)(iVar10 + 0xc), 0x722de52);
                }
                pvVar3 = (void *)DoAllocateBuckets_e68c90(0x24,"UI/cSPScenarioPaletteItemUIBase",0);
                if (pvVar3 == (void *)0x0) {
                  piVar4 = (int *)0x0;
                }
                else {
                  piVar4 = FUN_00ece870(pvVar3,iVar10);
                }
                (**(code **)(*piVar4 + 0x24))((void *)(piVar4), iStack_34);
                piVar2 = (int *)piStack_28[1];
                if (piVar2 < (int *)piStack_28[2]) {
                  piStack_28[1] = (int)(piVar2 + 5);
                  if (piVar2 != (int *)0x0) {
                    *piVar2 = 0;
                    piVar2[1] = 0;
                  }
                }
                else {
                  piStack_14 = (int *)0x0;
                  piStack_10 = (int *)0x0;
                  FUN_00ed2d00(piStack_28,piVar2,(int *)&piStack_14);
                  if (piStack_10 != (int *)0x0) {
                    (**(code **)(*piStack_10 + 0xc))((void *)(piStack_10));
                  }
                  if (piStack_14 != (int *)0x0) {
                    (**(code **)(*piStack_14 + 8))((void *)(piStack_14));
                  }
                }
                iVar10 = piStack_28[1];
                piVar2 = *(int **)(iVar10 + -0x14);
                if (piVar4 != piVar2) {
                  (**(code **)(*piVar4 + 4))((void *)(piVar4));
                  *(int **)(iVar10 + -0x14) = piVar4;
                  if (piVar2 != (int *)0x0) {
                    (**(code **)(*piVar2 + 8))((void *)(piVar2));
                  }
                }
                piVar4 = *(int **)(iVar10 + -0x10);
                if (piVar6 != piVar4) {
                  if (piVar6 != (int *)0x0) {
                    (**(code **)(*piVar6 + 8))((void *)(piVar6));
                  }
                  *(int **)(iVar10 + -0x10) = piVar6;
                  if (piVar4 != (int *)0x0) {
                    (**(code **)(*piVar4 + 0xc))((void *)(piVar4));
                  }
                }
                *(int *)(iVar10 + -0xc) = iStack_34;
                *(int *)(iVar10 + -4) = iVar9;
                *(void **)(iVar10 + -8) = pvStack_2c;
                iVar9 = iVar9 + 1;
              } while (iVar9 < *(int *)((int)pvStack_24 + 0x38) - *(int *)((int)pvStack_24 + 0x34)
                               >> 2);
            }
            pvStack_2c = (void *)((int)pvStack_2c + 1);
          } while ((int)pvStack_2c < piVar6[0x23] - piVar6[0x22] >> 3);
        }
      }
      else if (iStack_34 == 7) {
        pvVar3 = (void *)0x30;
        piStack_28 = (int *)((int)param_1 + 0x70);
        goto LAB_00ed3eca;
      }
      iStack_34 = iStack_34 + 1;
    } while (iStack_34 < *(int *)((int)pvStack_30 + 0x38) - *(int *)((int)pvStack_30 + 0x34) >> 2);
  }
  cVar11 = '\x01';
  iVar9 = FUN_005ca9c0((int)pvStack_30);
  piVar6 = (int *)SP_cSPPaletteUI_GetCategoryUI(pvStack_30,iVar9);
  FUN_00ed3120(param_1,piVar6,cVar11);
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Simulator/Scenario/CastPanel",0);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_00929e70(puVar5,0,0,0x16,0,2,0,(int *)0x0);
    *puVar5 = &PTR_FUN_013fcab8;
    puVar5[10] = &LAB_00ed33f0;
    puVar5[0xb] = 0;
    puVar5[9] = param_1;
    FUN_00929da0(puVar5,((int)LAB_00ed1cf0),puVar5,(int *)0x0);
  }
  *(undefined4 **)((int)param_1 + 0x58) = puVar5;
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x3c,"Simulator/Scenario/AvatarUI",0);
  if (puVar5 == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)FUN_00ed0ab0(puVar5);
  }
  piVar4 = *(int **)((int)param_1 + 0x4c);
  if (piVar6 != piVar4) {
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    *(int **)((int)param_1 + 0x4c) = piVar6;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  FUN_00ed1880(*(void **)((int)param_1 + 0x4c),(int *)0x0);
  FUN_00ed3a00(param_1);
  iVar9 = (int)param_1 + 8;
  piVar6 = (int *)SP_MessageServer();
  *(int **)((int)param_1 + 0x24) = piVar6;
  *(int *)((int)param_1 + 0x28) = iVar9;
  *(undefined **)((int)param_1 + 0x2c) = &DAT_01489bac;
  *(undefined4 *)((int)param_1 + 0x30) = 1;
  *(undefined4 *)((int)param_1 + 0x34) = 0;
  if ((piVar6 != (int *)0x0) && (iVar9 != 0)) {
    piVar6 = (int *)(**(code **)(*piVar6 + 0x24))((void *)(piVar6), iVar9,0x30c11c7);
  }
  return CONCAT31((int3)((uint)piVar6 >> 8),1);
}
#undef iStack_34
#undef pvStack_30
#undef pvStack_2c
#undef piStack_28
#undef pvStack_24
#undef abStack_20
#undef puStack_1c
#undef uStack_18
#undef piStack_14
#undef piStack_10
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ed4840 @ 0x00ed4840 (SporeApp(V2).c:1720670)
undefined4 FUN_00ed4840(int param_1)
{
  if ((*(char *)(param_1 + 0x20) != '\0') && (*(int *)(param_1 + 0x14) != 0)) {
    return 1;
  }
  return 0;
}

// FUN_00ed4890 @ 0x00ed4890 (SporeApp(V2).c:1720681)
void FUN_00ed4890(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x20) = param_1;
  return;
}

// FUN_00ed48b0 @ 0x00ed48b0 (SporeApp(V2).c:1720690)
undefined4 FUN_00ed48b0(int *param_1)
{
  if (((char)param_1[8] != '\0') && ((uint)param_1[5] < (uint)(param_1[1] - *param_1 >> 2))) {
    return 1;
  }
  return 0;
}

// FUN_00ed48d0 @ 0x00ed48d0 (SporeApp(V2).c:1720701)
undefined4 * FUN_00ed48d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_01489d68;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01489d50;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01489d40;
  *(undefined ***)((int)this + 0x14c) = &PTR_FUN_01489d3c;
  FUN_00e24630(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00ed4930 @ 0x00ed4930 (SporeApp(V2).c:1720717) [ci_lift, frame, ret_tailcall, unknown_ret]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ed4930_ghidra(void)
{
  GHIDRA_FRAME(0x48);
#define local_48 GHIDRA_FARR(undefined4, [18], 0x48)
  
  FUN_00ef72c0(*(int *)(DAT_016c7aa4 + 0xd4));
  FUN_00644b10(local_48);
  FUN_00e02040(local_48);
  return (undefined4)FUN_00644b60((int)local_48);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_48
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ed49a0 @ 0x00ed49a0 (SporeApp(V2).c:1720731) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ed49a0_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_01489e84;
  param_1[2] = &PTR_FUN_01489e68;
  param_1[3] = &PTR_pfnAPC_010829f0_01489e5c;
  param_1[4] = &PTR_LAB_01489e4c;
  iVar1 = SP_MessageServer();
  if (iVar1 != 0) {
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1 + 4,0x65ff54a,0xffffd8f1);
  }
  if ((int *)param_1[0x23] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x23] + 4))();
  }
  if ((int *)param_1[0x22] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x22] + 4))();
  }
  if ((int *)param_1[0x21] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x21] + 4))();
  }
  piVar2 = (int *)param_1[0x1c];
  if (piVar2 != (int *)0x0) {
    param_1[0x1c] = 0;
    FUN_00571db0(piVar2,param_1[0x1d],param_1[0x1e],param_1[0x1f],param_1[0x20]);
  }
  piVar2 = (int *)param_1[0x17];
  if (piVar2 != (int *)0x0) {
    param_1[0x17] = 0;
    FUN_00571db0(piVar2,param_1[0x18],param_1[0x19],param_1[0x1a],param_1[0x1b]);
  }
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  puVar3 = param_1 + 0x10;
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  iVar1 = 1;
  do {
    piVar2 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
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
    (**(code **)(*(int *)param_1[10] + 8))();
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 8))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 8))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  param_1[4] = &PTR_FUN_013eb394;
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00ed4b50 @ 0x00ed4b50 (SporeApp(V2).c:1720811)
undefined4 FUN_00ed4b50(void *this, int param_1)
{
  return *(undefined4 *)((int)this + param_1 * 4 + 0x38);
}

// FUN_00ed4b60 @ 0x00ed4b60 (SporeApp(V2).c:1720819) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00ed4b60_ghidra(int param_1)
{
  return (undefined4)FUN_00e02e80(*(void **)(param_1 + 0x44));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ed4b70 @ 0x00ed4b70 (SporeApp(V2).c:1720828) [vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ed4b70(int param_1)
{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  
  switch(*(undefined4 *)(param_1 + 0x58)) {
  case 1: ;
  case 3: ;
  case 6: ;
    FUN_00ef00b0();
    *(undefined4 *)(param_1 + 0x58) = 0;
    return;
  case 4: ;
    pvVar2 = (void *)FUN_00b3d3c0();
    FUN_00b781d0(pvVar2);
    iVar3 = FUN_00b3d310();
    FUN_00b5a390(iVar3);
    iVar3 = FUN_00b3d310();
    FUN_00b515e0(iVar3);
    pvVar2 = (void *)FUN_00b3d3c0();
    FUN_00b79aa0(pvVar2);
    FUN_00efc8c0((int *)0x0);
    FUN_00f190a0(*(int *)(DAT_016c7aa4 + 0x78));
    uVar4 = FUN_00f46630(*(void **)(DAT_016c7aa4 + 0x74),(undefined4 *)(param_1 + 0x48));
    if ((char)uVar4 != '\0') {
      piVar1 = (int *)SP_MessageServer();
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x86a4609d,0,0);
    }
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    break;
  case 7: ;
    piVar1 = (int *)FUN_0067de20();
    (**(code **)(*piVar1 + 0x20))((void *)(piVar1), &DAT_014137f8);
    *(undefined4 *)(param_1 + 0x58) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ed4c70 @ 0x00ed4c70 (SporeApp(V2).c:1720876) [ci_lift, code_label, regvars, reloc_const_lab, vcall_this, vcall_unknown_this]
void FUN_00ed4c70_ghidra(void)
{
  extern uint LAB_00ed48a0();
  uint uVar1;
  bool bVar2;
  int *piVar3;
  uint *puVar4;
  int *piVar5;
  undefined4 uVar6;
  uint *puVar7;
  char unaff_DI;
  
  piVar3 = (int *)FUN_00957f30();
  piVar3 = (int *)(**(code **)(*piVar3 + 4))((void *)(piVar3));
  if (piVar3 != (int *)0x0) {
    puVar4 = (uint *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), 0x2ccda9c,0);
    bVar2 = false;
    if (puVar4 == (uint *)0x0) {
      if (unaff_DI != '\0') {
        return;
      }
      piVar5 = (int *)FUN_009512c0();
      puVar4 = FUN_009512d0(0x20c,4,"InputCaptureWin",piVar5);
      if (puVar4 == (uint *)0x0) {
        puVar4 = (uint *)0x0;
      }
      else {
        FUN_00962a10(puVar4);
        *puVar4 = (uint)&PTR_FUN_01414b10;
        puVar4 = puVar4 + 1;
        *puVar4 = (uint)&PTR_FUN_014431e8;
      }
      (**(code **)(*puVar4 + 0x50))((void *)(puVar4), 0x2ccda9c);
      (**(code **)(*puVar4 + 0x78))((void *)(puVar4), 0x1003);
      uVar1 = *puVar4;
      uVar6 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      (**(code **)(uVar1 + 0x6c))(uVar6);
      (**(code **)(*puVar4 + 0x70))((void *)(puVar4), 0,0);
      (**(code **)(*puVar4 + 0x7c))((void *)(puVar4), 0x40,1);
      (**(code **)(*piVar3 + 0xd8))((void *)(piVar3), puVar4);
      (**(code **)(*piVar3 + 0xe8))((void *)(piVar3), puVar4);
      bVar2 = true;
    }
    else if (unaff_DI != '\0') {
      piVar5 = (int *)FUN_00957f30();
      puVar7 = (uint *)(**(code **)(*piVar5 + 0x54))((void *)(piVar5), 1);
      if (puVar7 == puVar4) {
        piVar5 = (int *)FUN_00957f30();
        (**(code **)(*piVar5 + 0x5c))((void *)(piVar5), 1,puVar4);
      }
      piVar5 = (int *)FUN_00957f30();
      puVar7 = (uint *)(**(code **)(*piVar5 + 0x54))((void *)(piVar5), 0);
      if (puVar7 == puVar4) {
        piVar5 = (int *)FUN_00957f30();
        (**(code **)(*piVar5 + 0x5c))((void *)(piVar5), 0,puVar4);
      }
      (**(code **)(*piVar3 + 0xe0))((void *)(piVar3), puVar4);
      FUN_00804f50('\x01');
      return;
    }
    piVar3 = (int *)FUN_00957f30();
    (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), 1,puVar4);
    piVar3 = (int *)FUN_00957f30();
    (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), 0,puVar4);
    piVar3 = (int *)FUN_00957f30();
    (**(code **)(*piVar3 + 0x58))((void *)(piVar3), 1,puVar4);
    piVar3 = (int *)FUN_00957f30();
    (**(code **)(*piVar3 + 0x58))((void *)(piVar3), 0,puVar4);
    if (bVar2) {
      FUN_008085d0((int *)puVar4,((int)LAB_00ed48a0),0xffffffff,0,0);
    }
  }
  return;
}

// FUN_00ed4e30 @ 0x00ed4e30 (SporeApp(V2).c:1720953) [vcall_this]
int FUN_00ed4e30(int param_1)
{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  
  if ((*(int **)(param_1 + 0x84) != (int *)0x0) &&
     (lVar3 = (**(code **)(**(int **)(param_1 + 0x84) + 0x60))((void *)(*(int *)(param_1 + 0x84))), lVar3 == 0x6ca35b3b)) {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x84) + 0x58))((void *)(*(int *)(param_1 + 0x84)), 6,0);
    iVar1 = *piVar2;
    if ((0x7eaf737 < iVar1) && (iVar1 < 0x7eaf73a)) {
      return iVar1;
    }
  }
  return 0;
}

// FUN_00ed4e80 @ 0x00ed4e80 (SporeApp(V2).c:1720973)
void FUN_00ed4e80(int param_1)
{
  FUN_00edaca0(*(int *)(param_1 + 0x2c));
  return;
}

// FUN_00ed4e90 @ 0x00ed4e90 (SporeApp(V2).c:1720982) [vcall_this]
void FUN_00ed4e90(int param_1)
{
  int *piVar1;
  
  if (*(int **)(param_1 + 0x88) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x88) + 0xc))((void *)(*(int *)(param_1 + 0x88)), 0);
    piVar1 = *(int **)(param_1 + 0x88);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x88) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0x8c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x8c) + 0xc))((void *)(*(int *)(param_1 + 0x8c)), 0);
    piVar1 = *(int **)(param_1 + 0x8c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x8c) = 0;
                    // WARNING: Could not recover jumptable at 0x00ed4eee. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00ed4f00 @ 0x00ed4f00 (SporeApp(V2).c:1721011) [vcall_this]
void FUN_00ed4f00(void *this, undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x24),0x78d57d8,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
  }
  return;
}

// FUN_00ed4f50 @ 0x00ed4f50 (SporeApp(V2).c:1721025) [vcall_this]
undefined4 FUN_00ed4f50(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x774c96f);
    return uVar1;
  }
  return 0;
}

// FUN_00ed5020 @ 0x00ed5020 (SporeApp(V2).c:1721039) [code_label, frame, vcall_this]
#undef DAT_015da7c4
#undef DAT_015da7c8
#undef DAT_015da7cc
#undef DAT_015da7d0
#undef DAT_016c7aa4
#define DAT_015da7c4 (*(int *)GIMG(0x15da7c4))
#define DAT_015da7c8 (*(int *)GIMG(0x15da7c8))
#define DAT_015da7cc (*(int *)GIMG(0x15da7cc))
#define DAT_015da7d0 (*(int *)GIMG(0x15da7d0))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ed5020(void *this, int *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00ad0e52();
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define uStack_37 GHIDRA_FVAR(undefined1, 0x37)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined1, 0x24)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  if (*(int **)((int)this + 0x13c) == param_1) {
    uVar8 = 0;
    uVar9 = 0;
    uVar7 = 0;
    if (*(int **)((int)this + 0x50) == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (**(code **)(**(int **)((int)this + 0x50) + 0xc))((void *)(*(int *)((int)this + 0x50)), 0x774c96f);
    }
    uVar1 = *(uint *)(iVar4 + 8);
    uVar5 = FUN_00f3bf70(*(int *)(DAT_016c7aa4 + 0x74));
    if (uVar1 < uVar5) {
      puVar6 = (undefined4 *)FUN_00f3bfa0(*(void **)(DAT_016c7aa4 + 0x74),uVar1);
      uVar8 = *puVar6;
      uVar9 = puVar6[1];
      uVar7 = puVar6[2];
    }
    param_1 = (int *)0x0;
    FUN_006447c0('\0',&param_1);
    param_1[9] = DAT_015da7c4;
    param_1[10] = DAT_015da7c8;
    param_1[0xb] = DAT_015da7cc;
    param_1[0xc] = DAT_015da7d0;
    *(undefined1 *)(param_1 + 0xd) = 0;
    FUN_00644b10(&iStack_48);
    iStack_48 = -0xda510cf;
    uStack_44 = FUN_00b5b800();
    piVar3 = piStack_4;
    piVar2 = param_1;
    iStack_10 = (int)this + 0x14c;
    puStack_18 = &LAB_00ad0e52;
    uStack_24 = 0;
    uStack_37 = 1;
    iStack_3c = iVar4;
    uStack_30 = uVar8;
    uStack_2c = uVar9;
    uStack_28 = uVar7;
    if (param_1 != piStack_4) {
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
      piStack_4 = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
    }
    FUN_0064a990(&iStack_48);
    uVar8 = FUN_00644b60((int)&iStack_48);
    if (param_1 != (int *)0x0) {
      uVar8 = (**(code **)(*param_1 + 8))((void *)(param_1));
    }
    return CONCAT31((int3)((uint)uVar8 >> 8),1);
  }
  return (uint)*(int **)((int)this + 0x13c) & 0xffffff00;
}
#undef iStack_48
#undef uStack_44
#undef iStack_3c
#undef uStack_37
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef puStack_18
#undef iStack_10
#undef piStack_4
#undef DAT_015da7c4
#undef DAT_015da7c8
#undef DAT_015da7cc
#undef DAT_015da7d0
#undef DAT_016c7aa4
#define DAT_015da7c4 (*(undefined4 *)GIMG(0x15da7c4))
#define DAT_015da7c8 (*(uint *)GIMG(0x15da7c8))
#define DAT_015da7cc (*(uint *)GIMG(0x15da7cc))
#define DAT_015da7d0 (*(uint *)GIMG(0x15da7d0))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ed5220 @ 0x00ed5220 (SporeApp(V2).c:1721122) [vcall_this]
undefined4 * FUN_00ed5220(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_01442690;
  param_1[4] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_01489e84;
  param_1[2] = &PTR_FUN_01489e68;
  param_1[3] = &PTR_pfnAPC_010829f0_01489e5c;
  param_1[4] = &PTR_LAB_01489e4c;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0xffffffff;
  param_1[8] = 0xffffffff;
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
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  piVar3 = param_1 + 0xe;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  iVar1 = SP_MessageServer();
  if (iVar1 != 0) {
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x20))((void *)(piVar2), param_1 + 4,0x65ff54a);
  }
  iVar1 = 2;
  do {
    piVar2 = (int *)*piVar3;
    if (piVar2 != (int *)0x0) {
      *piVar3 = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar3 = piVar3 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return param_1;
}

// FUN_00ed5310 @ 0x00ed5310 (SporeApp(V2).c:1721188)
undefined4 * FUN_00ed5310(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ed49a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ed5330 @ 0x00ed5330 (SporeApp(V2).c:1721200) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00ed5330_ghidra(int param_1)
{
  undefined4 stack0xfffffff0;
  int *piVar1;
  int *piVar2;
  uint in_EAX;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  piVar1 = (int *)(param_1 + 0x84);
  if (*(int **)(param_1 + 0x84) != (int *)0x0) {
    uVar6 = (**(code **)(**(int **)(param_1 + 0x84) + 0x60))((void *)(*(int *)(param_1 + 0x84)));
    if (((int)uVar6 != 0x6ca35b3b) || (in_EAX = 0x6ca35b3b, (int)((ulonglong)uVar6 >> 0x20) != 0)) {
      in_EAX = (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1));
      piVar2 = (int *)*piVar1;
      if (piVar2 != (int *)0x0) {
        *piVar1 = 0;
        in_EAX = (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  if (*piVar1 == 0) {
    piVar3 = (int *)FUN_0067ddd0();
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    in_EAX = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0x6ca35b3b,0,piVar1);
    if ((char)in_EAX != '\0') {
      uVar4 = FUN_00e00ac0();
      if ((char)uVar4 != '\0') {
        FUN_00e02e80(*(void **)(param_1 + 0x44));
      }
      FUN_00ed4c70();
      (**(code **)(*(int *)*piVar1 + 0x48))((void *)(*piVar1), 6,&stack0xfffffff0,1);
      uVar5 = (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00ed5400 @ 0x00ed5400 (SporeApp(V2).c:1721247) [ci_lift, regvars, stackref, vcall_this]
void FUN_00ed5400_ghidra(int param_1)
{
  undefined4 stack0xfffffff8;
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  longlong lVar5;
  
  piVar1 = (int *)(param_1 + 0x84);
  if (((int *)*piVar1 != (int *)0x0) &&
     (lVar5 = (**(code **)(*(int *)*piVar1 + 0x60))((void *)(*piVar1)), lVar5 != 0xf08ce134)) {
    (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1));
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*piVar1 == 0) {
    piVar4 = (int *)FUN_0067ddd0();
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0xf08ce134,0,piVar1);
    if (cVar3 != '\0') {
      (**(code **)(*(int *)*piVar1 + 0x48))((void *)(*piVar1), 6,&stack0xfffffff8,1);
      (**(code **)(*(int *)*piVar1 + 100))((void *)(*piVar1), 0x7ec5866,0);
      (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
    }
  }
  return;
}

// FUN_00ed54b0 @ 0x00ed54b0 (SporeApp(V2).c:1721285) [ci_lift, regvars, vcall_this]
void FUN_00ed54b0_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  
  piVar1 = (int *)((int)this + 0x88);
  if (*(int *)((int)this + 0x88) == 0) {
    piVar4 = (int *)FUN_0067ddd0();
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x54248876,0,piVar1);
    if (cVar3 != '\0') {
      (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
    }
  }
  piVar1 = (int *)((int)this + 0x8c);
  if (*(int *)((int)this + 0x8c) == 0) {
    piVar4 = (int *)FUN_0067ddd0();
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), "ttackCreature",0,piVar1);
    if (cVar3 != '\0') {
      (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
      *(undefined4 *)((int)this + 0x90) = unaff_EDI;
      return;
    }
    *(undefined4 *)((int)this + 0x90) = unaff_ESI;
    return;
  }
  *(undefined4 *)((int)this + 0x90) = param_1;
  return;
}

// FUN_00ed5580 @ 0x00ed5580 (SporeApp(V2).c:1721331) [ci_lift, frame, regvars, stackref, vcall_this]
bool FUN_00ed5580_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  longlong lVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  longlong lVar5;
  undefined4 uStack00000008;
  int *piVar6;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  uStack00000008 = 0x30bdee3;
  local_4 = (int *)0x0;
  piVar3 = (int *)FUN_008de1a0();
  piVar6 = local_4;
  if (local_4 != (int *)0x0) {
    local_4 = (int *)0x0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  piVar6 = (int *)0x0;
  cVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &stack0x00000004,&local_4,0,0,0,0);
  if (cVar2 != '\0') {
    if (piVar6 == (int *)0x0) {
      return (bool)0;
    }
    iVar4 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x30bdee3);
    if (iVar4 != 0) {
      piVar3 = (int *)FUN_00607a60();
      lVar1 = (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      lVar5 = FUN_005508a0(iVar4);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      return lVar5 == lVar1;
    }
  }
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  return (bool)0;
}
#undef local_4

// FUN_00ed5640 @ 0x00ed5640 (SporeApp(V2).c:1721376) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ed5640_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  void *this;
  int *piVar2;
  undefined4 *puVar3;
  uint *this_00;
  int unaff_EBX;
  int iVar4;
  int unaff_ESI;
  undefined4 *puVar5;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
  
  iVar4 = *(int *)(DAT_016c7aa4 + 0x74);
  local_14 = iVar4;
  iVar1 = FUN_00f3bf60(iVar4);
  local_10 = iVar1;
  this = (void *)FUN_00f3bf70(iVar4);
  piVar2 = (int *)WindowManager();
  piVar2 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
  piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x774b060,1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,iVar1 < 3);
  }
  FUN_00e281a0(*(void **)(param_1 + 0x40),'\x01');
  piVar2 = FUN_00d539d0();
  if (piVar2 != (int *)0x0) {
    piVar2[6] = iVar1;
  }
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      iVar1 = iVar4;
      if (unaff_ESI <= iVar4) {
        iVar1 = -1;
      }
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Simulator/tPosseIndex",0);
      puVar5 = (undefined4 *)0x0;
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[1] = 0;
        *puVar3 = &PTR_FUN_01489ea4;
        puVar3[2] = iVar1;
        puVar5 = puVar3;
      }
      piVar2 = (int *)FUN_009512c0();
      this_00 = FUN_009512d0(0x150,4,"UI/cScenarioEditPosseItem",piVar2);
      if (this_00 == (uint *)0x0) {
        this_00 = (uint *)0x0;
      }
      else {
        FUN_00e25460(this_00,puVar5,(undefined4 *)&DAT_015ac2a4);
        this_00[0x53] = (uint)&PTR_purecall_0140b5a0;
        *this_00 = (uint)&PTR_thunk_FUN_0083f5d0_01489d68;
        this_00[1] = (uint)&PTR_LAB_01489d50;
        this_00[3] = (uint)&PTR_LAB_01489d40;
        this_00[0x53] = (uint)&PTR_FUN_01489d3c;
      }
      (**(code **)(**(int **)(unaff_EBX + 0x40) + 0xa4))((void *)(*(int *)(unaff_EBX + 0x40)), this_00);
      if (iVar4 < unaff_ESI) {
        piVar2 = (int *)FUN_00f3bfa0(this,iVar4);
        local_14 = *piVar2;
        iStack_c = piVar2[2];
        local_10 = 0x2f7d0004;
        (**(code **)(*this_00 + 0x90))((void *)(this_00), &local_14,0);
        FUN_00f3bde0(this,iVar1);
        FUN_00e22700((int)this_00);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_1);
  }
  return;
}
#undef local_14
#undef local_10
#undef iStack_c
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ed57e0 @ 0x00ed57e0 (SporeApp(V2).c:1721454) [frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ed57e0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  int *piVar2;
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (*param_1 != 0) {
    if (*(int **)((int)this + -0xfc) == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (**(code **)(**(int **)((int)this + -0xfc) + 0xc))((void *)(*(int *)((int)this + -0xfc)), 0x774c96f);
    }
    local_38 = *(undefined4 *)(iVar1 + 8);
    local_10 = 0;
    LOCK();
    local_3c = 0;
    UNLOCK();
    local_28 = param_1[2];
    local_20 = *param_1;
    local_30 = param_1[1];
    local_40 = &PTR_FUN_013eb844;
    local_8 = 0;
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x774e2dc,&local_40,0);
    FUN_00421cf0(&local_40);
  }
  FUN_00ef72b0(*(int *)(DAT_016c7aa4 + 0xd4));
  return;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_28
#undef local_20
#undef local_10
#undef local_8
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ed5890 @ 0x00ed5890 (SporeApp(V2).c:1721495) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00ed5890_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x50);
  int *piVar1;
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (param_1 != *(int *)((int)this + 0x1c)) {
    local_10 = 0x74baf67;
    LOCK();
    local_3c = 0;
    UNLOCK();
    local_30 = *(undefined4 *)((int)this + 0x1c);
    local_40 = &PTR_FUN_013eb844;
    local_8 = 0;
    local_38 = param_1;
    uStack_4c = 0xed58d8;
    piVar1 = (int *)SP_MessageServer();
    uStack_4c = 0;
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), local_10,&local_40);
    *(int *)((int)this + 0x1c) = param_1;
    FUN_00421cf0(&uStack_4c);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_4c
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_10
#undef local_8

// FUN_00ed5910 @ 0x00ed5910 (SporeApp(V2).c:1721528) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ed5910_ghidra(int param_1)
{
  void *this;
  bool bVar1;
  uint uVar2;
  int iVar3;
  
  switch(*(undefined4 *)(param_1 + 0x58)) {
  case 1: ;
  case 3: ;
  case 6: ;
  case 7: ;
    return (undefined4)FUN_00ed5330(param_1);
  default: ;
    *(undefined4 *)(param_1 + 0x58) = 0;
    return GHIDRA_UNKNOWN_RET;
  case 4: ;
    break;
  case 5: ;
    FUN_00efc8c0((int *)0x0);
    FUN_00f190a0(*(int *)(DAT_016c7aa4 + 0x78));
    FUN_00f44dd0(*(int **)(DAT_016c7aa4 + 0x74));
    *(undefined4 *)(param_1 + 0x58) = 0;
    return GHIDRA_UNKNOWN_RET;
  }
  this = *(void **)(DAT_016c7aa4 + 0x1c);
  if ((this != (void *)0x0) && (uVar2 = FUN_00ec5a60(this,param_1 + 0x48), (char)uVar2 != '\0')) {
    bVar1 = FUN_00ec4320((int)this);
    if (bVar1) {
      return GHIDRA_UNKNOWN_RET;
    }
    iVar3 = FUN_00a42730((int)this);
    if (iVar3 == 2) {
      return (undefined4)FUN_00ed5330(param_1);
    }
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ed59e0 @ 0x00ed59e0 (SporeApp(V2).c:1721573) [frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ed59e0(int param_1)
{
  GHIDRA_FRAME(0x90);
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  void *pvVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float10 fVar8;
  float *pfVar9;
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define uStack_7c GHIDRA_FVAR(ushort, 0x7c)
#define sStack_7a GHIDRA_FVAR(short, 0x7a)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define auStack_68 GHIDRA_FARR(undefined4, [9], 0x68)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define afStack_34 GHIDRA_FARR(float, [4], 0x34)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  if (*(int *)(param_1 + 0x88) != 0) {
    piVar1 = (int *)FUN_00f3d780(*(void **)(DAT_016c7aa4 + 0x74),*(int *)(param_1 + 0x90));
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x1186577);
    }
    fVar8 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
    fStack_80 = (float)fVar8;
    if (*(int *)(param_1 + 0x88) != 0) {
      pfVar2 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      fStack_8c = *pfVar2;
      fStack_88 = pfVar2[1];
      fStack_84 = pfVar2[2];
      pfVar3 = (float *)(**(code **)(*piVar1 + 0x30))((void *)(piVar1));
      fStack_44 = *pfVar3;
      fStack_40 = pfVar3[1];
      fStack_3c = pfVar3[2];
      pfVar2 = &fStack_8c;
      pfVar9 = afStack_34;
      fStack_38 = pfVar3[3];
      pvVar4 = (void *)FUN_00b3d350();
      pfVar2 = (float *)FUN_00b81630(pvVar4,pfVar9,pfVar2);
      fStack_8c = *pfVar2;
      fStack_88 = pfVar2[1];
      fStack_84 = pfVar2[2];
      fStack_78 = (float)DAT_016c76fc;
      fStack_74 = (float)DAT_016c7700;
      uStack_7c = 0;
      fStack_70 = (float)DAT_016c7704;
      sStack_7a = 0;
      fStack_6c = 1.0;
      FUN_0041cb40(auStack_68,&DAT_016c76d8);
      puVar6 = &DAT_016c76d8;
      puVar7 = auStack_68;
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      fStack_78 = fStack_8c;
      fStack_74 = fStack_88;
      fStack_70 = fStack_84;
      pfVar2 = &fStack_44;
      uStack_7c = 4;
      pfVar9 = &fStack_8c;
      sStack_7a = 1;
      pfVar3 = afStack_34;
      fStack_6c = 1.0;
      pvVar4 = (void *)FUN_00b3d350();
      pfVar2 = FUN_00b7f1f0(pvVar4,pfVar3,pfVar9,pfVar2);
      FUN_0059c190(auStack_24,pfVar2);
      puVar6 = auStack_24;
      puVar7 = auStack_68;
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      uStack_7c = uStack_7c | 2;
      sStack_7a = sStack_7a + 2;
      fStack_6c = fStack_80;
      (**(code **)(**(int **)(param_1 + 0x88) + 0x18))((void *)(*(int *)(param_1 + 0x88)), &uStack_7c);
    }
    if (*(int *)(param_1 + 0x8c) != 0) {
      pfVar2 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      fStack_8c = *pfVar2;
      fStack_88 = pfVar2[1];
      fStack_84 = pfVar2[2];
      pfVar2 = (float *)(**(code **)(*piVar1 + 0x30))((void *)(piVar1));
      fStack_44 = *pfVar2;
      fStack_40 = pfVar2[1];
      fStack_3c = pfVar2[2];
      fStack_38 = pfVar2[3];
      fStack_78 = (float)DAT_016c76fc;
      fStack_74 = (float)DAT_016c7700;
      uStack_7c = 0;
      fStack_70 = (float)DAT_016c7704;
      sStack_7a = 0;
      fStack_6c = 1.0;
      FUN_0041cb40(auStack_68,&DAT_016c76d8);
      puVar6 = &DAT_016c76d8;
      puVar7 = auStack_68;
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      fStack_78 = fStack_8c;
      fStack_74 = fStack_88;
      fStack_70 = fStack_84;
      pfVar2 = &fStack_44;
      uStack_7c = 4;
      pfVar9 = &fStack_8c;
      sStack_7a = 1;
      pfVar3 = afStack_34;
      fStack_6c = 1.0;
      pvVar4 = (void *)FUN_00b3d350();
      pfVar2 = FUN_00b7f1f0(pvVar4,pfVar3,pfVar9,pfVar2);
      FUN_0059c190(auStack_24,pfVar2);
      piVar1 = *(int **)(param_1 + 0x8c);
      puVar6 = auStack_24;
      puVar7 = auStack_68;
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      uStack_7c = uStack_7c | 2;
      sStack_7a = sStack_7a + 2;
      fStack_6c = fStack_80;
      (**(code **)(*piVar1 + 0x18))((void *)(piVar1), &uStack_7c);
    }
  }
  return;
}
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef uStack_7c
#undef sStack_7a
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef auStack_68
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef afStack_34
#undef auStack_24
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ed5d70 @ 0x00ed5d70 (SporeApp(V2).c:1721725) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
uint FUN_00ed5d70_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  uint *puVar9;
#define local_20 GHIDRA_FARR(int, [8], 0x20)
  
  local_20[0] = 0x396f69f5;
  local_20[1] = 0x510a95b;
  local_20[2] = 0x40464100;
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)cSPUILayout_cSPUILayout(puVar4);
  }
  piVar7 = *(int **)((int)param_1 + 0x24);
  if (piVar5 != piVar7) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    *(int **)((int)param_1 + 0x24) = piVar5;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 8))((void *)(piVar7));
    }
  }
  uVar6 = cSPUILayout_Init(*(void **)((int)param_1 + 0x24),local_20,'\x01',0x2edd95ca);
  if ((char)uVar6 == '\0') {
    uVar6 = FUN_00811ad0(*(void **)((int)param_1 + 0x24),'\x01');
    piVar5 = *(int **)((int)param_1 + 0x24);
    if (piVar5 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x24) = 0;
      uVar6 = (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
    return uVar6 & 0xffffff00;
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x24),-1,'\x01');
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x104))((void *)(piVar5), (int)param_1 + 8);
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x24),0x73bd748,'\x01');
  if (piVar5 != (int *)0x0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"UI/cScenarioComplexityMeter/World",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)FUN_00ed02c0(puVar4);
    }
    piVar2 = *(int **)((int)param_1 + 0x30);
    if (piVar7 != piVar2) {
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
      }
      *(int **)((int)param_1 + 0x30) = piVar7;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_00ed0400(*(void **)((int)param_1 + 0x30),piVar5,
                 *(undefined4 **)(*(int *)(DAT_016c7aa4 + 0x74) + 0xd0));
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x24),0x74b85c8,'\x01');
  if (piVar5 != (int *)0x0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"UI/cScenarioComplexityMeter/Terra",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)FUN_00ed02c0(puVar4);
    }
    piVar2 = *(int **)((int)param_1 + 0x34);
    if (piVar7 != piVar2) {
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
      }
      *(int **)((int)param_1 + 0x34) = piVar7;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_00ed0400(*(void **)((int)param_1 + 0x34),piVar5,
                 *(undefined4 **)(*(int *)(DAT_016c7aa4 + 0x74) + 0xd0));
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x24),0x771f0a0,'\x01');
  if (piVar5 != (int *)0x0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"UI/cScenarioTutorialsChecklistUI",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)FUN_00ef7900(puVar4);
    }
    piVar2 = *(int **)((int)param_1 + 0x38);
    if (piVar7 != piVar2) {
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
      }
      *(int **)((int)param_1 + 0x38) = piVar7;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_00efb9c0(*(void **)((int)param_1 + 0x38),piVar5,0);
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x24),0x7736c78,'\x01');
  if (piVar5 != (int *)0x0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"UI/cScenarioTutorialsChecklistUI",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)FUN_00ef7900(puVar4);
    }
    piVar2 = *(int **)((int)param_1 + 0x3c);
    if (piVar7 != piVar2) {
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
      }
      *(int **)((int)param_1 + 0x3c) = piVar7;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_00efb9c0(*(void **)((int)param_1 + 0x3c),piVar5,1);
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xa0,&DAT_013f6b3c,0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_00ed2e40(puVar4);
  }
  piVar7 = *(int **)((int)param_1 + 0x14);
  if (piVar5 != piVar7) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    *(int **)((int)param_1 + 0x14) = piVar5;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 8))((void *)(piVar7));
    }
  }
  uVar8 = FUN_00ed3c00(*(void **)((int)param_1 + 0x14));
  if (((char)uVar8 == '\0') && (piVar5 = *(int **)((int)param_1 + 0x14), piVar5 != (int *)0x0)) {
    *(undefined4 *)((int)param_1 + 0x14) = 0;
    (**(code **)(*piVar5 + 8))((void *)(piVar5));
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,&DAT_013f6b3c,0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_00ee9180(puVar4);
  }
  piVar7 = *(int **)((int)param_1 + 0x28);
  if (piVar5 != piVar7) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    *(int **)((int)param_1 + 0x28) = piVar5;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 8))((void *)(piVar7));
    }
  }
  cVar3 = (**(code **)(**(int **)((int)param_1 + 0x28) + 0x10))((void *)(*(int *)((int)param_1 + 0x28)), 0);
  if ((cVar3 == '\0') && (piVar5 = *(int **)((int)param_1 + 0x28), piVar5 != (int *)0x0)) {
    *(undefined4 *)((int)param_1 + 0x28) = 0;
    (**(code **)(*piVar5 + 8))((void *)(piVar5));
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x24),0x7108388,'\x01');
  if (piVar5 != (int *)0x0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10c,"UI/cScenarioEditModeScriptUI",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = FUN_00edd580(puVar4);
    }
    piVar7 = *(int **)((int)param_1 + 0x18);
    if (piVar5 != piVar7) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      *(int **)((int)param_1 + 0x18) = piVar5;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 8))((void *)(piVar7));
      }
    }
    uVar8 = FUN_00ee3940(*(int *)((int)param_1 + 0x18));
    if (((char)uVar8 == '\0') && (piVar5 = *(int **)((int)param_1 + 0x18), piVar5 != (int *)0x0)) {
      *(undefined4 *)((int)param_1 + 0x18) = 0;
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x24),0x272eb68e,'\x01');
  if (piVar5 != (int *)0x0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xe0,&DAT_013f6b3c,0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = FUN_00edaf10(puVar4);
    }
    piVar2 = *(int **)((int)param_1 + 0x2c);
    if (piVar7 != piVar2) {
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
      }
      *(int **)((int)param_1 + 0x2c) = piVar7;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_00edb4c0(*(void **)((int)param_1 + 0x2c),piVar5);
  }
  if (*(int *)((int)param_1 + 0x44) == 0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/cSPUIGlobalOptions",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = FUN_00e00ec0(puVar4);
    }
    piVar7 = *(int **)((int)param_1 + 0x44);
    if (piVar5 != piVar7) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)param_1 + 0x44) = piVar5;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
    }
  }
  piVar5 = (int *)FUN_009512c0();
  puVar9 = FUN_009512d0(0x20c,4,"UI/Posse",piVar5);
  if (puVar9 == (uint *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_00e25710(puVar9);
  }
  piVar7 = *(int **)((int)param_1 + 0x40);
  if (piVar5 != piVar7) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)((int)param_1 + 0x40) = piVar5;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  cVar3 = (**(code **)(**(int **)((int)param_1 + 0x40) + 0x84))((void *)(*(int *)((int)param_1 + 0x40)), &DAT_015ac28c);
  if (cVar3 == '\0') {
    piVar5 = *(int **)((int)param_1 + 0x40);
    if (piVar5 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x40) = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  else {
    SP_cString_cString_df0910(local_20 + 1,0xefdb68ec,0x760b242);
    iVar1 = **(int **)((int)param_1 + 0x40);
    uVar8 = SP_cString_c_str((int)(local_20 + 1));
    (**(code **)(iVar1 + 0xb8))(uVar8);
    (**(code **)(**(int **)((int)param_1 + 0x40) + 0x90))((void *)(*(int *)((int)param_1 + 0x40)), 0,0x437a0000,0,0);
    (**(code **)(**(int **)((int)param_1 + 0x40) + 0xc0))((void *)(*(int *)((int)param_1 + 0x40)), 0);
    FUN_00e21950(*(void **)((int)param_1 + 0x40),1);
    SP_cString_cString(local_20 + 1);
  }
  piVar5 = (int *)WindowManager();
  piVar5 = (int *)(**(code **)(*piVar5 + 4))((void *)(piVar5));
  piVar5 = (int *)(**(code **)(*piVar5 + 0xf0))((void *)(piVar5), 0x774b060,1);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x104))((void *)(piVar5), (int)param_1 + 8);
  }
  iVar1 = (int)param_1 + 0x10;
  piVar5 = (int *)SP_MessageServer();
  *(int **)((int)param_1 + 0x70) = piVar5;
  *(int *)((int)param_1 + 0x74) = iVar1;
  *(undefined **)((int)param_1 + 0x78) = &DAT_01489d30;
  *(undefined4 *)((int)param_1 + 0x7c) = 1;
  *(undefined4 *)((int)param_1 + 0x80) = 0;
  if ((piVar5 != (int *)0x0) && (iVar1 != 0)) {
    (**(code **)(*piVar5 + 0x24))((void *)(piVar5), iVar1,0x30c11c7);
  }
  if (*(void **)((int)param_1 + 0x24) != (void *)0x0) {
    FUN_00810590(*(void **)((int)param_1 + 0x24),0);
  }
  *(undefined1 *)((int)param_1 + 0x94) = 0;
  uVar8 = FUN_00ed5890(param_1,-1);
  *(undefined4 *)((int)param_1 + 0x20) = 0xffffffff;
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}
#undef local_20
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ed63a0 @ 0x00ed63a0 (SporeApp(V2).c:1722031) [ci_lift, vcall_this]
void FUN_00ed63a0_ghidra(void *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (*(int **)((int)param_1 + 0x84) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x84) + 0xc))((void *)(*(int *)((int)param_1 + 0x84)), 0);
  }
  FUN_00ed4c70();
  piVar3 = *(int **)((int)param_1 + 0x70);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x70) = 0;
    FUN_00571db0(piVar3,*(undefined4 *)((int)param_1 + 0x74),*(int *)((int)param_1 + 0x78),
                 *(uint *)((int)param_1 + 0x7c),*(undefined4 *)((int)param_1 + 0x80));
  }
  if (*(void **)((int)param_1 + 0x44) != (void *)0x0) {
    FUN_00e02e10(*(void **)((int)param_1 + 0x44));
    piVar3 = *(int **)((int)param_1 + 0x44);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x44) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  if (*(int *)((int)param_1 + 0x14) != 0) {
    FUN_00ed2f30(*(int *)((int)param_1 + 0x14));
    piVar3 = *(int **)((int)param_1 + 0x14);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x14) = 0;
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  if (*(int **)((int)param_1 + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x28) + 0x14))((void *)(*(int *)((int)param_1 + 0x28)));
    piVar3 = *(int **)((int)param_1 + 0x28);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x28) = 0;
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  if (*(int *)((int)param_1 + 0x18) != 0) {
    FUN_00ee12c0(*(int *)((int)param_1 + 0x18));
    piVar3 = *(int **)((int)param_1 + 0x18);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x18) = 0;
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  if (*(int *)((int)param_1 + 0x2c) != 0) {
    FUN_00edb6c0(*(int *)((int)param_1 + 0x2c));
    piVar3 = *(int **)((int)param_1 + 0x2c);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x2c) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  if (*(int *)((int)param_1 + 0x30) != 0) {
    FUN_00ed0660(*(int *)((int)param_1 + 0x30));
    piVar3 = *(int **)((int)param_1 + 0x30);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x30) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  if (*(int *)((int)param_1 + 0x34) != 0) {
    FUN_00ed0660(*(int *)((int)param_1 + 0x34));
    piVar3 = *(int **)((int)param_1 + 0x34);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x34) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar3 = (int *)((int)param_1 + 0x38);
  iVar2 = 2;
  do {
    if (*piVar3 != 0) {
      FUN_00ef79d0(*piVar3);
      piVar1 = (int *)*piVar3;
      if (piVar1 != (int *)0x0) {
        *piVar3 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (*(int **)((int)param_1 + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x40) + 0x88))((void *)(*(int *)((int)param_1 + 0x40)));
    piVar3 = *(int **)((int)param_1 + 0x40);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x40) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  if (*(void **)((int)param_1 + 0x24) != (void *)0x0) {
    FUN_00811ad0(*(void **)((int)param_1 + 0x24),'\x01');
    piVar3 = *(int **)((int)param_1 + 0x24);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x24) = 0;
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  FUN_00ed5890(param_1,-1);
  *(undefined4 *)((int)param_1 + 0x20) = 0xffffffff;
  return;
}

// FUN_00ed6540 @ 0x00ed6540
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary >> (have 'int *' and 'int') @@ if ((DAT_016065f8 == '\0') || ((uint)(DAT_016065dc - DAT_016065d8 >> 2) <= DAT_016065ec)) { */
void FUN_00ed6540_ghidra(void *this, uint param_1)
{
  ghidra_unimplemented("FUN_00ed6540_ghidra");
}
#if 0
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  void *pvVar4;
  byte bVar5;
  float10 fVar6;
  undefined1 *puStack_4;
  
  pvVar4 = *(void **)(DAT_016c7aa4 + 0x74);
  puStack_4 = this;
  if (*(int **)((int)this + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x28) + 0x1c))(param_1);
  }
  if (*(void **)((int)this + 0x18) != (void *)0x0) {
    FUN_00ee3f20(*(void **)((int)this + 0x18),param_1);
  }
  if (*(int *)((int)this + 0x30) != 0) {
    fVar6 = FUN_00f3e910((float)pvVar4);
    FUN_005a7410(*(void **)((int)this + 0x30),(float)fVar6);
    FUN_00ed0030(*(int *)((int)this + 0x30));
  }
  if (*(int *)((int)this + 0x34) != 0) {
    fVar6 = FUN_00f325b0(*(int *)(DAT_016c7aa4 + 0x18));
    FUN_005a7410(*(void **)((int)this + 0x34),(float)fVar6);
    FUN_00ed0030(*(int *)((int)this + 0x34));
  }
  FUN_00ed59e0((int)this);
  uVar1 = FUN_00f41270(pvVar4,&puStack_4);
  bVar5 = (byte)uVar1;
  uVar1 = FUN_00f3b920((int)pvVar4);
  if (((((bVar5 == 0) && (puStack_4 != &DAT_00000004)) && (puStack_4 != (undefined1 *)0x2)) &&
      (puStack_4 != (undefined1 *)0x3)) ||
     (param_1 = CONCAT31(param_1._1_3_,1), (char)uVar1 == '\0')) {
    param_1 = param_1 & 0xffffff00;
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x24),0x6fcb638,'\x01');
  uVar3 = (**(code **)(*piVar2 + 0x28))();
  if ((byte)param_1 != ((byte)(uVar3 >> 1) & 1)) {
    (**(code **)(*piVar2 + 0x7c))(2,param_1);
  }
  param_1 = CONCAT31(param_1._1_3_,bVar5);
  if ((bVar5 == 0) &&
     (((puStack_4 == &DAT_00000004 || (puStack_4 == (undefined1 *)0x2)) ||
      ((puStack_4 == (undefined1 *)0x3 || (puStack_4 == (undefined1 *)0x5)))))) {
    bVar5 = 1;
    param_1 = CONCAT31(param_1._1_3_,1);
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x24),-0x4444efff,'\x01');
  uVar3 = (**(code **)(*piVar2 + 0x28))();
  if (bVar5 != ((byte)(uVar3 >> 1) & 1)) {
    (**(code **)(*piVar2 + 0x7c))(2,param_1);
  }
  if ((DAT_016065f8 == '\0') || (DAT_016065ec == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x24),-0x4ff91092,'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))(2,uVar1);
  }
  if ((DAT_016065f8 == '\0') || ((uint)(DAT_016065dc - DAT_016065d8 >> 2) <= DAT_016065ec)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x24),-0xff9105b,'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))(2,uVar1);
  }
  pvVar4 = (void *)FUN_0067cae0();
  FUN_005fdf40(pvVar4);
  return;
#endif

// FUN_00ed6720 @ 0x00ed6720 (SporeApp(V2).c:1722223) [ci_lift, regvars, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ed6720_ghidra(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int unaff_EBX;
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x24),0x7105378,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  FUN_00ed0260(*(void **)((int)param_1 + 0x30),0);
  FUN_00ed0260(*(void **)((int)param_1 + 0x34),0);
  FUN_00ef8550(*(void **)((int)param_1 + 0x3c),0);
  FUN_00ef8550(*(void **)((int)param_1 + 0x38),0);
  (**(code **)(**(int **)((int)param_1 + 0x40) + 0xc0))((void *)(*(int *)((int)param_1 + 0x40)), 0);
  FUN_00ed1fe0(*(void **)((int)param_1 + 0x14),(undefined4 *)0x0);
  FUN_00ee3e40(*(void **)((int)param_1 + 0x18),0);
  (**(code **)(**(int **)((int)param_1 + 0x28) + 0x18))((void *)(*(int *)((int)param_1 + 0x28)), 0);
  if (unaff_EBX != -1) {
    piVar1 = (int *)EA_Audio_GetSystemAT();
    if (piVar1 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    }
    FUN_00435ed0(0x8c35f293,uVar2);
  }
  if (unaff_EBX == 0) {
    FUN_00ed1fe0(*(void **)((int)param_1 + 0x14),(undefined4 *)&DAT_00000001);
    FUN_00ee3e40(*(void **)((int)param_1 + 0x18),1);
    (**(code **)(**(int **)((int)param_1 + 0x40) + 0xc0))((void *)(*(int *)((int)param_1 + 0x40)), 1);
    FUN_00ed0260(*(void **)((int)param_1 + 0x30),1);
    FUN_00ef8550(*(void **)((int)param_1 + 0x38),1);
    FUN_00ed5890(param_1,0);
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x24),0x7104132,'\x01');
    if (piVar1 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      (**(code **)*piVar1)((void *)(piVar1));
      piVar3 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    }
    (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4,0);
    (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 0x20,0);
    (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 1,1);
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x24),0x7104130,'\x01');
    if (piVar3 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      (**(code **)*piVar3)((void *)(piVar3));
      piVar4 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
    }
    (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 4,1);
    (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 0x20,1);
    uVar2 = 0;
  }
  else {
    if (unaff_EBX == 1) {
      FUN_00ef13b0(DAT_016c7aa4);
      *(undefined4 *)((int)param_1 + 0x20) = *(undefined4 *)((int)param_1 + 0x1c);
      return (undefined4)FUN_00ed5890(param_1,1);
    }
    if (unaff_EBX != 2) {
      return GHIDRA_UNKNOWN_RET;
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x24),0x7105378,'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    }
    (**(code **)(**(int **)((int)param_1 + 0x28) + 0x18))((void *)(*(int *)((int)param_1 + 0x28)), 1);
    FUN_00ed0260(*(void **)((int)param_1 + 0x34),1);
    FUN_00ef8550(*(void **)((int)param_1 + 0x3c),1);
    FUN_00ed5890(param_1,2);
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x24),0x7104132,'\x01');
    if (piVar1 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      (**(code **)*piVar1)((void *)(piVar1));
      piVar3 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    }
    (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4,1);
    (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 0x20,1);
    (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 1,0);
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x24),0x7104130,'\x01');
    if (piVar3 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      (**(code **)*piVar3)((void *)(piVar3));
      piVar4 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
    }
    (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 4,0);
    (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 0x20,0);
    uVar2 = 1;
  }
  (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 1,uVar2);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ed6a10 @ 0x00ed6a10 (SporeApp(V2).c:1722337) [ci_lift, code_label, vcall_this]
undefined4 FUN_00ed6a10_ghidra(void *param_1)
{
  extern uint LAB_00ed4970();
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  
  FUN_00dd12f0();
  FUN_00e09600();
  if (*(void **)((int)param_1 + 0x24) != (void *)0x0) {
    FUN_00810590(*(void **)((int)param_1 + 0x24),1);
  }
  *(undefined1 *)((int)param_1 + 0x94) = 1;
  if (*(int *)((int)param_1 + 0x20) != -1) {
    *(undefined4 *)((int)param_1 + 0x20) = 0xffffffff;
  }
  FUN_00ed6720(param_1);
  FUN_00e02430(*(int *)((int)param_1 + 0x44));
  piVar2 = (int *)FUN_00ff0420(*(int *)((int)param_1 + 0x44));
  (**(code **)(*piVar2 + 0x104))((void *)(piVar2), (int)param_1 + 8);
  FUN_00ed5640((int)param_1);
  iVar1 = (int)param_1 + 0x10;
  piVar2 = (int *)SP_MessageServer();
  *(int **)((int)param_1 + 0x5c) = piVar2;
  *(int *)((int)param_1 + 0x60) = iVar1;
  *(undefined4 **)((int)param_1 + 100) = &DAT_01489f98;
  *(undefined4 *)((int)param_1 + 0x68) = 10;
  *(undefined4 *)((int)param_1 + 0x6c) = 0;
  if ((piVar2 != (int *)0x0) && (iVar1 != 0)) {
    uVar4 = 0;
    do {
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), iVar1,*(undefined4 *)((int)&DAT_01489f98 + uVar4));
      uVar4 = uVar4 + 4;
    } while (uVar4 < 0x28);
  }
  piVar2 = (int *)FUN_00957f30();
  uVar7 = 0;
  uVar6 = 0;
  uVar4 = 0x40;
  puVar5 = &LAB_00ed4970;
  piVar2 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
  uVar3 = FUN_008085d0(piVar2,(uint)puVar5,uVar4,uVar6,uVar7);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00ed6b00 @ 0x00ed6b00 (SporeApp(V2).c:1722388) [code_label, vcall_this]
void FUN_00ed6b00(int param_1)
{
  extern uint LAB_00ed4970();
  int *piVar1;
  undefined1 *puVar2;
  
  piVar1 = (int *)FUN_00957f30();
  puVar2 = &LAB_00ed4970;
  piVar1 = (int *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
  RemoveWindowCallback(piVar1,(int)puVar2);
  piVar1 = *(int **)(param_1 + 0x5c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x5c) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x60),*(int *)(param_1 + 100),
                 *(uint *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c));
  }
  if (*(void **)(param_1 + 0x24) != (void *)0x0) {
    FUN_00810590(*(void **)(param_1 + 0x24),0);
  }
  *(undefined1 *)(param_1 + 0x94) = 0;
  FUN_00e02e10(*(void **)(param_1 + 0x44));
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x24),0x7105378,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  FUN_00ed0260(*(void **)(param_1 + 0x30),0);
  FUN_00ed0260(*(void **)(param_1 + 0x34),0);
  FUN_00ef8550(*(void **)(param_1 + 0x3c),0);
  FUN_00ef8550(*(void **)(param_1 + 0x38),0);
  (**(code **)(**(int **)(param_1 + 0x40) + 0xc0))((void *)(*(int *)(param_1 + 0x40)), 0);
  FUN_00ed1fe0(*(void **)(param_1 + 0x14),(undefined4 *)0x0);
  FUN_00ee3e40(*(void **)(param_1 + 0x18),0);
  (**(code **)(**(int **)(param_1 + 0x28) + 0x18))((void *)(*(int *)(param_1 + 0x28)), 0);
  FUN_00e21960(*(int **)(param_1 + 0x40));
  FUN_00dd14b0();
  FUN_00e097c0();
  return;
}

// FUN_00ed7060 @ 0x00ed7060 (SporeApp(V2).c:1722429) [ci_lift, code_label, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ed7060_ghidra(void)
{
  extern uint LAB_00ed7233();
  extern uint LAB_00ed726b();
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  void *pvVar9;
  uint *puVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_14;
  int local_10;
  int local_c;
  
  iVar15 = 1;
  uVar14 = 0x48cdfa34;
  pvVar9 = (void *)FUN_00675250();
  FUN_00676e90(pvVar9,uVar14,iVar15);
  iVar15 = 1;
  uVar14 = 0xabc8af1a;
  pvVar9 = (void *)FUN_00675250();
  FUN_00676e90(pvVar9,uVar14,iVar15);
  iVar15 = 1;
  uVar14 = 0xec310ad9;
  pvVar9 = (void *)FUN_00675250();
  FUN_00676e90(pvVar9,uVar14,iVar15);
  piVar1 = *(int **)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  local_24 = 0;
  local_c = 0;
  local_1c = 0;
  local_14 = 0;
  local_10 = 0;
  local_28 = 0;
  local_20 = 0;
  bVar5 = true;
  bVar6 = true;
  bVar7 = true;
  if ((uint)piVar1[0xb09] < 0x3fffffff) {
    puVar10 = (uint *)(piVar1[0xb09] * 0x238 + piVar1[0xb04]);
  }
  else {
    puVar10 = (uint *)piVar1[0xb05];
  }
  puVar2 = (uint *)piVar1[0xb05];
  if (puVar2 != puVar10) {
    piVar3 = (int *)piVar1[0xafd];
    piVar4 = (int *)piVar1[0xafe];
    do {
      piVar11 = FUN_00ed29b0(piVar3,(int)piVar4,(int *)(puVar10 + 1));
      if (((piVar11 != piVar4) && (*piVar11 <= (int)puVar10[1])) && (piVar11 != piVar11 + 0x9fa)) {
        iVar15 = piVar11[8];
        iVar13 = piVar11[3];
        if (iVar13 == 0x2399be55) {
          local_20 = local_20 + 1;
        }
        else if (iVar13 == 0x24682294) {
          local_28 = local_28 + 1;
        }
        else if (iVar13 == 0x2b978c46) {
          local_24 = local_24 + 1;
          if (iVar15 == -0x615cfce6) {
            local_c = local_c + 1;
          }
          else if (iVar15 == 0x372e2c04) {
            local_1c = local_1c + 1;
          }
          else if (iVar15 == -0x333ca3ba) {
            local_14 = local_14 + 1;
          }
          else if (iVar15 == 0x65672ade) {
            local_10 = local_10 + 1;
          }
        }
      }
      do {
        uVar14 = *puVar10;
        puVar10 = puVar10 + 0x8e;
        if ((uVar14 >> 0x1e & 1) != 0) break;
      } while ((int)*puVar10 < 0);
    } while (puVar2 != puVar10);
  }
  iVar15 = piVar1[0xafd];
  if (iVar15 != piVar1[0xafe]) {
    puVar10 = (uint *)(iVar15 + 0xc);
    do {
      uVar12 = FUN_004bbe20(*puVar10,'\0');
      if ((char)uVar12 != '\0') {
        if (bVar5) {
          iVar13 = FUN_00552300(puVar10 + -1);
          bVar5 = true;
          if (iVar13 != 0) goto LAB_00ed7233;
        }
        else {
LAB_00ed7233: ;
          bVar5 = false;
        }
        if (bVar6) {
          cVar8 = FUN_00ed5580();
          bVar6 = true;
          if (cVar8 != '\0') goto LAB_00ed726b;
        }
        bVar6 = false;
      }
LAB_00ed726b: ;
      uVar14 = puVar10[0x1b];
      if (uVar14 != puVar10[0x1c]) {
        do {
          if (((*puVar10 == 0x2b978c46) || (*puVar10 == 0x24682294)) &&
             ((!bVar7 || (bVar7 = true, *(int *)(uVar14 + 0x4ac) != 1)))) {
            bVar7 = false;
          }
          uVar14 = uVar14 + 0x4e0;
        } while (uVar14 != puVar10[0x1c]);
      }
      iVar15 = iVar15 + 0x27e8;
      puVar10 = puVar10 + 0x9fa;
    } while (iVar15 != piVar1[0xafe]);
  }
  if (local_24 == 0) {
    iVar15 = 1;
    uVar14 = 0xe55af32f;
    pvVar9 = (void *)FUN_00675250();
    FUN_00676e90(pvVar9,uVar14,iVar15);
  }
  if (0 < local_c) {
    uVar14 = 0x62d8b529;
    pvVar9 = (void *)FUN_00675250();
    FUN_00676e90(pvVar9,uVar14,local_c);
  }
  if (0 < local_1c) {
    uVar14 = 0xeec38869;
    iVar15 = local_1c;
    pvVar9 = (void *)FUN_00675250();
    FUN_00676e90(pvVar9,uVar14,iVar15);
  }
  if (0 < local_14) {
    uVar14 = 0xaeda120e;
    iVar15 = local_14;
    pvVar9 = (void *)FUN_00675250();
    FUN_00676e90(pvVar9,uVar14,iVar15);
  }
  if (0 < local_10) {
    uVar14 = 0x5191a2e3;
    iVar15 = local_10;
    pvVar9 = (void *)FUN_00675250();
    FUN_00676e90(pvVar9,uVar14,iVar15);
  }
  if (((0 < local_1c) && (0 < local_14)) && (0 < local_10)) {
    iVar15 = 1;
    uVar14 = 0xa9d241a5;
    pvVar9 = (void *)FUN_00675250();
    FUN_00676e90(pvVar9,uVar14,iVar15);
  }
  if (0 < local_28) {
    uVar14 = 0x60aec253;
    iVar15 = local_28;
    pvVar9 = (void *)FUN_00675250();
    FUN_00676e90(pvVar9,uVar14,iVar15);
  }
  if (0 < local_20) {
    uVar14 = 0x836a79ce;
    iVar15 = local_20;
    pvVar9 = (void *)FUN_00675250();
    FUN_00676e90(pvVar9,uVar14,iVar15);
  }
  if ((bVar5) && (((0 < local_20 || (0 < local_28)) || (0 < local_24)))) {
    iVar15 = 1;
    uVar14 = 0x280d4a31;
    pvVar9 = (void *)FUN_00675250();
    FUN_00676e90(pvVar9,uVar14,iVar15);
  }
  if ((bVar6) && (((0 < local_20 || (0 < local_28)) || (0 < local_24)))) {
    iVar15 = 1;
    uVar14 = 0x5c324dc2;
    pvVar9 = (void *)FUN_00675250();
    FUN_00676e90(pvVar9,uVar14,iVar15);
  }
  if (99 < local_20 + local_28 + local_24) {
    iVar15 = 1;
    uVar14 = 0x88b15773;
    pvVar9 = (void *)FUN_00675250();
    FUN_00676e90(pvVar9,uVar14,iVar15);
  }
  if ((bVar7) && ((0 < local_28 || (0 < local_24)))) {
    iVar15 = 1;
    uVar14 = 0x3b23cfa9;
    pvVar9 = (void *)FUN_00675250();
    FUN_00676e90(pvVar9,uVar14,iVar15);
  }
  uVar12 = FUN_00f327f0(*(int *)(DAT_016c7aa4 + 0x18));
  if ((char)uVar12 != '\0') {
    iVar15 = 1;
    uVar14 = 0xe5e6d992;
    pvVar9 = (void *)FUN_00675250();
    FUN_00676e90(pvVar9,uVar14,iVar15);
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00ed7486. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 4))((void *)(piVar1));
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ed7490 @ 0x00ed7490 (SporeApp(V2).c:1722651) [ci_lift, unknown_ret]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ed7490_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 uVar1;
  
  uVar1 = FUN_00f41270(*(void **)(DAT_016c7aa4 + 0x74),(undefined4 *)0x0);
  if ((char)uVar1 != '\0') {
    if (*(int *)(*(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10) + 8) == 0) {
      FUN_00ed7060();
    }
    FUN_00ed4c70();
    FUN_00f3d8c0(*(void **)(DAT_016c7aa4 + 0x74),param_1);
    return GHIDRA_UNKNOWN_RET;
  }
  *(undefined4 *)((int)this + 0x58) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ed76e0 @ 0x00ed76e0 (SporeApp(V2).c:1722671) [ci_lift, code_label, frame, regvars, ret_tailcall, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_015ac220
#undef DAT_015ac22c
#undef DAT_015ac238
#undef DAT_015ac250
#undef DAT_015ac25c
#undef DAT_015ac268
#undef DAT_016c7aa4
#define DAT_015ac220 (*(uint *)GIMG(0x15ac220))
#define DAT_015ac22c (*(uint *)GIMG(0x15ac22c))
#define DAT_015ac238 (*(uint *)GIMG(0x15ac238))
#define DAT_015ac250 (*(uint *)GIMG(0x15ac250))
#define DAT_015ac25c (*(uint *)GIMG(0x15ac25c))
#define DAT_015ac268 (*(uint *)GIMG(0x15ac268))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ed76e0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00ed78c3();
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  int *piVar4;
  int unaff_EBX;
  int iVar5;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar5 = param_1;
  if (param_1 == 0) {
    return GHIDRA_UNKNOWN_RET;
  }
  pvVar3 = *(void **)(DAT_016c7aa4 + 0x74);
  if (pvVar3 == (void *)0x0) {
    return GHIDRA_UNKNOWN_RET;
  }
  *(int *)((int)this + 0x58) = param_1;
  local_10 = this;
  if (param_1 == 1) {
    uVar2 = FUN_00f3b920((int)pvVar3);
    if ((char)uVar2 != '\0') {
      FUN_00809db0((int)this + 0xc,&DAT_015ac19c);
      *(undefined4 *)((int)this + 0x54) = DAT_015ac19c;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else {
    uVar2 = FUN_00f41270(pvVar3,&param_1);
    if ((char)uVar2 != '\0') {
      uVar2 = FUN_00f3b950((int)pvVar3);
      iVar5 = iVar5 + -2;
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      if ((char)uVar2 == '\0') {
        switch(iVar5) {
        case 0: ;
        case 1: ;
          return (undefined4)FUN_00ed7490(this,'\0');
        case 2: ;
          local_c = DAT_015ac1f0;
          local_8 = DAT_015ac1f4;
          local_4 = DAT_015ac1f8;
          break;
        case 3: ;
          local_c = DAT_015ac220;
          local_8 = DAT_015ac224;
          local_4 = DAT_015ac228;
          break;
        case 4: ;
        case 5: ;
          local_c = DAT_015ac250;
          local_8 = DAT_015ac254;
          local_4 = DAT_015ac258;
        }
      }
      else {
        switch(iVar5) {
        case 0: ;
          local_c = DAT_015ac190;
          local_8 = DAT_015ac194;
          local_4 = DAT_015ac198;
          break;
        case 1: ;
          local_c = DAT_015ac1cc;
          local_8 = DAT_015ac1d0;
          local_4 = DAT_015ac1d4;
          break;
        case 2: ;
          local_c = DAT_015ac208;
          local_8 = DAT_015ac20c;
          local_4 = DAT_015ac210;
          break;
        case 3: ;
          local_c = DAT_015ac238;
          local_8 = DAT_015ac23c;
          local_4 = DAT_015ac240;
          break;
        case 4: ;
        case 5: ;
          local_c = DAT_015ac268;
          local_8 = DAT_015ac26c;
          local_4 = DAT_015ac270;
        }
      }
      FUN_00809db0((int)this + 0xc,&local_c);
      *(int *)((int)this + 0x54) = local_c;
      return GHIDRA_UNKNOWN_RET;
    }
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_14 = FUN_00f3b2c0(param_1);
    switch(iVar5) {
    case 3: ;
      if (param_1 == 5) goto LAB_00ed78c3;
    case 2: ;
      if ((param_1 == 4) && (*(int **)((int)this + 0x2c) != (int *)0x0)) {
        (**(code **)(**(int **)((int)this + 0x2c) + 0x1c))((void *)(*(int *)((int)this + 0x2c)), 1);
      }
      if (local_14 != 0) {
        iVar5 = local_14;
        pvVar3 = (void *)FUN_0067cac0();
        FUN_0067c830(pvVar3,iVar5);
      }
      *(undefined4 *)((int)this + 0x58) = 0;
      return GHIDRA_UNKNOWN_RET;
    case 4: ;
      local_c = DAT_015ac1fc;
      local_8 = DAT_015ac200;
      local_4 = DAT_015ac204;
      break;
    case 5: ;
      local_c = DAT_015ac22c;
      local_8 = DAT_015ac230;
      local_4 = DAT_015ac234;
      break;
    case 6: ;
    case 7: ;
      local_c = DAT_015ac25c;
      local_8 = DAT_015ac260;
      local_4 = DAT_015ac264;
      break;
    default: ;
      goto switchD_00ed7890_default;
    }
    uVar2 = FUN_00f3b920((int)pvVar3);
    if ((char)uVar2 != '\0') {
switchD_00ed7890_default: ;
      if (local_c != 0) {
        iVar5 = local_14;
        pvVar3 = (void *)FUN_0067cac0();
        iVar5 = FUN_0067aee0(pvVar3,iVar5);
        piVar4 = (int *)FUN_0067de40();
        piVar4 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
        if (iVar5 == 0) {
          (**(code **)(*piVar4 + 0x34))((void *)(piVar4), &DAT_013ec468,0);
        }
        else {
          iVar1 = *piVar4;
          uVar2 = SP_cString_c_str(iVar5 + 0x78);
          (**(code **)(iVar1 + 0x34))(uVar2);
        }
        FUN_00809db0(unaff_EBX + 0xc,&local_14);
        *(int *)(unaff_EBX + 0x54) = local_14;
      }
      return GHIDRA_UNKNOWN_RET;
    }
  }
LAB_00ed78c3: ;
  return (undefined4)FUN_00ed5910((int)this);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_015ac220
#undef DAT_015ac22c
#undef DAT_015ac238
#undef DAT_015ac250
#undef DAT_015ac25c
#undef DAT_015ac268
#undef DAT_016c7aa4
#define DAT_015ac220 (*(int *)GIMG(0x15ac220))
#define DAT_015ac22c (*(int *)GIMG(0x15ac22c))
#define DAT_015ac238 (*(int *)GIMG(0x15ac238))
#define DAT_015ac250 (*(int *)GIMG(0x15ac250))
#define DAT_015ac25c (*(int *)GIMG(0x15ac25c))
#define DAT_015ac268 (*(int *)GIMG(0x15ac268))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ed7a10 @ 0x00ed7a10 (SporeApp(V2).c:1722835) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015ac220
#undef DAT_015ac22c
#undef DAT_015ac238
#undef DAT_015ac250
#undef DAT_015ac25c
#undef DAT_015ac268
#undef DAT_016065f8
#undef DAT_016c7aa4
#define DAT_015ac220 (*(uint *)GIMG(0x15ac220))
#define DAT_015ac22c (*(uint *)GIMG(0x15ac22c))
#define DAT_015ac238 (*(uint *)GIMG(0x15ac238))
#define DAT_015ac250 (*(uint *)GIMG(0x15ac250))
#define DAT_015ac25c (*(uint *)GIMG(0x15ac25c))
#define DAT_015ac268 (*(uint *)GIMG(0x15ac268))
#define DAT_016065f8 (*(undefined1 *)GIMG(0x16065f8))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
uint FUN_00ed7a10_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00ed7a30();
  int iVar1;
  uint in_EAX;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  void *pvVar7;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint3 extraout_var_01;
  undefined4 uVar8;
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (DAT_016065f8 == '\0') {
LAB_00ed7a30: ;
    return in_EAX & 0xffffff00;
  }
  in_EAX = (**(code **)(*(int *)PTR_PTR_015ad298 + 0x38))((void *)(PTR_PTR_015ad298));
  if ((char)in_EAX != '\0') goto LAB_00ed7a30;
  puVar2 = param_2;
  if (param_2[2] != 0x287259f6) goto LAB_00ed8118;
  puVar2 = (undefined4 *)(**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
  if (puVar2 < (undefined4 *)0x6fcb639) {
    if (puVar2 != (undefined4 *)0x6fcb638) {
      if (puVar2 < (undefined4 *)0x447060b) {
        if (puVar2 == (undefined4 *)0x447060a) {
          FUN_00e02200();
          uVar4 = FUN_00ef72c0(DAT_016c7aa4[0x35]);
          return uVar4 & 0xffffff00;
        }
        if ((undefined4 *)0x2268ba4 < puVar2) {
          if (puVar2 == (undefined4 *)0x43b72d0) {
            uVar5 = FUN_00b5b800();
            uVar4 = FUN_006035d0(uVar5);
            return uVar4 & 0xffffff00;
          }
          goto LAB_00ed8118;
        }
        if (puVar2 == (undefined4 *)0x2268ba4) {
          pvVar7 = (void *)DAT_016c7aa4[0x1d];
          puVar2 = DAT_016c7aa4;
          if (pvVar7 == (void *)0x0) goto LAB_00ed8118;
          *(undefined4 *)((int)this + 0x50) = 6;
          uVar5 = FUN_00f41270(pvVar7,&param_2);
          if ((char)uVar5 != '\0') {
            uVar5 = FUN_00f3b950((int)pvVar7);
            if ((char)uVar5 != '\0') {
              uStack_c = DAT_015ac268;
              uStack_8 = DAT_015ac26c;
              uStack_4 = DAT_015ac270;
              FUN_00809db0((int)this + 4,&uStack_c);
              *(uint *)((int)this + 0x4c) = uStack_c;
              return uStack_c & 0xffffff00;
            }
            uStack_c = DAT_015ac250;
            uStack_8 = DAT_015ac254;
            uStack_4 = DAT_015ac258;
            goto LAB_00ed7bf8;
          }
        }
        else {
          if (puVar2 != (undefined4 *)0x10f366d) {
            puVar2 = (undefined4 *)((int)puVar2 + 0xfef0c992);
            if (puVar2 == (undefined4 *)0x0) {
              FUN_00e02e80(*(void **)((int)this + 0x3c));
              piVar3 = (int *)SP_MessageServer();
              (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x101,0,0);
              uVar4 = FUN_00ef8860((void *)DAT_016c7aa4[0x35]);
              return uVar4 & 0xffffff00;
            }
            goto LAB_00ed8118;
          }
          pvVar7 = (void *)DAT_016c7aa4[0x1d];
          puVar2 = (undefined4 *)0x0;
          if (pvVar7 == (void *)0x0) goto LAB_00ed8118;
          *(undefined4 *)((int)this + 0x50) = 7;
          uVar5 = FUN_00f41270(pvVar7,&param_2);
          if ((char)uVar5 != '\0') {
            uVar5 = FUN_00f3b950((int)pvVar7);
            if ((char)uVar5 == '\0') {
              uStack_c = DAT_015ac250;
              uStack_8 = DAT_015ac254;
              uStack_4 = DAT_015ac258;
            }
            else {
              uStack_c = DAT_015ac268;
              uStack_8 = DAT_015ac26c;
              uStack_4 = DAT_015ac270;
            }
            goto LAB_00ed7bf8;
          }
        }
        uStack_c = 0;
        uStack_8 = 0;
        uStack_4 = 0;
        iVar6 = FUN_00f3b2c0((int)param_2);
        uStack_c = DAT_015ac25c;
        uStack_8 = DAT_015ac260;
        uStack_4 = DAT_015ac264;
        puVar2 = (undefined4 *)FUN_00f3b920((int)pvVar7);
        if ((char)puVar2 == '\0') {
          uVar4 = FUN_00ed5910((int)this + -8);
          return uVar4 & 0xffffff00;
        }
        if (uStack_c != 0) {
          pvVar7 = (void *)FUN_0067cac0();
          iVar6 = FUN_0067aee0(pvVar7,iVar6);
          piVar3 = (int *)FUN_0067de40();
          piVar3 = (int *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3));
          if (iVar6 == 0) {
            (**(code **)(*piVar3 + 0x34))((void *)(piVar3), &DAT_013ec468,0);
          }
          else {
            iVar1 = *piVar3;
            uVar8 = 0;
            uVar5 = SP_cString_c_str(iVar6 + 0x78);
            (**(code **)(iVar1 + 0x34))(uVar5,uVar8);
          }
LAB_00ed7bf8: ;
          FUN_00809db0((int)this + 4,&uStack_c);
          *(uint *)((int)this + 0x4c) = uStack_c;
          return (uint)extraout_var << 8;
        }
      }
      else {
        if (puVar2 < (undefined4 *)0x62025fa) {
          if (puVar2 == (undefined4 *)0x62025f9) {
            piVar3 = (int *)SP_MessageServer();
            uVar5 = 0x620222b;
          }
          else {
            if (puVar2 != (undefined4 *)0x44ea79e) {
              if (puVar2 == (undefined4 *)0x4766ff0) {
                uVar5 = FUN_00435e90();
                puVar2 = (undefined4 *)FUN_00435ed0(0xe76c9b4f,uVar5);
                pvVar7 = (void *)DAT_016c7aa4[0x1d];
                if (pvVar7 != (void *)0x0) {
                  *(undefined4 *)((int)this + 0x50) = 5;
                  uVar5 = FUN_00f41270(pvVar7,&param_2);
                  if ((char)uVar5 == '\0') {
                    uStack_c = 0;
                    uStack_8 = 0;
                    uStack_4 = 0;
                    iVar6 = FUN_00f3b2c0((int)param_2);
                    uStack_c = DAT_015ac22c;
                    uStack_8 = DAT_015ac230;
                    uStack_4 = DAT_015ac234;
                    puVar2 = (undefined4 *)FUN_00f3b920((int)pvVar7);
                    if ((char)puVar2 == '\0') {
                      uVar4 = FUN_00ed5910((int)this + -8);
                      return uVar4 & 0xffffff00;
                    }
                    if (uStack_c == 0) goto LAB_00ed8118;
                    pvVar7 = (void *)FUN_0067cac0();
                    iVar6 = FUN_0067aee0(pvVar7,iVar6);
                    piVar3 = (int *)FUN_0067de40();
                    piVar3 = (int *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3));
                    if (iVar6 == 0) {
                      (**(code **)(*piVar3 + 0x34))((void *)(piVar3), &DAT_013ec468,0);
                    }
                    else {
                      iVar1 = *piVar3;
                      uVar8 = 0;
                      uVar5 = SP_cString_c_str(iVar6 + 0x78);
                      (**(code **)(iVar1 + 0x34))(uVar5,uVar8);
                    }
                  }
                  else {
                    uVar5 = FUN_00f3b950((int)pvVar7);
                    if ((char)uVar5 == '\0') {
                      uStack_c = DAT_015ac220;
                      uStack_8 = DAT_015ac224;
                      uStack_4 = DAT_015ac228;
                    }
                    else {
                      uStack_c = DAT_015ac238;
                      uStack_8 = DAT_015ac23c;
                      uStack_4 = DAT_015ac240;
                    }
                  }
                  FUN_00809db0((int)this + 4,&uStack_c);
                  *(uint *)((int)this + 0x4c) = uStack_c;
                  return (uint)extraout_var_00 << 8;
                }
              }
              goto LAB_00ed8118;
            }
            piVar3 = (int *)SP_MessageServer();
            uVar5 = 0x44eaa93;
          }
          (**(code **)(*piVar3 + 0x14))((void *)(piVar3), uVar5,0,0);
          uVar5 = FUN_00e018c0(*(void **)((int)this + 0x3c),0);
          return CONCAT31((int3)((uint)uVar5 >> 8),1);
        }
        if (puVar2 == (undefined4 *)0x6fcb630) {
          uVar4 = FUN_00ed4930();
          return uVar4 & 0xffffff00;
        }
      }
      goto LAB_00ed8118;
    }
    piVar3 = (int *)EA_Audio_GetSystemAT();
    if (piVar3 == (int *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    }
    FUN_00435ed0(0xcc089e57,uVar5);
    piVar3 = (int *)SP_MessageServer();
    uVar5 = 0x101;
  }
  else {
    if (puVar2 < (undefined4 *)0x78d57d9) {
      if (puVar2 == (undefined4 *)0x78d57d8) {
        uVar4 = FUN_00f069a0((void *)DAT_016c7aa4[0x36],0);
        return uVar4 & 0xffffff00;
      }
      if (puVar2 < (undefined4 *)0x7104133) {
        if (puVar2 == (undefined4 *)0x7104132) {
          if (*(int *)((int)this + 0x14) != 2) {
            uVar4 = FUN_00ed6720((void *)((int)this + -8));
            return uVar4 & 0xffffff00;
          }
        }
        else if (puVar2 == (undefined4 *)0x7104130) {
          puVar2 = (undefined4 *)0x0;
          if (*(int *)((int)this + 0x14) != 0) {
            uVar4 = FUN_00ed6720((void *)((int)this + -8));
            return uVar4 & 0xffffff00;
          }
        }
        else {
          puVar2 = (undefined4 *)((int)puVar2 + 0xf8efbecf);
          if ((puVar2 == (undefined4 *)0x0) && (*(int *)((int)this + 0x14) != 1)) {
            pvVar7 = (void *)DAT_016c7aa4[0x1d];
            piVar3 = (int *)FUN_00ff3f00((int)pvVar7);
            if (piVar3 != (int *)0x0) {
              uVar4 = FUN_00f41420(pvVar7,piVar3,(int *)0x0,'\0','\0');
              if ((char)uVar4 != '\0') {
                uVar4 = FUN_00ed6720((void *)((int)this + -8));
                return uVar4 & 0xffffff00;
              }
            }
            iVar6 = -0x4e6d09db;
            pvVar7 = (void *)FUN_0067cac0();
            uVar4 = FUN_0067c830(pvVar7,iVar6);
            return uVar4 & 0xffffff00;
          }
        }
      }
      else if (puVar2 == (undefined4 *)0x774b060) {
        FUN_00f45970(DAT_016c7aa4[0x1d]);
        pvVar7 = (void *)DAT_016c7aa4[0x1d];
        iVar6 = FUN_00f3bf60((int)pvVar7);
        FUN_00f3bcc0(pvVar7,iVar6 + 1);
        FUN_00f45a80(DAT_016c7aa4[0x1d]);
        uVar5 = FUN_00435e90();
        FUN_00435ed0(0xcec93ef5,uVar5);
        FUN_00ed5640((int)this + -8);
        FUN_00f427c0((void *)DAT_016c7aa4[0x1d]);
        return (uint)extraout_var_01 << 8;
      }
      goto LAB_00ed8118;
    }
    if (puVar2 < (undefined4 *)0xbbbb1002) {
      if (puVar2 == (undefined4 *)0xbbbb1001) {
        uVar5 = FUN_00435e90();
        FUN_00435ed0(0xe76c9b4f,uVar5);
        uVar4 = FUN_00ed76e0((void *)((int)this + -8),3);
        return uVar4 & 0xffffff00;
      }
      if (puVar2 == (undefined4 *)0x90439d7c) {
        uVar5 = FUN_00435e90();
        FUN_00435ed0(0xe76c9b4f,uVar5);
        uVar4 = FUN_00ed76e0((void *)((int)this + -8),1);
        return uVar4 & 0xffffff00;
      }
      if (puVar2 != (undefined4 *)0xb006ef6e) goto LAB_00ed8118;
      piVar3 = (int *)SP_MessageServer();
      uVar5 = 0xc9d86390;
    }
    else {
      if (puVar2 != (undefined4 *)0xf006efa5) goto LAB_00ed8118;
      piVar3 = (int *)SP_MessageServer();
      uVar5 = 0xc9d86391;
    }
  }
  puVar2 = (undefined4 *)(**(code **)(*piVar3 + 0x14))((void *)(piVar3), uVar5,0,0);
LAB_00ed8118: ;
  return (uint)puVar2 & 0xffffff00;
}
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_015ac220
#undef DAT_015ac22c
#undef DAT_015ac238
#undef DAT_015ac250
#undef DAT_015ac25c
#undef DAT_015ac268
#undef DAT_016065f8
#undef DAT_016c7aa4
#define DAT_015ac220 (*(int *)GIMG(0x15ac220))
#define DAT_015ac22c (*(int *)GIMG(0x15ac22c))
#define DAT_015ac238 (*(int *)GIMG(0x15ac238))
#define DAT_015ac250 (*(int *)GIMG(0x15ac250))
#define DAT_015ac25c (*(int *)GIMG(0x15ac25c))
#define DAT_015ac268 (*(int *)GIMG(0x15ac268))
#define DAT_016065f8 (*(char *)GIMG(0x16065f8))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ed8130 @ 0x00ed8130 (SporeApp(V2).c:1723136) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ed8130_ghidra(void *this, undefined4 param_1, int param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  undefined4 uVar6;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_2 != 0x366a930d) {
    return param_2 & 0xffffff00;
  }
  *(undefined4 *)((int)this + 0x48) = param_1;
  *(undefined4 *)((int)this + 0x4c) = 0x366a930d;
  *(undefined4 *)((int)this + 0x50) = param_3;
  pvVar4 = *(void **)(DAT_016c7aa4 + 0x74);
  if (pvVar4 != (void *)0x0) {
    *(undefined4 *)((int)this + 0x58) = 4;
    uVar2 = FUN_00f41270(pvVar4,&local_10);
    if ((char)uVar2 == '\0') {
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      iVar3 = FUN_00f3b2c0(local_10);
      local_c = DAT_015ac1fc;
      local_8 = DAT_015ac200;
      local_4 = DAT_015ac204;
      uVar2 = FUN_00f3b920((int)pvVar4);
      if ((char)uVar2 == '\0') {
        FUN_00ed5910((int)this);
      }
      else if (local_c != 0) {
        pvVar4 = (void *)FUN_0067cac0();
        iVar3 = FUN_0067aee0(pvVar4,iVar3);
        piVar5 = (int *)FUN_0067de40();
        piVar5 = (int *)(**(code **)(*piVar5 + 0x20))((void *)(piVar5));
        if (iVar3 == 0) {
          (**(code **)(*piVar5 + 0x34))((void *)(piVar5), &DAT_013ec468,0);
        }
        else {
          iVar1 = *piVar5;
          uVar6 = 0;
          uVar2 = SP_cString_c_str(iVar3 + 0x78);
          (**(code **)(iVar1 + 0x34))(uVar2,uVar6);
        }
        FUN_00809db0((int)this + 0xc,&local_c);
        *(int *)((int)this + 0x54) = local_c;
      }
    }
    else {
      uVar2 = FUN_00f3b950((int)pvVar4);
      if ((char)uVar2 == '\0') {
        local_c = DAT_015ac1f0;
        local_4 = DAT_015ac1f8;
        local_8 = DAT_015ac1f4;
        FUN_00809db0((int)this + 0xc,&local_c);
        *(int *)((int)this + 0x54) = local_c;
      }
      else {
        local_c = DAT_015ac208;
        local_8 = DAT_015ac20c;
        local_4 = DAT_015ac210;
        FUN_00809db0((int)this + 0xc,&local_c);
        *(int *)((int)this + 0x54) = local_c;
      }
    }
  }
  uVar2 = FUN_00ef8860(*(void **)(DAT_016c7aa4 + 0xd4));
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ed83f0 @ 0x00ed83f0 (SporeApp(V2).c:1723281)
undefined * FUN_00ed83f0(int param_1)
{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_006c0200(param_1);
  if ((ABS(*(float *)(iVar2 + 0x220)) <= 0.1) || (*(float *)(iVar2 + 0x220) <= 0.0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  piVar3 = FUN_00b18530(param_1);
  iVar2 = piVar3[1];
  if (iVar2 != 0x2399be55) {
    if ((iVar2 != 0x24682294) && (iVar2 != 0x476a98c7)) {
      return &DAT_01489fe0;
    }
    if (bVar1) {
      return &DAT_0148a040;
    }
    return &DAT_0148a010;
  }
  if (bVar1) {
    return &DAT_0148a0a0;
  }
  return &DAT_0148a070;
}

// FUN_00ed8490 @ 0x00ed8490 (SporeApp(V2).c:1723314)
undefined4 FUN_00ed8490(int param_1)
{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x4c8) == '\x01') {
    iVar2 = 0;
    if (0 < (int)(*(int *)(param_1 + 0x4d0) - *(int *)(param_1 + 0x4cc) & 0xffffffe0U)) {
      iVar1 = *(int *)(param_1 + 0x4cc);
      do {
        if ((*(int *)(iVar1 + 0xc) == 3) && (*(int *)(iVar1 + 0x10) == 2)) {
          return *(undefined4 *)(iVar1 + 0x14);
        }
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0x20;
      } while (iVar2 < *(int *)(param_1 + 0x4d0) - *(int *)(param_1 + 0x4cc) >> 5);
    }
  }
  else if (*(int *)(param_1 + 0x4b0) == 3) {
    return *(undefined4 *)(param_1 + 0x4bc);
  }
  return 0xffffffff;
}

// FUN_00ed8500 @ 0x00ed8500 (SporeApp(V2).c:1723341)
undefined4 FUN_00ed8500(int param_1)
{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x4c8) == '\x01') {
    iVar2 = 0;
    if (0 < (int)(*(int *)(param_1 + 0x4d0) - *(int *)(param_1 + 0x4cc) & 0xffffffe0U)) {
      iVar1 = *(int *)(param_1 + 0x4cc);
      do {
        if ((*(int *)(iVar1 + 0xc) == 4) && (*(int *)(iVar1 + 0x18) == 2)) {
          return *(undefined4 *)(iVar1 + 0x1c);
        }
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0x20;
      } while (iVar2 < *(int *)(param_1 + 0x4d0) - *(int *)(param_1 + 0x4cc) >> 5);
    }
  }
  else if (*(int *)(param_1 + 0x4b4) == 3) {
    return *(undefined4 *)(param_1 + 0x4c0);
  }
  return 0xffffffff;
}

// FUN_00ed8570 @ 0x00ed8570 (SporeApp(V2).c:1723368)
undefined4 FUN_00ed8570(int param_1)
{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x4c8) == '\x01') {
    iVar2 = 0;
    if (0 < (int)(*(int *)(param_1 + 0x4d0) - *(int *)(param_1 + 0x4cc) & 0xffffffe0U)) {
      iVar1 = *(int *)(param_1 + 0x4cc);
      do {
        if ((*(int *)(iVar1 + 0xc) == 7) && (*(int *)(iVar1 + 0x10) == 2)) {
          return *(undefined4 *)(iVar1 + 0x1c);
        }
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0x20;
      } while (iVar2 < *(int *)(param_1 + 0x4d0) - *(int *)(param_1 + 0x4cc) >> 5);
    }
  }
  else if (*(int *)(param_1 + 0x4b8) == 5) {
    return *(undefined4 *)(param_1 + 0x4c4);
  }
  return 0xffffffff;
}

// FUN_00ed85e0 @ 0x00ed85e0 (SporeApp(V2).c:1723395)
void FUN_00ed85e0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0148a224;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  return;
}

// FUN_00ed8610 @ 0x00ed8610 (SporeApp(V2).c:1723413) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ed8610_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_0148a224;
  puVar3 = param_1 + 10;
  iVar2 = 2;
  do {
    piVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  puVar3 = param_1 + 7;
  iVar2 = 2;
  do {
    piVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  if ((int *)param_1[1] != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00ed8682. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)param_1[1] + 4))();
    return;
  }
  return;
}

// FUN_00ed8690 @ 0x00ed8690 (SporeApp(V2).c:1723458) [vcall_this]
void FUN_00ed8690(void)
{
  int iVar1;
  int *piVar2;
  void *this;
  int *piVar3;
  uint uVar4;
  
  iVar1 = FUN_00b3d300();
  piVar2 = (int *)FUN_00b1f9b0(iVar1);
  if (*piVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(*piVar2 + -0xc);
  }
  while (piVar3 != piVar2 + -3) {
    if (piVar3 == (int *)0x0) {
      this = (void *)0x0;
    }
    else {
      this = (void *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x1186577);
    }
    iVar1 = FUN_006c0200((int)piVar3);
    if (iVar1 != 0) {
      FUN_00c8ad30(this,0xd79308d,0);
      FUN_00c8ad30(this,0x25e2b68,0);
      FUN_00c8ad30(this,-0x1e479016,0);
      FUN_00c8ad30(this,-0x1533b91,0);
      FUN_00c8ad30(this,-0x52765283,0);
      uVar4 = 0;
      do {
        FUN_00c8ad30(this,uVar4 + 0xcaf390f3,0);
        uVar4 = uVar4 + 1;
      } while (uVar4 < 3);
    }
    if (piVar3[3] == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(piVar3[3] + -0xc);
    }
  }
  return;
}

// FUN_00ed8760 @ 0x00ed8760 (SporeApp(V2).c:1723507)
undefined4 * FUN_00ed8760(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ed8610(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ed8780 @ 0x00ed8780 (SporeApp(V2).c:1723519) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ed8780_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 != '\0') {
    piVar1 = (int *)FUN_0067ddd0();
    piVar4 = *(int **)((int)this + 4);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)this + 4) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x654889e6,0,(undefined4 *)((int)this + 4));
    piVar1 = (int *)FUN_0067ddd0();
    piVar4 = *(int **)((int)this + 8);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)this + 8) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x95354ff3,0,(undefined4 *)((int)this + 8));
    piVar1 = (int *)FUN_0067ddd0();
    piVar4 = *(int **)((int)this + 0xc);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)this + 0xc) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0xcbe66649,0,(undefined4 *)((int)this + 0xc));
    piVar4 = (int *)((int)this + 0x1c);
    iVar3 = 3;
    do {
      piVar2 = (int *)FUN_0067ddd0();
      piVar1 = (int *)piVar4[-3];
      if (piVar1 != (int *)0x0) {
        piVar4[-3] = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0xe3a79142,0,piVar4 + -3);
      piVar2 = (int *)FUN_0067ddd0();
      piVar1 = (int *)*piVar4;
      if (piVar1 != (int *)0x0) {
        *piVar4 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0xe3a79142,0,piVar4);
      piVar4 = piVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    return;
  }
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 0xc))((void *)(*(int *)((int)this + 4)), 0);
    piVar4 = *(int **)((int)this + 4);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)this + 4) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 0xc))((void *)(*(int *)((int)this + 8)), 0);
    piVar4 = *(int **)((int)this + 8);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)this + 8) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0xc))((void *)(*(int *)((int)this + 0xc)), 0);
    piVar4 = *(int **)((int)this + 0xc);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)this + 0xc) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  piVar4 = (int *)((int)this + 0x10);
  iVar3 = 3;
  do {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 0xc))((void *)(*piVar4), 0);
      piVar1 = (int *)*piVar4;
      if (piVar1 != (int *)0x0) {
        *piVar4 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      (**(code **)(*(int *)piVar4[3] + 0xc))(0);
      piVar1 = (int *)piVar4[3];
      if (piVar1 != (int *)0x0) {
        piVar4[3] = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar4 = piVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

// FUN_00ed8950 @ 0x00ed8950 (SporeApp(V2).c:1723620) [ci_lift, frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ed8950_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  void *this;
  int *piVar4;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = 0;
  FUN_00f40d00(*(void **)(DAT_016c7aa4 + 0x74),param_1,(int *)&local_14);
  piVar3 = local_10;
  piVar1 = local_10;
  for (piVar4 = local_14; local_10 = piVar1, piVar2 = local_14, piVar4 != piVar3;
      piVar4 = piVar4 + 1) {
    if ((int *)*piVar4 == (int *)0x0) {
      this = (void *)0x0;
    }
    else {
      this = (void *)(**(code **)(*(int *)*piVar4 + 0xc))((void *)(*piVar4), 0x1186577);
    }
    FUN_00c8b210(this,param_2);
    FUN_00c88a00(this,param_2,0x7f7fffff);
    FUN_00c8a200(this,param_2,0x3f800000);
    piVar1 = local_10;
  }
  for (; piVar2 < piVar1; piVar2 = piVar2 + 1) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
  }
  if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
    FUN_00f47380((int)local_14);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ed8a30 @ 0x00ed8a30 (SporeApp(V2).c:1723664) [ci_lift, code_label, frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ed8a30_ghidra(int param_1, int param_2)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_00ed8daa();
  extern uint LAB_00ed900a();
  short sVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  void *this;
  int *piVar6;
  int iVar7;
  undefined *puVar8;
  int *piVar9;
  short *psVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  longlong lVar17;
  ulonglong uVar18;
  wchar_t *pwVar19;
  undefined1 uVar20;
#define local_74 GHIDRA_FVAR(int *, 0x74)
#define uStack_6c GHIDRA_FVAR(uint, 0x6c)
#define uStack_68 GHIDRA_FVAR(uint, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define awStack_40 GHIDRA_FARR(wchar_t, [32], 0x40)
  
  local_64 = -1;
  local_60 = -1;
  local_5c = -1;
  piVar3 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),param_2);
  piVar4 = (int *)FUN_00efc910();
  if (piVar3 != (int *)0x0) {
    iVar16 = param_1 * 0x4e0 + piVar3[0x1c];
    local_64 = FUN_00ed8490(iVar16);
    local_60 = FUN_00ed8500(iVar16);
    local_5c = FUN_00ed8570(iVar16);
  }
  iVar16 = FUN_00f3be60(*(void **)(DAT_016c7aa4 + 0x74),param_1);
  iVar5 = FUN_00b3d300();
  piVar3 = (int *)FUN_00b1f9b0(iVar5);
  if (*piVar3 == 0) {
    local_74 = (int *)0x0;
  }
  else {
    local_74 = (int *)(*piVar3 + -0xc);
  }
  do {
    if (local_74 == piVar3 + -3) {
      return;
    }
    if (local_74 == (int *)0x0) {
      this = (void *)0x0;
    }
    else {
      this = (void *)(**(code **)(*local_74 + 0xc))((void *)(local_74), 0x1186577);
    }
    piVar6 = (int *)FUN_006c0200((int)local_74);
    if (piVar6 != (int *)0x0) {
      iVar5 = *piVar6;
      if ((local_74 != (int *)0x0) &&
         (iVar7 = (**(code **)(*local_74 + 0xc))((void *)(local_74), 0xce9f6639), iVar7 != 0)) {
        FUN_00ed82e0(this,0x1d5458be,0,piVar6 == piVar4,0,1);
      }
      if (iVar5 == -2) {
        piVar6 = (int *)FUN_00c888e0(this,0xd79308d);
        if (piVar6 != (int *)0x0) {
          lVar17 = (**(code **)(*piVar6 + 0x60))((void *)(piVar6));
          if (lVar17 == 0x329fef20) goto LAB_00ed8daa;
          FUN_00c8ad30(this,0xd79308d,0);
        }
        Simulator_cSpatialObject_CreateAndStartEffect(this,0x329fef20,0,0xd79308d);
        FUN_00c88a00(this,0xd79308d,0x7f7fffff);
        FUN_00c8a200(this,0xd79308d,0);
        FUN_00c8a110(this,0xd79308d,1);
      }
      else {
        piVar6 = FUN_00b18530((int)local_74);
        iVar7 = param_1 * 0x4e0 + piVar6[0x1c];
        cVar2 = FUN_00f25330((int)piVar6);
        if ((cVar2 == '\0') || (*(int *)(iVar7 + 0x4a8) == 1)) {
          cVar2 = '\0';
        }
        else {
          cVar2 = '\x01';
        }
        uVar20 = 1;
        iVar15 = 0;
        puVar8 = FUN_00ed83f0((int)local_74);
        FUN_00ed8350(this,0xd79308d,*(int *)(puVar8 + *(int *)(iVar7 + 0x4a8) * 8),
                     *(undefined4 *)(puVar8 + *(int *)(iVar7 + 0x4a8) * 8 + 4),cVar2,iVar15,uVar20);
        cVar2 = FUN_00f25470((int)piVar6);
        if ((cVar2 == '\0') || (iVar5 != param_2)) {
          cVar2 = '\0';
        }
        else {
          cVar2 = '\x01';
        }
        FUN_00ed8350(this,0x25e2b68,*(int *)(&DAT_0148a0d0 + *(int *)(iVar7 + 0x4ac) * 8),
                     *(undefined4 *)(&DAT_0148a0d4 + *(int *)(iVar7 + 0x4ac) * 8),cVar2,0x3f800000,0
                    );
        FUN_00ed82e0(this,0x7c1c3d38,0,*(int *)(iVar7 + 0x4a4) != -1,0x3f800000,0);
        piVar6 = (int *)FUN_00c888e0(this,0x7c1c3d38);
        if (piVar6 != (int *)0x0) {
          pwVar19 = awStack_40;
          uVar13 = 0x20;
          uVar18 = FUN_011e0846();
          FUN_00881ae0((int)uVar18,(int)(uVar18 >> 0x20),pwVar19,uVar13);
          piVar9 = (int *)(**(code **)(*piVar6 + 0x5c))((void *)(piVar6), 8);
          piVar14 = (int *)0x0;
          if (piVar9 == (int *)0x0) {
            piVar9 = (int *)DoAllocateBuckets_e68c90(0x1c,"Simulator",0);
            if (piVar9 != (int *)0x0) {
              piVar9[1] = (int)&PTR_FUN_013ef094;
              piVar9[2] = 0;
              *piVar9 = (int)&PTR_FUN_013f585c;
              piVar9[1] = (int)&PTR_LAB_013f5858;
              piVar9[3] = (int)&_Src_01667bac;
              piVar9[4] = (int)&_Src_01667bac;
              piVar9[5] = (int)&DAT_01667bae;
              goto LAB_00ed8d4f;
            }
          }
          else {
LAB_00ed8d4f: ;
            piVar14 = piVar9;
            (**(code **)*piVar14)((void *)(piVar14));
          }
          psVar10 = (short *)&uStack_44;
          sVar1 = (short)uStack_44;
          while (sVar1 != 0) {
            psVar10 = psVar10 + 1;
            sVar1 = *psVar10;
          }
          FUN_00423650(piVar14 + 3,&uStack_44,
                       awStack_40 + ((int)psVar10 - (int)&uStack_44 >> 1) + -2);
          (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
          if (piVar14 != (int *)0x0) {
            (**(code **)(*piVar14 + 4))((void *)(piVar14));
          }
        }
      }
LAB_00ed8daa: ;
      uVar11 = FUN_00c88940(this,-0x1e479016);
      if (iVar5 == local_64) {
        if ((char)uVar11 == '\0') {
          Simulator_cSpatialObject_CreateAndStartEffect(this,-0x1e479016,0,-0x1e479016);
          FUN_00c88a00(this,-0x1e479016,0x7f7fffff);
          FUN_00c8a200(this,-0x1e479016,0x3f800000);
          FUN_00c8a110(this,-0x1e479016,0);
        }
      }
      else if ((char)uVar11 != '\0') {
        FUN_00c8ad30(this,-0x1e479016,0);
      }
      uVar11 = FUN_00c88940(this,-0x1533b91);
      if (iVar5 == local_60) {
        if ((char)uVar11 == '\0') {
          Simulator_cSpatialObject_CreateAndStartEffect(this,-0x1533b91,0,-0x1533b91);
          FUN_00c88a00(this,-0x1533b91,0x7f7fffff);
          FUN_00c8a200(this,-0x1533b91,0x3f800000);
          FUN_00c8a110(this,-0x1533b91,0);
        }
      }
      else if ((char)uVar11 != '\0') {
        FUN_00c8ad30(this,-0x1533b91,0);
      }
      if ((iVar5 == local_64) || (iVar5 == local_60)) {
        iVar7 = -0x7be08f86;
      }
      else {
        iVar7 = -0x52765283;
      }
      FUN_00ed8350(this,-0x2aa012e6,iVar7,0,iVar5 == local_5c,0x3f800000,0);
      uVar13 = 0;
      uStack_6c = 0;
      if (param_2 == -2) {
        iVar7 = *(int *)(iVar16 + 0x84);
        iVar12 = *(int *)(iVar16 + 0x88) - iVar7;
        iVar15 = iVar12 >> 0x1f;
        uStack_68 = 0;
        if (iVar12 / 0x188 + iVar15 != iVar15) {
          iVar12 = -0x350c6f0d;
          iVar15 = 0;
          do {
            if ((iVar5 == *(int *)(iVar7 + 4 + iVar15)) || (iVar5 == *(int *)(iVar7 + 8 + iVar15)))
            {
              iVar7 = uVar13 + *(int *)(iVar7 + iVar15) * 3;
              uStack_44 = *(undefined4 *)(&DAT_0148a104 + iVar7 * 8);
              iVar7 = *(int *)(&DAT_0148a100 + iVar7 * 8);
              piVar6 = (int *)FUN_00c888e0(this,iVar12);
              if (piVar6 == (int *)0x0) {
LAB_00ed8f77: ;
                Simulator_cSpatialObject_CreateAndStartEffect(this,iVar7,uStack_44,iVar12);
                FUN_00c88a00(this,iVar12,0x7f7fffff);
                FUN_00c8a200(this,iVar12,0x3f800000);
                FUN_00c8a110(this,iVar12,0);
              }
              else {
                lVar17 = (**(code **)(*piVar6 + 0x60))((void *)(piVar6));
                if (lVar17 != CONCAT44(uStack_44,iVar7)) {
                  FUN_00c8ad30(this,iVar12,0);
                  goto LAB_00ed8f77;
                }
              }
              uVar13 = uStack_6c + 1;
              iVar12 = iVar12 + 1;
              uStack_6c = uVar13;
            }
            iVar7 = *(int *)(iVar16 + 0x84);
            uStack_68 = uStack_68 + 1;
            iVar15 = iVar15 + 0x188;
          } while (uStack_68 < (uint)((*(int *)(iVar16 + 0x88) - iVar7) / 0x188));
          if (2 < uVar13) goto LAB_00ed900a;
        }
      }
      do {
        FUN_00c8ad30(this,uVar13 + 0xcaf390f3,0);
        uVar13 = uVar13 + 1;
      } while (uVar13 < 3);
    }
LAB_00ed900a: ;
    if (local_74[3] == 0) {
      local_74 = (int *)0x0;
    }
    else {
      local_74 = (int *)(local_74[3] + -0xc);
    }
  } while( true );
}
#undef local_74
#undef uStack_6c
#undef uStack_68
#undef local_64
#undef local_60
#undef local_5c
#undef uStack_44
#undef awStack_40
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ed9040 @ 0x00ed9040 (SporeApp(V2).c:1723905) [code_label, vcall_this]
#undef DAT_016c7aa4
#undef _DAT_016c7710
#undef _DAT_016c771c
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define _DAT_016c7710 (*(undefined4 *)GIMG(0x16c7710))
#define _DAT_016c771c (*(undefined4 *)GIMG(0x16c771c))
int * FUN_00ed9040(int *param_1, float *param_2)
{
  extern uint LAB_013c8830();
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  int *piVar4;
  float fVar5;
  float local_8;
  int *local_4;
  
  local_4 = (int *)0x0;
  local_8 = 3.4028235e+38;
  if (param_1 != (int *)0xffffffff) {
    if ((_DAT_016c771c & 1) == 0) {
      _DAT_016c771c = _DAT_016c771c | 1;
      DAT_016c7708 = (int *)0x0;
      DAT_016c770c = (int *)0x0;
      _DAT_016c7710 = 0;
      _atexit((_func_4879 *)&LAB_013c8830);
    }
    FUN_00f40d00(*(void **)(DAT_016c7aa4 + 0x74),param_1,(int *)&DAT_016c7708);
    piVar1 = DAT_016c770c;
    piVar4 = DAT_016c7708;
    if (DAT_016c7708 != DAT_016c770c) {
      do {
        if ((int *)*piVar4 == (int *)0x0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = (int *)(**(code **)(*(int *)*piVar4 + 0xc))((void *)(*piVar4), 0x1186577);
        }
        pfVar3 = (float *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
        fVar5 = (*pfVar3 - *param_2) * (*pfVar3 - *param_2) +
                (pfVar3[1] - param_2[1]) * (pfVar3[1] - param_2[1]) +
                (pfVar3[2] - param_2[2]) * (pfVar3[2] - param_2[2]);
        if (fVar5 < local_8) {
          local_8 = fVar5;
          local_4 = piVar2;
        }
        piVar4 = piVar4 + 1;
      } while (piVar4 != piVar1);
      return local_4;
    }
  }
  return (int *)0x0;
}
#undef DAT_016c7aa4
#undef _DAT_016c7710
#undef _DAT_016c771c
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ed9150 @ 0x00ed9150 (SporeApp(V2).c:1723955) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00ed9150_ghidra(undefined4 *param_1, float *param_2, float *param_3, double param_4_)
{
  GHIDRA_FRAME(0x640);
  float param_4 = (float)param_4_;
  int *piVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  char cVar5;
  float *pfVar6;
  int *piVar7;
  uint unaff_EBX;
  uint unaff_EBP;
  uint uVar8;
  float fVar9;
  undefined8 uVar10;
#define local_640 GHIDRA_FVAR(float, 0x640)
#define local_63c GHIDRA_FVAR(undefined8, 0x63c)
#define fStack_634 GHIDRA_FVAR(float, 0x634)
#define fStack_630 GHIDRA_FVAR(float, 0x630)
#define pfStack_62c GHIDRA_FVAR(float *, 0x62c)
#define fStack_628 GHIDRA_FVAR(float, 0x628)
#define fStack_624 GHIDRA_FVAR(float, 0x624)
#define pfStack_620 GHIDRA_FVAR(float *, 0x620)
#define pfStack_61c GHIDRA_FVAR(float *, 0x61c)
#define pfStack_618 GHIDRA_FVAR(float *, 0x618)
#define pfStack_610 GHIDRA_FVAR(float *, 0x610)
#define afStack_608 GHIDRA_FARR(float, [384], 0x608)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  fVar4 = SQRT((param_3[2] - param_2[2]) * (param_3[2] - param_2[2]) +
               (param_3[1] - param_2[1]) * (param_3[1] - param_2[1]) +
               (*param_3 - *param_2) * (*param_3 - *param_2));
  if (((0.0 < param_4) && (param_4 * 3.0 <= fVar4)) && (fVar4 <= param_4 * 128.0)) {
    local_63c = (longlong)ROUND(fVar4 / param_4);
  }
  uVar8 = 0;
  local_640 = 0.0;
  pfVar6 = (float *)(**(code **)(*(int *)*param_1 + 0x50))((void *)(*param_1), 0xd,&local_640);
  if (((((unaff_EBX != unaff_EBP) || (*pfVar6 != *param_2)) ||
       ((pfVar6[1] != param_2[1] ||
        ((pfVar6[2] != param_2[2] || (pfVar6[unaff_EBX * 3 + -3] != *param_3)))))) ||
      (pfVar6[unaff_EBX * 3 + -2] != param_3[1])) || (pfVar6[unaff_EBX * 3 + -1] != param_3[2])) {
    GHIDRA_PART(uint, local_63c, 0) = param_3[2] - param_2[2];
    local_640 = param_3[1] - param_2[1];
    fVar9 = *param_3 - *param_2;
    pfStack_620 = afStack_608;
    pfStack_618 = &fStack_8;
    fVar4 = 1.0 / SQRT(fVar9 * fVar9 + local_640 * local_640 + (float)local_63c * (float)local_63c +
                       1e-08);
    GHIDRA_PART(uint, local_63c, 4) = fVar4 * fVar9 * ghidra_p2f((void *)(param_2));
    fStack_634 = local_640 * fVar4 * ghidra_p2f((void *)(param_2));
    fStack_630 = (float)local_63c * fVar4 * ghidra_p2f((void *)(param_2));
    pfStack_61c = pfStack_620;
    pfStack_610 = pfStack_620;
    if (unaff_EBP != 0) {
      do {
        fVar4 = (float)(int)uVar8;
        if ((int)uVar8 < 0) {
          fVar4 = fVar4 + 4.2949673e+09;
        }
        fStack_628 = fStack_634 * fVar4 + param_2[1];
        pfStack_62c = (float *)ghidra_f2p((*param_2 + GHIDRA_PART(uint, local_63c, 4) * fVar4));
        fStack_624 = param_2[2] + fStack_630 * fVar4;
        if (pfStack_61c < pfStack_618) {
          pfVar6 = pfStack_61c + 3;
          if (pfStack_61c != (float *)0x0) {
            *pfStack_61c = ghidra_p2f((void *)(pfStack_62c));
            pfStack_61c[1] = fStack_628;
            pfStack_61c[2] = fStack_624;
          }
        }
        else {
          FUN_00ac4720(&pfStack_620,pfStack_61c,&pfStack_62c);
          pfVar6 = pfStack_61c;
        }
        pfStack_61c = pfVar6;
        uVar8 = uVar8 + 1;
      } while (uVar8 < unaff_EBP);
    }
    if (((pfStack_61c[-3] != *param_3) || (pfStack_61c[-2] != param_3[1])) ||
       (pfVar6 = pfStack_61c, pfStack_61c[-1] != param_3[2])) {
      if (pfStack_61c < pfStack_618) {
        pfVar6 = pfStack_61c + 3;
        if (pfStack_61c != (float *)0x0) {
          *pfStack_61c = *param_3;
          pfStack_61c[1] = param_3[1];
          pfStack_61c[2] = param_3[2];
        }
      }
      else {
        FUN_00ac4720(&pfStack_620,pfStack_61c,param_3);
        pfVar6 = pfStack_61c;
      }
    }
    pfStack_61c = pfVar6;
    if (unaff_EBX != ((int)pfStack_61c - (int)pfStack_620) / 0xc) {
      cVar5 = (**(code **)(*(int *)*piStack_4 + 0x10))((void *)(*piStack_4));
      if (cVar5 != '\0') {
        (**(code **)(*(int *)*piStack_4 + 0xc))((void *)(*piStack_4), 1);
      }
      piVar1 = (int *)*piStack_4;
      piVar7 = (int *)FUN_0067ddd0();
      piVar2 = (int *)*piStack_4;
      if (piVar2 != (int *)0x0) {
        *piStack_4 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      iVar3 = *piVar7;
      uVar10 = (**(code **)(*piVar1 + 0x60))((void *)(piVar1), piStack_4);
      (**(code **)(iVar3 + 0x2c))(uVar10);
      if (cVar5 != '\0') {
        (**(code **)(*(int *)*piStack_4 + 8))((void *)(*piStack_4), 1);
      }
    }
    (**(code **)(*(int *)*piStack_4 + 0x40))
              ((void *)(*piStack_4), 0xd,pfStack_620,((int)pfStack_61c - (int)pfStack_620) / 0xc);
    if ((pfStack_62c != (float *)0x0) && (pfStack_62c != pfStack_61c)) {
      FUN_00f47380((int)pfStack_62c);
    }
  }
  return;
}
#undef local_640
#undef local_63c
#undef fStack_634
#undef fStack_630
#undef pfStack_62c
#undef fStack_628
#undef fStack_624
#undef pfStack_620
#undef pfStack_61c
#undef pfStack_618
#undef pfStack_610
#undef afStack_608
#undef fStack_8
#undef piStack_4

// FUN_00ed9560 @ 0x00ed9560 (SporeApp(V2).c:1724081) [ci_lift, vcall_this]
void FUN_00ed9560_ghidra(undefined4 *param_1, float *param_2, int *param_3)
{
  char cVar1;
  int *piVar2;
  float *pfVar3;
  float fVar4;
  
  piVar2 = FUN_00ed9040(param_3,param_2);
  if (piVar2 != (int *)0x0) {
    fVar4 = 2.0;
    pfVar3 = (float *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
    FUN_00ed9150(param_1,param_2,pfVar3,fVar4);
  }
  cVar1 = (**(code **)(*(int *)*param_1 + 0x10))((void *)(*param_1));
  if (cVar1 == '\0') {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1), 0);
    }
  }
  else if (piVar2 == (int *)0x0) {
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0);
    return;
  }
  return;
}

// FUN_00ed95d0 @ 0x00ed95d0 (SporeApp(V2).c:1724110) [ci_lift, code_label, vcall_this, vcall_this_var]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ed95d0_ghidra(undefined4 *param_1, undefined4 *param_2, float *param_3, int *param_4)
{
  extern uint LAB_00ed964d();
  extern uint LAB_00ed9693();
  extern uint LAB_00ed9718();
  extern uint LAB_00ed9947();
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
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int iVar18;
  bool bVar19;
  bool bVar20;
  char cVar21;
  undefined4 uVar22;
  int *piVar23;
  int *piVar24;
  float *pfVar25;
  float *pfVar26;
  code *pcVar27;
  int *piVar28;
  float fVar29;
  int *local_28;
  
  piVar28 = (int *)0x0;
  local_28 = (int *)0x0;
  if (param_4 != (int *)0x0) {
    iVar18 = *param_4;
    piVar23 = local_28;
    if (iVar18 == 6) {
LAB_00ed964d: ;
      piVar28 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),param_4[1]);
      if ((piVar28 == (int *)0x0) || (uVar22 = FUN_00f25530(piVar28), (char)uVar22 != '\0')) {
        bVar19 = true;
      }
      else {
        bVar19 = false;
      }
      piVar28 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),param_4[2]);
      if (piVar28 == (int *)0x0) {
LAB_00ed9693: ;
        bVar20 = true;
      }
      else {
        uVar22 = FUN_00f25530(piVar28);
        bVar20 = false;
        if ((char)uVar22 != '\0') goto LAB_00ed9693;
      }
      if (bVar19) {
        if (bVar20) {
          piVar28 = FUN_00ed9040((int *)param_4[1],param_3);
          piVar24 = FUN_00ed9040((int *)param_4[2],param_3);
          if (piVar28 == (int *)0x0) {
            local_28 = (int *)0x0;
LAB_00ed98bb: ;
            piVar28 = piVar24;
            piVar23 = local_28;
          }
          else if (piVar24 != (int *)0x0) {
            pfVar25 = (float *)(**(code **)(*piVar28 + 0x2c))((void *)(piVar28));
            piVar23 = FUN_00ed9040((int *)param_4[2],pfVar25);
            pfVar25 = (float *)(**(code **)(*piVar24 + 0x2c))((void *)(piVar24));
            local_28 = FUN_00ed9040((int *)param_4[1],pfVar25);
            pfVar25 = (float *)(**(code **)(*piVar28 + 0x2c))((void *)(piVar28));
            fVar29 = *pfVar25;
            fVar1 = *param_3;
            fVar2 = pfVar25[1];
            fVar3 = param_3[1];
            fVar4 = pfVar25[2];
            fVar5 = param_3[2];
            pfVar25 = (float *)(**(code **)(*piVar28 + 0x2c))((void *)(piVar28));
            pfVar26 = (float *)(**(code **)(*piVar23 + 0x2c))((void *)(piVar23));
            fVar10 = pfVar26[2];
            fVar6 = *pfVar26;
            fVar11 = pfVar25[2];
            fVar7 = *pfVar25;
            fVar8 = pfVar26[1];
            fVar9 = pfVar25[1];
            pfVar25 = (float *)(**(code **)(*piVar24 + 0x2c))((void *)(piVar24));
            fVar12 = *pfVar25;
            fVar13 = *param_3;
            fVar14 = pfVar25[1];
            fVar15 = param_3[1];
            fVar16 = pfVar25[2];
            fVar17 = param_3[2];
            pfVar25 = (float *)(**(code **)(*piVar24 + 0x2c))((void *)(piVar24));
            pfVar26 = (float *)(**(code **)(*local_28 + 0x2c))((void *)(local_28));
            if (SQRT((*pfVar26 - *pfVar25) * (*pfVar26 - *pfVar25) +
                     (pfVar26[2] - pfVar25[2]) * (pfVar26[2] - pfVar25[2]) +
                     (pfVar26[1] - pfVar25[1]) * (pfVar26[1] - pfVar25[1])) +
                SQRT((fVar14 - fVar15) * (fVar14 - fVar15) +
                     (fVar16 - fVar17) * (fVar16 - fVar17) + (fVar12 - fVar13) * (fVar12 - fVar13))
                < SQRT((fVar8 - fVar9) * (fVar8 - fVar9) +
                       (fVar10 - fVar11) * (fVar10 - fVar11) + (fVar6 - fVar7) * (fVar6 - fVar7)) +
                  SQRT((fVar2 - fVar3) * (fVar2 - fVar3) +
                       (fVar4 - fVar5) * (fVar4 - fVar5) + (fVar29 - fVar1) * (fVar29 - fVar1)))
            goto LAB_00ed98bb;
          }
        }
        else {
          piVar28 = FUN_00ed9040((int *)param_4[1],param_3);
          if (piVar28 == (int *)0x0) goto LAB_00ed9718;
          pfVar25 = (float *)(**(code **)(*piVar28 + 0x2c))((void *)(piVar28));
          piVar23 = FUN_00ed9040((int *)param_4[2],pfVar25);
        }
      }
      else {
        piVar28 = FUN_00ed9040((int *)param_4[2],param_3);
        if (piVar28 == (int *)0x0) {
          piVar28 = FUN_00ed9040((int *)param_4[1],param_3);
        }
        else {
          pfVar25 = (float *)(**(code **)(*piVar28 + 0x2c))((void *)(piVar28));
          piVar23 = FUN_00ed9040((int *)param_4[1],pfVar25);
        }
      }
    }
    else if (iVar18 == 9) {
      piVar28 = FUN_00ed9040((int *)param_4[1],param_3);
      if (piVar28 == (int *)0x0) {
LAB_00ed9718: ;
        piVar28 = FUN_00ed9040((int *)param_4[2],param_3);
      }
      else {
        pfVar25 = (float *)(**(code **)(*piVar28 + 0x2c))((void *)(piVar28));
        piVar23 = FUN_00ed9040((int *)param_4[2],pfVar25);
      }
    }
    else {
      if (iVar18 == 10) goto LAB_00ed964d;
      piVar28 = FUN_00ed9040((int *)param_4[1],param_3);
    }
    local_28 = piVar23;
    if (piVar28 != (int *)0x0) {
      fVar29 = 2.0;
      pfVar25 = (float *)(**(code **)(*piVar28 + 0x2c))((void *)(piVar28));
      FUN_00ed9150(param_1,param_3,pfVar25,fVar29);
      if (local_28 != (int *)0x0) {
        fVar29 = 2.0;
        pfVar25 = (float *)(**(code **)(*local_28 + 0x2c))((void *)(local_28));
        pfVar26 = (float *)(**(code **)(*piVar28 + 0x2c))((void *)(piVar28));
        FUN_00ed9150(param_2,pfVar26,pfVar25,fVar29);
      }
    }
  }
  cVar21 = (**(code **)(*(int *)*param_1 + 0x10))((void *)(*param_1));
  if (cVar21 == '\0') {
    if (piVar28 == (int *)0x0) goto LAB_00ed9947;
    pcVar27 = *(code **)(*(int *)*param_1 + 8);
  }
  else {
    if (piVar28 != (int *)0x0) goto LAB_00ed9947;
    pcVar27 = *(code **)(*(int *)*param_1 + 0xc);
  }
  (*pcVar27)((void *)(*param_1), 0);
LAB_00ed9947: ;
  cVar21 = (**(code **)(*(int *)*param_2 + 0x10))((void *)(*param_2));
  if (cVar21 == '\0') {
    if (local_28 != (int *)0x0) {
      (**(code **)(*(int *)*param_2 + 8))((void *)(*param_2), 0);
    }
  }
  else if (local_28 == (int *)0x0) {
    (**(code **)(*(int *)*param_2 + 0xc))((void *)(*param_2), 0);
    return;
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ed9990 @ 0x00ed9990 (SporeApp(V2).c:1724291) [frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ed9990(void *this, int param_1_)
{
  GHIDRA_FRAME(0x20);
  char param_1 = (char)param_1_;
  void *this_00;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  if (*(int *)((int)this + 4) != 0) {
    piVar9 = (int *)0xffffffff;
    local_20 = (int *)0xffffffff;
    local_1c = (int *)0xffffffff;
    local_c[0] = 0;
    local_c[1] = 0;
    local_c[2] = 0;
    piVar1 = (int *)FUN_00efe5a0();
    if ((piVar1 != (int *)0x0) && (piVar2 = (int *)FUN_006c0200((int)piVar1), piVar2 != (int *)0x0))
    {
      piVar3 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x1186577);
      pfVar4 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      local_18 = *pfVar4;
      fStack_14 = pfVar4[1];
      fStack_10 = pfVar4[2];
      if (*piVar2 == -2) {
        this_00 = *(void **)(DAT_016c7aa4 + 0x74);
        iVar5 = FUN_00efc520();
        iVar6 = FUN_00f3be60(this_00,iVar5);
        iVar5 = *(int *)(iVar6 + 0x84);
        iVar8 = *(int *)(iVar6 + 0x88) - iVar5;
        iVar6 = iVar8 >> 0x1f;
        iVar8 = iVar8 / 0x188 + iVar6;
        uVar7 = 0;
        if (iVar8 != iVar6) {
          do {
            local_c[uVar7] = iVar5;
            uVar7 = uVar7 + 1;
            iVar5 = iVar5 + 0x188;
          } while (uVar7 < (uint)(iVar8 - iVar6));
        }
      }
      else if (param_1 != '\0') {
        iVar5 = FUN_00efc520();
        piVar1 = FUN_00b18530((int)piVar1);
        iVar5 = iVar5 * 0x4e0 + piVar1[0x1c];
        piVar9 = (int *)FUN_00ed8490(iVar5);
        local_20 = (int *)FUN_00ed8500(iVar5);
        local_1c = (int *)FUN_00ed8570(iVar5);
      }
    }
    FUN_00ed9560((undefined4 *)((int)this + 4),&local_18,piVar9);
    FUN_00ed9560((undefined4 *)((int)this + 8),&local_18,local_20);
    FUN_00ed9560((undefined4 *)((int)this + 0xc),&local_18,local_1c);
    uVar7 = 0;
    puVar10 = (undefined4 *)((int)this + 0x10);
    do {
      FUN_00ed95d0(puVar10,puVar10 + 3,&local_18,(int *)local_c[uVar7]);
      uVar7 = uVar7 + 1;
      puVar10 = puVar10 + 1;
    } while (uVar7 < 3);
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef fStack_14
#undef fStack_10
#undef local_c
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ed9b10 @ 0x00ed9b10 (SporeApp(V2).c:1724369) [vcall_this]
void FUN_00ed9b10(int param_1)
{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x50) == '\0') {
    *(undefined1 *)(param_1 + 0x50) = 1;
    piVar1 = (int *)FUN_00b30d70();
    *(int **)(param_1 + 0x68) = piVar1;
    (**(code **)(*piVar1 + 0xb8))((void *)(piVar1), 0);
  }
  return;
}

// FUN_00ed9b40 @ 0x00ed9b40 (SporeApp(V2).c:1724385) [ci_lift, unknown_ret]
undefined4 FUN_00ed9b40_ghidra(int param_1)
{
  if (*(int *)(param_1 + 0x6c) != 0) {
    FUN_00572020();
    *(undefined4 *)(param_1 + 0x6c) = 0;
    FUN_005ca880();
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ed9b80 @ 0x00ed9b80 (SporeApp(V2).c:1724398) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00ed9b80_ghidra(void)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00b3d250();
  iVar2 = (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
  if (iVar2 != 4) {
    FUN_00dd17f0('\x01');
    piVar1 = (int *)FUN_00b3d250();
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 4);
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_00dd1840('\x01');
  piVar1 = (int *)FUN_00b3d250();
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ed9bd0 @ 0x00ed9bd0 (SporeApp(V2).c:1724420) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00ed9bd0_ghidra(void)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00b3d250();
  iVar2 = (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
  if (iVar2 != 5) {
    FUN_00e099d0('\0');
    piVar1 = (int *)FUN_00b3d250();
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 5);
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_00e09a50('\0');
  piVar1 = (int *)FUN_00b3d250();
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ed9c20 @ 0x00ed9c20 (SporeApp(V2).c:1724442) [vcall_this]
void FUN_00ed9c20(int *param_1)
{
  int iVar1;
  
  if (((char)param_1[8] != '\0') && (param_1[5] != 0)) {
    iVar1 = param_1[5] + -1;
    param_1[5] = iVar1;
    *(undefined1 *)(param_1 + 8) = 0;
    (**(code **)(**(int **)(*param_1 + iVar1 * 4) + 0x10))((void *)(*(int *)(*param_1 + iVar1 * 4)));
    param_1[6] = param_1[6] + 1;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}

// FUN_00ed9c60 @ 0x00ed9c60 (SporeApp(V2).c:1724460) [vcall_this]
void FUN_00ed9c60(int *param_1)
{
  uint uVar1;
  
  if ((char)param_1[8] != '\0') {
    uVar1 = param_1[5];
    if (uVar1 < (uint)(param_1[1] - *param_1 >> 2)) {
      param_1[5] = uVar1 + 1;
      *(undefined1 *)(param_1 + 8) = 0;
      (**(code **)(**(int **)(*param_1 + uVar1 * 4) + 0x14))((void *)(*(int *)(*param_1 + uVar1 * 4)));
      param_1[6] = param_1[6] + 1;
      *(undefined1 *)(param_1 + 8) = 1;
    }
  }
  return;
}

// FUN_00ed9ca0 @ 0x00ed9ca0 (SporeApp(V2).c:1724480)
void FUN_00ed9ca0(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x54);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x54) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x58),*(int *)(param_1 + 0x5c),
                 *(uint *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100));
  }
  *(undefined1 *)(param_1 + 0x50) = 0;
  return;
}

// FUN_00ed9e60 @ 0x00ed9e60 (SporeApp(V2).c:1724497) [code_label, vcall_this]
#undef DAT_016065f8
#define DAT_016065f8 (*(undefined1 *)GIMG(0x16065f8))
bool FUN_00ed9e60(int param_1_)
{
  char param_1 = (char)param_1_;
  extern uint LAB_00ed9ec1();
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  if (DAT_016065f8 != '\0') {
    cVar1 = (**(code **)(*(int *)PTR_PTR_015ad298 + 0x38))((void *)(PTR_PTR_015ad298));
    if (cVar1 == '\0') {
      if (param_1 != '\0') {
        uVar2 = FUN_008d2fb0(1000);
        if ((char)uVar2 == '\0') {
          uVar2 = FUN_008d2fb0(0x3ea);
          if ((char)uVar2 == '\0') {
            uVar2 = FUN_008d2fb0(0x3e9);
            if ((char)uVar2 == '\0') goto LAB_00ed9ec1;
          }
        }
        return false;
      }
LAB_00ed9ec1: ;
      piVar3 = (int *)FUN_0067dd10();
      piVar3 = (int *)(**(code **)(*piVar3 + 0x50))((void *)(piVar3));
      piVar3 = (int *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      if (piVar3 != (int *)0x0) {
        iVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x11966ed);
        if (iVar4 != 0) {
          cVar1 = FUN_00b0f9a0(iVar4);
          return cVar1 == '\0';
        }
      }
      return true;
    }
  }
  return false;
}
#undef DAT_016065f8
#define DAT_016065f8 (*(char *)GIMG(0x16065f8))

// FUN_00ed9f10 @ 0x00ed9f10 (SporeApp(V2).c:1724540) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_00ed9f10_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0x00000000;
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
  
  iVar2 = EA_Audio_GetSystemAT();
  if ((((iVar2 != 0) && ((int *)*param_1 != (int *)0x0)) &&
      (iVar2 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1)), iVar2 != 0)) &&
     (*(undefined **)(iVar2 + 0x50) == &DAT_00b1b104)) {
    uStack_2c = 0xed9f64;
    piVar3 = (int *)FUN_008de1a0();
    uStack_2c = 0;
    uStack_30 = 0;
    iStack_34 = 0;
    (**(code **)(*piVar3 + 0xc))((void *)(piVar3), iVar2 + 0x4c,&stack0x00000000,0);
    if (piStack_18 != (int *)0x0) {
      iStack_34 = 0;
      FUN_004af210(piStack_18,0xb6878619,&iStack_34);
      if (iStack_34 != 0) {
        uVar4 = FUN_0040cf10(piStack_18,0x66ef9aba,&iStack_34);
        if ((((char)uVar4 == '\0') ||
            (uVar4 = FUN_0040cf10(piStack_18,0xe4dd1818,&uStack_30), (char)uVar4 == '\0')) ||
           (uVar4 = FUN_0040cf10(piStack_18,0xcd928a9,&uStack_2c), (char)uVar4 == '\0')) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        FUN_005ca880();
        uVar4 = FUN_00435e90();
        *(undefined4 *)((int)this + 0x6c) = uVar4;
        piVar3 = (int *)FUN_0067cb00();
        piVar3 = (int *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
        (**(code **)(*piVar3 + 0x10))((void *)(piVar3), 0);
        FUN_00657240();
        FUN_00435f40(*(undefined4 *)((int)this + 0x6c),0x12d2a4d4,0,0);
        FUN_00435f40(*(undefined4 *)((int)this + 0x6c),0xba134192,0,0);
        if (bVar1) {
          FUN_00435f40(*(undefined4 *)((int)this + 0x6c),0x66ef9aba,iStack_34,0);
          FUN_00435f40(*(undefined4 *)((int)this + 0x6c),0xe4dd1818,uStack_30,0);
          FUN_00435f40(*(undefined4 *)((int)this + 0x6c),0xcd928a9,uStack_2c,0);
        }
        FUN_006572b0();
      }
      if (piStack_18 != (int *)0x0) {
        (**(code **)(*piStack_18 + 4))((void *)(piStack_18));
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef iStack_34
#undef uStack_30
#undef uStack_2c
#undef piStack_18

// FUN_00eda130 @ 0x00eda130 (SporeApp(V2).c:1724601) [ci_lift, frame, vcall_this]
void FUN_00eda130_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  void *this;
  int iVar6;
  uint uVar7;
  int iVar8;
  wchar_t *pwVar9;
#define pcStack_38 GHIDRA_FVAR(char *, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
  
  if (param_1 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = param_1 + 0x3c;
  }
  uStack_28 = 0xeda149;
  piVar1 = (int *)FUN_00b3d230();
  uStack_28 = 1;
  uStack_30 = 0xeda155;
  iStack_2c = iVar8;
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  uStack_30 = 0xeda15a;
  piVar1 = (int *)FUN_00b3d250();
  uStack_30 = 1;
  uStack_34 = 0;
  pcStack_38 = "TriggerConfigScenarioEdit";
  (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
  piVar2 = (int *)FUN_0067de40();
  pwVar9 = L"fr-fr";
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x14))((void *)(piVar2));
  uVar4 = IsTracing(puVar3,(int *)pwVar9);
  pcVar5 = "TriggerConfigWASDScenarioEdit_fr-fr";
  if ((char)uVar4 == '\0') {
    pcVar5 = "TriggerConfigWASD";
  }
  iVar8 = 0;
  (**(code **)(*piVar1 + 0x10))((void *)(piVar1), pcVar5,0,0);
  (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), "UIMachineScenarioEdit");
  this = (void *)FUN_0067cab0();
  FUN_00802050(this,0x747d67b,L"cursor-grab_open",'\x01',0,0);
  FUN_00802050(this,0x747d67c,L"cursor-grab_close",'\x01',0,0);
  FUN_00802050(this,0x7e4330b,L"cursor-add-color",'\x01',0,0);
  FUN_00802050(this,0x7e4330c,L"cursor-no-strata",'\x01',0,0);
  FUN_00802050(this,0xe84563d4,L"cursor-object-scale",'\x01',0,0);
  FUN_00802050(this,0xf728e452,L"cursor-translate-XY",'\x01',0,0);
  FUN_00802050(this,0x7391920b,L"cursor-translate-Z",'\x01',0,0);
  if (param_1 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = param_1 + 0x44;
  }
  piVar1 = (int *)SP_MessageServer();
  uVar7 = 0;
  *(int **)(param_1 + 0x54) = piVar1;
  *(int *)(param_1 + 0x58) = iVar6;
  *(undefined4 **)(param_1 + 0x5c) = &DAT_0148a230;
  *(undefined4 *)(param_1 + 0x60) = 0x1f;
  *(undefined4 *)(param_1 + 100) = 0;
  if ((piVar1 != (int *)0x0) && (iVar6 != 0)) {
    do {
      (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar6,*(undefined4 *)((int)&DAT_0148a230 + uVar7));
      uVar7 = uVar7 + 4;
    } while (uVar7 < 0x7c);
  }
  pcStack_38 = (char *)0x0;
  uStack_34 = 0;
  uStack_30 = 0;
  piVar1 = (int *)FUN_00b3d240();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), &pcStack_38,1);
  if ((iVar8 != 0) && (*(int *)(iVar8 + -4) != 0)) {
    FUN_00f47380(iVar8);
  }
  return;
}
#undef pcStack_38
#undef uStack_34
#undef uStack_30
#undef iStack_2c
#undef uStack_28

// FUN_00eda2f0 @ 0x00eda2f0 (SporeApp(V2).c:1724689) [ci_lift, code_label, regvars, reloc_const, vcall_this]
#undef DAT_016065d8
#undef DAT_016065f8
#undef DAT_016c7aa4
#define DAT_016065d8 (*(undefined4 *)GIMG(0x16065d8))
#define DAT_016065f8 (*(undefined1 *)GIMG(0x16065f8))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00eda2f0_ghidra(void *this, uint param_1, int *param_2)
{
  extern uint LAB_00eda4f9();
  undefined *puVar1;
  char cVar2;
  uint in_EAX;
  int iVar3;
  undefined3 extraout_var;
  undefined3 uVar6;
  undefined4 uVar4;
  int *piVar5;
  bool bVar7;
  
  puVar1 = PTR_PTR_015ad298;
  if ((DAT_016065f8 == '\0') ||
     (in_EAX = (**(code **)(*(int *)PTR_PTR_015ad298 + 0x38))((void *)(PTR_PTR_015ad298)), (char)in_EAX != '\0')) {
    bVar7 = false;
  }
  else {
    bVar7 = true;
    in_EAX = FUN_008d2fb0(1000);
    if ((((char)in_EAX == '\0') && (in_EAX = FUN_008d2fb0(0x3ea), (char)in_EAX == '\0')) &&
       (in_EAX = FUN_008d2fb0(0x3e9), (char)in_EAX == '\0')) {
      piVar5 = (int *)FUN_0067dd10();
      piVar5 = (int *)(**(code **)(*piVar5 + 0x50))((void *)(piVar5));
      piVar5 = (int *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
      in_EAX = 0;
      if (piVar5 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x11966ed);
        in_EAX = 0;
        if (iVar3 != 0) {
          cVar2 = FUN_00b0f9a0(iVar3);
          in_EAX = CONCAT31(extraout_var,cVar2);
          bVar7 = cVar2 == '\0';
        }
      }
    }
    else {
      bVar7 = false;
    }
  }
  piVar5 = (int *)(in_EAX & 0xffffff00);
  uVar6 = (undefined3)(in_EAX >> 8);
  if (param_1 < 0x620271d) {
    if (param_1 == 0x620271c) {
LAB_00eda52c: ;
      uVar4 = FUN_00ed9bd0();
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    if (param_1 < 0x3a127dd) {
      if (param_1 == 0x3a127dc) {
        piVar5 = param_2;
        if ((param_2[2] == 0x3a129ee) && (param_2[4] == *(int *)((int)this + 0x6c))) {
          *(undefined4 *)((int)this + 0x6c) = 0;
          uVar4 = FUN_005ca880();
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
      }
      else if (param_1 < 0x238de9d) {
        if (param_1 == 0x238de9c) {
          *(undefined1 *)((int)this + 0x51) = 1;
          return CONCAT31(uVar6,1);
        }
        if (param_1 == 0x101) {
          if ((bVar7) && (*(void **)(DAT_016c7aa4 + 0x14) != (void *)0x0)) {
            uVar4 = FUN_00ed76e0(*(void **)(DAT_016c7aa4 + 0x14),2);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
        }
        else {
          if (param_1 != 0x106) {
            return piVar5;
          }
          if ((bVar7) && (*(int *)(DAT_016c7aa4 + 0x14) != 0)) {
            uVar4 = FUN_00ed4b60(*(int *)(DAT_016c7aa4 + 0x14));
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
        }
      }
      else if (param_1 == 0x24ce123) {
        if ((undefined **)PTR_PTR_015ad298 == &PTR_PTR_015ad328) {
          uVar4 = FUN_00efc860();
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
      }
      else {
        if (param_1 != 0x24ce124) {
          return piVar5;
        }
        bVar7 = (undefined **)PTR_PTR_015ad298 == &PTR_PTR_015ad328;
        piVar5 = (int *)FUN_00809970();
        if (((char)piVar5 == '\0') && (bVar7)) {
          uVar4 = FUN_00f01f40(&PTR_PTR_015ad328,0x24ce124,param_2);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
      }
    }
    else {
      if (0x522f9cd < param_1) {
        if (param_1 == 0x522f9ce) {
          uVar4 = FUN_00ed9b40((int)this);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
        if (param_1 != 0x620222b) {
          return piVar5;
        }
        goto LAB_00eda52c;
      }
      if (param_1 == 0x522f9cd) {
        uVar4 = FUN_00ed9f10(this,param_2);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if ((param_1 != 0x44eaa93) && (param_1 != 0x452e0ca)) {
        return piVar5;
      }
      uVar4 = FUN_00435e90();
      FUN_00435ed0(0xe76c9b4f,uVar4);
LAB_00eda4f9: ;
      piVar5 = (int *)FUN_00ed9b80();
    }
  }
  else if (param_1 < 0x411e1e8e) {
    if (param_1 != 0x411e1e8d) {
      if (param_1 != 0x62663dd) {
        if (param_1 != 0x7561116) {
          return piVar5;
        }
        return CONCAT31(uVar6,1);
      }
      goto LAB_00eda52c;
    }
    bVar7 = (undefined **)PTR_PTR_015ad298 == &PTR_PTR_015ad328;
    piVar5 = (int *)FUN_00809970();
    if (((char)piVar5 == '\0') && (bVar7)) {
      uVar4 = FUN_00efc890();
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  else {
    if (0xf3327645 < param_1) {
      return piVar5;
    }
    if (param_1 == 0xf3327645) goto LAB_00eda4f9;
    switch(param_1) {
    case 0xc9d86390: ;
      if ((bVar7) && (piVar5 = (int *)FUN_00ed4840(((int)GIMG(0x16065d8))), (char)piVar5 != '\0')) {
        uVar4 = FUN_00435e90();
        FUN_00435ed0(0x5416f867,uVar4);
        FUN_00ed9c20(&DAT_016065d8);
        iVar3 = FUN_00641770(*(int *)(DAT_016c7aa4 + 0x14));
        uVar4 = FUN_00ee9260(iVar3);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      break;
    case 0xc9d86391: ;
      if ((bVar7) && (piVar5 = (int *)FUN_00ed48b0(&DAT_016065d8), (char)piVar5 != '\0')) {
        uVar4 = FUN_00435e90();
        FUN_00435ed0(0x370d9c35,uVar4);
        FUN_00ed9c60(&DAT_016065d8);
        iVar3 = FUN_00641770(*(int *)(DAT_016c7aa4 + 0x14));
        uVar4 = FUN_00ee9260(iVar3);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      break;
    case 0xc9d86392: ;
      if (bVar7) {
        uVar4 = (**(code **)(*(int *)puVar1 + 4))((void *)(puVar1));
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      break;
    case 0xc9d86393: ;
      if (bVar7) {
        uVar4 = (**(code **)(*(int *)puVar1 + 8))((void *)(puVar1));
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      break;
    case 0xc9d86394: ;
      if (bVar7) {
        uVar4 = (**(code **)(*(int *)puVar1 + 0xc))((void *)(puVar1));
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      break;
    default: ;
      goto switchD_00eda5c0_caseD_c9d86395;
    case 0xc9d86396: ;
      if (bVar7) {
        uVar4 = (**(code **)(*(int *)puVar1 + 0x10))((void *)(puVar1));
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
    }
  }
  piVar5 = (int *)CONCAT31((int3)((uint)piVar5 >> 8),1);
switchD_00eda5c0_caseD_c9d86395: ;
  return piVar5;
}
#undef DAT_016065d8
#undef DAT_016065f8
#undef DAT_016c7aa4
#define DAT_016065d8 (*(int *)GIMG(0x16065d8))
#define DAT_016065f8 (*(char *)GIMG(0x16065f8))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00eda9a0 @ 0x00eda9a0 (SporeApp(V2).c:1724887) [frame, vcall_this]
void FUN_00eda9a0(int param_1)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  int iVar2;
#define local_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_34 GHIDRA_FVAR(undefined4 **, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 **, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 **, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 **, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00efcae0();
  piVar1 = *(int **)(param_1 + 0x54);
  iVar2 = 0;
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x54) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x58),*(int *)(param_1 + 0x5c),
                 *(uint *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100));
  }
  piVar1 = (int *)FUN_00b3d250();
  local_34 = &local_34;
  local_18 = &local_18;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_30 = local_34;
  local_14 = local_18;
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), &local_38,0,0);
  FUN_00e4b990(puStack_1c);
  FUN_00b1b830(local_38);
  if (param_1 != 0) {
    iVar2 = param_1 + 0x3c;
  }
  piVar1 = (int *)FUN_00b3d230();
  (**(code **)(*piVar1 + 0x40))((void *)(piVar1), iVar2);
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef puStack_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00edaa80 @ 0x00edaa80 (SporeApp(V2).c:1724937)
undefined4 * FUN_00edaa80(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_014771d8;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  puVar1 = param_1 + 2;
  *puVar1 = puVar1;
  param_1[3] = puVar1;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  param_1[10] = 0;
  puVar1 = param_1 + 9;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *puVar1 = puVar1;
  param_1[10] = puVar1;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  FUN_008014a0(param_1 + 0xf);
  param_1[0x11] = &PTR_FUN_013eb384;
  param_1[0x13] = 0;
  param_1[0x12] = &PTR_FUN_013ec458;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined1 *)((int)param_1 + 0x51) = 0;
  *param_1 = &PTR_FUN_0148a404;
  param_1[0xf] = &PTR_LAB_0148a3ec;
  param_1[0x11] = &PTR_LAB_0148a3dc;
  param_1[0x12] = &PTR_LAB_0148a3cc;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1b] = 0;
  return param_1;
}

// FUN_00edab50 @ 0x00edab50 (SporeApp(V2).c:1724982)
void FUN_00edab50(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0148a404;
  param_1[0xf] = &PTR_LAB_0148a3ec;
  param_1[0x11] = &PTR_LAB_0148a3dc;
  param_1[0x12] = &PTR_LAB_0148a3cc;
  piVar1 = (int *)param_1[0x15];
  if (piVar1 != (int *)0x0) {
    param_1[0x15] = 0;
    FUN_00571db0(piVar1,param_1[0x16],param_1[0x17],param_1[0x18],param_1[0x19]);
  }
  param_1[0x12] = &PTR_FUN_013ec458;
  param_1[0x11] = &PTR_FUN_013eb394;
  FUN_008014b0(param_1 + 0xf);
  *param_1 = &PTR_FUN_014771d8;
  FUN_00e4b990((undefined4 *)param_1[0xb]);
  FUN_00b1b830((undefined4 *)param_1[4]);
  return;
}

// FUN_00edabd0 @ 0x00edabd0 (SporeApp(V2).c:1725007)
undefined4 * FUN_00edabd0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00edab50(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00edabf0 @ 0x00edabf0 (SporeApp(V2).c:1725019) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00edabf0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar1 = *(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10);
  local_c = *(undefined4 *)(iVar1 + 8);
  local_4 = *(uint *)(iVar1 + 0x10);
  local_4 = local_4 ^ (param_1 + 1U ^ local_4) & 0xff;
  local_8 = 0x2f7d0004;
  piVar2 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &local_c,0,0,0,0,0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00edac50 @ 0x00edac50 (SporeApp(V2).c:1725040)
int FUN_00edac50(int param_1)
{
  char cVar1;
  
  cVar1 = FUN_00edabf0(param_1);
  return -2 - (uint)(cVar1 != '\0');
}

// FUN_00edac70 @ 0x00edac70 (SporeApp(V2).c:1725051)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
int FUN_00edac70(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_00f04060(*(int *)(DAT_016c7aa4 + 0xd8));
  if (0 < iVar1) {
    return iVar1 + -1;
  }
  return (param_1 != 0) - 2;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00edaca0 @ 0x00edaca0 (SporeApp(V2).c:1725065) [vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00edaca0(int param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (*(int **)(DAT_016c7aa4 + 0x74) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(DAT_016c7aa4 + 0x74) + 8))((void *)(*(int *)(DAT_016c7aa4 + 0x74)));
    uVar2 = 0;
    if (*(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 2 != 0) {
      uVar3 = 0;
      while (uVar3 < 0x78) {
        if (*(int *)((int)&DAT_015ac448 + uVar3) == iVar1) {
          OnMenuItemSelected(*(void **)(param_1 + 0x38),0,*(int *)(*(int *)(param_1 + 0x3c) + uVar2 * 4));
          return;
        }
        uVar2 = uVar2 + 1;
        uVar3 = uVar3 + 0xc;
        if ((uint)(*(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 2) <= uVar2) {
          return;
        }
      }
    }
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00edad00 @ 0x00edad00 (SporeApp(V2).c:1725095) [frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00edad00(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar4 = 0;
  do {
    *(undefined4 *)(param_1 + 0x8c + iVar4 * 0xc) = 0;
    iVar1 = param_1 + 0x8c + iVar4 * 0xc;
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
    iVar1 = *(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10);
    cVar2 = '\0';
    if (*(int *)(iVar1 + 0x68 + iVar4 * 4) == 1) {
      local_c = *(undefined4 *)(iVar1 + 8);
      local_4 = *(uint *)(iVar1 + 0x10) ^ (iVar4 + 1U ^ *(uint *)(iVar1 + 0x10)) & 0xff;
      local_8 = 0x2f7d0004;
      piVar3 = (int *)FUN_0067dcd0();
      cVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &local_c,0,0,0,0,0);
    }
    *(uint *)(param_1 + 0x7c + iVar4 * 4) = (uint)(cVar2 == '\0') * 2 + -3;
    *(uint *)(param_1 + 0xbc + iVar4 * 4) = (uint)(cVar2 == '\0') * 2 + 1;
    if ((iVar4 == 0) && (cVar2 == '\0')) {
      *(undefined4 *)(param_1 + 0x7c) = 0xfffffffe;
      *(undefined4 *)(param_1 + 0xbc) = 0;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 4);
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00edadd0 @ 0x00edadd0 (SporeApp(V2).c:1725134)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00edadd0(int param_1)
{
  void *this;
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  
  this = *(void **)(DAT_016c7aa4 + 0xd8);
  iVar1 = FUN_00f04060((int)this);
  if (0 < iVar1) {
    iVar3 = 0;
    piVar2 = (int *)(*(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10) + 0x68);
    do {
      if ((*piVar2 != 0) && (*piVar2 != 3)) {
        return;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < 4);
    uVar4 = 0;
    iVar3 = param_1 + 0x8c;
    puVar5 = (uint *)(param_1 + 0x7c);
    do {
      if ((int)uVar4 < iVar1) {
        *puVar5 = uVar4;
        FUN_00f03ff0(this,uVar4,iVar3,'\0');
      }
      uVar4 = uVar4 + 1;
      puVar5 = puVar5 + 1;
      iVar3 = iVar3 + 0xc;
    } while ((int)uVar4 < 4);
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00edae80 @ 0x00edae80 (SporeApp(V2).c:1725174) [ci_lift, vcall_unknown_this]
void FUN_00edae80_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0148a438;
  param_1[1] = &PTR_LAB_0148a428;
  param_1[2] = &PTR_LAB_0148a418;
  piVar1 = (int *)param_1[0x33];
  if (piVar1 != (int *)0x0) {
    param_1[0x33] = 0;
    FUN_00571db0(piVar1,param_1[0x34],param_1[0x35],param_1[0x36],param_1[0x37]);
  }
  FUN_008e2b20(param_1 + 0xf);
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  FUN_005c0070(param_1);
  return;
}

// FUN_00edaf10 @ 0x00edaf10 (SporeApp(V2).c:1725197)
undefined4 * FUN_00edaf10(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_005bfff0(param_1);
  *param_1 = &PTR_FUN_0148a438;
  param_1[1] = &PTR_LAB_0148a428;
  param_1[2] = &PTR_LAB_0148a418;
  param_1[0xe] = 0;
  puVar1 = param_1 + 0x15;
  param_1[0x13] = puVar1;
  param_1[0x10] = puVar1;
  param_1[0xf] = puVar1;
  param_1[0x11] = param_1 + 0x1f;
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
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  return param_1;
}

// FUN_00edafb0 @ 0x00edafb0 (SporeApp(V2).c:1725234)
undefined4 * FUN_00edafb0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00edae80(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00edafd0 @ 0x00edafd0 (SporeApp(V2).c:1725246) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00edafd0_ghidra(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  size_t sVar6;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar1[-1];
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
    }
    EA_XHTML_Style_Stylesheet_0b9540((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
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
    return GHIDRA_UNKNOWN_RET;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00edb09c;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Simulator",0);
LAB_00edb09c: ;
  sVar6 = (int)param_1 - (int)*(void **)this;
  pvVar5 = memcpy(local_8,*(void **)this,sVar6);
  piVar1 = (int *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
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
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00edb120 @ 0x00edb120 (SporeApp(V2).c:1725322) [ci_lift, frame, regvars, ret_tailcall, stackref, unknown_ret, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00edb120_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x60);
  undefined4 stack0xffffffac;
  undefined4 stack0xffffffb8;
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 unaff_EBX;
  int unaff_ESI;
  char cVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
#define puStack_5c GHIDRA_FVAR(undefined *, 0x5c)
#define puStack_58 GHIDRA_FVAR(undefined *, 0x58)
#define auStack_2c GHIDRA_FARR(undefined1, [24], 0x2c)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00edabf0(param_1);
  puStack_58 = (undefined *)0xedb13b;
  FUN_00edabf0(param_1);
  iVar2 = FUN_00f04060(*(int *)(DAT_016c7aa4 + 0xd8));
  puStack_58 = (undefined *)0xedb186;
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),param_1 + 0x7c7a720,'\x01');
  puStack_58 = (undefined *)0xedb19b;
  piVar4 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3));
  if (piVar4 != (int *)0x0) {
    puStack_58 = (undefined *)uStack_4;
    puStack_5c = (undefined *)0x2;
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4));
  }
  puStack_58 = (undefined *)0x1;
  puStack_5c = (undefined *)0x447b968;
  piVar4 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3));
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,uStack_4);
  }
  iVar12 = 0x771fb08;
  piVar4 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), 0x771fb08,1);
  iVar6 = *(int *)((int)this + param_1 * 4 + 0x7c);
  iStack_14 = 0x7736327;
  if (iVar6 == -3) {
    *(undefined4 *)((int)this + param_1 * 4 + 0xbc) = 1;
    FUN_00807bb0(piVar4,(float *)&stack0xffffffb8,0xffffffff);
  }
  else if (iVar6 == -2) {
    *(undefined4 *)((int)this + param_1 * 4 + 0xbc) = 0;
    puVar5 = (undefined4 *)((int)this + param_1 * 0xc + 0x8c);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    iVar6 = FUN_005aacf0(*(int *)(DAT_016c7aa4 + 0x74));
    if (iVar6 != 0) {
      piVar7 = (int *)FUN_0067dd60();
      (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), &stack0xffffffb8,iVar6);
      puVar5 = FUN_008060d0(unaff_ESI,unaff_EBX);
      FUN_008068d0(piVar4,(int)puVar5,0xffffffff);
    }
    iStack_14 = 0x7736328;
  }
  else if (iVar6 == -1) {
    puVar5 = (undefined4 *)((int)this + param_1 * 0xc + 0x8c);
    *(undefined4 *)((int)this + param_1 * 4 + 0xbc) = 3;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    iStack_14 = 0x7736326;
  }
  else {
    *(undefined4 *)((int)this + param_1 * 4 + 0xbc) = 2;
    puVar5 = FUN_008060d0(*(int *)((int)this + param_1 * 0xc + 0x8c),
                          *(undefined4 *)((int)this + param_1 * 0xc + 0x94));
    FUN_008068d0(piVar4,(int)puVar5,0xffffffff);
  }
  if (param_1 == 0) {
    iStack_14 = 0x7736325;
  }
  SP_cString_cString_df0910(auStack_2c,0xc4f86ae0,iStack_14);
  uVar11 = 0;
  uVar10 = 0xffffffff;
  uVar8 = SP_cString_c_str((int)auStack_2c);
  cVar9 = 'P';
  piVar4 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), 0x7e08150,1,uVar8,uVar10,uVar11);
  FUN_00806de0(piVar4,cVar9);
  iVar6 = *(int *)((int)this + param_1 * 4 + 0xbc);
  piVar4 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), 0x7d0d800,1);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,iVar6 == 0);
  }
  piVar4 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), 0x771fb08,1);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,iVar6 != 3);
  }
  auStack_2c[0] = -1 < *(int *)((int)this + param_1 * 4 + 0x7c);
  piVar4 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), 0x447c040,1);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,iVar2);
  }
  puStack_5c = &_Src_01667bac;
  puStack_58 = &_Src_01667bac;
  FUN_0041e050(&puStack_5c,L"%d/%d");
  puVar1 = puStack_5c;
  piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), 0x447ca18,1);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x80))((void *)(piVar3), puVar1);
  }
  if ((2 < (int)((int)puStack_5c - iVar12 & 0xfffffffeU)) && (iVar12 != 0)) {
    FUN_00f47380(iVar12);
  }
  return (undefined4)SP_cString_cString((int *)&stack0xffffffac);
  return GHIDRA_UNKNOWN_RET;
}
#undef puStack_5c
#undef puStack_58
#undef auStack_2c
#undef iStack_14
#undef uStack_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00edb4c0 @ 0x00edb4c0 (SporeApp(V2).c:1725442) [ci_lift, frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00edb4c0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  int *piVar2;
  int *piVar3;
  short *psVar4;
  int *piVar5;
  uint uVar6;
#define aiStack_34 GHIDRA_FARR(int, [8], 0x34)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  if (*(int *)(DAT_016c7aa4 + 0x74) == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(*(int *)(DAT_016c7aa4 + 0x74) + 4);
  }
  FUN_005bfd40(this,piVar3,param_1,0x3109197d,'\x01',0x7e1310a);
  SP_cString_cString_df0910(local_14,0x21851ebe,0x7312e6e);
  psVar4 = (short *)SP_cString_c_str((int)local_14);
  FUN_005c0320(this,psVar4);
  if (((*(void **)((int)this + 0x18) != (void *)0x0) &&
      (piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x730f688,'\x01'), piVar3 != (int *)0x0))
     && (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x4c058d5), piVar3 != (int *)0x0)) {
    (**(code **)(piVar3[1] + 0x104))((void *)(piVar3 + 1), this);
    piVar5 = *(int **)((int)this + 0x38);
    if (piVar3 != piVar5) {
      (**(code **)*piVar3)((void *)(piVar3));
      *(int **)((int)this + 0x38) = piVar3;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    aiStack_34[0] = -0x5ef27bb6;
    aiStack_34[1] = 0x510a95b;
    aiStack_34[2] = 0x40464100;
    uVar6 = 0;
    do {
      FUN_006b5060(aiStack_34 + 3);
      if (*(uint *)((int)&DAT_015ac44c + uVar6) != 0) {
        FUN_006b54b0(aiStack_34 + 3,*(uint *)((int)&DAT_015ac44c + uVar6),
                     *(int *)((int)&DAT_015ac450 + uVar6));
        SP_cString_c_str((int)(aiStack_34 + 3));
      }
      piVar5 = (int *)FUN_0081b6a0(piVar3,aiStack_34,0);
      param_1 = piVar5;
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      piVar2 = *(int **)((int)this + 0x40);
      if (piVar2 < *(int **)((int)this + 0x44)) {
        *(int **)((int)this + 0x40) = piVar2 + 1;
        if (piVar2 == (int *)0x0) goto LAB_00edb629;
        *piVar2 = (int)piVar5;
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
          goto LAB_00edb629;
        }
      }
      else {
        FUN_00edafd0((void *)((int)this + 0x3c),piVar2,(int *)&param_1);
        piVar5 = param_1;
LAB_00edb629: ;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      SP_cString_cString(aiStack_34 + 3);
      uVar6 = uVar6 + 0xc;
    } while (uVar6 < 0x78);
  }
  FUN_00edaca0((int)this);
  FUN_00edad00((int)this);
  iVar1 = (int)this + 4;
  piVar3 = (int *)SP_MessageServer();
  *(int **)((int)this + 0xcc) = piVar3;
  *(int *)((int)this + 0xd0) = iVar1;
  *(undefined **)((int)this + 0xd4) = &DAT_0148a458;
  *(undefined4 *)((int)this + 0xd8) = 1;
  *(undefined4 *)((int)this + 0xdc) = 0;
  if ((piVar3 != (int *)0x0) && (iVar1 != 0)) {
    (**(code **)(*piVar3 + 0x24))((void *)(piVar3), iVar1,0x7e1e46d);
  }
  SP_cString_cString(local_14);
  return;
}
#undef aiStack_34
#undef local_14
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00edb6c0 @ 0x00edb6c0 (SporeApp(V2).c:1725532) [vcall_this]
void FUN_00edb6c0(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x38);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x38) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00e25bd0((void *)(param_1 + 0x3c),*(int **)(param_1 + 0x3c),*(int **)(param_1 + 0x40));
  piVar1 = *(int **)(param_1 + 0xcc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xcc) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0xd0),*(int *)(param_1 + 0xd4),
                 *(uint *)(param_1 + 0xd8),*(undefined4 *)(param_1 + 0xdc));
  }
  FUN_005bfb90(param_1);
  return;
}
