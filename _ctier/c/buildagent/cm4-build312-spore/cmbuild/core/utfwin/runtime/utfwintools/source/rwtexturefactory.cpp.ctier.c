/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00998170 @ 0x00998170 (SporeApp(V2).c:896750)
undefined4 FUN_00998170(undefined4 *param_1, uint param_2)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (param_2 != 0) {
    iVar2 = (int)&DAT_014469b4 - (int)param_1;
    do {
      if (5 < uVar1) {
        return 6;
      }
      *param_1 = *(undefined4 *)(iVar2 + (int)param_1);
      uVar1 = uVar1 + 1;
      param_1 = param_1 + 1;
    } while (uVar1 < param_2);
  }
  return 6;
}

// FUN_00998250 @ 0x00998250 (SporeApp(V2).c:896805) [ci_lift, code_label, frame, vcall_this]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
void FUN_00998250_ghidra(int param_1)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_00998396();
  byte bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
#define puStack_60 GHIDRA_FVAR(uint *, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FARR(undefined4, [5], 0x50)
#define auStack_3c GHIDRA_FARR(undefined4, [3], 0x3c)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    return;
  }
  FUN_0087cde0(local_50);
  iVar3 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x10))((void *)(*(int *)(param_1 + 0x1c)));
  iVar3 = *(int *)(iVar3 + 4);
  piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x1c) + 0x18))((void *)(*(int *)(param_1 + 0x1c)));
  bVar1 = FUN_0087ce00(local_50,piVar4);
  if (bVar1 != 0) {
    bVar2 = FUN_0087d0b0(local_50,iVar3 + -0x2f7d0000);
    if ((bVar2) && (iVar3 = GetFrameInfo(local_50,0), iVar3 != 0)) {
      rw_graphics_Raster_GetResourceDescriptor(&uStack_20);
      puVar5 = FUN_00928a30(DAT_016c8b44,uStack_20,uStack_1c,0,0);
      if (puVar5 != (uint *)0x0) {
        uStack_5c = 0;
        uStack_58 = 0;
        uStack_54 = 0;
        puStack_60 = puVar5;
        piVar4 = FUN_011efeb0(&puStack_60,*(ushort *)(param_1 + 0x28),*(ushort *)(param_1 + 0x2c),
                              '\x01',8,0x15);
        if (piVar4 != (int *)0x0) {
          iVar6 = FUN_011ef750(piVar4,2,0);
          if (iVar6 != 0) {
            uVar7 = FUN_0087cf00(local_50,iVar3,auStack_3c[0],uStack_30);
            bVar2 = (char)uVar7 != '\0';
            if (bVar2) {
              *(int **)(param_1 + 4) = piVar4;
            }
            rw_graphics_Raster_Unlock(piVar4,(int)auStack_3c);
            if (bVar2) goto LAB_00998396;
          }
          FUN_011eff60((int)piVar4);
          FUN_009276c0(DAT_016c8b44,(int)piVar4);
        }
      }
  LAB_00998396: ;
      thunk_FUN_0087d4c0(iVar3);
    }
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x24))((void *)(*(int *)(param_1 + 0x1c)));
    piVar4 = *(int **)(param_1 + 0x1c);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  FUN_0087d070(local_50);
  return;
}
#undef puStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef local_50
#undef auStack_3c
#undef uStack_30
#undef uStack_20
#undef uStack_1c
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_009983d0 @ 0x009983d0 (SporeApp(V2).c:896876) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_009983d0_ghidra(int *param_1, int *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x18);
  byte bVar1;
  bool bVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int unaff_EBP;
#define auStack_18 GHIDRA_FARR(undefined4, [6], 0x18)
  
  uVar3 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
  iVar7 = *(int *)(uVar3 + 4);
  if (param_2 != (int *)0x0) {
    puVar4 = (undefined4 *)(**(code **)(*param_2 + 0xc))((void *)(param_2), 0xef7d16e1);
    uVar3 = 0;
    if (puVar4 != (undefined4 *)0x0) {
      puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
      uVar8 = puVar5[2];
      puVar4[4] = *puVar5;
      puVar4[5] = param_3;
      puVar4[6] = uVar8;
      piVar6 = (int *)puVar4[7];
      if (param_1 != piVar6) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
        puVar4[7] = param_1;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 8))((void *)(piVar6));
        }
      }
      (**(code **)(*param_1 + 0x20))((void *)(param_1));
      FUN_0087cde0(auStack_18);
      piVar6 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
      bVar1 = FUN_0087ce00(auStack_18,piVar6);
      if (bVar1 != 0) {
        bVar2 = FUN_0087d0b0(auStack_18,iVar7 + -0x2f7d0000);
        if (bVar2) {
          iVar7 = GetFrameInfo(auStack_18,0);
          if (iVar7 != 0) {
            puVar4[8] = *(undefined4 *)(iVar7 + 0x10);
            puVar4[9] = *(undefined4 *)(iVar7 + 0x14);
            if (*(char *)(unaff_EBP + 8) == '\0') {
              puVar4[10] = *(undefined4 *)(iVar7 + 0x10);
              uVar3 = *(uint *)(iVar7 + 0x14);
            }
            else {
              uVar3 = IsolateHighestBit(*(int *)(iVar7 + 0x10) * 2 - 1);
              puVar4[10] = uVar3;
              uVar3 = IsolateHighestBit(*(int *)(iVar7 + 0x14) * 2 - 1);
            }
            puVar4[0xb] = uVar3;
            thunk_FUN_0087d4c0(iVar7);
          }
          FUN_00957c20(puVar4,1);
          uVar8 = FUN_0087d070(auStack_18);
          return CONCAT31((int3)((uint)uVar8 >> 8),1);
        }
      }
      uVar3 = FUN_0087d070(auStack_18);
    }
  }
  return uVar3 & 0xffffff00;
}
#undef auStack_18

// FUN_00998530 @ 0x00998530 (SporeApp(V2).c:896947) [ci_lift, frame, vcall_this]
uint FUN_00998530_ghidra(int *param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x2a88);
  int *this;
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *_Dst;
  undefined4 uVar5;
  bool bVar6;
#define auStack_2a88 GHIDRA_FARR(undefined4, [5], 0x2a88)
#define auStack_2a74 GHIDRA_FARR(undefined1, [16], 0x2a74)
#define uStack_2a64 GHIDRA_FVAR(uint, 0x2a64)
#define uStack_2a60 GHIDRA_FVAR(uint, 0x2a60)
#define uStack_2a5c GHIDRA_FVAR(uint, 0x2a5c)
#define uStack_263c GHIDRA_FVAR(undefined4, 0x263c)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = 0x2a88;
  uStack_4 = 0x99853a;
  if (param_1 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xef7d16e1);
    uVar1 = 0;
    if (piVar2 != (int *)0x0) {
      bVar6 = piVar2[1] == 0;
      if (bVar6) {
        (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
      }
      this = (int *)piVar2[1];
      FUN_0087cf40(auStack_2a88);
      memset(auStack_2a74,0,0x2a70);
      uStack_2a64 = (uint)*(ushort *)(this + 3);
      uStack_2a60 = (uint)*(ushort *)((int)this + 0xe);
      uStack_2a5c = (uint)*(byte *)(this + 4);
      if (*this == 0x15) {
        uStack_263c = 8;
      }
      piVar3 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
      EA_Gimex_Writer_SetOutput(auStack_2a88,piVar3);
      uVar1 = FUN_0087d2a0(auStack_2a88,param_3 + -0x2f7d0000,1);
      if ((char)uVar1 != '\0') {
        iVar4 = uStack_2a5c * uStack_2a60 * uStack_2a64;
        uVar1 = (int)(iVar4 + (iVar4 >> 0x1f & 7U)) >> 3;
        _Dst = (undefined4 *)DoAllocateBuckets_e68c90(uVar1,"UTFWin/RWTextureFactory",0);
        memset(_Dst,0,uVar1);
        FUN_011f0440(this,_Dst,uVar1,0);
        uVar1 = FUN_0087d030(auStack_2a88,auStack_2a74,_Dst,
                             (int)(uStack_2a5c * uStack_2a64 +
                                  ((int)(uStack_2a5c * uStack_2a64) >> 0x1f & 7U)) >> 3);
        FUN_00f47380((int)_Dst);
        FUN_0087cff0((int)auStack_2a88);
        if (bVar6) {
          (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
        }
        uVar5 = FUN_0087d260(auStack_2a88);
        return CONCAT31((int3)((uint)uVar5 >> 8),(char)uVar1);
      }
      if (bVar6) {
        (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
      }
      uVar1 = FUN_0087d260(auStack_2a88);
      return uVar1 & 0xffffff00;
    }
  }
  return uVar1 & 0xffffff00;
}
#undef auStack_2a88
#undef auStack_2a74
#undef uStack_2a64
#undef uStack_2a60
#undef uStack_2a5c
#undef uStack_263c
#undef uStack_4

// FUN_009986e0 @ 0x009986e0 (SporeApp(V2).c:897017) [ci_lift, unknown_ret]
undefined4 FUN_009986e0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_0141aa84;
  param_1[2] = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[3] = 0;
  UNLOCK();
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *param_1 = &PTR_FUN_014469e0;
  param_1[2] = &PTR_LAB_014469cc;
  param_1[7] = 0;
  param_1[1] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00998720 @ 0x00998720 (SporeApp(V2).c:897037) [vcall_this]
undefined4 * FUN_00998720(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014469e0;
  *(undefined ***)((int)this + 8) = &PTR_LAB_014469cc;
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 8))((void *)(*(int *)((int)this + 0x1c)));
  }
  *(undefined ***)((int)this + 8) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00998770 @ 0x00998770 (SporeApp(V2).c:897055) [vcall_this]
uint FUN_00998770(void *this, int param_1, undefined4 *param_2, undefined4 param_3, undefined4 param_4)
{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x30,"UTFWin/RWTextureResource",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    *piVar1 = (int)&PTR_purecall_0141aa84;
    piVar1[2] = (int)&PTR_Reference_013ebcdc;
    LOCK();
    piVar1[3] = 0;
    UNLOCK();
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    *piVar1 = (int)&PTR_FUN_014469e0;
    piVar1[2] = (int)&PTR_LAB_014469cc;
    piVar1[7] = 0;
    piVar1[1] = 0;
  }
  uVar2 = (**(code **)*piVar1)((void *)(piVar1));
  if (param_1 != 0) {
    uVar2 = (**(code **)(*(int *)this + 0x24))((void *)(this), param_1,piVar1 + 2,param_3,param_4);
    if ((char)uVar2 == '\0') {
      uVar3 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return uVar3 & 0xffffff00;
    }
  }
  *param_2 = piVar1 + 2;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00998820 @ 0x00998820 (SporeApp(V2).c:897095) [ci_lift, unknown_ret]
undefined4 FUN_00998820_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013effa8;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  *param_1 = &PTR_LAB_01446a2c;
  *(undefined1 *)(param_1 + 2) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
