/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005ee740 @ 0x005ee740 (SporeApp(V2).c:246924) [vcall_this]
void FUN_005ee740(int *param_1)
{
  (**(code **)(*param_1 + 0x4c))((void *)(param_1));
                    // WARNING: Could not recover jumptable at 0x005ee752. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x48))((void *)(param_1));
  return;
}

// FUN_005ee760 @ 0x005ee760 (SporeApp(V2).c:246936) [vcall_this]
void FUN_005ee760(void *this, int param_1, int param_2)
{
  int iVar1;
  
  if ((param_2 == *(int *)((int)this + 0x2c)) || (param_2 == -1)) {
    iVar1 = (**(code **)(*(int *)this + 0x10))((void *)(this));
    if (param_1 == *(int *)(iVar1 + 0xc)) {
      (**(code **)(*(int *)this + 0x34))((void *)(this), 1);
      return;
    }
    (**(code **)(*(int *)this + 0x34))((void *)(this), 0);
  }
  else if (*(int *)((int)this + 0x2c) == -1) {
    (**(code **)(*(int *)this + 0x34))((void *)(this), 0);
    return;
  }
  return;
}

// FUN_005ee7b0 @ 0x005ee7b0 (SporeApp(V2).c:246958)
undefined4 * FUN_005ee7b0(void *this, undefined4 param_1)
{
  FUN_005c74a0(this);
  *(undefined4 *)((int)this + 0x2c) = param_1;
  *(undefined ***)this = &PTR_FUN_013f7d40;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_013f7d24;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_013f7d14;
  *(undefined ***)((int)this + 0x20) = &PTR_LAB_013f7d04;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined1 *)((int)this + 0x58) = 0;
  *(undefined1 *)((int)this + 0x59) = 0;
  FUN_0093a560((void *)((int)this + 0x60),0,'\0');
  *(undefined4 *)((int)this + 8) = 0xeccc3657;
  return this;
}

// FUN_005ee820 @ 0x005ee820 (SporeApp(V2).c:246986)
undefined4 * FUN_005ee820(undefined4 *param_1)
{
  FUN_005c74a0(param_1);
  *param_1 = &PTR_FUN_013f7d40;
  param_1[3] = &PTR_FUN_013f7d24;
  param_1[4] = &PTR_LAB_013f7d14;
  param_1[8] = &PTR_LAB_013f7d04;
  param_1[0xb] = 0xffffffff;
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
  FUN_0093a560(param_1 + 0x18,0,'\0');
  param_1[2] = 0xeccc3657;
  return param_1;
}

// FUN_005ee880 @ 0x005ee880 (SporeApp(V2).c:247012) [ci_lift, frame, vcall_this]
void FUN_005ee880_ghidra(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  float *pfVar6;
  int *piVar7;
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar7 = (int *)((int)this + 0x34);
  *(undefined1 *)((int)this + 0x59) = 0;
  *(undefined1 *)((int)this + 0x58) = 0;
  piVar2 = (int *)*piVar7;
  if (piVar2 != (int *)0x0) {
    *piVar7 = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)cSPUILayout_cSPUILayout(puVar1);
    }
    piVar4 = *(int **)((int)this + 0x38);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      *(int **)((int)this + 0x38) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    }
    fStack_18 = 6.801953e-36;
    fStack_14 = 3.0977173;
    fStack_1c = -1.7273315e+14;
    cSPUILayout_Init(*(void **)((int)this + 0x38),(int *)&fStack_1c,'\x01',0x5b598fa);
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)cSPUILayout_cSPUILayout(puVar1);
    }
    piVar4 = *(int **)((int)this + 0x3c);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      *(int **)((int)this + 0x3c) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    }
    fStack_18 = 6.801953e-36;
    fStack_14 = 3.0977173;
    fStack_1c = -7.0768265e+17;
    cSPUILayout_Init(*(void **)((int)this + 0x3c),(int *)&fStack_1c,'\x01',0x5b598fa);
    piVar2 = *(int **)((int)this + 0x40);
    if (param_2 != piVar2) {
      (**(code **)*param_2)((void *)(param_2));
      *(int **)((int)this + 0x40) = param_2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    iVar3 = (**(code **)(*param_2 + 0xf0))((void *)(param_2), 0x5cb2c81,1);
    FUN_008121b0(*(void **)((int)this + 0x38),*(int **)((int)this + 0x40),'\x01',0x5b598fa);
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x38),0x5caddd5,'\x01');
    if (piVar2 != (int *)0x0) {
      FUN_00806bf0(piVar2);
      FUN_00808210(piVar2,0x3f4ccccd);
      (**(code **)(**(int **)((int)this + 0x40) + 0xec))((void *)(*(int *)((int)this + 0x40)), piVar2);
      if (iStack_4 != 0) {
        (**(code **)(**(int **)((int)this + 0x40) + 0xec))((void *)(*(int *)((int)this + 0x40)), iStack_4);
      }
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
    }
    piStack_8 = (int *)(**(code **)(*param_2 + 0xf0))((void *)(param_2), 0x5cab74a,1);
    piVar4 = *(int **)((int)this + 0x30);
    piVar2 = (int *)((int)this + 0x30);
    if (piStack_8 != piVar4) {
      if (piStack_8 != (int *)0x0) {
        (**(code **)*piStack_8)((void *)(piStack_8));
      }
      *piVar2 = (int)piStack_8;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*piVar2 == 0) {
      piVar4 = FUN_00807880((float *)((int)pvStack_c + 0x18));
      FUN_00b5f950(piVar2,piVar4);
      if ((int *)*piVar2 != (int *)0x0) {
        FUN_00806bf0((int *)*piVar2);
        (**(code **)(*(int *)*piVar2 + 0x7c))((void *)(*piVar2), 2,0);
        (**(code **)(*(int *)*piVar2 + 0x7c))((void *)(*piVar2), 0x10,1);
      }
    }
    if (iVar3 != 0) {
      uVar5 = FUN_005c6670(pvStack_c,*(int *)(iVar3 + 0x10));
      if ((char)uVar5 != '\0') {
        (**(code **)(*param_2 + 0x10))((void *)(param_2));
        fStack_20 = 6.37388e-28;
        fStack_1c = 2.3010222e-10;
        fStack_18 = 2.7924004e-29;
        piVar4 = FUN_00807880(&fStack_20);
        FUN_00b5f950(piVar7,piVar4);
        if (*piVar7 != 0) {
          pfVar6 = (float *)(**(code **)(**(int **)((int)this + 0x40) + 0x34))((void *)(*(int *)((int)this + 0x40)));
          fStack_20 = *pfVar6;
          fStack_1c = pfVar6[1];
          fStack_18 = pfVar6[2];
          fStack_14 = pfVar6[3];
          (**(code **)(*(int *)*piVar7 + 0x60))((void *)(*piVar7), &fStack_20);
          FUN_00804fc0((int *)*piVar7,0.0);
          (**(code **)(*(int *)*piVar7 + 0x7c))((void *)(*piVar7), 2,0);
          (**(code **)(*(int *)*piVar7 + 0x7c))((void *)(*piVar7), 0x10,1);
          (**(code **)(*(int *)*piVar7 + 0x5c))((void *)(*piVar7), 0xffffffff);
          FUN_0093a1a0((void *)((int)this + 0x60),4);
          *(undefined1 *)((int)this + 0x59) = 1;
        }
        piVar4 = (int *)(**(code **)(*param_2 + 0x10))((void *)(param_2));
        (**(code **)(*piVar4 + 0xec))((void *)(piVar4), *piVar7);
      }
    }
    FUN_008121b0(*(void **)((int)this + 0x3c),(int *)*piVar2,'\x01',0x5b598fa);
    piVar7 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x3c),0x5caddd5,'\x01');
    if (piVar7 != (int *)0x0) {
      FUN_00806bf0(piVar7);
      FUN_00808210(piVar7,0x3f4ccccd);
      (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,0);
    }
    FUN_005c6f80(this);
    iVar3 = (int)this + 0x20;
    piVar7 = (int *)SP_MessageServer();
    *(int **)((int)this + 0x44) = piVar7;
    *(int *)((int)this + 0x48) = iVar3;
    *(undefined4 **)((int)this + 0x4c) = &DAT_013f9984;
    *(undefined4 *)((int)this + 0x50) = 2;
    *(undefined4 *)((int)this + 0x54) = 0;
    if ((piVar7 != (int *)0x0) && (iVar3 != 0)) {
      uVar5 = 0;
      do {
        (**(code **)(*piVar7 + 0x24))((void *)(piVar7), iVar3,*(undefined4 *)((int)&DAT_013f9984 + uVar5));
        uVar5 = uVar5 + 4;
      } while (uVar5 < 8);
    }
  }
  return;
}
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef pvStack_c
#undef piStack_8
#undef iStack_4

// FUN_005eece0 @ 0x005eece0 (SporeApp(V2).c:247177) [ci_lift, frame, vcall_this]
void FUN_005eece0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  DWORD *pDVar1;
  int *piVar2;
  float *pfVar3;
  uint uVar4;
  undefined4 uVar5;
  float10 fVar6;
  ulonglong uVar7;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(int **)(param_1 + 0x34) != (int *)0x0) {
    pDVar1 = (DWORD *)(param_1 + 0x60);
    if ((*(int *)(param_1 + 0x60) == 0 && *(int *)(param_1 + 100) == 0) &&
       (*(char *)(param_1 + 0x58) != '\0')) {
      FUN_00804fc0(*(int **)(param_1 + 0x34),0.0);
      FUN_00805fe0(&local_10,*(int **)(param_1 + 0x40));
      piVar2 = (int *)WindowManager();
      piVar2 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
      pfVar3 = (float *)(**(code **)(*piVar2 + 0x34))((void *)(piVar2));
      if ((fStack_8 + local_10) * 0.5 < pfVar3[2] - *pfVar3) {
        piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x40) + 0x10))((void *)(*(int *)(param_1 + 0x40)));
        piVar2 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
        piVar2 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
        uVar4 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
        if (((uVar4 & 1) != 0) && (2.0 < fStack_4 - fStack_c)) {
          FUN_00571e80(pDVar1);
          uVar5 = FUN_00435e90();
          FUN_00435ed0(0xfd91ff9d,uVar5);
        }
      }
    }
    if (*pDVar1 != 0 || *(int *)(param_1 + 100) != 0) {
      uVar7 = FUN_0093a5e0(pDVar1);
      uVar4 = (uint)(uVar7 >> 0x20);
      piVar2 = *(int **)(param_1 + 0x40);
      fStack_c = (float)(uVar4 & 0x80000000);
      fVar6 = (-(float10)(longlong)(((ulonglong)uVar4 & 0x80000000) << 0x20) +
              (float10)(uVar7 & 0x7fffffffffffffff)) * (float10)0.0005;
      local_10 = (float)fVar6;
      if (fVar6 < (float10)0.5) {
        local_10 = local_10 * 2.0;
        FUN_00804fc0(piVar2,0.0);
        FUN_00804fc0(*(int **)(param_1 + 0x34),local_10);
        FUN_00808210(*(int **)(param_1 + 0x34),(int)(local_10 * local_10 * 0.95000005 + 0.25));
        return;
      }
      if (local_10 < 1.0) {
        local_10 = (local_10 - 0.5) * 2.0;
        FUN_00804fc0(piVar2,local_10);
        FUN_00804fc0(*(int **)(param_1 + 0x34),(1.0 - local_10) * 0.35000002 + 0.65);
        FUN_00808210(*(int **)(param_1 + 0x34),(int)((1.0 - local_10 * local_10) * 0.30000007 + 0.9)
                    );
        return;
      }
      *(undefined1 *)(param_1 + 0x58) = 0;
      FUN_00804fc0(piVar2,1.0);
      FUN_00804fc0(*(int **)(param_1 + 0x34),0.65);
      FUN_00808210(*(int **)(param_1 + 0x34),0x3f666666);
      FUN_0093a2e0(pDVar1);
    }
  }
  return;
}
#undef local_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_005eef80 @ 0x005eef80 (SporeApp(V2).c:247248)
void FUN_005eef80(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x48),*(int *)(param_1 + 0x4c),
                 *(uint *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54));
  }
  if (*(void **)(param_1 + 0x38) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x38),'\x01');
  }
  if (*(void **)(param_1 + 0x3c) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x3c),'\x01');
  }
  FUN_005c6fd0(param_1);
  return;
}

// FUN_005eefd0 @ 0x005eefd0 (SporeApp(V2).c:247271) [vcall_this]
uint FUN_005eefd0(void *this, uint param_1, uint param_2)
{
  uint uVar1;
  
  if (param_1 == 0x5090434) {
    uVar1 = (**(code **)(*(int *)((int)this + -0x20) + 0x44))
                      ((void *)((int)this + -0x20), *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0x10),
                       *(undefined4 *)(param_2 + 0x18));
    return uVar1 & 0xffffff00;
  }
  if (param_1 == 0x578dedb) {
    if (*(char *)((int)this + 0x39) != '\0') {
      *(undefined1 *)((int)this + 0x38) = 1;
    }
  }
  else if (param_1 != 0x47a9a20) {
    uVar1 = FUN_005c6b10(this,param_1,param_2);
    return uVar1;
  }
  return param_1 & 0xffffff00;
}

// FUN_005ef030 @ 0x005ef030 (SporeApp(V2).c:247296) [vcall_this]
void FUN_005ef030(int param_1)
{
  int *piVar1;
  
  if ((*(void **)(param_1 + 0x38) != (void *)0x0) && (*(int *)(param_1 + 0x3c) != 0)) {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x38),0x5caddd5,'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x3c),0x5caddd5,'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    }
  }
  return;
}

// FUN_005ef0b0 @ 0x005ef0b0 (SporeApp(V2).c:247316) [vcall_this]
void FUN_005ef0b0(int *param_1)
{
  char cVar1;
  int *piVar2;
  
  if (param_1[0xf] != 0) {
    cVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1));
    if (cVar1 == '\0') {
      piVar2 = cSPUILayout_FindWindowByID((void *)param_1[0xf],0x5caddd5,'\x01');
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
      }
    }
  }
  FUN_005c6f00((int)param_1);
  return;
}

// FUN_005ef0f0 @ 0x005ef0f0 (SporeApp(V2).c:247337) [vcall_this]
void FUN_005ef0f0(int *param_1)
{
  char cVar1;
  int *piVar2;
  
  if (param_1[0xf] != 0) {
    cVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1));
    if (cVar1 == '\0') {
      piVar2 = cSPUILayout_FindWindowByID((void *)param_1[0xf],0x5caddd5,'\x01');
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
      }
    }
  }
  FUN_005c6f40((int)param_1);
  return;
}

// FUN_005ef130 @ 0x005ef130 (SporeApp(V2).c:247358) [ci_lift, frame, vcall_this]
void FUN_005ef130_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  int *piVar2;
#define pppuStack_4c GHIDRA_FVAR(undefined ***, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  LOCK();
  local_3c = 0;
  UNLOCK();
  local_40 = &PTR_FUN_013eb844;
  local_8 = 0;
  local_10 = 0x5090434;
  uStack_48 = 0x5ef16f;
  iVar1 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
  uStack_38 = *(undefined4 *)(iVar1 + 0xc);
  iStack_30 = param_1[0xb];
  uStack_28 = 0;
  uStack_48 = 0x5ef18a;
  piVar2 = (int *)SP_MessageServer();
  uStack_48 = 0;
  pppuStack_4c = &local_40;
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), local_10);
  FUN_00421cf0(&pppuStack_4c);
  return;
}
#undef pppuStack_4c
#undef uStack_48
#undef local_40
#undef local_3c
#undef uStack_38
#undef iStack_30
#undef uStack_28
#undef local_10
#undef local_8
