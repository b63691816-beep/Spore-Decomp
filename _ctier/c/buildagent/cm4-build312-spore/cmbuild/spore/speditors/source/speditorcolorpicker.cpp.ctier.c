/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005a4200 @ 0x005a4200 (SporeApp(V2).c:204576) [vcall_this]
void FUN_005a4200(void *this, undefined4 param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*(int *)((int)this + 0x10) != 0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x7c))((void *)(*(int *)((int)this + 0x10)), 1,param_1);
    if ((char)param_1 != '\0') {
      iVar1 = (**(code **)(**(int **)((int)this + 0x10) + 0x10))((void *)(*(int *)((int)this + 0x10)));
      if (iVar1 != 0) {
        piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x10))((void *)(*(int *)((int)this + 0x10)));
                    // WARNING: Could not recover jumptable at 0x005a424a. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar2 + 0xe8))((void *)(piVar2), *(undefined4 *)((int)this + 0x10));
        return;
      }
    }
  }
  return;
}

// FUN_005a4680 @ 0x005a4680 (SporeApp(V2).c:204755) [frame, vcall_this]
void FUN_005a4680(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int *piVar2;
  uint *this_00;
  short *psVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  short *psVar7;
  undefined4 uVar8;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  piVar1 = *(int **)((int)this + 0x5c);
  local_1c = 0x40a00000;
  local_18 = -0x3e900000;
  if (piVar1 != (int *)0x0) {
    FUN_006b5060(local_14);
    FUN_006b54b0(local_14,0x496bfb26,param_1);
    piVar2 = (int *)FUN_009512c0();
    this_00 = FUN_009512d0(0x68,4,"UI/Tooltip",piVar2);
    piVar2 = (int *)0x0;
    if (this_00 != (uint *)0x0) {
      uVar8 = 0;
      psVar7 = (short *)&DAT_013f6a8c;
      uVar6 = 0;
      puVar5 = &local_1c;
      psVar3 = (short *)SP_cString_c_str((int)local_14);
      piVar4 = FUN_00835e30(this_00,L"Tooltips",0x3754e6c,psVar3,puVar5,uVar6,psVar7,uVar8);
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
        piVar2 = piVar4;
      }
    }
    (**(code **)(*piVar1 + 0x104))((void *)(piVar1), piVar2);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    SP_cString_cString(&local_18);
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14

// FUN_005a4750 @ 0x005a4750 (SporeApp(V2).c:204803) [frame, vcall_this]
void FUN_005a4750(void *this, float *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  float fVar1;
  int iVar2;
  char cVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_4 = 0.1;
  fVar5 = 0.1;
  if (((*(int **)((int)this + 0x48) != (int *)0x0) &&
      (cVar3 = (**(code **)(**(int **)((int)this + 0x48) + 0x24))((void *)(*(int *)((int)this + 0x48)), 0x4120847,&local_8),
      fVar5 = local_4, cVar3 != '\0')) && (*(short *)((int)local_8 + 0x12) == 0xd)) {
    pfVar4 = (float *)FUN_0041ea70(local_8);
    fVar5 = *pfVar4;
  }
  iVar2 = *(int *)((int)this + 0x44);
  fVar1 = *(float *)((int)this + 0x14);
  fVar6 = (float)iVar2;
  fVar5 = (fVar1 / fVar6) * fVar5;
  param_1[3] = *(float *)((int)this + 0x18);
  fVar6 = (fVar1 - (float)(iVar2 + -1) * fVar5) / fVar6;
  fVar5 = (float)param_2 * (fVar6 + fVar5);
  *param_1 = fVar5;
  param_1[2] = fVar5 + fVar6;
  param_1[1] = 0.0;
  return;
}
#undef local_8
#undef local_4

// FUN_005a4800 @ 0x005a4800 (SporeApp(V2).c:204838) [ci_lift, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_005a4800_ghidra(void *this, double param_1_, double param_2_, double param_3_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  undefined4 stack0xfffffff4;
  char cVar1;
  float *pfVar2;
  float *unaff_EBX;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float unaff_retaddr;
  char cVar7;
  
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x6c))((void *)(*(int *)((int)this + 0x10)), &param_1);
    *(float *)((int)this + 0x14) = param_2 - unaff_retaddr;
    *(float *)((int)this + 0x18) = param_3 - param_1;
    iVar4 = 0;
    iVar3 = *(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2;
    if (0 < iVar3) {
      do {
        fVar6 = 0.1;
        cVar7 = '\x01';
        if (*(int **)((int)this + 0x48) != (int *)0x0) {
          cVar7 = '\x01';
          cVar1 = (**(code **)(**(int **)((int)this + 0x48) + 0x24))((void *)(*(int *)((int)this + 0x48)), 0x4120847,&stack0xfffffff4);
          if ((cVar1 == '\0') || (*(short *)((int)unaff_EBX + 0x12) != 0xd)) {
            fVar6 = 0.1;
          }
          else {
            pfVar2 = unaff_EBX;
            if (((uint)unaff_EBX[4] & 0x30) != 0) {
              pfVar2 = (float *)ghidra_f2p(*unaff_EBX);
            }
            fVar6 = *pfVar2;
          }
        }
        fVar5 = (float)*(int *)((int)this + 0x44);
        fVar6 = (*(float *)((int)this + 0x14) / fVar5) * fVar6;
        fVar5 = (*(float *)((int)this + 0x14) - (float)(*(int *)((int)this + 0x44) + -1) * fVar6) /
                fVar5;
        fVar6 = (float)iVar4 * (fVar5 + fVar6);
        FUN_005a4500(*(void **)(*(int *)((int)this + 0x30) + iVar4 * 4),fVar6,0,fVar6 + fVar5,
                     *(undefined4 *)((int)this + 0x18),cVar7);
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar3);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005a4990 @ 0x005a4990 (SporeApp(V2).c:204934) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_005a4990_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffd0;
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  undefined4 *puVar6;
  float fVar7;
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define auStack_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define cStack_14 GHIDRA_FVAR(char, 0x14)
  
  if (*(int **)(param_1 + 0x7c) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)(param_1 + 0x7c) + 0x24))((void *)(*(int *)(param_1 + 0x7c)), 0xd29675ea,&local_28);
    if ((cVar2 != '\0') && (*(short *)((int)local_28 + 0x12) == 0xd)) {
      FUN_0041ea70(local_28);
    }
  }
  piVar3 = (int *)WindowManager();
  piVar3 = (int *)(**(code **)(*piVar3 + 4))((void *)(piVar3));
  pfVar4 = (float *)(**(code **)(*piVar3 + 0x34))((void *)(piVar3));
  fStack_24 = (pfVar4[2] - *pfVar4) * 0.00125;
  piVar3 = (int *)WindowManager();
  piVar3 = (int *)(**(code **)(*piVar3 + 4))((void *)(piVar3));
  iVar5 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  pfVar4 = (float *)(**(code **)(**(int **)(param_1 + 0x5c) + 0x38))((void *)(*(int *)(param_1 + 0x5c)));
  local_28 = (undefined4 *)ghidra_f2p(((pfVar4[3] + pfVar4[1]) * 0.5));
  fStack_20 = (pfVar4[2] + *pfVar4) * 0.5;
  piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x5c) + 0x10))((void *)(*(int *)(param_1 + 0x5c)));
  fVar7 = fStack_20;
  puVar6 = (undefined4 *)(**(code **)(*piVar3 + 0xc0))((void *)(piVar3), auStack_18,fStack_20,local_28);
  uVar1 = *puVar6;
  local_28 = (undefined4 *)puVar6[1];
  piVar3 = (int *)WindowManager();
  piVar3 = (int *)(**(code **)(*piVar3 + 4))((void *)(piVar3));
  puVar6 = local_28;
  pfVar4 = (float *)(**(code **)(*piVar3 + 0xc4))((void *)(piVar3), &fStack_24,uVar1);
  fStack_20 = *pfVar4;
  fStack_1c = fVar7 * ghidra_p2f((void *)(puVar6)) * 0.5;
  if ((cStack_14 != '\0') && (*(float *)(iVar5 + 8) < fStack_20 + fStack_1c)) {
    fStack_20 = (*(float *)(iVar5 + 8) - fStack_1c) - 1.0;
  }
  local_28 = (undefined4 *)ghidra_f2p((fStack_20 - fStack_1c));
  fStack_24 = pfVar4[1] - fStack_1c;
  fStack_20 = fStack_20 + fStack_1c;
  fStack_1c = pfVar4[1] + fStack_1c;
  (**(code **)(**(int **)(param_1 + 0x60) + 0x7c))((void *)(*(int *)(param_1 + 0x60)), 1,0);
  (**(code **)(**(int **)(param_1 + 0x60) + 0x60))((void *)(*(int *)(param_1 + 0x60)), &stack0xffffffd0);
  return;
}
#undef local_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef auStack_18
#undef cStack_14

// FUN_005a4b80 @ 0x005a4b80 (SporeApp(V2).c:204992) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_005a4b80_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x88);
  undefined4 stack0xffffffd4;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 unaff_ESI;
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define ppuStack_84 GHIDRA_FVAR(undefined4 **, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define puStack_7c GHIDRA_FVAR(undefined4 *, 0x7c)
#define ppuStack_78 GHIDRA_FVAR(undefined4 **, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define puStack_70 GHIDRA_FVAR(undefined4 *, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define puStack_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define puStack_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define puStack_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined1 *, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
  
  *(undefined1 *)((int)param_1 + 0x10) = 1;
  if (*(int **)((int)param_1 + 100) != (int *)0x0) {
    uStack_34 = 0x3b26ca5;
    uStack_38 = 0x5a4ba2;
    iVar2 = (**(code **)(**(int **)((int)param_1 + 100) + 0xc))((void *)(*(int *)((int)param_1 + 100)));
    if ((iVar2 != 0) && (*(int **)(iVar2 + 0x5c) != (int *)0x0)) {
      uStack_38 = 0x5a4bbe;
      iVar3 = (**(code **)(**(int **)(iVar2 + 0x5c) + 0x10))((void *)(*(int *)(iVar2 + 0x5c)));
      if (iVar3 != 0) {
        uStack_38 = 0x5a4bd0;
        iVar3 = (**(code **)(**(int **)((int)param_1 + 0x5c) + 0x10))((void *)(*(int *)((int)param_1 + 0x5c)));
        if (iVar3 != 0) {
          uStack_38 = 0x5a4be2;
          puVar4 = (undefined4 *)(**(code **)(**(int **)((int)param_1 + 0x5c) + 0x34))((void *)(*(int *)((int)param_1 + 0x5c)));
          uStack_3c = *puVar4;
          uStack_38 = puVar4[1];
          puStack_40 = &stack0xffffffd4;
          uStack_44 = 0x5a4c2d;
          puVar4 = (undefined4 *)(**(code **)(**(int **)((int)param_1 + 0x5c) + 0xc0))((void *)(*(int *)((int)param_1 + 0x5c)));
          uVar1 = *puVar4;
          puStack_4c = &uStack_38;
          uStack_50 = 0x5a4c63;
          iVar3 = (**(code **)(**(int **)((int)param_1 + 0x5c) + 0xc0))((void *)(*(int *)((int)param_1 + 0x5c)));
          uStack_38 = *(undefined4 *)(iVar3 + 4);
          puStack_58 = &uStack_44;
          uStack_5c = 0x5a4c9a;
          puVar4 = (undefined4 *)(**(code **)(**(int **)((int)param_1 + 0x5c) + 0xc0))((void *)(*(int *)((int)param_1 + 0x5c)));
          puStack_40 = (undefined1 *)*puVar4;
          puStack_64 = &uStack_50;
          uStack_68 = 0x5a4cd0;
          uStack_60 = uVar1;
          uStack_5c = unaff_ESI;
          iVar3 = (**(code **)(**(int **)((int)param_1 + 0x5c) + 0xc0))((void *)(*(int *)((int)param_1 + 0x5c)));
          uStack_48 = *(undefined4 *)(iVar3 + 4);
          uStack_68 = 0x5a4ce5;
          piVar5 = (int *)(**(code **)(**(int **)((int)param_1 + 0x5c) + 0x10))((void *)(*(int *)((int)param_1 + 0x5c)));
          uStack_68 = *(undefined4 *)((int)param_1 + 0x5c);
          uStack_6c = 0x5a4cf5;
          (**(code **)(*piVar5 + 0xdc))((void *)(piVar5));
          uStack_6c = 0x5a4cff;
          piVar5 = (int *)(**(code **)(**(int **)(iVar2 + 0x5c) + 0x10))((void *)(*(int *)(iVar2 + 0x5c)));
          uStack_6c = *(undefined4 *)((int)param_1 + 0x5c);
          puStack_70 = (undefined4 *)0x5a4d0f;
          (**(code **)(*piVar5 + 0xd8))((void *)(piVar5));
          uStack_74 = uStack_5c;
          puStack_70 = puStack_58;
          ppuStack_78 = &puStack_64;
          puStack_7c = (undefined4 *)0x5a4d3b;
          puStack_58 = (undefined4 *)(**(code **)(**(int **)((int)param_1 + 0x5c) + 0xc4))((void *)(*(int *)((int)param_1 + 0x5c)));
          puStack_58 = (undefined4 *)*puStack_58;
          uStack_80 = uStack_68;
          puStack_7c = puStack_64;
          ppuStack_84 = &puStack_70;
          uStack_88 = 0x5a4d71;
          iVar2 = (**(code **)(**(int **)((int)param_1 + 0x5c) + 0xc4))((void *)(*(int *)((int)param_1 + 0x5c)));
          uStack_60 = *(undefined4 *)(iVar2 + 4);
          uStack_88 = uStack_68;
          puVar4 = (undefined4 *)
                   (**(code **)(**(int **)((int)param_1 + 0x5c) + 0xc4))((void *)(*(int *)((int)param_1 + 0x5c)), &puStack_7c,uStack_6c);
          uStack_68 = *puVar4;
          iVar2 = (**(code **)(**(int **)((int)param_1 + 0x5c) + 0xc4))
                            ((void *)(*(int *)((int)param_1 + 0x5c)), &uStack_88,ppuStack_78,uStack_74);
          FUN_005a4500(param_1,puStack_7c,ppuStack_78,uStack_74,*(undefined4 *)(iVar2 + 4),'\0');
        }
      }
    }
  }
  return;
}
#undef uStack_88
#undef ppuStack_84
#undef uStack_80
#undef puStack_7c
#undef ppuStack_78
#undef uStack_74
#undef puStack_70
#undef uStack_6c
#undef uStack_68
#undef puStack_64
#undef uStack_60
#undef uStack_5c
#undef puStack_58
#undef uStack_50
#undef puStack_4c
#undef uStack_48
#undef uStack_44
#undef puStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34

// FUN_005a4fb0 @ 0x005a4fb0 (SporeApp(V2).c:205180) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_005a4fb0_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  if ((0 < iVar1) && (iVar1 < *(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 2)) {
    piVar2 = *(int **)(param_1 + 0xc);
    piVar3 = *(int **)(*(int *)(param_1 + 0x30) + iVar1 * 4);
    if (piVar3 != piVar2) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)(param_1 + 0xc) = piVar3;
      if (piVar2 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x005a4ff3. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
        return GHIDRA_UNKNOWN_RET;
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005a5960 @ 0x005a5960 (SporeApp(V2).c:205599) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_005a5960_ghidra(int param_1)
{
  void *this;
  int *this_00;
  uint uVar1;
  int *piVar2;
  
  if ((*(int **)(param_1 + 100) != (int *)0x0) &&
     (this = (void *)(**(code **)(**(int **)(param_1 + 100) + 0xc))((void *)(*(int *)(param_1 + 100)), 0xd0d22119), this != (void *)0x0
     )) {
    if (*(char *)(param_1 + 0x12) == '\0') {
      FUN_005a4e20(this,(float *)(param_1 + 0x30));
    }
    else {
      FUN_005a4fb0((int)this);
    }
    this_00 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013f6b3c,0);
    if (this_00 != (int *)0x0) {
      this_00[0xc] = 0;
      *this_00 = (int)&PTR_FUN_013eb90c;
      LOCK();
      this_00[1] = 0;
      UNLOCK();
      *this_00 = (int)&PTR_FUN_013eb844;
      this_00[0xe] = 0;
      (**(code **)(*this_00 + 4))((void *)(this_00));
      this_00[0xc] = -0x6f1f70a0;
      uVar1 = FUN_00458a40((float *)(param_1 + 0x30));
      this_00[2] = uVar1;
      FUN_005726e0(this_00,1,(undefined4 *)((int)this + 8));
      this_00[6] = *(int *)((int)this + 0x4c);
      this_00[8] = (uint)(*(char *)(param_1 + 0x12) != '\0');
      this_00[10] = *(int *)(param_1 + 0xa0);
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), this_00[0xc],this_00,0);
                    // WARNING: Could not recover jumptable at 0x005a5a45. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*this_00 + 8))((void *)(this_00));
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005a5b70 @ 0x005a5b70 (SporeApp(V2).c:205708) [ci_lift, regvars, vcall_this]
uint FUN_005a5b70_ghidra(void *this, undefined4 param_1, int *param_2)
{
  bool bVar1;
  uint in_EAX;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  
  piVar7 = param_2;
  if (*(char *)((int)this + 0xc) == '\0') {
    return in_EAX & 0xffffff00;
  }
  if (*(char *)((int)this + 0xf) == '\0') {
    iVar2 = param_2[2];
    if (iVar2 == 6) {
      piVar4 = (int *)0x0;
      if (param_2[6] == 1000) {
        pvVar5 = (void *)DoAllocateBuckets_e68c90(0x40,&DAT_013f6b3c,0);
        if (pvVar5 == (void *)0x0) {
          piVar7 = (int *)0x0;
        }
        else {
          piVar7 = FUN_00421c80(pvVar5,0);
        }
        puVar8 = FUN_0061df40(&param_2,piVar7);
        piVar7 = param_2;
        if (param_2 != (int *)0x0) {
          param_2[0xc] = 0x568f4754;
          FUN_005726e0(param_2,0,this);
          piVar4 = (int *)SP_MessageServer();
          puVar8 = (undefined4 *)(**(code **)(*piVar4 + 0x14))((void *)(piVar4), piVar7[0xc],piVar7,0);
        }
        if (*(int *)((int)this + 0x60) != 0) {
          *(undefined1 *)((int)this + 0xe) = 1;
          *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)((int)this + 0x98);
          uVar9 = FUN_0093a5e0((uint *)((int)this + 0x80));
          puVar8 = (undefined4 *)uVar9;
          *(undefined4 **)((int)this + 0x98) = puVar8;
        }
        if (piVar7 != (int *)0x0) {
          puVar8 = (undefined4 *)(**(code **)(*piVar7 + 8))((void *)(piVar7));
        }
        return CONCAT31((int3)((uint)puVar8 >> 8),1);
      }
    }
    else if (iVar2 == 7) {
      piVar4 = (int *)0x0;
      if ((param_2[6] == 1000) && (0.0 < *(float *)((int)this + 0x14))) {
        *(undefined1 *)((int)this + 0xe) = 0;
        iVar2 = FUN_005a4950((int *)((int)this + 100));
        pvVar5 = (void *)FUN_005a4970((int *)((int)this + 100));
        if (iVar2 != 0) {
          uVar6 = FUN_005a5960((int)this);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
        uVar6 = 0;
        if (pvVar5 != (void *)0x0) {
          FUN_005a4b80(this);
          uVar6 = FUN_005a5ae0(pvVar5,(int)this);
        }
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
    else {
      piVar4 = (int *)(iVar2 - 10);
      if ((piVar4 == (int *)0x0) && (param_2[3] == 1)) {
        piVar4 = *(int **)((int)this + 0x5c);
        if ((int *)param_2[6] == piVar4) {
          *(undefined1 *)((int)this + 0xd) = 1;
          if (piVar4 != (int *)0x0) {
            piVar4 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
            (**(code **)(*piVar4 + 0xe8))((void *)(piVar4), *(undefined4 *)((int)this + 0x5c));
          }
        }
        else {
          *(undefined1 *)((int)this + 0xd) = 0;
          *(undefined1 *)((int)this + 0xe) = 0;
          *(undefined4 *)((int)this + 0x9c) = 0;
          *(undefined4 *)((int)this + 0x98) = 0;
        }
        iVar2 = FUN_005a4970((int *)((int)this + 100));
        if (((iVar2 != 0) && (*(char *)(iVar2 + 0xf) != '\0')) && (*(int *)(iVar2 + 0x60) != 0)) {
          piVar4 = (int *)WindowManager();
          iVar2 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), param_1,*(undefined4 *)(iVar2 + 0x60),piVar7);
        }
        return CONCAT31((int3)((uint)iVar2 >> 8),1);
      }
    }
  }
  else {
    piVar4 = param_2;
    if ((param_2[2] == 10) && (param_2[3] == 1)) {
      bVar1 = true;
      iVar2 = *(int *)((int)this + 0x6c) - *(int *)((int)this + 0x68) >> 2;
      if (0 < iVar2) {
        piVar7 = *(int **)((int)this + 0x68);
        iVar3 = iVar2;
        bVar1 = true;
        do {
          if (param_2[6] == *(int *)(*piVar7 + 0x5c)) {
            bVar1 = false;
          }
          piVar7 = piVar7 + 1;
          iVar3 = iVar3 + -1;
          iVar2 = 0;
        } while (iVar3 != 0);
      }
      if ((param_2[6] != *(int *)((int)this + 0x60)) && (bVar1)) {
        (**(code **)(**(int **)((int)this + 0x5c) + 0x7c))((void *)(*(int *)((int)this + 0x5c)), 1,1);
        iVar2 = SP_cSPColorSwatch_CancelExpansion((int)this);
      }
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return (uint)piVar4 & 0xffffff00;
}

// FUN_005a5ec0 @ 0x005a5ec0 (SporeApp(V2).c:205893) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0150f470
#define DAT_0150f470 (*(float *)GIMG(0x150f470))
undefined4 FUN_005a5ec0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffa0;
  undefined4 stack0xffffffd8;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  undefined4 *puVar8;
  char *pcVar9;
  int *piVar10;
  int iVar11;
  bool bVar12;
  float fVar13;
  undefined *puVar14;
  undefined1 *puVar15;
  float fVar16;
  undefined4 uVar17;
  int *piVar18;
  undefined4 uVar19;
#define cStack_18 GHIDRA_FVAR(char, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define apiStack_c GHIDRA_FARR(int *, [3], 0xc)
  
  *(undefined4 *)((int)this + 0x4c) = param_3;
  *(undefined4 *)((int)this + 0x10) = param_1;
  piVar1 = *(int **)((int)this + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xc) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar5 = (int *)PropertyManager();
  piVar10 = *(int **)((int)this + 0x48);
  piVar1 = (int *)((int)this + 0x48);
  if (piVar10 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar10 + 4))((void *)(piVar10));
  }
  iVar6 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
  if ((*(int **)((int)this + 0x10) != (int *)0x0) && (*piVar1 != 0)) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x5c))((void *)(*(int *)((int)this + 0x10)));
    (**(code **)(**(int **)((int)this + 0x10) + 0xac))((void *)(*(int *)((int)this + 0x10)));
    uVar19 = 1;
    (**(code **)(**(int **)((int)this + 0x10) + 0x7c))((void *)(*(int *)((int)this + 0x10)));
    pfVar7 = (float *)(**(code **)(**(int **)((int)this + 0x10) + 0x38))((void *)(*(int *)((int)this + 0x10)));
    fVar16 = pfVar7[1];
    fVar13 = pfVar7[3];
    piVar10 = (int *)((int)this + 0x44);
    *(float *)((int)this + 0x14) = pfVar7[2] - *pfVar7;
    *(float *)((int)this + 0x18) = fVar13 - fVar16;
    *piVar10 = 10;
    iStack_14 = 0;
    if (apiStack_c[0] == (int *)0x0) {
      FUN_006a0a70((int *)*piVar1,(int *)0xd29675ec,(int)piVar10,&iStack_14,uVar19);
    }
    else {
      *piVar10 = (apiStack_c[0][1] - *apiStack_c[0]) / 0xc;
      iStack_14 = *apiStack_c[0];
    }
    piStack_10 = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_10, 1),1);
    cStack_18 = '\x01';
    if ((int *)*piVar1 != (int *)0x0) {
      cVar4 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1));
      if ((cVar4 != '\0') && (*(short *)((int)apiStack_c[0] + 0x12) == 1)) {
        puVar8 = FUN_0041e920(apiStack_c[0]);
        piStack_10 = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_10, 1),*(undefined1 *)puVar8);
      }
    }
    if ((int *)*piVar1 != (int *)0x0) {
      cVar4 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1));
      if ((cVar4 != '\0') && (*(short *)((int)apiStack_c[0] + 0x12) == 1)) {
        pcVar9 = (char *)FUN_0041e920(apiStack_c[0]);
        cStack_18 = *pcVar9;
      }
    }
    iVar2 = *piVar10;
    iVar6 = iVar2;
    if ((char)piStack_10 != '\0') {
      *(int *)((int)this + 0x28) = iVar2;
      iVar6 = iVar2 + 1;
      *piVar10 = iVar6;
    }
    if (cStack_18 != '\0') {
      *(int *)((int)this + 0x2c) = *piVar10;
      iVar6 = *piVar10 + 1;
      *piVar10 = iVar6;
    }
    iVar11 = 0;
    if (0 < iVar2) {
      do {
        fVar16 = 0.0;
        puVar15 = (undefined1 *)0x0;
        puVar14 = &DAT_013f6b3c;
        fVar13 = 2.35418e-43;
        puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0xa8,&DAT_013f6b3c,0);
        if (puVar8 == (undefined4 *)0x0) {
          piVar10 = (int *)0x0;
        }
        else {
          piVar10 = FUN_005a5000(puVar8);
        }
        iVar6 = 0;
        apiStack_c[0] = piVar10;
        if (piVar10 != (int *)0x0) {
          (**(code **)*piVar10)((void *)(piVar10));
          if (iStack_14 == 0) {
            if (iVar11 == 0) {
              puVar8 = &DAT_0150f470;
            }
            else {
              fVar16 = ((float)iVar11 / (float)(*(int *)((int)this + 0x44) + -1)) * 360.0;
              puVar15 = &stack0xffffffd8;
              puVar14 = (undefined *)0x5a6103;
              puVar8 = (undefined4 *)FUN_0067fe30((int)puVar15,fVar16,1.0,1.0);
            }
          }
          else {
            puVar8 = (undefined4 *)(iStack_14 + iVar11 * 0xc);
          }
          uVar19 = *puVar8;
          uVar17 = puVar8[1];
          uVar3 = puVar8[2];
          piVar5 = (int *)((int)this + 8);
          piVar18 = *(int **)((int)this + 0x10);
          FUN_005a4750(this,(float *)&stack0xffffffa0,iVar11);
          FUN_005a51c0(piVar10,(int *)*piVar1,uVar19,uVar17,uVar3,fVar13,puVar14,puVar15,fVar16,
                       piVar18,piVar5);
          piVar10[0x28] = iVar11;
          FUN_005a4680(piVar10,0x5bf125f);
          piVar5 = *(int **)((int)this + 0x34);
          if (piVar5 < *(int **)((int)this + 0x38)) {
            *(int **)((int)this + 0x34) = piVar5 + 1;
            iVar6 = 0;
            if (piVar5 != (int *)0x0) {
              *piVar5 = (int)piVar10;
              iVar6 = (**(code **)*piVar10)((void *)(piVar10));
            }
          }
          else {
            iVar6 = FUN_006650c0((void *)((int)this + 0x30),piVar5,(int *)apiStack_c);
          }
          if (apiStack_c[0] != (int *)0x0) {
            iVar6 = (**(code **)(*apiStack_c[0] + 4))();
          }
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar2);
    }
    bVar12 = (char)piStack_10 != '\0';
    if (bVar12) {
      uVar17 = 0;
      uVar19 = 0;
      puVar14 = &DAT_013f6b3c;
      fVar16 = 2.35418e-43;
      puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0xa8,&DAT_013f6b3c,0);
      if (puVar8 == (undefined4 *)0x0) {
        piVar10 = (int *)0x0;
      }
      else {
        piVar10 = FUN_005a5000(puVar8);
      }
      iVar6 = 0;
      piStack_10 = piVar10;
      if (piVar10 != (int *)0x0) {
        (**(code **)*piVar10)((void *)(piVar10));
        piVar5 = (int *)((int)this + 8);
        *(undefined1 *)((int)piVar10 + 0x11) = 1;
        piVar18 = *(int **)((int)this + 0x10);
        FUN_005a4750(this,(float *)&stack0xffffffa0,*(int *)((int)this + 0x28));
        FUN_005a51c0(piVar10,(int *)*piVar1,0x3f000000,0x3f000000,0x3f000000,fVar16,puVar14,uVar19,
                     uVar17,piVar18,piVar5);
        piVar10[0x28] = *(int *)((int)this + 0x28);
        FUN_005a4680(piVar10,0x5bf125f);
        piVar5 = *(int **)((int)this + 0x34);
        if (piVar5 < *(int **)((int)this + 0x38)) {
          *(int **)((int)this + 0x34) = piVar5 + 1;
          iVar6 = 0;
          if (piVar5 != (int *)0x0) {
            *piVar5 = (int)piVar10;
            iVar6 = (**(code **)*piVar10)((void *)(piVar10));
          }
        }
        else {
          iVar6 = FUN_006650c0((void *)((int)this + 0x30),piVar5,(int *)&piStack_10);
          piVar10 = piStack_10;
        }
        if (piVar10 != (int *)0x0) {
          iVar6 = (**(code **)(*piVar10 + 4))((void *)(piVar10));
        }
      }
    }
    if (cStack_18 != '\0') {
      uVar17 = 0;
      uVar19 = 0;
      puVar14 = &DAT_013f6b3c;
      fVar16 = 2.35418e-43;
      puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0xa8,&DAT_013f6b3c,0);
      if (puVar8 == (undefined4 *)0x0) {
        piVar10 = (int *)0x0;
      }
      else {
        piVar10 = FUN_005a5000(puVar8);
      }
      iVar6 = 0;
      if (piVar10 != (int *)0x0) {
        piStack_10 = piVar10;
        (**(code **)*piVar10)((void *)(piVar10));
        piVar5 = (int *)((int)this + 8);
        *(undefined1 *)((int)piVar10 + 0x12) = 1;
        piVar18 = *(int **)((int)this + 0x10);
        FUN_005a4750(this,(float *)&stack0xffffffa0,*(int *)((int)this + 0x2c));
        FUN_005a51c0(piVar10,(int *)*piVar1,0x3f800000,0x3f70a3d7,0x3f547ae1,fVar16,puVar14,uVar19,
                     uVar17,piVar18,piVar5);
        piVar10[0x28] = *(int *)((int)this + 0x2c);
        piVar1 = *(int **)((int)this + 0x34);
        if (piVar1 < *(int **)((int)this + 0x38)) {
          *(int **)((int)this + 0x34) = piVar1 + 1;
          iVar6 = 0;
          if (piVar1 != (int *)0x0) {
            *piVar1 = (int)piVar10;
            iVar6 = (**(code **)*piVar10)((void *)(piVar10));
          }
        }
        else {
          iVar6 = FUN_006650c0((void *)((int)this + 0x30),piVar1,(int *)&piStack_10);
          piVar10 = piStack_10;
        }
        if (piVar10 != (int *)0x0) {
          iVar6 = (**(code **)(*piVar10 + 4))((void *)(piVar10));
        }
      }
    }
  }
  return CONCAT31((int3)((uint)iVar6 >> 8),1);
}
#undef cStack_18
#undef iStack_14
#undef piStack_10
#undef apiStack_c
#undef DAT_0150f470
#define DAT_0150f470 (*(undefined4 *)GIMG(0x150f470))

// FUN_005a63d0 @ 0x005a63d0 (SporeApp(V2).c:206157) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0150f470
#undef DAT_0150f474
#define DAT_0150f470 (*(float *)GIMG(0x150f470))
#define DAT_0150f474 (*(int *)GIMG(0x150f474))
void FUN_005a63d0_ghidra(void *this, double param_1_, int param_2_)
{
  GHIDRA_FRAME(0x58);
  float param_1 = (float)param_1_;
  char param_2 = (char)param_2_;
  undefined4 stack0xffffff64;
  char cVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int unaff_EDI;
  int iVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float in_stack_ffffff64;
  undefined4 in_stack_ffffff68;
  undefined4 uVar13;
  int *piVar14;
  int *piVar15;
  undefined1 uVar16;
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  local_4c = 0.25;
  local_54 = 0.25;
  local_48 = 0.25;
  local_2c = 0.5;
  local_44 = 3.0;
  local_38 = 0x41400000;
  local_28 = (float)(int)param_1;
  local_50 = (int *)0x5;
  local_40 = 5.60519e-43;
  local_3c = 0x3dcccccd;
  if ((int)param_1 < 0) {
    local_28 = local_28 + 4.2949673e+09;
  }
  local_30 = local_28 * 0.001;
  if (((*(int **)((int)this + 0x7c) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)((int)this + 0x7c) + 0x24))((void *)(*(int *)((int)this + 0x7c))), cVar1 != '\0')) &&
     (*(short *)((int)local_34 + 0x12) == 9)) {
    pfVar2 = (float *)FUN_0041e990(local_34);
    local_40 = *pfVar2;
  }
  if (((*(int **)((int)this + 0x7c) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)((int)this + 0x7c) + 0x24))((void *)(*(int *)((int)this + 0x7c))), cVar1 != '\0')) &&
     (*(short *)((int)local_34 + 0x12) == 9)) {
    puVar3 = FUN_0041e990(local_34);
    local_50 = (int *)*puVar3;
  }
  if (((*(int **)((int)this + 0x7c) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)((int)this + 0x7c) + 0x24))((void *)(*(int *)((int)this + 0x7c))), cVar1 != '\0')) &&
     (*(short *)((int)local_34 + 0x12) == 0xd)) {
    pfVar2 = (float *)FUN_0041ea70(local_34);
    local_4c = *pfVar2;
  }
  if (((*(int **)((int)this + 0x7c) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)((int)this + 0x7c) + 0x24))((void *)(*(int *)((int)this + 0x7c))), cVar1 != '\0')) &&
     (*(short *)((int)local_34 + 0x12) == 0xd)) {
    pfVar2 = (float *)FUN_0041ea70(local_34);
    local_54 = *pfVar2;
  }
  if (((*(int **)((int)this + 0x7c) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)((int)this + 0x7c) + 0x24))((void *)(*(int *)((int)this + 0x7c))), cVar1 != '\0')) &&
     (*(short *)((int)local_34 + 0x12) == 0xd)) {
    pfVar2 = (float *)FUN_0041ea70(local_34);
    local_48 = *pfVar2;
  }
  if (((*(int **)((int)this + 0x7c) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)((int)this + 0x7c) + 0x24))((void *)(*(int *)((int)this + 0x7c))), cVar1 != '\0')) &&
     (*(short *)((int)local_34 + 0x12) == 0xd)) {
    pfVar2 = (float *)FUN_0041ea70(local_34);
    local_44 = *pfVar2;
  }
  if (((*(int **)((int)this + 0x7c) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)((int)this + 0x7c) + 0x24))((void *)(*(int *)((int)this + 0x7c))), cVar1 != '\0')) &&
     (*(short *)((int)local_34 + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_34);
    local_38 = *puVar3;
  }
  if (((*(int **)((int)this + 0x7c) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)((int)this + 0x7c) + 0x24))((void *)(*(int *)((int)this + 0x7c))), cVar1 != '\0')) &&
     (*(short *)((int)local_34 + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_34);
    local_3c = *puVar3;
  }
  if (param_2 == '\0') {
    fVar9 = -1.0;
  }
  else {
    fVar9 = 1.0;
  }
  fVar9 = fVar9 * local_30 + *(float *)((int)this + 0x20);
  *(float *)((int)this + 0x20) = fVar9;
  if (fVar9 <= 0.0) {
    fVar9 = 0.0;
  }
  if (local_48 <= fVar9) {
    fVar9 = local_48;
  }
  *(float *)((int)this + 0x20) = fVar9;
  if (*(char *)((int)this + 0xd) == '\0') {
    fVar9 = -1.0;
  }
  else {
    fVar9 = 1.0;
  }
  fVar9 = fVar9 * local_30 + *(float *)((int)this + 0x14);
  *(float *)((int)this + 0x14) = fVar9;
  if (fVar9 <= 0.0) {
    fVar9 = 0.0;
  }
  if (local_4c <= fVar9) {
    fVar9 = local_4c;
  }
  *(float *)((int)this + 0x14) = fVar9;
  if (*(char *)((int)this + 0xe) == '\0') {
    fVar9 = -1.0;
  }
  else {
    fVar9 = 1.0;
  }
  fVar9 = fVar9 * local_30 + *(float *)((int)this + 0x1c);
  *(float *)((int)this + 0x1c) = fVar9;
  if (fVar9 <= 0.0) {
    fVar9 = 0.0;
  }
  if (local_54 <= fVar9) {
    fVar9 = local_54;
  }
  *(float *)((int)this + 0x1c) = fVar9;
  if (*(char *)((int)this + 0xf) == '\0') {
    fVar9 = -1.0;
  }
  else {
    fVar9 = 1.0;
  }
  fStack_10 = fVar9 * local_30 + *(float *)((int)this + 0x18);
  *(float *)((int)this + 0x18) = fStack_10;
  if (fStack_10 <= 0.0) {
    fStack_10 = 0.0;
  }
  if (local_2c <= fStack_10) {
    fStack_10 = local_2c;
  }
  *(float *)((int)this + 0x18) = fStack_10;
  if ((*(int *)((int)this + 0x5c) != 0) && (*(char *)((int)this + 0xc) != '\0')) {
    fVar9 = (local_44 / local_4c) * *(float *)((int)this + 0x14);
    FUN_005a4500(this,*(float *)((int)this + 0x3c) - fVar9,*(float *)((int)this + 0x40) - fVar9,
                 *(float *)((int)this + 0x44) + fVar9,*(float *)((int)this + 0x48) + fVar9,'\0');
    iVar6 = **(int **)((int)this + 0x5c);
    fStack_4 = 1.0 - *(float *)((int)this + 0x18) * 2.0;
    fStack_10 = DAT_0150f470;
    fStack_c = (float)DAT_0150f474;
    fStack_8 = (float)DAT_0150f478;
    FUN_004580c0(&fStack_10);
    (**(code **)(iVar6 + 0x5c))();
  }
  if (*(int **)((int)this + 0x50) != (int *)0x0) {
    iVar6 = **(int **)((int)this + 0x50);
    fStack_10 = DAT_0150f470;
    fStack_c = (float)DAT_0150f474;
    fStack_8 = (float)DAT_0150f478;
    if (*(float *)((int)this + 0x20) <= 0.0) {
      fStack_4 = *(float *)((int)this + 0x1c) / local_54;
    }
    else {
      fStack_4 = *(float *)((int)this + 0x20) / local_48;
    }
    FUN_004580c0(&fStack_10);
    (**(code **)(iVar6 + 0x5c))();
  }
  bVar8 = false;
  if ((*(int *)((int)this + 0x98) != 0) && (*(int *)((int)this + 0x9c) != 0)) {
    bVar8 = (uint)(*(int *)((int)this + 0x98) - *(int *)((int)this + 0x9c)) < (uint)local_40;
  }
  if ((*(char *)((int)this + 0x12) == '\0') &&
     ((*(float *)((int)this + 0x1c) == local_54 || ((bVar8 && (*(char *)((int)this + 0xf) == '\0')))
      ))) {
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined1 *)((int)this + 0xe) = 0;
    *(undefined1 *)((int)this + 0xd) = 0;
    *(undefined4 *)((int)this + 0x98) = 0;
    *(undefined4 *)((int)this + 0x9c) = 0;
    if (*(int *)((int)this + 0x60) != 0) {
      piVar5 = (int *)((int)this + 0x68);
      iVar7 = *(int *)((int)this + 0x6c) - *(int *)((int)this + 0x68) >> 2;
      iVar6 = 0;
      if (0 < iVar7) {
        do {
          FUN_005a5db0(*(int *)(*piVar5 + iVar6 * 4));
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar7);
      }
      FUN_00e25bd0(piVar5,(int *)*piVar5,*(int **)((int)this + 0x6c));
      FUN_005a4990((int)this);
      FUN_004a88d0(0xa9e589e1);
      (**(code **)(**(int **)((int)this + 0x60) + 0x7c))((void *)(*(int *)((int)this + 0x60)));
      (**(code **)(**(int **)((int)this + 0x60) + 0x7c))((void *)(*(int *)((int)this + 0x60)));
      piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x60) + 0x10))((void *)(*(int *)((int)this + 0x60)));
      (**(code **)(*piVar4 + 0xe8))((void *)(piVar4));
      pfVar2 = (float *)(**(code **)(**(int **)((int)this + 0x60) + 0x34))((void *)(*(int *)((int)this + 0x60)));
      local_44 = (pfVar2[2] - *pfVar2) / (float)unaff_EDI;
      local_40 = local_44 * ghidra_p2f((void *)(local_50));
      local_48 = (1.0 - ghidra_p2f((void *)(local_50))) * local_44;
      fStack_c = 0.0;
      if (0 < unaff_EDI) {
        iVar6 = 0;
        do {
          iVar7 = 0;
          do {
            uVar13 = 0x5a6a0a;
            puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xa8,&DAT_013f6b3c,0);
            if ((puVar3 != (undefined4 *)0x0) &&
               (piVar4 = FUN_005a5000(puVar3), piVar4 != (int *)0x0)) {
              piVar14 = *(int **)((int)this + 0x60);
              fVar9 = (float)(int)fStack_c * local_44 + local_40 * 0.5;
              fVar11 = (float)iVar7 * local_44 + local_40 * 0.5;
              fVar10 = fVar9 + local_48;
              fVar12 = fVar11 + local_48;
              piVar15 = this;
              FUN_005a4250(this,(float *)&stack0xffffff64,*(float *)((int)this + 0x24),
                           *(float *)((int)this + 0x28),*(float *)((int)this + 0x2c),(int)fStack_c,
                           iVar7);
              FUN_005a51c0(piVar4,*(int **)((int)this + 0x7c),in_stack_ffffff64,in_stack_ffffff68,
                           uVar13,fVar9,fVar11,fVar10,fVar12,piVar14,piVar15);
              piVar4[0x29] = iVar6 + iVar7;
              piVar4[0x28] = *(int *)((int)this + 0xa0);
              local_50 = piVar4;
              (**(code **)*piVar4)((void *)(piVar4));
              piVar14 = *(int **)((int)this + 0x6c);
              if (piVar14 < *(int **)((int)this + 0x70)) {
                *(int **)((int)this + 0x6c) = piVar14 + 1;
                if (piVar14 != (int *)0x0) {
                  *piVar14 = (int)piVar4;
                  (**(code **)*piVar4)((void *)(piVar4));
                }
              }
              else {
                FUN_006650c0(piVar5,piVar14,(int *)&local_50);
              }
              if (local_50 != (int *)0x0) {
                (**(code **)(*local_50 + 4))((void *)(local_50));
              }
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < unaff_EDI);
          iVar6 = iVar6 + unaff_EDI;
          fStack_c = (float)((int)fStack_c + 1);
        } while ((int)fStack_c < unaff_EDI);
      }
      *(undefined1 *)((int)this + 0xf) = 1;
      if ((((*(int **)((int)this + 100) != (int *)0x0) &&
           (iVar6 = (**(code **)(**(int **)((int)this + 100) + 0xc))((void *)(*(int *)((int)this + 100))), iVar6 != 0)) &&
          (*(int *)(iVar6 + 0x10) != 0)) &&
         (iVar7 = (**(code **)(**(int **)(iVar6 + 0x10) + 0x10))((void *)(*(int *)(iVar6 + 0x10))), iVar7 != 0)) {
        piVar5 = (int *)(**(code **)(**(int **)(iVar6 + 0x10) + 0x10))((void *)(*(int *)(iVar6 + 0x10)));
        (**(code **)(*piVar5 + 0xe8))((void *)(piVar5));
      }
      (**(code **)(**(int **)((int)this + 0x60) + 0x104))((void *)(*(int *)((int)this + 0x60)));
      piVar5 = *(int **)((int)this + 0x60);
      uVar16 = 1;
      uVar13 = 2;
      FUN_0067cad0();
      FUN_0080d710(piVar5,uVar13,uVar16);
    }
  }
  iVar7 = 0;
  iVar6 = *(int *)((int)this + 0x6c) - *(int *)((int)this + 0x68) >> 2;
  if (0 < iVar6) {
    do {
      FUN_005a63d0(*(void **)(*(int *)((int)this + 0x68) + iVar7 * 4),param_1,'\0');
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar6);
  }
  if (((*(char *)((int)this + 0x10) != '\0') && (*(int **)((int)this + 100) != (int *)0x0)) &&
     (iVar6 = (**(code **)(**(int **)((int)this + 100) + 0xc))((void *)(*(int *)((int)this + 100))), iVar6 != 0)) {
    pfVar2 = (float *)(**(code **)(**(int **)(iVar6 + 0x5c) + 0x34))((void *)(*(int *)(iVar6 + 0x5c)));
    fStack_24 = *pfVar2;
    fStack_20 = pfVar2[1];
    fStack_1c = pfVar2[2];
    fStack_18 = pfVar2[3];
    pfVar2 = (float *)(**(code **)(**(int **)((int)this + 0x5c) + 0x34))((void *)(*(int *)((int)this + 0x5c)));
    fStack_14 = (fStack_24 - *pfVar2) * param_1 + *pfVar2;
    fStack_c = (fStack_1c - pfVar2[2]) * param_1 + pfVar2[2];
    fStack_10 = (fStack_20 - pfVar2[1]) * param_1 + pfVar2[1];
    fStack_8 = (fStack_18 - pfVar2[3]) * param_1 + pfVar2[3];
    FUN_005a4500(this,fStack_14,fStack_10,fStack_c,fStack_8,'\0');
    local_2c = fStack_24 - fStack_14;
    local_28 = fStack_20 - fStack_10;
    if ((SQRT(local_28 * local_28 + local_2c * local_2c) < 1.0) &&
       (SQRT((fStack_18 - fStack_8) * (fStack_18 - fStack_8) +
             (fStack_1c - fStack_c) * (fStack_1c - fStack_c)) < 1.0)) {
      *(undefined1 *)((int)this + 0x10) = 0;
      (**(code **)(**(int **)((int)this + 0x5c) + 0x7c))((void *)(*(int *)((int)this + 0x5c)));
      (**(code **)(**(int **)(iVar6 + 0x5c) + 0x7c))((void *)(*(int *)(iVar6 + 0x5c)));
      *(undefined4 *)(iVar6 + 0x18) = 0;
      return;
    }
  }
  return;
}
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
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_0150f470
#undef DAT_0150f474
#define DAT_0150f470 (*(undefined4 *)GIMG(0x150f470))
#define DAT_0150f474 (*(undefined4 *)GIMG(0x150f474))
