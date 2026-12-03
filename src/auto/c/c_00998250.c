/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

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

// FUN_00998870 @ 0x00998870 (SporeApp(V2).c:897109)
void FUN_00998870(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  void *_Dst;
  uint uVar2;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"EASTL",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = (puVar1[2] ^ *puVar1) % param_1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[4];
        puVar1[4] = *(uint *)((int)_Dst + uVar2 * 4);
        *(uint **)((int)_Dst + uVar2 * 4) = puVar1;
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

// FUN_00998920 @ 0x00998920 (SporeApp(V2).c:897146)
void FUN_00998920(void *this, undefined4 *param_1, uint *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  int *piVar9;
  
  uVar3 = *param_2;
  uVar4 = param_2[2];
  piVar1 = (int *)(*(int *)((int)this + 4) + ((uVar3 ^ uVar4) % *(uint *)((int)this + 8)) * 4);
  puVar5 = (uint *)*piVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      puVar2 = (undefined4 *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4);
      uVar6 = *puVar2;
      *param_1 = uVar6;
      param_1[1] = puVar2;
      param_1[2] = uVar6;
      param_1[3] = puVar2;
      return;
    }
    if (((uVar3 == *puVar5) && (param_2[1] == puVar5[1])) && (uVar4 == puVar5[2])) break;
    puVar5 = (uint *)puVar5[4];
  }
  puVar8 = (uint *)puVar5[4];
  if (puVar8 != (uint *)0x0) {
    while ((uVar3 == *puVar8 && (param_2[1] == puVar8[1]))) {
      if ((uVar4 != puVar8[2]) || (puVar8 = (uint *)puVar8[4], puVar8 == (uint *)0x0)) break;
    }
  }
  piVar9 = piVar1;
  if (puVar8 == (uint *)0x0) {
    piVar9 = piVar1 + 1;
    iVar7 = piVar1[1];
    while (iVar7 == 0) {
      piVar9 = piVar9 + 1;
      iVar7 = *piVar9;
    }
    puVar8 = (uint *)*piVar9;
  }
  param_1[1] = piVar1;
  *param_1 = puVar5;
  param_1[2] = puVar8;
  param_1[3] = piVar9;
  return;
}

// FUN_009989d0 @ 0x009989d0 (SporeApp(V2).c:897201) [frame]
undefined4 * FUN_009989d0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
               *(float *)((int)this + 0xc),1.4013e-45);
  if (local_8[0] != '\0') {
    FUN_00998870(this,local_4);
  }
  uVar2 = *param_2;
  uVar3 = param_2[2];
  uVar4 = *(uint *)((int)this + 8);
  puVar7 = (uint *)DoAllocateBuckets_e68c90(0x14,"EASTL",0);
  if (puVar7 != (uint *)0x0) {
    *puVar7 = *param_2;
    puVar7[1] = param_2[1];
    puVar7[2] = param_2[2];
    puVar7[3] = param_2[3];
  }
  puVar7[4] = 0;
  iVar1 = ((uVar2 ^ uVar3) % uVar4) * 4;
  puVar5 = *(uint **)(iVar1 + *(int *)((int)this + 4));
  puVar6 = puVar5;
  do {
    if (puVar6 == (uint *)0x0) {
      puVar7[4] = (uint)puVar5;
      *(uint **)(iVar1 + *(int *)((int)this + 4)) = puVar7;
LAB_00998a95: ;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      *param_1 = puVar7;
      param_1[1] = *(int *)((int)this + 4) + iVar1;
      return param_1;
    }
    if (((*param_2 == *puVar6) && (param_2[1] == puVar6[1])) && (param_2[2] == puVar6[2])) {
      puVar7[4] = puVar6[4];
      puVar6[4] = (uint)puVar7;
      goto LAB_00998a95;
    }
    puVar6 = (uint *)puVar6[4];
  } while( true );
}
#undef local_8
#undef local_4

// FUN_00998ac0 @ 0x00998ac0 (SporeApp(V2).c:897254) [frame]
void FUN_00998ac0(void *this, uint *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  LPCRITICAL_SECTION this_00;
  int *piVar1;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x68);
  FUN_009221b0(this_00,(uint *)&DAT_01446a68);
  FUN_00998920((void *)((int)this + 0xc),&local_10,param_1);
  if (local_10 != local_8) {
    while (*(int *)(local_10 + 0xc) != param_2) {
      local_10 = *(int *)(local_10 + 0x10);
      while (local_10 == 0) {
        piVar1 = local_c + 1;
        local_c = local_c + 1;
        local_10 = *piVar1;
      }
      if (local_10 == local_8) {
        FUN_00922270(this_00);
        return;
      }
    }
    FUN_00b4f930((void *)((int)this + 0xc),&local_10,local_10,local_c);
  }
  FUN_00922270(this_00);
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00998b2e @ 0x00998b2e (SporeApp(V2).c:897287) [ci_lift, regvars, stackref]
void FUN_00998b2e_ghidra(int *param_1)
{
  undefined4 stack0x0000000c;
  int in_EAX;
  void *unaff_ESI;
  LPCRITICAL_SECTION unaff_EDI;
  
  FUN_00b4f930(unaff_ESI,(int *)&stack0x0000000c,in_EAX,param_1);
  FUN_00922270(unaff_EDI);
  return;
}

// FUN_00998b60 @ 0x00998b60 (SporeApp(V2).c:897301) [frame]
void FUN_00998b60(void *this, uint *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
#define local_18 GHIDRA_FARR(undefined4, [2], 0x18)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x68),(uint *)&DAT_01446a68);
  local_c = param_1[1];
  local_10 = *param_1;
  local_8 = param_1[2];
  local_4 = param_2;
  FUN_009989d0((void *)((int)this + 0xc),local_18,&local_10);
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x68));
  return;
}
#undef local_18
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00998bd0 @ 0x00998bd0 (SporeApp(V2).c:897322) [frame, vcall_this]
void FUN_00998bd0(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *this;
  void *_Src;
  void *_Dst;
  uint *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  _Src = *(void **)(param_1 + 0x50);
  this = (int *)(param_1 + 0x4c);
  _Dst = (void *)*this;
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + ((int)_Src - (int)_Dst >> 2) * -4;
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_009221b0((void *)(param_1 + 0x68),(uint *)&DAT_01446a68);
    puVar1 = *(uint **)(*(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x34) * 4);
    piVar8 = *(int **)(param_1 + 0x30);
    puVar2 = (uint *)*piVar8;
    piVar4 = piVar8;
    if (puVar2 == (uint *)0x0) {
      piVar8 = piVar8 + 1;
      iVar5 = *piVar8;
      while (iVar5 == 0) {
        piVar8 = piVar8 + 1;
        iVar5 = *piVar8;
      }
      puVar2 = (uint *)*piVar8;
      piVar4 = piVar8;
    }
    while (puVar2 != puVar1) {
      FUN_00998920((void *)(param_1 + 0xc),&local_10,puVar2);
      iVar5 = local_10;
      iVar7 = local_c;
      if (local_10 != local_8) {
        do {
          puVar6 = *(undefined4 **)(param_1 + 0x50);
          if (puVar6 < *(undefined4 **)(param_1 + 0x54)) {
            *(undefined4 **)(param_1 + 0x50) = puVar6 + 1;
            if (puVar6 != (undefined4 *)0x0) {
              *puVar6 = *(undefined4 *)(iVar5 + 0xc);
            }
          }
          else {
            SP_SimpleVector_DoInsertValue(this,puVar6,(undefined4 *)(iVar5 + 0xc));
          }
          iVar5 = *(int *)(iVar5 + 0x10);
          while (iVar5 == 0) {
            piVar8 = (int *)(iVar7 + 4);
            iVar7 = iVar7 + 4;
            iVar5 = *piVar8;
          }
          piVar8 = piVar4;
        } while (iVar5 != local_8);
      }
      for (puVar2 = (uint *)puVar2[3]; puVar2 == (uint *)0x0; puVar2 = (uint *)*puVar2) {
        puVar2 = (uint *)(piVar8 + 1);
        piVar8 = piVar8 + 1;
        piVar4 = piVar8;
      }
    }
    FUN_0093dc70(*(int *)(param_1 + 0x30),*(uint *)(param_1 + 0x34));
    *(undefined4 *)(param_1 + 0x38) = 0;
    FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x68));
  }
  puVar6 = (undefined4 *)*this;
  if (puVar6 != *(undefined4 **)(param_1 + 0x50)) {
    puVar3 = *(undefined4 **)(param_1 + 0x50);
    for (; puVar6 != puVar3; puVar6 = puVar6 + 1) {
      (*(code *)**(undefined4 **)*puVar6)((void *)(*puVar6));
    }
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00998df0 @ 0x00998df0 (SporeApp(V2).c:897408) [code_label, vcall_this]
undefined4 * FUN_00998df0(void *this, undefined4 param_1)
{
  extern uint LAB_00998d70();
  int *piVar1;
  
  *(undefined ***)this = &PTR_purecall_013fa72c;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_FUN_01446a80;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01446a7c;
  *(undefined4 *)((int)this + 0x1c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x20) = 0x40000000;
  *(undefined4 *)((int)this + 0x14) = 1;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 **)((int)this + 0x10) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x3c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x40) = 0x40000000;
  *(undefined4 *)((int)this + 0x34) = 1;
  *(undefined4 **)((int)this + 0x30) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x60) = param_1;
  sym_0Mutex((void *)((int)this + 0x68),(char *)0x0,'\x01');
  piVar1 = (int *)FUN_008de1a0();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 1,&LAB_00998d70,this,0,0);
  }
  return this;
}

// FUN_00998eb0 @ 0x00998eb0 (SporeApp(V2).c:897446)
void FUN_00998eb0(undefined4 *param_1)
{
  int iVar1;
  
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0x1a));
  iVar1 = param_1[0x13];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_0093dc70(param_1[0xc],param_1[0xd]);
  param_1[0xe] = 0;
  if (1 < (uint)param_1[0xd]) {
    FUN_00f47380(param_1[0xc]);
  }
  FUN_007611f0(param_1[4],param_1[5]);
  param_1[6] = 0;
  if (1 < (uint)param_1[5]) {
    FUN_00f47380(param_1[4]);
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ef094;
  return;
}

// FUN_00998f40 @ 0x00998f40 (SporeApp(V2).c:897473)
undefined4 * FUN_00998f40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00998eb0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// EA_UTFWinTools_SerCollection_Init @ 0x00998f60 (SporeApp(V2).c:897485)
void EA_UTFWinTools_SerCollection_Init(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 0x18) = param_2;
  return;
}

// EA_UTFWinTools_SerCollection_Load @ 0x00998f80 (SporeApp(V2).c:897495) [ci_lift, unknown_ret, vcall_this]
undefined4 EA_UTFWinTools_SerCollection_Load_ghidra(void *this, int *param_1)
{
  *(int *)((int)this + 0xc) = *param_1;
  *(int *)((int)this + 0x10) = param_1[1];
  *(int *)((int)this + 0x14) = param_1[2];
  (**(code **)(*(int *)this + 0x14))((void *)(this));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// EA_UTFWinTools_SerCollection_GetFlag @ 0x00998fb0 (SporeApp(V2).c:897507)
bool EA_UTFWinTools_SerCollection_GetFlag(void *this, uint param_1)
{
  return (*(uint *)((int)this + 0x18) & param_1) != 0;
}

// EA_UTFWinTools_SerCollection_Append @ 0x00998fc0 (SporeApp(V2).c:897515) [vcall_this]
void EA_UTFWinTools_SerCollection_Append(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  (**(code **)*param_1)((void *)(param_1));
  puVar1 = *(undefined4 **)((int)this + 0x60);
  if (puVar1 < *(undefined4 **)((int)this + 100)) {
    *(undefined4 **)((int)this + 0x60) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar2;
      return;
    }
  }
  else {
    SP_SimpleVector_DoInsertValue((void *)((int)this + 0x5c),puVar1,&param_1);
  }
  return;
}

// FUN_00999000 @ 0x00999000 (SporeApp(V2).c:897539) [vcall_this]
void FUN_00999000(int param_1)
{
  undefined4 *puVar1;
  void *_Src;
  void *_Dst;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x60);
  for (puVar2 = *(undefined4 **)(param_1 + 0x5c); puVar2 != puVar1; puVar2 = puVar2 + 1) {
    (**(code **)(*(int *)*puVar2 + 4))((void *)(*puVar2));
  }
  _Src = *(void **)(param_1 + 0x60);
  _Dst = *(void **)(param_1 + 0x5c);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_00999050 @ 0x00999050 (SporeApp(V2).c:897560) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00999050_ghidra(int *param_1)
{
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 0x14))(param_1 + 3,param_1);
    param_1[2] = 0;
  }
  (**(code **)(*param_1 + 0x10))((void *)(param_1));
  FUN_00999000((int)param_1);
  return;
}

// EA_UTFWinTools_SerCollection_SerCollection @ 0x00999080 (SporeApp(V2).c:897574)
undefined4 * EA_UTFWinTools_SerCollection_SerCollection(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_01446aac;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0x40000000;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[9] = 1;
  param_1[8] = &DAT_0154df28;
  param_1[0x13] = 0x3f800000;
  param_1[0x14] = 0x40000000;
  param_1[0x10] = &DAT_0154df28;
  param_1[0x11] = 1;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  FUN_00579a90(param_1 + 0x1c,(short *)&DAT_013fe144);
  return param_1;
}

// FUN_00999110 @ 0x00999110 (SporeApp(V2).c:897608) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00999110_ghidra(int *param_1)
{
  int iVar1;
  
  *param_1 = (int)&PTR_LAB_01446aac;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 0x14))(param_1 + 3,param_1);
    param_1[2] = 0;
  }
  (**(code **)(*param_1 + 0x10))((void *)(param_1));
  FUN_00999000((int)param_1);
  iVar1 = param_1[0x1c];
  if ((2 < (int)(param_1[0x1e] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x17];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00961d60(param_1[0x10],param_1[0x11]);
  param_1[0x12] = 0;
  if (1 < (uint)param_1[0x11]) {
    FUN_00f47380(param_1[0x10]);
  }
  FUN_00961d60(param_1[8],param_1[9]);
  param_1[10] = 0;
  if (1 < (uint)param_1[9]) {
    FUN_00f47380(param_1[8]);
  }
  *param_1 = (int)&PTR_purecall_014613b0;
  return;
}

// FUN_009991e0 @ 0x009991e0 (SporeApp(V2).c:897644) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_009991e0_ghidra(int *param_1)
{
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 0x14))(param_1 + 3,param_1);
    param_1[2] = 0;
  }
  (**(code **)(*param_1 + 0x10))((void *)(param_1));
  FUN_00999000((int)param_1);
  FUN_00961d60(param_1[8],param_1[9]);
  param_1[10] = 0;
  FUN_00961d60(param_1[0x10],param_1[0x11]);
  param_1[0x12] = 0;
  return;
}

// FUN_00999250 @ 0x00999250 (SporeApp(V2).c:897665) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00999250_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern undefined4 _DAT_00000000;
  undefined4 stack0xffffffc0;
  undefined4 stack0xffffffd0;
  undefined4 stack0xffffffd4;
  int *piVar1;
  char cVar2;
  uint in_EAX;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_EBP;
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  if (param_1[1] != 0) {
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0;
    FUN_00811a20(param_1 + 0x17,local_14);
    piVar3 = (int *)FUN_008de1a0();
    if (piVar3 == (int *)0x0) {
      FUN_00999480((void *)param_1[1],0x4fbd0001);
    }
    piVar1 = param_1 + 3;
    piVar4 = (int *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3));
    if (piVar4 == (int *)0x0) {
      FUN_00999480((void *)param_1[1],0x4fbd0002);
    }
    else {
      cVar2 = (**(code **)(*piVar4 + 0x34))((void *)(piVar4), piVar1,&stack0xffffffd4,1,6,1);
      if (cVar2 == '\0') {
        FUN_00999480((void *)param_1[1],0x4fbd0003);
      }
      else {
        iVar5 = (**(code **)(_DAT_00000000 + 0x18))();
        if (iVar5 == 0) {
          FUN_00999480((void *)param_1[1],0x4fbd0004);
          (**(code **)(_DAT_00000000 + 0x24))();
        }
        else {
          piVar4 = piVar1;
          (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
          if (unaff_EBP != 0) {
            FUN_0057cb60(param_1 + 0x1c,(undefined4 *)&stack0xffffffd0);
          }
          iVar5 = (**(code **)(*(int *)param_1[1] + 0x18))(iVar5,param_1[0x1c],param_1,param_1[6]);
          if (iVar5 == 0) {
            (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
            FUN_00811a20(param_1 + 0x17,(int *)&stack0xffffffd0);
            FUN_00999050(param_1);
            FUN_00811a20(param_1 + 0x17,(int *)&stack0xffffffd0);
            (**(code **)(*param_1 + 0xc))((void *)(param_1));
            if ((*(byte *)(param_1 + 6) & 1) != 0) {
              piVar3 = (int *)(**(code **)(*(int *)param_1[1] + 0x10))(0x2fbf2058);
              param_1[2] = (int)piVar3;
              if (piVar3 != (int *)0x0) {
                (**(code **)(*piVar3 + 0x10))((void *)(piVar3), piVar1,param_1);
              }
            }
            FUN_00933960((int *)&stack0xffffffc0);
            if (piVar4 != (int *)0x0) {
              (**(code **)(*piVar4 + 8))((void *)(piVar4));
            }
            uVar6 = FUN_007a41a0((int *)&stack0xffffffd0);
            return CONCAT31((int3)((uint)uVar6 >> 8),1);
          }
          FUN_00933960((int *)&stack0xffffffc0);
          (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
        }
      }
    }
    in_EAX = uStack_18;
    if ((uStack_18 != 0) && (*(int *)(uStack_18 - 4) != 0)) {
      in_EAX = FUN_00f47380(uStack_18);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef uStack_18
#undef local_14

// FUN_00999440 @ 0x00999440 (SporeApp(V2).c:897746)
int * FUN_00999440(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00999110(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00999480 @ 0x00999480 (SporeApp(V2).c:897758) [ci_lift, vcall_unknown_this]
void FUN_00999480_ghidra(void *this, undefined4 param_1)
{
  if (*(code **)((int)this + 0x2c) != (code *)0x0) {
    (**(code **)((int)this + 0x2c))(param_1,0,0,0,*(undefined4 *)((int)this + 0x30));
  }
  return;
}

// FUN_009994a0 @ 0x009994a0 (SporeApp(V2).c:897769) [ci_lift, regvars, vcall_this]
undefined4 FUN_009994a0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*(int *)this + 0x10))((void *)(this), 0xafc46457);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x10))
                      ((void *)(piVar1), unaff_retaddr,param_1,param_2,(int)this + 0x18,
                       *(undefined4 *)((int)this + 0x2c),*(undefined4 *)((int)this + 0x30));
    return uVar2;
  }
  return 0x4fc40001;
}

// FUN_00999520 @ 0x00999520 (SporeApp(V2).c:897788) [ci_lift, unknown_ret]
undefined4 FUN_00999520_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01446ad8;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00999550 @ 0x00999550 (SporeApp(V2).c:897805)
undefined4 * FUN_00999550(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_01446ad8;
  iVar1 = *(int *)((int)this + 0x18);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_004b5440((int *)((int)this + 4));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00999720 @ 0x00999720 (SporeApp(V2).c:897824)
void FUN_00999720(int param_1)
{
  void *_Src;
  void *_Dst;
  
  _Src = *(void **)(param_1 + 0x1c);
  _Dst = *(void **)(param_1 + 0x18);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + ((int)_Src - (int)_Dst >> 2) * -4;
  FUN_00e25bd0((undefined4 *)(param_1 + 4),*(int **)(param_1 + 4),*(int **)(param_1 + 8));
  return;
}

// FUN_00999780 @ 0x00999780 (SporeApp(V2).c:897840)
undefined4 FUN_00999780(undefined4 param_1)
{
  undefined4 uVar1;
  
  uVar1 = DAT_0166b224;
  DAT_0166b224 = param_1;
  return uVar1;
}

// FUN_00999790 @ 0x00999790 (SporeApp(V2).c:897852) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00999790_ghidra(int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = (int *)(param_1 + 0xc);
  piVar2 = *(int **)(param_1 + 0x10);
  while (piVar2 != piVar1) {
    piVar2 = (int *)*piVar1;
    if (piVar2 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = piVar2 + -5;
    }
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *(int *)*piVar1;
    if (piVar2 != piVar1) {
      piVar2[1] = 0;
      *piVar2 = 0;
    }
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
    piVar2 = *(int **)(param_1 + 0x10);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009997e0 @ 0x009997e0 (SporeApp(V2).c:897883)
void FUN_009997e0(undefined4 *param_1)
{
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  *param_1 = &PTR_Reference_01446b0c;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  return;
}

// FUN_00999820 @ 0x00999820 (SporeApp(V2).c:897908) [ci_lift, unknown_ret]
undefined4 FUN_00999820_ghidra(void *this, undefined4 param_1)
{
  int iVar1;
  
  *(undefined4 *)((int)this + 8) = param_1;
  iVar1 = (int)this + 0xc;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_01446b30;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)iVar1 = iVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00999850 @ 0x00999850 (SporeApp(V2).c:897924)
undefined4 * FUN_00999850(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01446b30;
  FUN_00999790((int)this);
  FUN_00620230((undefined4 *)((int)this + 0xc));
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_009998d0 @ 0x009998d0 (SporeApp(V2).c:897939)
undefined4 * FUN_009998d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01446b34;
  FUN_006b6570(*(int *)((int)this + 8),*(uint *)((int)this + 0xc));
  *(undefined4 *)((int)this + 0x10) = 0;
  if (1 < *(uint *)((int)this + 0xc)) {
    FUN_00f47380(*(int *)((int)this + 8));
  }
  *(undefined ***)this = &PTR_FUN_013eb394;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00999930 @ 0x00999930 (SporeApp(V2).c:897957) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_arr]
void FUN_00999930_ghidra(uint param_1)
{
  GHIDRA_FRAME(0xa8);
  undefined4 stack0xffffff60;
  undefined4 stack0xffffff64;
  int ****ppppiVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *unaff_EBX;
  int *unaff_EBP;
  uint uVar5;
  int ****ppppiVar6;
#define pppiStack_a8 GHIDRA_FVAR(int ***, 0xa8)
#define local_98 GHIDRA_FVAR(undefined4 ***, 0x98)
#define local_94 GHIDRA_FVAR(int ***, 0x94)
#define pppiStack_90 GHIDRA_FVAR(int ***, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(uint, 0x84)
#define ppuStack_80 GHIDRA_FVAR(undefined **, 0x80)
#define uStack_7c GHIDRA_FVAR(uint, 0x7c)
#define iStack_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(uint, 0x74)
#define local_70 GHIDRA_FVAR(undefined **, 0x70)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FARR(undefined4, [3], 0x54)
#define auStack_48 GHIDRA_FARR(uint, [18], 0x48)
  
  local_98 = &local_98;
  local_5c = 0x3f800000;
  local_70 = &PTR_FUN_01446b34;
  local_58 = 0x40000000;
  local_64 = 1;
  local_68 = &DAT_0154df28;
  local_60 = 0;
  local_54[0] = 0;
  pppiStack_a8 = (int ***)0xffffffff;
  local_94 = local_98;
  local_74 = param_1;
  (**(code **)(**(int **)(param_1 + 8) + 0x4c))((void *)(*(int *)(param_1 + 8)), local_98);
  if (unaff_EBP != (int *)&stack0xffffff60) {
    do {
      piVar4 = (int *)unaff_EBP[2];
      iVar2 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4));
      if (iVar2 == -0x70952e38) {
        uVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), auStack_48,0x10);
        uVar5 = 0;
        if (uVar3 != 0) {
          do {
            ppuStack_80 = (undefined **)auStack_48[uVar5];
            uStack_84 = uStack_84 & 0xffffff00;
            FUN_006758a0(&local_74,local_54,(uint *)&ppuStack_80);
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar3);
        }
      }
      unaff_EBP = (int *)*unaff_EBP;
      param_1 = uStack_7c;
    } while (unaff_EBP != (int *)&stack0xffffff60);
  }
  uStack_8c = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  local_94 = (int ***)&local_94;
  uStack_88 = 0;
  pppiStack_90 = local_94;
  (**(code **)(**(int **)(param_1 + 8) + 0x5c))((void *)(*(int *)(param_1 + 8)), local_94,0);
  piVar4 = unaff_EBX;
  if (unaff_EBX != (int *)&stack0xffffff64) {
    do {
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)&stack0xffffff64);
  }
  if (unaff_EBX != (int *)&stack0xffffff64) {
    do {
      piVar4 = (int *)*unaff_EBX;
      (*(code *)(*local_94)[3])((void *)(local_94), unaff_EBX,0xc);
      unaff_EBX = piVar4;
    } while (piVar4 != (int *)&stack0xffffff64);
  }
  ppppiVar6 = (int ****)pppiStack_a8;
  if ((int ****)pppiStack_a8 != &pppiStack_a8) {
    do {
      ppppiVar1 = (int ****)*ppppiVar6;
      FUN_00f47380((int)ppppiVar6);
      ppppiVar6 = ppppiVar1;
    } while (ppppiVar1 != &pppiStack_a8);
  }
  ppuStack_80 = &PTR_FUN_01446b34;
  FUN_006b6570(iStack_78,local_74);
  local_70 = (undefined **)0x0;
  if (1 < local_74) {
    FUN_00f47380(iStack_78);
  }
  return;
}
#undef pppiStack_a8
#undef local_98
#undef local_94
#undef pppiStack_90
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef ppuStack_80
#undef uStack_7c
#undef iStack_78
#undef local_74
#undef local_70
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef auStack_48

// FUN_00999b20 @ 0x00999b20 (SporeApp(V2).c:898057)
int FUN_00999b20(void *this, short *param_1)
{
  short sVar1;
  short *psVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  if (param_1 == (short *)0x0) {
    return 0;
  }
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  uVar6 = ((int)psVar2 - (int)(param_1 + 1) >> 1) * 2 + 9U & 0xfffffff8;
  if ((int)((*(int *)((int)this + 0x54) - *(int *)((int)this + 0x58)) - uVar6) < 0) {
    uVar3 = AllocateNewBlock((void *)((int)this + 0x4c),uVar6);
    if ((char)uVar3 == '\0') {
      iVar4 = 0;
      goto LAB_00999b75;
    }
  }
  iVar4 = *(int *)((int)this + 0x58);
  *(uint *)((int)this + 0x58) = iVar4 + uVar6;
  *(uint *)((int)this + 0x5c) = iVar4 + uVar6;
LAB_00999b75: ;
  iVar5 = iVar4 - (int)param_1;
  do {
    sVar1 = *param_1;
    *(short *)(iVar5 + (int)param_1) = sVar1;
    param_1 = param_1 + 1;
  } while (sVar1 != 0);
  return iVar4;
}

// EA_StringMan_FactoryStringTableXml_ReportError @ 0x00999bc0 (SporeApp(V2).c:898098) [ci_lift, vcall_this, vcall_unknown_this]
void EA_StringMan_FactoryStringTableXml_ReportError_ghidra(void *this, int *param_1, undefined4 param_2)
{
  undefined4 uVar1;
  
  if (*(int *)((int)this + 8) != 0) {
    uVar1 = (**(code **)(*param_1 + 0x14))((void *)(param_1), *(undefined4 *)((int)this + 0xc));
    uVar1 = (**(code **)(*param_1 + 0x10))((void *)(param_1), uVar1);
    (**(code **)((int)this + 8))(param_2,uVar1);
  }
  return;
}

// FUN_00999c20 @ 0x00999c20 (SporeApp(V2).c:898113) [ci_lift, unknown_ret]
undefined4 FUN_00999c20_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013effa8;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  *param_1 = &PTR_LAB_01446b64;
  param_1[2] = 0;
  param_1[3] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00999c50 @ 0x00999c50 (SporeApp(V2).c:898128)
undefined4 * FUN_00999c50(void *this, undefined4 *param_1, short *param_2)
{
  void *this_00;
  int iVar1;
  
  FUN_009997e0(this);
  *(undefined ***)this = &PTR_Reference_01446b40;
  this_00 = (void *)((int)this + 0x4c);
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  FUN_00928cd0(this_00,0,0xffffffff,(undefined1 *)0x0,(undefined *)0x0,0);
  *(undefined4 *)((int)this + 0x20) = *param_1;
  *(undefined4 *)((int)this + 0x24) = param_1[1];
  *(undefined4 *)((int)this + 0x28) = param_1[2];
  *(undefined4 *)((int)this + 0x24) = 0x4f72d78a;
  FUN_00928b00(this_00,0,0,0,0,0);
  iVar1 = FUN_00999b20(this,param_2);
  *(int *)((int)this + 0x1c) = iVar1;
  FUN_0082b0d0(this_00,0);
  return this;
}

// FUN_00999ce0 @ 0x00999ce0 (SporeApp(V2).c:898154)
undefined4 * FUN_00999ce0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_Reference_01446b40;
  FUN_00928dc0((void *)((int)this + 0x4c));
  FUN_00928dc0((void *)((int)this + 0x4c));
  iVar1 = *(int *)((int)this + 0x38);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00a16a20(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00999d30 @ 0x00999d30 (SporeApp(V2).c:898175) [ci_lift, regvars, vcall_this]
uint FUN_00999d30_ghidra(void *this, int *param_1, undefined4 param_2, short *param_3, undefined4 param_4)
{
  int iVar1;
  int iVar2;
  char cVar3;
  void *this_00;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *unaff_EBP;
  short *psVar7;
  
  this_00 = (void *)DoAllocateBuckets_e68c90(0x70,"UTFWin/StringTableXml",0);
  if (this_00 == (void *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    psVar7 = param_3;
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
    piVar5 = FUN_00999c50(this_00,puVar4,psVar7);
  }
  (**(code **)*piVar5)((void *)(piVar5));
  cVar3 = (**(code **)(*(int *)this + 0x24))((void *)(this), param_1,piVar5,param_3,param_4);
  if (cVar3 != '\0') {
    piVar5[0xb] = piVar5[8];
    piVar5[0xc] = piVar5[9];
    piVar5[0xd] = piVar5[10];
    iVar1 = piVar5[0xf];
    iVar2 = piVar5[0xe];
    piVar5[0xb] = piVar5[0xb] + (iVar1 - iVar2 >> 2);
    *unaff_EBP = piVar5;
    return CONCAT31((int3)(iVar1 - iVar2 >> 10),1);
  }
  uVar6 = (**(code **)(*piVar5 + 4))((void *)(piVar5));
  return uVar6 & 0xffffff00;
}

// FUN_00999dd0 @ 0x00999dd0 (SporeApp(V2).c:898216) [ci_lift, unknown_ret]
undefined4 FUN_00999dd0_ghidra(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  size_t sVar8;
  undefined4 *puVar9;
  void *local_8;
  
  iVar4 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar4 >> 2) < param_2) {
    iVar4 = iVar4 - *(int *)this >> 2;
    uVar3 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar3 = 1;
    }
    uVar5 = iVar4 + param_2;
    if (uVar5 < uVar3) {
      uVar5 = uVar3;
    }
    if (uVar5 == 0) {
      local_8 = (void *)0x0;
    }
    else {
      local_8 = (void *)DoAllocateBuckets_e68c90(uVar5 * 4,"EASTL",0);
    }
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar6 = memcpy(local_8,*(void **)this,sVar8);
    puVar2 = (undefined4 *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    uVar1 = *param_3;
    uVar3 = param_2;
    puVar9 = puVar2;
    if (param_2 != 0) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar9 = uVar1;
        puVar9 = puVar9 + 1;
      }
    }
    sVar8 = *(int *)((int)this + 4) - (int)param_1;
    pvVar6 = memcpy(puVar2 + param_2,param_1,sVar8);
    iVar4 = *(int *)this;
    if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
      FUN_00f47380(iVar4);
    }
    *(void **)this = local_8;
    *(void **)((int)this + 4) = (void *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_8 + uVar5 * 4);
  }
  else if (param_2 != 0) {
    uVar1 = *param_3;
    puVar2 = *(undefined4 **)((int)this + 4);
    uVar3 = iVar4 - (int)param_1 >> 2;
    if (param_2 < uVar3) {
      puVar9 = puVar2 + -param_2;
      memcpy(puVar2,puVar9,(int)puVar2 - (int)puVar9);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 4;
      memmove(puVar2 + -((int)puVar9 - (int)param_1 >> 2),param_1,(int)puVar9 - (int)param_1);
      puVar2 = param_1 + param_2;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return GHIDRA_UNKNOWN_RET;
      }
    }
    else {
      iVar7 = param_2 - uVar3;
      iVar4 = iVar7;
      puVar9 = puVar2;
      if (iVar7 != 0) {
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = uVar1;
          puVar9 = puVar9 + 1;
        }
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 4;
      memcpy(*(void **)((int)this + 4),param_1,(int)puVar2 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 4;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return GHIDRA_UNKNOWN_RET;
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00999fb0 @ 0x00999fb0 (SporeApp(V2).c:898314)
void FUN_00999fb0(void *this, uint param_1)
{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 2;
  if (uVar1 < param_1) {
    uVar1 = param_1 - uVar1;
    param_1 = 0;
    FUN_00999dd0(this,_Src,uVar1,&param_1);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 4);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_0099a010 @ 0x0099a010 (SporeApp(V2).c:898337)
void FUN_0099a010(void *this, int param_1, short *param_2)
{
  int iVar1;
  int iVar2;
  
  if ((uint)(*(int *)((int)this + 0x3c) - *(int *)((int)this + 0x38) >> 2) < param_1 + 1U) {
    FUN_00999fb0((int *)((int)this + 0x38),param_1 + 1U);
  }
  iVar1 = *(int *)((int)this + 0x38);
  iVar2 = FUN_00999b20(this,param_2);
  *(int *)(iVar1 + param_1 * 4) = iVar2;
  return;
}

// FUN_0099a380 @ 0x0099a380 (SporeApp(V2).c:898354) [code_label, reloc_const]
undefined4 FUN_0099a380(ushort *param_1)
{
  extern uint LAB_0099a3c7();
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  iVar7 = 0;
  iVar6 = 0x16;
  do {
    iVar2 = (iVar6 + iVar7) / 2;
    puVar5 = *(ushort **)(iVar2 * 8 + ((int)GIMG(0x15503d0)));
    puVar3 = param_1;
    do {
      uVar1 = *puVar3;
      bVar8 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_0099a3c7: ;
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_0099a3cc;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar8 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_0099a3c7;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_0099a3cc: ;
    if (iVar4 == 0) {
      return *(undefined4 *)(iVar2 * 8 + ((int)GIMG(0x15503d4)));
    }
    if (-1 < iVar4) {
      iVar7 = iVar2 + 1;
      iVar2 = iVar6;
    }
    iVar6 = iVar2;
    if (iVar2 <= iVar7) {
      return 0;
    }
  } while( true );
}

// FUN_0099a3f0 @ 0x0099a3f0 (SporeApp(V2).c:898405) [ci_lift, regvars]
bool FUN_0099a3f0_ghidra(uint param_1)
{
  uint in_EAX;
  
  if (0x3ff < param_1) {
switchD_0099a408_caseD_6: ;
    return param_1 == in_EAX;
  }
  if (0x3fc < param_1) {
    if (in_EAX != 0x13) {
      return false;
    }
    return true;
  }
  switch(param_1) {
  case 3: ;
  case 7: ;
    if ((in_EAX != 3) && (in_EAX != 7)) {
      return false;
    }
    break;
  case 4: ;
  case 8: ;
    if (in_EAX != 4) {
      if (in_EAX != 8) {
        return false;
      }
      return true;
    }
    break;
  case 5: ;
  case 9: ;
    if (in_EAX != 5) {
      if (in_EAX != 9) {
        return false;
      }
      return true;
    }
    break;
  default: ;
    goto switchD_0099a408_caseD_6;
  }
  return true;
}

// EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError @ 0x0099a470 (SporeApp(V2).c:898453) [ci_lift, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined4 *)((int)this + 0x58) = param_1;
  if (*(int *)((int)this + 0x4c) != 0) {
    piVar1 = *(int **)((int)this + 0x94);
    uVar2 = (**(code **)(*piVar1 + 0x14))((void *)(piVar1), *(undefined4 *)((int)this + 0x50));
    uVar2 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1), uVar2);
    uVar3 = EA_XML_XmlReader_SourcePath(*(int *)((int)this + 0x94));
    (**(code **)((int)this + 0x4c))(*(undefined4 *)((int)this + 0x58),uVar3,uVar2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0099a4c0 @ 0x0099a4c0 (SporeApp(V2).c:898475) [code_label, vcall_this]
undefined4 FUN_0099a4c0(void *this, int param_1)
{
  extern uint LAB_0099a51c();
  extern uint LAB_0099a5aa();
  extern uint LAB_0099a626();
  extern uint LAB_0099a6d6();
  extern uint LAB_0099a716();
  extern uint LAB_0099a73e();
  extern uint LAB_0099a74a();
  wchar_t wVar1;
  char cVar2;
  wchar_t *pwVar3;
  ulong uVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  wchar_t *pwVar11;
  uint uVar12;
  wchar_t *pwVar13;
  bool bVar14;
  
  uVar8 = *(uint *)(param_1 + 0x30);
  uVar12 = 0;
  pwVar3 = (wchar_t *)EA_XML_XmlReader_GetAttribute_17f770(*(void **)((int)this + 0x94),(ushort *)L"value");
  if ((uVar8 != 1) || (pwVar3 == (wchar_t *)0x0)) {
    cVar2 = (**(code **)(**(int **)((int)this + 0x94) + 0xc))((void *)(*(int *)((int)this + 0x94)));
joined_r0x0099a557: ;
    if (cVar2 == '\0') {
      uVar6 = EA_XML_XmlReader_GetResultCode(*(int *)((int)this + 0x94));
      uVar7 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,uVar6);
LAB_0099a73e: ;
      return uVar7 & 0xffffff00;
    }
    while( true ) {
      iVar9 = EA_XML_XmlReader_NodeType(*(int *)((int)this + 0x94));
      if (iVar9 != 1) break;
      pwVar13 = L"value";
      pwVar3 = (wchar_t *)EA_XML_XmlReader_Name(*(int *)((int)this + 0x94));
      do {
        wVar1 = *pwVar3;
        bVar14 = (ushort)wVar1 < (ushort)*pwVar13;
        if (wVar1 != *pwVar13) {
LAB_0099a5aa: ;
          iVar9 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
          goto LAB_0099a5af;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar3[1];
        bVar14 = (ushort)wVar1 < (ushort)pwVar13[1];
        if (wVar1 != pwVar13[1]) goto LAB_0099a5aa;
        pwVar3 = pwVar3 + 2;
        pwVar13 = pwVar13 + 2;
      } while (wVar1 != L'\0');
      iVar9 = 0;
LAB_0099a5af: ;
      if (iVar9 != 0) {
        pwVar13 = L"object";
        pwVar3 = (wchar_t *)EA_XML_XmlReader_Name((int)*(void **)((int)this + 0x94));
        goto LAB_0099a6b0;
      }
      pwVar3 = (wchar_t *)EA_XML_XmlReader_GetAttribute_17f770(*(void **)((int)this + 0x94),&DAT_013f36bc);
      pwVar13 = (wchar_t *)EA_XML_XmlReader_GetAttribute_17f770(*(void **)((int)this + 0x94),(ushort *)L"value");
      iVar9 = EA_XML_XmlReader_GetAttribute_17f770(*(void **)((int)this + 0x94),(ushort *)&DAT_0141a1b4);
      if (uVar8 <= uVar12) goto LAB_0099a74a;
      pwVar11 = L"object";
      do {
        wVar1 = *pwVar3;
        bVar14 = (ushort)wVar1 < (ushort)*pwVar11;
        if (wVar1 != *pwVar11) {
LAB_0099a626: ;
          iVar10 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
          goto LAB_0099a62b;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar3[1];
        bVar14 = (ushort)wVar1 < (ushort)pwVar11[1];
        if (wVar1 != pwVar11[1]) goto LAB_0099a626;
        pwVar3 = pwVar3 + 2;
        pwVar11 = pwVar11 + 2;
      } while (wVar1 != L'\0');
      iVar10 = 0;
LAB_0099a62b: ;
      if (iVar10 != 0) {
        uVar8 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,0x2fc50005);
        return uVar8 & 0xffffff00;
      }
      if (iVar9 == 0) {
        if ((pwVar13 == (wchar_t *)0x0) &&
           (pwVar13 = (wchar_t *)FUN_009008f0(*(void **)((int)this + 0x94)),
           pwVar13 == (wchar_t *)0x0)) {
          uVar8 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,0x2fc50006);
          return uVar8 & 0xffffff00;
        }
        uVar4 = wcstoul(pwVar13,(wchar_t **)0x0,0);
        if (uVar4 != 0) {
          *(ulong *)(*(int *)(param_1 + 0x2c) + uVar12 * 4) = uVar4;
        }
        FUN_009007b0(*(int **)((int)this + 0x94));
        uVar12 = uVar12 + 1;
      }
      else {
        *(undefined4 *)(*(int *)(param_1 + 0x2c) + uVar12 * 4) = 0;
        FUN_009007b0(*(int **)((int)this + 0x94));
        uVar12 = uVar12 + 1;
      }
    }
    iVar9 = EA_XML_XmlReader_NodeType(*(int *)((int)this + 0x94));
    if (iVar9 != 2) goto LAB_0099a716;
    pwVar3 = (wchar_t *)0x0;
    if (uVar12 != uVar8) {
LAB_0099a74a: ;
      uVar8 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,0x2fc50007);
      return uVar8 & 0xffffff00;
    }
    goto LAB_0099a53c;
  }
  pwVar11 = L"null";
  pwVar13 = pwVar3;
  do {
    wVar1 = *pwVar13;
    bVar14 = (ushort)wVar1 < (ushort)*pwVar11;
    if (wVar1 != *pwVar11) {
LAB_0099a51c: ;
      iVar9 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
      goto LAB_0099a521;
    }
    if (wVar1 == L'\0') break;
    wVar1 = pwVar13[1];
    bVar14 = (ushort)wVar1 < (ushort)pwVar11[1];
    if (wVar1 != pwVar11[1]) goto LAB_0099a51c;
    pwVar13 = pwVar13 + 2;
    pwVar11 = pwVar11 + 2;
  } while (wVar1 != L'\0');
  iVar9 = 0;
LAB_0099a521: ;
  if ((iVar9 != 0) &&
     (pwVar3 = (wchar_t *)wcstoul(pwVar3,(wchar_t **)0x0,0), pwVar3 != (wchar_t *)0x0)) {
    **(undefined4 **)(param_1 + 0x2c) = pwVar3;
  }
LAB_0099a53c: ;
  return CONCAT31((int3)((uint)pwVar3 >> 8),1);
  while( true ) {
    wVar1 = pwVar3[1];
    bVar14 = (ushort)wVar1 < (ushort)pwVar13[1];
    if (wVar1 != pwVar13[1]) goto LAB_0099a6d6;
    pwVar3 = pwVar3 + 2;
    pwVar13 = pwVar13 + 2;
    if (wVar1 == L'\0') break;
LAB_0099a6b0: ;
    wVar1 = *pwVar3;
    bVar14 = (ushort)wVar1 < (ushort)*pwVar13;
    if (wVar1 != *pwVar13) {
LAB_0099a6d6: ;
      iVar9 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
      goto LAB_0099a6db;
    }
    if (wVar1 == L'\0') break;
  }
  iVar9 = 0;
LAB_0099a6db: ;
  if (iVar9 != 0) {
    uVar8 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,0x2fc50001);
    return uVar8 & 0xffffff00;
  }
  piVar5 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReadObject(this);
  uVar7 = 0;
  if (piVar5 == (int *)0x0) goto LAB_0099a73e;
  uVar12 = uVar12 + 1;
LAB_0099a716: ;
  cVar2 = (**(code **)(**(int **)((int)this + 0x94) + 0xc))((void *)(*(int *)((int)this + 0x94)));
  goto joined_r0x0099a557;
}

// FUN_0099a7c0 @ 0x0099a7c0 (SporeApp(V2).c:898647) [code_label, frame, vcall_this]
uint FUN_0099a7c0(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0099a846();
  extern uint LAB_0099a8c1();
  wchar_t wVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  wchar_t *pwVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  wchar_t *pwVar9;
  bool bVar10;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar8 = param_1[1];
  iVar2 = *(int *)(*param_1 + 8);
  local_10 = 0;
  cVar3 = (**(code **)(**(int **)((int)this + 0x94) + 0xc))((void *)(*(int *)((int)this + 0x94)));
  while (cVar3 != '\0') {
    iVar4 = EA_XML_XmlReader_NodeType(*(int *)((int)this + 0x94));
    if (iVar4 == 1) {
      pwVar9 = L"struct";
      pwVar5 = (wchar_t *)EA_XML_XmlReader_Name(*(int *)((int)this + 0x94));
      do {
        wVar1 = *pwVar5;
        bVar10 = (ushort)wVar1 < (ushort)*pwVar9;
        if (wVar1 != *pwVar9) {
LAB_0099a846: ;
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0099a84b;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar5[1];
        bVar10 = (ushort)wVar1 < (ushort)pwVar9[1];
        if (wVar1 != pwVar9[1]) goto LAB_0099a846;
        pwVar5 = pwVar5 + 2;
        pwVar9 = pwVar9 + 2;
      } while (wVar1 != L'\0');
      iVar4 = 0;
LAB_0099a84b: ;
      if (iVar4 != 0) {
        uVar6 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,0x2fc50001);
        return uVar6 & 0xffffff00;
      }
      if ((uint)param_1[2] <= local_10) {
LAB_0099a8cd: ;
        uVar6 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,0x2fc50007);
        return uVar6 & 0xffffff00;
      }
      iStack_c = *param_1;
      uStack_4 = 1;
      iStack_8 = iVar8;
      uVar6 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReadPropertyList(this,&iStack_c,param_2);
      if ((char)uVar6 == '\0') goto LAB_0099a8c1;
      iVar8 = iVar8 + iVar2;
      local_10 = local_10 + 1;
    }
    else {
      iVar4 = EA_XML_XmlReader_NodeType(*(int *)((int)this + 0x94));
      if (iVar4 == 2) {
        if (local_10 == param_1[2]) {
          return 1;
        }
        goto LAB_0099a8cd;
      }
    }
    cVar3 = (**(code **)(**(int **)((int)this + 0x94) + 0xc))((void *)(*(int *)((int)this + 0x94)));
  }
  uVar7 = EA_XML_XmlReader_GetResultCode(*(int *)((int)this + 0x94));
  uVar6 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,uVar7);
LAB_0099a8c1: ;
  return uVar6 & 0xffffff00;
}
#undef local_10
#undef iStack_c
#undef iStack_8
#undef uStack_4

// FUN_0099a940 @ 0x0099a940 (SporeApp(V2).c:898727) [ci_lift, unknown_ret]
undefined4 FUN_0099a940_ghidra(void *this, short *param_1)
{
  short sVar1;
  short *psVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  uVar5 = ((int)psVar2 - (int)(param_1 + 1) >> 1) * 2 + 9U & 0xfffffff8;
  if ((int)((*(int *)((int)this + 0xc) - uVar5) - *(int *)((int)this + 0x10)) < 0) {
    uVar3 = AllocateNewBlock((void *)((int)this + 4),uVar5);
    if ((char)uVar3 == '\0') {
      iVar4 = 0;
      goto LAB_0099a98f;
    }
  }
  iVar4 = *(int *)((int)this + 0x10);
  *(uint *)((int)this + 0x10) = iVar4 + uVar5;
  *(uint *)((int)this + 0x14) = iVar4 + uVar5;
LAB_0099a98f: ;
  iVar4 = iVar4 - (int)param_1;
  do {
    sVar1 = *param_1;
    *(short *)(iVar4 + (int)param_1) = sVar1;
    param_1 = param_1 + 1;
  } while (sVar1 != 0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0099a9d0 @ 0x0099a9d0 (SporeApp(V2).c:898764)
void FUN_0099a9d0(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)this;
  iVar2 = *(int *)((int)this + 4);
  *(int *)this = *param_1;
  *(int *)((int)this + 4) = param_1[1];
  param_1[1] = iVar2;
  *param_1 = iVar1;
  if (*(int **)this == param_1) {
    *(void **)((int)this + 4) = this;
    *(void **)this = this;
  }
  else {
    **(undefined4 **)((int)this + 4) = this;
    *(void **)(*(int *)this + 4) = this;
  }
  if ((void *)*param_1 == this) {
    param_1[1] = (int)param_1;
    *param_1 = (int)param_1;
    return;
  }
  *(int **)param_1[1] = param_1;
  *(int **)(*param_1 + 4) = param_1;
  return;
}

// FUN_0099aa20 @ 0x0099aa20 (SporeApp(V2).c:898796) [ci_lift, regvars]
uint FUN_0099aa20_ghidra(void *this, double *param_1, int param_2, wchar_t *param_3)
{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined4 extraout_EAX;
  undefined4 uVar5;
  bool bVar6;
  double dVar7;
  wchar_t *pwVar8;
  
  uVar1 = param_2 - 2;
  switch(uVar1) {
  case 0: ;
    iVar2 = _wcsicmp(param_3,L"true");
    *(bool *)param_1 = iVar2 == 0;
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  case 1: ;
    uVar1 = wcstol(param_3,(wchar_t **)0x0,0);
    *(char *)param_1 = (char)uVar1;
    goto switchD_0099aa33_caseD_d;
  case 2: ;
    lVar3 = wcstol(param_3,(wchar_t **)0x0,0);
    *(short *)param_1 = (short)lVar3;
    return CONCAT31((int3)((uint)lVar3 >> 8),1);
  case 3: ;
    lVar3 = wcstol(param_3,(wchar_t **)0x0,0);
    *(long *)param_1 = lVar3;
    return CONCAT31((int3)((uint)lVar3 >> 8),1);
  case 4: ;
    dVar7 = (double)FUN_0092d6d0((wint_t *)param_3,(undefined4 *)0x0,0);
    *param_1 = dVar7;
    return CONCAT31((int3)((ulonglong)dVar7 >> 8),1);
  case 5: ;
    uVar4 = wcstoul(param_3,(wchar_t **)0x0,0);
    *(char *)param_1 = (char)uVar4;
    return CONCAT31((int3)(uVar4 >> 8),1);
  case 6: ;
    uVar4 = wcstoul(param_3,(wchar_t **)0x0,0);
    *(short *)param_1 = (short)uVar4;
    return CONCAT31((int3)(uVar4 >> 8),1);
  case 7: ;
    uVar4 = wcstoul(param_3,(wchar_t **)0x0,0);
    *(ulong *)param_1 = uVar4;
    return CONCAT31((int3)(uVar4 >> 8),1);
  case 8: ;
    dVar7 = (double)FUN_0092d710((wint_t *)param_3,(undefined4 *)0x0,0);
    *param_1 = dVar7;
    return CONCAT31((int3)((ulonglong)dVar7 >> 8),1);
  case 9: ;
    dVar7 = wcstod(param_3,(wchar_t **)0x0);
    *(float *)param_1 = (float)dVar7;
    return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
  case 10: ;
    dVar7 = wcstod(param_3,(wchar_t **)0x0);
    *param_1 = dVar7;
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  case 0xb: ;
    goto switchD_0099aa33_caseD_d;
  case 0xc: ;
    pwVar8 = L"%d,%d,%d,%d";
    break;
  case 0xd: ;
    pwVar8 = L"%d,%d";
    goto LAB_0099ac14;
  case 0xe: ;
    pwVar8 = L"%g,%g,%g,%g";
    break;
  case 0xf: ;
    pwVar8 = L"%g,%g";
LAB_0099ac14: ;
    uVar1 = swscanf(param_3,pwVar8,param_1,(int)param_1 + 4);
    bVar6 = uVar1 == 2;
    goto LAB_0099abcb;
  case 0x10: ;
    uVar5 = FUN_0099a940(this,param_3);
    *(undefined4 *)param_1 = uVar5;
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  case 0x11: ;
  case 0x12: ;
    goto switchD_0099aa33_caseD_13;
  default: ;
switchD_0099aa33_default: ;
    return uVar1 & 0xffffff00;
  }
  uVar1 = swscanf(param_3,pwVar8,param_1,(int)param_1 + 4,param_1 + 1,(int)param_1 + 0xc);
  bVar6 = uVar1 == 4;
LAB_0099abcb: ;
  if (!bVar6) {
switchD_0099aa33_caseD_13: ;
    *(undefined4 *)((int)this + 0x58) = 0x2fc50006;
    goto switchD_0099aa33_default;
  }
switchD_0099aa33_caseD_d: ;
  return CONCAT31((int3)(uVar1 >> 8),1);
}

// FUN_0099ac80 @ 0x0099ac80 (SporeApp(V2).c:898897) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
uint FUN_0099ac80_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0099ad2a();
  extern uint LAB_0099aea7();
  ushort uVar1;
  wchar_t wVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  wchar_t *pwVar8;
  ushort *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  wchar_t *pwVar13;
  undefined4 *puVar14;
  bool bVar15;
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_18 GHIDRA_FVAR(ushort *, 0x18)
#define local_14 GHIDRA_FVAR(double *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(ulong, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_18 = (ushort *)*param_1;
  uVar1 = *local_18;
  local_14 = (double *)param_1[1];
  iVar3 = *(int *)(local_18 + 4);
  local_2c = 0;
  local_10 = 1;
  iVar6 = EA_XML_XmlReader_Depth(*(int *)((int)this + 0x94));
  cVar5 = (**(code **)(**(int **)((int)this + 0x94) + 0xc))((void *)(*(int *)((int)this + 0x94)));
  do {
    if (cVar5 == '\0') {
      pwVar8 = (wchar_t *)EA_XML_XmlReader_GetResultCode(*(int *)((int)this + 0x94));
      *(wchar_t **)((int)this + 0x58) = pwVar8;
LAB_0099aef7: ;
      if (*(int *)((int)this + 0x4c) != 0) {
        piVar4 = *(int **)((int)this + 0x94);
        uVar10 = (**(code **)(*piVar4 + 0x14))((void *)(piVar4), *(undefined4 *)((int)this + 0x50));
        uVar10 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4), uVar10);
        uVar11 = EA_XML_XmlReader_SourcePath(*(int *)((int)this + 0x94));
        pwVar8 = (wchar_t *)
                 (**(code **)((int)this + 0x4c))(*(undefined4 *)((int)this + 0x58),uVar11,uVar10);
      }
      return (uint)pwVar8 & 0xffffff00;
    }
    iVar7 = EA_XML_XmlReader_NodeType(*(int *)((int)this + 0x94));
    if (iVar7 == 1) {
      pwVar13 = L"value";
      pwVar8 = (wchar_t *)EA_XML_XmlReader_Name(*(int *)((int)this + 0x94));
      do {
        wVar2 = *pwVar8;
        bVar15 = (ushort)wVar2 < (ushort)*pwVar13;
        if (wVar2 != *pwVar13) {
LAB_0099ad2a: ;
          pwVar8 = (wchar_t *)((1 - (uint)bVar15) - (uint)(bVar15 != 0));
          goto LAB_0099ad2f;
        }
        if (wVar2 == L'\0') break;
        wVar2 = pwVar8[1];
        bVar15 = (ushort)wVar2 < (ushort)pwVar13[1];
        if (wVar2 != pwVar13[1]) goto LAB_0099ad2a;
        pwVar8 = pwVar8 + 2;
        pwVar13 = pwVar13 + 2;
      } while (wVar2 != L'\0');
      pwVar8 = (wchar_t *)0x0;
LAB_0099ad2f: ;
      if (pwVar8 != (wchar_t *)0x0) {
        *(undefined4 *)((int)this + 0x58) = 0x2fc50001;
        goto LAB_0099aef7;
      }
      pwVar13 = (wchar_t *)EA_XML_XmlReader_GetAttribute_17f770(*(void **)((int)this + 0x94),(ushort *)L"value");
      puVar9 = (ushort *)EA_XML_XmlReader_GetAttribute_17f770(*(void **)((int)this + 0x94),&DAT_013f36bc);
      pwVar8 = (wchar_t *)EA_XML_XmlReader_GetAttribute_17f770(*(void **)((int)this + 0x94),(ushort *)&DAT_0141a1b4);
      uVar12 = 0;
      if ((uint)param_1[2] <= local_2c) {
        *(undefined4 *)((int)this + 0x58) = 0x2fc50007;
        goto LAB_0099aef7;
      }
      if (puVar9 != (ushort *)0x0) {
        uVar12 = FUN_0099a380(puVar9);
        if (uVar12 == 0) {
          uVar12 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,0x2fc50004);
          return uVar12 & 0xffffff00;
        }
        bVar15 = FUN_0099a3f0(uVar12);
        if (!bVar15) {
          EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,0x2fc50005);
          param_1 = (undefined4 *)FUN_009007b0(*(int **)((int)this + 0x94));
          goto LAB_0099af77;
        }
      }
      if (pwVar8 == (wchar_t *)0x0) {
        if (pwVar13 == (wchar_t *)0x0) {
          pwVar8 = (wchar_t *)FUN_009008f0(*(void **)((int)this + 0x94));
          if (pwVar8 == (wchar_t *)0x0) {
            pwVar8 = L"";
          }
          uVar10 = FUN_0099aa20(this,local_14,(uint)uVar1,pwVar8);
          if ((char)uVar10 == '\0') {
            EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,*(undefined4 *)((int)this + 0x58));
            uVar10 = FUN_009007b0(*(int **)((int)this + 0x94));
            return CONCAT31((int3)((uint)uVar10 >> 8),1);
          }
        }
        else {
          uVar10 = FUN_0099aa20(this,local_14,(uint)uVar1,pwVar13);
          if ((char)uVar10 == '\0') {
            EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,*(undefined4 *)((int)this + 0x58));
            uVar10 = FUN_009007b0(*(int **)((int)this + 0x94));
            return CONCAT31((int3)((uint)uVar10 >> 8),1);
          }
        }
      }
      else {
        uStack_c = 0;
        uStack_8 = 0;
        uStack_4 = 0;
        uVar10 = FUN_008de0c0(pwVar8,&uStack_c);
        if (((char)uVar10 != '\0') &&
           (puVar14 = (undefined4 *)**(int **)((int)this + 0x88),
           puVar14 != (undefined4 *)(*(int **)((int)this + 0x88))[1])) {
          do {
            cVar5 = (**(code **)(*(int *)*puVar14 + 0x10))((void *)(*puVar14), &local_18,uVar12,&uStack_c);
            if (cVar5 != '\0') goto LAB_0099aea7;
            EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,0x2fc50009);
            puVar14 = puVar14 + 1;
          } while (puVar14 != *(undefined4 **)(*(int *)((int)this + 0x88) + 4));
          local_14 = (double *)((int)local_14 + iVar3);
          local_2c = local_2c + 1;
          goto LAB_0099aed4;
        }
      }
LAB_0099aea7: ;
      local_14 = (double *)((int)local_14 + iVar3);
      local_2c = local_2c + 1;
    }
    else {
      iVar7 = EA_XML_XmlReader_NodeType(*(int *)((int)this + 0x94));
      if ((iVar7 == 2) && (iVar7 = EA_XML_XmlReader_Depth(*(int *)((int)this + 0x94)), iVar7 == iVar6)) {
        if (local_2c != param_1[2]) {
          uVar12 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,0x2fc50007);
          return uVar12 & 0xffffff00;
        }
LAB_0099af77: ;
        return CONCAT31((int3)((uint)param_1 >> 8),1);
      }
    }
LAB_0099aed4: ;
    cVar5 = (**(code **)(**(int **)((int)this + 0x94) + 0xc))((void *)(*(int *)((int)this + 0x94)));
  } while( true );
}
#undef local_2c
#undef local_18
#undef local_14
#undef local_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_0099afe0 @ 0x0099afe0 (SporeApp(V2).c:899055) [frame, regvars]
undefined4 FUN_0099afe0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *in_EAX;
  undefined4 uVar4;
  uint uVar5;
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FARR(int, [2], 0x18)
#define local_10 GHIDRA_FARR(int, [3], 0x10)
  
  for (puVar1 = (undefined4 *)*param_1; puVar1 != param_1; puVar1 = (undefined4 *)*puVar1) {
    in_EAX = puVar1 + 2;
    if ((undefined4 *)puVar1[3] != in_EAX) {
      in_EAX = (undefined4 *)FUN_0099afe0(this,in_EAX);
    }
    if (puVar1[10] != 0) {
      local_1c = puVar1[0xc];
      if (local_1c != 0) {
        local_24 = (undefined4 *)puVar1[8];
        uVar5 = 0;
        if (local_1c != 0) {
          do {
            uVar2 = *(uint *)(puVar1[0xb] + uVar5 * 4);
            uVar4 = 0;
            local_20 = uVar2;
            if (uVar2 != 0) {
              sym_1_find_082850((void *)((int)this + 100),local_18,&local_20);
              if (local_18[0] ==
                  *(int *)(*(int *)((int)this + 0x68) + *(int *)((int)this + 0x6c) * 4)) {
                iVar3 = *(int *)((int)this + 0x84);
                local_20 = uVar2;
                sym_1_find_082850((void *)(iVar3 + 0x1c),local_10,&local_20);
                if (local_10[0] == *(int *)(*(int *)(iVar3 + 0x20) + *(int *)(iVar3 + 0x24) * 4)) {
                  uVar4 = 0;
                }
                else {
                  uVar4 = *(undefined4 *)(local_10[0] + 4);
                }
              }
              else {
                uVar4 = *(undefined4 *)(local_18[0] + 4);
              }
            }
            *local_24 = uVar4;
            local_24 = local_24 + 1;
            uVar5 = uVar5 + 1;
          } while (uVar5 < local_1c);
        }
      }
      in_EAX = (undefined4 *)FUN_0095dda0((void *)puVar1[10],(int)(puVar1 + 4),puVar1 + 7,this);
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_10

// FUN_0099b110 @ 0x0099b110 (SporeApp(V2).c:899117) [code_label]
undefined4 * FUN_0099b110(void *this, undefined4 *param_1, undefined4 param_2, undefined4 *param_3, int param_4)
{
  extern uint LAB_0099b12d();
  undefined4 *puVar1;
  void *_Dst;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  if ((*(int *)((int)this + 0xc) - *(int *)((int)this + 0x10)) + -0x38 < 0) {
    uVar2 = AllocateNewBlock((void *)((int)this + 4),0x38);
    if ((char)uVar2 != '\0') goto LAB_0099b12d;
  }
  else {
LAB_0099b12d: ;
    puVar4 = *(undefined4 **)((int)this + 0x10);
    *(undefined4 **)((int)this + 0x10) = puVar4 + 0xe;
    *(undefined4 **)((int)this + 0x14) = puVar4 + 0xe;
    if (puVar4 != (undefined4 *)0x0) {
      puVar1 = puVar4 + 2;
      puVar4[1] = 0;
      *puVar4 = 0;
      puVar4[3] = puVar1;
      *puVar1 = puVar1;
      goto LAB_0099b156;
    }
  }
  puVar4 = (undefined4 *)0x0;
LAB_0099b156: ;
  puVar4[4] = *param_1;
  puVar4[5] = param_1[1];
  puVar4[6] = param_1[2];
  puVar4[10] = param_2;
  puVar4[7] = *param_3;
  puVar4[8] = param_3[1];
  puVar4[9] = param_3[2];
  puVar4[0xc] = param_4;
  if (param_4 != 0) {
    uVar3 = param_4 * 4 + 7U & 0xfffffff8;
    if ((int)((*(int *)((int)this + 0xc) - *(int *)((int)this + 0x10)) - uVar3) < 0) {
      uVar2 = AllocateNewBlock((void *)((int)this + 4),uVar3);
      if ((char)uVar2 == '\0') {
        puVar4[0xb] = 0;
        return puVar4;
      }
    }
    _Dst = *(void **)((int)this + 0x10);
    *(uint *)((int)this + 0x10) = (int)_Dst + uVar3;
    *(uint *)((int)this + 0x14) = (int)_Dst + uVar3;
    if (_Dst != (void *)0x0) {
      memset(_Dst,0,param_4 * 4);
    }
    puVar4[0xb] = _Dst;
  }
  return puVar4;
}

// FUN_0099b1f0 @ 0x0099b1f0 (SporeApp(V2).c:899177) [code_label, frame, vcall_this]
uint FUN_0099b1f0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0099b26e();
  extern uint LAB_0099b566();
  bool bVar1;
  char cVar2;
  wchar_t *_Str;
  ushort *puVar3;
  wchar_t *_Str_00;
  wchar_t *pwVar4;
  uint uVar5;
  ulong uVar6;
  void *this_00;
  undefined4 *puVar7;
  wchar_t ***pppwVar8;
  undefined4 uVar9;
#define local_2c GHIDRA_FVAR(wchar_t **, 0x2c)
#define local_28 GHIDRA_FVAR(wchar_t **, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(double *, 0x1c)
#define local_14 GHIDRA_FARR(int, [4], 0x14)
  
  _Str = (wchar_t *)EA_XML_XmlReader_GetAttribute_17f770(*(void **)((int)this + 0x94),(ushort *)L"propid");
  puVar3 = (ushort *)EA_XML_XmlReader_GetAttribute_17f770(*(void **)((int)this + 0x94),&DAT_013f36bc);
  local_2c = (wchar_t **)EA_XML_XmlReader_GetAttribute_17f770(*(void **)((int)this + 0x94),(ushort *)L"value");
  _Str_00 = (wchar_t *)EA_XML_XmlReader_GetAttribute_17f770(*(void **)((int)this + 0x94),(ushort *)L"count");
  pwVar4 = (wchar_t *)EA_XML_XmlReader_GetAttribute_17f770(*(void **)((int)this + 0x94),(ushort *)&DAT_0141a1b4);
  if (_Str == (wchar_t *)0x0) {
    uVar5 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,0x2fc50003);
LAB_0099b26e: ;
    return uVar5 & 0xffffff00;
  }
  if ((puVar3 == (ushort *)0x0) || (uVar5 = FUN_0099a380(puVar3), uVar5 == 0)) {
    uVar5 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,0x2fc50004);
    return uVar5 & 0xffffff00;
  }
  uVar6 = wcstoul(_Str,(wchar_t **)0x0,0);
  this_00 = (void *)FUN_0095dd00(param_1,local_14,uVar6,this);
  if (this_00 != (void *)0x0) {
    bVar1 = FUN_0099a3f0(uVar5);
    if (bVar1) {
      if (_Str_00 == (wchar_t *)0x0) {
        uVar6 = 1;
      }
      else {
        uVar6 = wcstoul(_Str_00,(wchar_t **)0x0,0);
      }
      if ((*(short *)((int)this_00 + 0xc) < 0) || (uVar6 == *(ulong *)((int)this_00 + 0x14))) {
        bVar1 = FUN_0095dbd0(this_00,&local_20,(int)local_14,uVar6,this,'\0');
        if (!bVar1) {
          uVar5 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,3);
          return uVar5 & 0xffffff00;
        }
        if (uVar5 == 0x13) {
          puVar7 = FUN_0099b110(this,local_14,this_00,&local_20,uVar6);
          *param_2 = puVar7;
          uVar9 = FUN_0099a4c0(this,(int)puVar7);
          if ((char)uVar9 == '\0') {
            return uVar9;
          }
        }
        else {
          if (uVar5 == 0x14) {
            local_2c = (wchar_t **)&local_2c;
            local_28 = local_2c;
            uVar9 = FUN_0099a7c0(this,&local_20,local_2c);
            if ((char)uVar9 == '\0') {
              pppwVar8 = (wchar_t ***)local_2c;
              if ((wchar_t ***)local_2c != &local_2c) {
                do {
                  pppwVar8 = (wchar_t ***)*local_2c;
                  local_2c[1] = (wchar_t *)0x0;
                  *local_2c = (wchar_t *)0x0;
                  local_2c = (wchar_t **)pppwVar8;
                } while (pppwVar8 != &local_2c);
              }
              return (uint)pppwVar8 & 0xffffff00;
            }
            if ((wchar_t ***)local_28 == &local_2c) {
              uVar9 = FUN_0095dda0(this_00,(int)local_14,&local_20,this);
              if ((char)uVar9 == '\0') {
                EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,0x2fc5000a);
                FUN_009007b0(*(int **)((int)this + 0x94));
                if ((wchar_t ***)local_2c != &local_2c) {
                  do {
                    pppwVar8 = (wchar_t ***)*local_2c;
                    local_2c[1] = (wchar_t *)0x0;
                    *local_2c = (wchar_t *)0x0;
                    local_2c = (wchar_t **)pppwVar8;
                  } while (pppwVar8 != &local_2c);
                  return CONCAT31((int3)((uint)pppwVar8 >> 8),1);
                }
                goto LAB_0099b593;
              }
            }
            else {
              puVar7 = FUN_0099b110(this,param_1,this_00,&local_20,0);
              *param_2 = puVar7;
              FUN_0099a9d0(&local_2c,puVar7 + 2);
            }
            FUN_009007b0(*(int **)((int)this + 0x94));
            if ((wchar_t ***)local_2c != &local_2c) {
              do {
                pppwVar8 = (wchar_t ***)*local_2c;
                local_2c[1] = (wchar_t *)0x0;
                *local_2c = (wchar_t *)0x0;
                local_2c = (wchar_t **)pppwVar8;
              } while (pppwVar8 != &local_2c);
              return CONCAT31((int3)((uint)pppwVar8 >> 8),1);
            }
            goto LAB_0099b593;
          }
          if (_Str_00 == (wchar_t *)0x0) {
            if (pwVar4 == (wchar_t *)0x0) {
              if ((local_2c != (wchar_t **)0x0) &&
                 (uVar5 = FUN_0099aa20(this,local_1c,uVar5,(wchar_t *)local_2c), (char)uVar5 == '\0'
                 )) goto LAB_0099b26e;
            }
            else {
              local_2c = (wchar_t **)0x0;
              local_28 = (wchar_t **)0x0;
              local_24 = 0;
              uVar9 = FUN_008de0c0(pwVar4,(ulong *)&local_2c);
              if ((char)uVar9 != '\0') {
                puVar7 = (undefined4 *)**(int **)((int)this + 0x88);
                if (puVar7 != (undefined4 *)(*(int **)((int)this + 0x88))[1]) {
                  do {
                    cVar2 = (**(code **)(*(int *)*puVar7 + 0x10))((void *)(*puVar7), &local_20,uVar5,&local_2c);
                    if (cVar2 != '\0') goto LAB_0099b566;
                    puVar7 = puVar7 + 1;
                  } while (puVar7 != *(undefined4 **)(*(int *)((int)this + 0x88) + 4));
                }
                EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,0x2fc50009);
              }
            }
          }
          else {
            uVar9 = FUN_0099ac80(this,&local_20);
            if ((char)uVar9 == '\0') {
              return uVar9;
            }
          }
LAB_0099b566: ;
          uVar9 = FUN_0095dda0(this_00,(int)local_14,&local_20,this);
          if ((char)uVar9 == '\0') {
            uVar9 = 0x2fc5000a;
            goto LAB_0099b581;
          }
        }
        goto LAB_0099b588;
      }
      uVar9 = 0x2fc50007;
    }
    else {
      uVar9 = 0x2fc50005;
    }
LAB_0099b581: ;
    EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,uVar9);
  }
LAB_0099b588: ;
  local_2c = (wchar_t **)FUN_009007b0(*(int **)((int)this + 0x94));
LAB_0099b593: ;
  return CONCAT31((int3)((uint)local_2c >> 8),1);
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_14

// EA_UTFWinTools_SerScope_Add @ 0x0099b5a0 (SporeApp(V2).c:899344) [vcall_this]
void EA_UTFWinTools_SerScope_Add(void *this, undefined4 param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)A_hash_map_04abc0(this,&param_1);
  piVar2 = param_2;
  piVar1 = (int *)*piVar3;
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *piVar3 = (int)piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_0099b5e0 @ 0x0099b5e0 (SporeApp(V2).c:899368)
void FUN_0099b5e0(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_01446c34;
  FUN_00693230(param_1[0x1a],param_1[0x1b]);
  param_1[0x1c] = 0;
  if (1 < (uint)param_1[0x1b]) {
    FUN_00f47380(param_1[0x1a]);
  }
  FUN_00620230(param_1 + 0x17);
  FUN_00928dc0(param_1 + 10);
  FUN_00928dc0(param_1 + 1);
  *param_1 = &PTR_purecall_014613b0;
  return;
}

// FUN_0099b640 @ 0x0099b640 (SporeApp(V2).c:899386)
undefined4 * FUN_0099b640(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0099b5e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReadPropertyList @ 0x0099b730 (SporeApp(V2).c:899433) [code_label, vcall_this]
uint EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReadPropertyList(void *this, undefined4 *param_1, int *param_2)
{
  extern uint LAB_0099b7ad();
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  ushort *puVar8;
  int *piVar9;
  ushort *puVar10;
  bool bVar11;
  
  cVar4 = (**(code **)(**(int **)((int)this + 0x94) + 0xc))((void *)(*(int *)((int)this + 0x94)));
  piVar3 = param_2;
  if (cVar4 == '\0') {
    uVar5 = EA_XML_XmlReader_GetResultCode(*(int *)((int)this + 0x94));
    uVar6 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,uVar5);
    return uVar6 & 0xffffff00;
  }
  do {
    while( true ) {
      iVar7 = EA_XML_XmlReader_NodeType(*(int *)((int)this + 0x94));
      if (iVar7 == 1) break;
      iVar7 = EA_XML_XmlReader_NodeType(*(int *)((int)this + 0x94));
      if (iVar7 == 2) {
        return 1;
      }
      cVar4 = (**(code **)(**(int **)((int)this + 0x94) + 0xc))((void *)(*(int *)((int)this + 0x94)));
      if (cVar4 == '\0') {
        uVar5 = EA_XML_XmlReader_GetResultCode(*(int *)((int)this + 0x94));
        uVar6 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,uVar5);
        return uVar6 & 0xffffff00;
      }
    }
    puVar10 = &DAT_01402fcc;
    puVar8 = (ushort *)EA_XML_XmlReader_Name(*(int *)((int)this + 0x94));
    do {
      uVar1 = *puVar8;
      bVar11 = uVar1 < *puVar10;
      if (uVar1 != *puVar10) {
LAB_0099b7ad: ;
        piVar9 = (int *)((1 - (uint)bVar11) - (uint)(bVar11 != 0));
        goto LAB_0099b7b2;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar8[1];
      bVar11 = uVar1 < puVar10[1];
      if (uVar1 != puVar10[1]) goto LAB_0099b7ad;
      puVar8 = puVar8 + 2;
      puVar10 = puVar10 + 2;
    } while (uVar1 != 0);
    piVar9 = (int *)0x0;
LAB_0099b7b2: ;
    if (piVar9 != (int *)0x0) {
      uVar6 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,0x2fc50001);
      return uVar6 & 0xffffff00;
    }
    piVar2 = *(int **)((int)this + 0x34);
    param_2 = piVar9;
    uVar6 = FUN_0099b1f0(this,param_1,&param_2);
    if ((char)uVar6 == '\0') {
      if ((*(int **)((int)this + 0x2c) < piVar2) && (piVar2 < *(int **)((int)this + 0x30))) {
        *(int **)((int)this + 0x34) = piVar2;
        *(int **)((int)this + 0x38) = piVar2;
        return uVar6 & 0xffffff00;
      }
      uVar6 = FUN_00928c40((void *)((int)this + 0x28),piVar2);
      return uVar6 & 0xffffff00;
    }
    if (param_2 == (int *)0x0) {
      if ((*(int **)((int)this + 0x2c) < piVar2) && (piVar2 < *(int **)((int)this + 0x30))) {
        *(int **)((int)this + 0x34) = piVar2;
        *(int **)((int)this + 0x38) = piVar2;
      }
      else {
        FUN_00928c40((void *)((int)this + 0x28),piVar2);
      }
    }
    else {
      param_2[1] = piVar3[1];
      *param_2 = (int)piVar3;
      piVar3[1] = (int)param_2;
      *(int **)param_2[1] = param_2;
    }
  } while( true );
}

// EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReadObject @ 0x0099b8a0 (SporeApp(V2).c:899525) [ci_lift, code_label, regvars, stackref, vcall_this]
int * EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReadObject_ghidra(void *param_1)
{
  extern uint LAB_0099b992();
  undefined4 stack0xffffffd8;
  undefined4 stack0xffffffdc;
  bool bVar1;
  wchar_t *_Str;
  wchar_t *_Str_00;
  ulong uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  uint *puStack_c;
  
  _Str = (wchar_t *)EA_XML_XmlReader_GetAttribute_17f770(*(void **)((int)param_1 + 0x94),(ushort *)&_Str2_013f3858);
  _Str_00 = (wchar_t *)EA_XML_XmlReader_GetAttribute_17f770(*(void **)((int)param_1 + 0x94),(ushort *)L"clsid");
  if (_Str_00 == (wchar_t *)0x0) {
    EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(param_1,0x2fc50002);
    return (int *)0x0;
  }
  uVar2 = wcstoul(_Str_00,(wchar_t **)0x0,0);
  piVar3 = (int *)EA_COM_GetFactoryRegistry();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3), uVar2,0xee3f516e);
  if (piVar3 == (int *)0x0) {
    EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(param_1,0x2fc50002);
    return (int *)0x0;
  }
  if (_Str == (wchar_t *)0x0) {
    *puStack_c = *(uint *)((int)param_1 + 0x54);
    *(int *)((int)param_1 + 0x54) = *(int *)((int)param_1 + 0x54) + 1;
  }
  else {
    uVar2 = wcstoul(_Str,(wchar_t **)0x0,0);
    *puStack_c = uVar2;
    if (uVar2 == 0) goto LAB_0099b992;
    if ((0x7fff < uVar2 + 0x10000) &&
       (bVar1 = EA_UTFWinTools_SerCollection_GetFlag(*(void **)((int)param_1 + 0x84),2), bVar1)) {
      EA_UTFWinTools_SerScope_Add((void *)(*(int *)((int)param_1 + 0x84) + 0x3c),*puStack_c,piVar3);
    }
  }
  if (*puStack_c != 0) {
    puVar4 = (undefined4 *)sym_0_operator_0f4250((void *)((int)param_1 + 100),puStack_c);
    *puVar4 = piVar3;
  }
LAB_0099b992: ;
  (**(code **)*piVar3)((void *)(piVar3));
  piVar5 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xeec58382);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x10))((void *)(piVar5), &stack0xffffffdc);
    uVar6 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReadPropertyList(param_1,(undefined4 *)&stack0xffffffd8,(int *)((int)param_1 + 0x5c));
    if ((char)uVar6 == '\0') {
      return (int *)0x0;
    }
  }
  return piVar3;
}

// EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReadBindings @ 0x0099b9e0 (SporeApp(V2).c:899583) [ci_lift, frame, vcall_this, vcall_unknown_this]
bool EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReadBindings_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  char cVar2;
  wchar_t *_Str;
  ulong uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  _Str = (wchar_t *)EA_XML_XmlReader_GetAttribute_17f770(*(void **)((int)param_1 + 0x94),(ushort *)L"handler");
  if (_Str == (wchar_t *)0x0) {
    EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(param_1,0x2fc50008);
    return false;
  }
  uVar3 = wcstoul(_Str,(wchar_t **)0x0,0);
  puVar6 = (undefined4 *)**(int **)((int)param_1 + 0x88);
  if (puVar6 != (undefined4 *)(*(int **)((int)param_1 + 0x88))[1]) {
    do {
      cVar2 = (**(code **)(*(int *)*puVar6 + 0x18))((void *)(*puVar6), uVar3,local_10);
      if (cVar2 != '\0') {
        uVar4 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReadPropertyList(param_1,local_10,(int *)((int)param_1 + 0x5c));
        return (char)uVar4 != '\0';
      }
      puVar6 = puVar6 + 1;
    } while (puVar6 != *(undefined4 **)(*(int *)((int)param_1 + 0x88) + 4));
  }
  *(undefined4 *)((int)param_1 + 0x58) = 0x2fc50008;
  if (*(int *)((int)param_1 + 0x4c) != 0) {
    piVar1 = *(int **)((int)param_1 + 0x94);
    uVar4 = (**(code **)(*piVar1 + 0x14))((void *)(piVar1), *(undefined4 *)((int)param_1 + 0x50));
    uVar4 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1), uVar4);
    uVar5 = EA_XML_XmlReader_SourcePath(*(int *)((int)param_1 + 0x94));
    (**(code **)((int)param_1 + 0x4c))(*(undefined4 *)((int)param_1 + 0x58),uVar5,uVar4);
  }
  return false;
}
#undef local_10

// EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReadGraph @ 0x0099bac0 (SporeApp(V2).c:899625) [code_label, regvars, vcall_this]
uint EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReadGraph(void *param_1)
{
  extern uint LAB_0099bb2a();
  extern uint LAB_0099bb96();
  extern uint LAB_0099bbde();
  wchar_t wVar1;
  char cVar2;
  int iVar3;
  wchar_t *pwVar4;
  int *piVar5;
  undefined3 extraout_var;
  undefined4 uVar6;
  uint uVar7;
  wchar_t *pwVar8;
  bool bVar9;
  
  cVar2 = (**(code **)(**(int **)((int)param_1 + 0x94) + 0xc))((void *)(*(int *)((int)param_1 + 0x94)));
  while (cVar2 != '\0') {
    iVar3 = EA_XML_XmlReader_NodeType(*(int *)((int)param_1 + 0x94));
    if (iVar3 == 1) {
      pwVar8 = L"object";
      pwVar4 = (wchar_t *)EA_XML_XmlReader_Name(*(int *)((int)param_1 + 0x94));
      do {
        wVar1 = *pwVar4;
        bVar9 = (ushort)wVar1 < (ushort)*pwVar8;
        if (wVar1 != *pwVar8) {
LAB_0099bb2a: ;
          iVar3 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_0099bb2f;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar4[1];
        bVar9 = (ushort)wVar1 < (ushort)pwVar8[1];
        if (wVar1 != pwVar8[1]) goto LAB_0099bb2a;
        pwVar4 = pwVar4 + 2;
        pwVar8 = pwVar8 + 2;
      } while (wVar1 != L'\0');
      iVar3 = 0;
LAB_0099bb2f: ;
      if (iVar3 == 0) {
        piVar5 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReadObject(param_1);
        uVar7 = 0;
        if (piVar5 == (int *)0x0) goto LAB_0099bbde;
        EA_UTFWinTools_SerCollection_Append(*(void **)((int)param_1 + 0x84),piVar5);
      }
      else {
        pwVar8 = L"prologue";
        pwVar4 = (wchar_t *)EA_XML_XmlReader_Name(*(int *)((int)param_1 + 0x94));
        do {
          wVar1 = *pwVar4;
          bVar9 = (ushort)wVar1 < (ushort)*pwVar8;
          if (wVar1 != *pwVar8) {
LAB_0099bb96: ;
            iVar3 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
            goto LAB_0099bb9b;
          }
          if (wVar1 == L'\0') break;
          wVar1 = pwVar4[1];
          bVar9 = (ushort)wVar1 < (ushort)pwVar8[1];
          if (wVar1 != pwVar8[1]) goto LAB_0099bb96;
          pwVar4 = pwVar4 + 2;
          pwVar8 = pwVar8 + 2;
        } while (wVar1 != L'\0');
        iVar3 = 0;
LAB_0099bb9b: ;
        if (iVar3 != 0) {
          uVar7 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(param_1,0x2fc50001);
          return uVar7 & 0xffffff00;
        }
        bVar9 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReadBindings(param_1);
        uVar7 = CONCAT31(extraout_var,bVar9);
        if (!bVar9) goto LAB_0099bbde;
      }
    }
    else {
      iVar3 = EA_XML_XmlReader_NodeType(*(int *)((int)param_1 + 0x94));
      if (iVar3 == 2) {
        return 1;
      }
    }
    cVar2 = (**(code **)(**(int **)((int)param_1 + 0x94) + 0xc))((void *)(*(int *)((int)param_1 + 0x94)));
  }
  uVar6 = EA_XML_XmlReader_GetResultCode(*(int *)((int)param_1 + 0x94));
  uVar7 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(param_1,uVar6);
LAB_0099bbde: ;
  return uVar7 & 0xffffff00;
}

// FUN_0099bc00 @ 0x0099bc00 (SporeApp(V2).c:899713) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_0099bc00_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0099bc9e();
  extern uint LAB_0099bcee();
  wchar_t wVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  undefined4 *puVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  wchar_t *pwVar9;
  int *piVar10;
  int *piVar11;
  wchar_t *pwVar12;
  undefined4 *puVar13;
  bool bVar14;
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  bVar4 = true;
  FUN_00999000(*(int *)((int)param_1 + 0x84));
  cVar6 = (**(code **)(**(int **)((int)param_1 + 0x94) + 0xc))((void *)(*(int *)((int)param_1 + 0x94)));
  while (cVar6 != '\0') {
    iVar7 = EA_XML_XmlReader_NodeType(*(int *)((int)param_1 + 0x94));
    if (iVar7 == 1) {
      pwVar12 = L"graph";
      pwVar9 = (wchar_t *)EA_XML_XmlReader_Name((int)*(int **)((int)param_1 + 0x94));
      goto LAB_0099bc78;
    }
    cVar6 = (**(code **)(**(int **)((int)param_1 + 0x94) + 0xc))((void *)(*(int *)((int)param_1 + 0x94)));
  }
  uVar8 = EA_XML_XmlReader_GetResultCode(*(int *)((int)param_1 + 0x94));
  EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(param_1,uVar8);
  bVar4 = false;
  goto LAB_0099bd2c;
  while( true ) {
    wVar1 = pwVar9[1];
    bVar14 = (ushort)wVar1 < (ushort)pwVar12[1];
    if (wVar1 != pwVar12[1]) goto LAB_0099bc9e;
    pwVar9 = pwVar9 + 2;
    pwVar12 = pwVar12 + 2;
    if (wVar1 == L'\0') break;
LAB_0099bc78: ;
    wVar1 = *pwVar9;
    bVar14 = (ushort)wVar1 < (ushort)*pwVar12;
    if (wVar1 != *pwVar12) {
LAB_0099bc9e: ;
      iVar7 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
      goto LAB_0099bca3;
    }
    if (wVar1 == L'\0') break;
  }
  iVar7 = 0;
LAB_0099bca3: ;
  if (iVar7 == 0) {
    uVar8 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReadGraph(param_1);
    if ((char)uVar8 == '\0') {
      bVar4 = false;
      goto LAB_0099bd2c;
    }
  }
  else {
    pwVar12 = L"object";
    pwVar9 = (wchar_t *)EA_XML_XmlReader_Name(*(int *)((int)param_1 + 0x94));
    do {
      wVar1 = *pwVar9;
      bVar14 = (ushort)wVar1 < (ushort)*pwVar12;
      if (wVar1 != *pwVar12) {
LAB_0099bcee: ;
        iVar7 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
        goto LAB_0099bcf3;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar9[1];
      bVar14 = (ushort)wVar1 < (ushort)pwVar12[1];
      if (wVar1 != pwVar12[1]) goto LAB_0099bcee;
      pwVar9 = pwVar9 + 2;
      pwVar12 = pwVar12 + 2;
    } while (wVar1 != L'\0');
    iVar7 = 0;
LAB_0099bcf3: ;
    if (iVar7 != 0) {
      EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(param_1,0x2fc50001);
      return 0;
    }
    piVar10 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReadObject(param_1);
    if (piVar10 == (int *)0x0) {
      bVar4 = false;
      goto LAB_0099bd2c;
    }
    EA_UTFWinTools_SerCollection_Append(*(void **)((int)param_1 + 0x84),piVar10);
  }
  FUN_0099afe0(param_1,(undefined4 *)((int)param_1 + 0x5c));
LAB_0099bd2c: ;
  puVar13 = (undefined4 *)((int)param_1 + 0x5c);
  puVar5 = *(undefined4 **)((int)param_1 + 0x5c);
  while (puVar5 != puVar13) {
    puVar2 = (undefined4 *)*puVar5;
    puVar5[1] = 0;
    *puVar5 = 0;
    puVar5 = puVar2;
  }
  *(undefined4 **)((int)param_1 + 0x60) = puVar13;
  *puVar13 = puVar13;
  puVar13 = (undefined4 *)**(int **)((int)param_1 + 0x88);
  if (puVar13 != (undefined4 *)(*(int **)((int)param_1 + 0x88))[1]) {
    do {
      (**(code **)(*(int *)*puVar13 + 0x14))((void *)(*puVar13));
      puVar13 = puVar13 + 1;
    } while (puVar13 != *(undefined4 **)(*(int *)((int)param_1 + 0x88) + 4));
  }
  iVar7 = *(int *)(*(int *)((int)param_1 + 0x68) + *(int *)((int)param_1 + 0x6c) * 4);
  piVar10 = *(int **)((int)param_1 + 0x68);
  iVar3 = *piVar10;
  if (iVar3 == 0) {
    piVar10 = piVar10 + 1;
    iVar3 = *piVar10;
    while (iVar3 == 0) {
      piVar10 = piVar10 + 1;
      iVar3 = *piVar10;
    }
    iVar3 = *piVar10;
  }
  while (iVar3 != iVar7) {
    if ((*(int **)(iVar3 + 4) != (int *)0x0) &&
       (piVar11 = (int *)(**(code **)(**(int **)(iVar3 + 4) + 0xc))((void *)(*(int *)(iVar3 + 4)), 0xeec58382),
       piVar11 != (int *)0x0)) {
      (**(code **)(*piVar11 + 0x10))((void *)(piVar11), &iStack_10);
      if (*(code **)(iStack_10 + 0x1c) != (code *)0x0) {
        (**(code **)(iStack_10 + 0x1c))(uStack_c);
      }
    }
    (**(code **)(**(int **)(iVar3 + 4) + 4))((void *)(*(int *)(iVar3 + 4)));
    iVar3 = *(int *)(iVar3 + 8);
    while (iVar3 == 0) {
      piVar11 = piVar10 + 1;
      piVar10 = piVar10 + 1;
      iVar3 = *piVar11;
    }
  }
  FUN_00693230(*(int *)((int)param_1 + 0x68),*(uint *)((int)param_1 + 0x6c));
  *(undefined4 *)((int)param_1 + 0x70) = 0;
  FUN_00928dc0((void *)((int)param_1 + 4));
  FUN_00928dc0((void *)((int)param_1 + 0x28));
  if (bVar4) {
    return 0;
  }
  return *(undefined4 *)((int)param_1 + 0x58);
}
#undef iStack_10
#undef uStack_c

// FUN_0099be60 @ 0x0099be60 (SporeApp(V2).c:899866) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_0099be60_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x1e0);
  undefined4 stack0xfffffe34;
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  short unaff_DI;
  int *piVar4;
#define puStack_1e0 GHIDRA_FVAR(undefined1 *, 0x1e0)
#define uStack_1dc GHIDRA_FVAR(undefined4, 0x1dc)
#define local_1c4 GHIDRA_FARR(int, [27], 0x1c4)
#define auStack_158 GHIDRA_FARR(undefined4, [4], 0x158)
#define aiStack_148 GHIDRA_FARR(int, [3], 0x148)
#define local_13c GHIDRA_FARR(undefined1, [136], 0x13c)
#define auStack_b4 GHIDRA_FARR(undefined4, [41], 0xb4)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_1dc = 0x99be74;
  FUN_00900b30(local_1c4,0);
  uStack_1dc = 0x99be82;
  FUN_009031a0(local_13c,0);
  piVar4 = local_1c4;
  uStack_1dc = 0x99be98;
  uVar2 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
  uStack_1dc = 2;
  puStack_1e0 = &stack0xfffffe34;
  iVar3 = (**(code **)(*param_1 + 0x30))((void *)(param_1));
  if (iVar3 == -1) {
    FUN_009031d0(aiStack_148);
    FUN_00900b70(piVar4);
    return 0;
  }
  if (unaff_DI == 0) {
    piVar4 = aiStack_148;
  }
  (**(code **)(*param_1 + 0x28))((void *)(param_1), uVar2,0);
  uVar2 = 0;
  cVar1 = (**(code **)(*piVar4 + 8))((void *)(piVar4), param_1,uStack_c);
  if (cVar1 != '\0') {
    FUN_0099b660(auStack_b4,piVar4,uStack_10,uStack_c,uStack_8,uStack_4);
    uVar2 = FUN_0099bc00(auStack_b4);
    FUN_0099b5e0(auStack_b4);
  }
  FUN_009031d0(auStack_158);
  FUN_00900b70(&puStack_1e0);
  return uVar2;
}
#undef puStack_1e0
#undef uStack_1dc
#undef local_1c4
#undef auStack_158
#undef aiStack_148
#undef local_13c
#undef auStack_b4
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_0099bf80 @ 0x0099bf80 (SporeApp(V2).c:899919) [vcall_this]
void FUN_0099bf80(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_0099bf80((undefined4 *)*param_1);
    puVar3 = (undefined4 *)param_1[5];
    puVar4 = (undefined4 *)param_1[1];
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
    FUN_00f47380((int)param_1);
    param_1 = puVar4;
  }
  return;
}

// FUN_0099bfe0 @ 0x0099bfe0 (SporeApp(V2).c:899954) [frame]
float10 FUN_0099bfe0(double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  float10 fVar1;
  double dVar2;
#define local_8 GHIDRA_FVAR(double, 0x8)
  
  dVar2 = modf((double)param_1,&local_8);
  fVar1 = (float10)dVar2;
  if (param_1 < 0.0) {
    fVar1 = (float10)1 - fVar1;
  }
  return fVar1;
}
#undef local_8

// FUN_0099c020 @ 0x0099c020 (SporeApp(V2).c:899971)
float * FUN_0099c020(void *this, float *param_1)
{
  float fVar1;
  
  fVar1 = SQRT(*(float *)this * *(float *)this +
               *(float *)((int)this + 4) * *(float *)((int)this + 4) +
               *(float *)((int)this + 8) * *(float *)((int)this + 8) +
               *(float *)((int)this + 0xc) * *(float *)((int)this + 0xc));
  if (param_1 != (float *)0x0) {
    *param_1 = fVar1;
  }
  if (fVar1 != 0.0) {
    fVar1 = 1.0 / fVar1;
    *(float *)this = *(float *)this * fVar1;
    *(float *)((int)this + 4) = *(float *)((int)this + 4) * fVar1;
    *(float *)((int)this + 8) = fVar1 * *(float *)((int)this + 8);
    *(float *)((int)this + 0xc) = fVar1 * *(float *)((int)this + 0xc);
  }
  return this;
}

// FUN_0099c0b0 @ 0x0099c0b0 (SporeApp(V2).c:899995) [ci_lift, unknown_ret]
undefined4 FUN_0099c0b0_ghidra(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *param_3;
  fVar2 = param_3[3];
  fVar3 = param_2[3];
  fVar4 = param_2[2];
  fVar5 = param_3[2];
  fVar6 = param_2[1];
  fVar7 = param_3[1];
  *param_1 = ((fVar1 * fVar3 + *param_2 * fVar2) - param_3[1] * fVar4) + fVar5 * fVar6;
  fVar8 = *param_2;
  param_1[1] = (fVar4 * fVar1 + fVar7 * fVar3 + fVar6 * fVar2) - fVar5 * fVar8;
  fVar4 = param_3[1];
  fVar7 = param_2[2];
  param_1[2] = (param_2[2] * fVar2 - fVar6 * fVar1) + fVar5 * fVar3 + param_3[1] * fVar8;
  param_1[3] = ((fVar3 * fVar2 - fVar1 * fVar8) - fVar6 * fVar4) - fVar5 * fVar7;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0099c1a0 @ 0x0099c1a0 (SporeApp(V2).c:900026) [ci_lift, unknown_ret]
undefined4 FUN_0099c1a0_ghidra(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = *param_2;
  fVar2 = param_2[3];
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  fVar5 = param_3[1];
  fVar6 = *param_3;
  *param_1 = ((-(fVar4 * fVar4) + -(fVar3 * fVar3)) * *param_3 +
              (fVar4 * fVar1 + fVar3 * fVar2) * param_3[2] + (fVar3 * fVar1 - fVar4 * fVar2) * fVar5
             ) * 2.0 + fVar6;
  fVar7 = param_3[2];
  param_1[1] = ((fVar3 * fVar1 + fVar4 * fVar2) * fVar6 + (fVar4 * fVar3 - fVar1 * fVar2) * fVar7 +
               (-(fVar4 * fVar4) + -(fVar1 * fVar1)) * fVar5) * 2.0 + fVar5;
  param_1[2] = ((fVar4 * fVar1 - fVar3 * fVar2) * fVar6 +
                (-(fVar3 * fVar3) + -(fVar1 * fVar1)) * fVar7 +
               (fVar4 * fVar3 + fVar1 * fVar2) * fVar5) * 2.0 + fVar7;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0099c310 @ 0x0099c310 (SporeApp(V2).c:900057) [ci_lift, unknown_ret]
undefined4 FUN_0099c310_ghidra(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = *param_2;
  fVar2 = param_2[3];
  fVar3 = param_2[2];
  fVar4 = param_2[1];
  fVar5 = param_3[1];
  fVar6 = *param_3;
  *param_1 = ((-(fVar3 * fVar3) + -(fVar4 * fVar4)) * *param_3 +
              (fVar3 * fVar1 + -(fVar4 * fVar2)) * param_3[2] +
             (fVar4 * fVar1 - -(fVar3 * fVar2)) * fVar5) * 2.0 + fVar6;
  fVar7 = param_3[2];
  param_1[1] = ((fVar4 * fVar1 + -(fVar3 * fVar2)) * fVar6 +
                (fVar3 * fVar4 - -(fVar1 * fVar2)) * fVar7 +
               (-(fVar3 * fVar3) + -(fVar1 * fVar1)) * fVar5) * 2.0 + fVar5;
  param_1[2] = ((fVar3 * fVar1 - -(fVar4 * fVar2)) * fVar6 +
                (-(fVar4 * fVar4) + -(fVar1 * fVar1)) * fVar7 +
               (fVar3 * fVar4 + -(fVar1 * fVar2)) * fVar5) * 2.0 + fVar7;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0099c470 @ 0x0099c470 (SporeApp(V2).c:900089)
uint FUN_0099c470(void *this, uint param_1)
{
  uint uVar1;
  uint *puVar2;
  
  uVar1 = 0;
  if (*(uint *)this != 0) {
    puVar2 = (uint *)((int)this + 4);
    do {
      if (*puVar2 == param_1) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 5;
    } while (uVar1 < *(uint *)this);
  }
  return 0xffffffff;
}

// FUN_0099c4a0 @ 0x0099c4a0 (SporeApp(V2).c:900111) [code_label]
uint FUN_0099c4a0(void *this, uint param_1, uint param_2, double param_3_, double param_4_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  extern uint LAB_0099c4c0();
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  uVar2 = *(uint *)this;
  uVar3 = 0;
  if (uVar2 != 0) {
    puVar4 = (uint *)((int)this + 4);
    do {
      if (*puVar4 == param_1) goto LAB_0099c4c0;
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 5;
    } while (uVar3 < uVar2);
  }
  uVar3 = 0xffffffff;
LAB_0099c4c0: ;
  if (uVar3 < uVar2) {
    pvVar1 = (void *)((int)this + uVar3 * 0x14);
    *(float *)((int)pvVar1 + 0xc) = param_3 + *(float *)((int)this + uVar3 * 0x14 + 0xc);
    *(uint *)((int)pvVar1 + 8) = param_2;
    *(float *)((int)pvVar1 + 0x14) = param_4 + *(float *)((int)pvVar1 + 0x14);
    return CONCAT31((int3)((uint)pvVar1 >> 8),1);
  }
  if (uVar2 < 8) {
    *(uint *)this = uVar2 + 1;
    pvVar1 = (void *)((int)this + uVar2 * 0x14);
    *(uint *)((int)pvVar1 + 4) = param_1;
    *(float *)((int)pvVar1 + 0xc) = param_3;
    *(uint *)((int)pvVar1 + 8) = param_2;
    *(float *)((int)pvVar1 + 0x14) = param_4;
    return CONCAT31((int3)((uint)pvVar1 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

// FUN_0099c540 @ 0x0099c540 (SporeApp(V2).c:900152) [code_label]
uint FUN_0099c540(void *this, uint param_1, uint param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  extern uint LAB_0099c560();
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  uVar2 = *(uint *)this;
  uVar3 = 0;
  if (uVar2 != 0) {
    puVar4 = (uint *)((int)this + 4);
    do {
      if (*puVar4 == param_1) goto LAB_0099c560;
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 5;
    } while (uVar3 < uVar2);
  }
  uVar3 = 0xffffffff;
LAB_0099c560: ;
  if (uVar3 < uVar2) {
    pvVar1 = (void *)((int)this + uVar3 * 0x14);
    *(float *)((int)pvVar1 + 0xc) = param_3 + *(float *)((int)this + uVar3 * 0x14 + 0xc);
    *(float *)((int)pvVar1 + 0x10) = param_4 + *(float *)((int)pvVar1 + 0x10);
    *(uint *)((int)pvVar1 + 8) = param_2;
    *(float *)((int)pvVar1 + 0x14) = param_5 + *(float *)((int)pvVar1 + 0x14);
    return CONCAT31((int3)((uint)pvVar1 >> 8),1);
  }
  if (uVar2 < 8) {
    *(uint *)this = uVar2 + 1;
    pvVar1 = (void *)((int)this + uVar2 * 0x14);
    *(float *)((int)pvVar1 + 0xc) = param_3;
    *(uint *)((int)pvVar1 + 4) = param_1;
    *(float *)((int)pvVar1 + 0x10) = param_4;
    *(uint *)((int)pvVar1 + 8) = param_2;
    *(float *)((int)pvVar1 + 0x14) = param_5;
    return CONCAT31((int3)((uint)pvVar1 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

// FUN_0099c600 @ 0x0099c600 (SporeApp(V2).c:900196)
int FUN_0099c600(uint param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (param_2 != 0) {
    iVar3 = 0x20;
    param_1 = param_2;
  }
  iVar2 = 0;
  if ((param_1 & 0xffff0000) != 0) {
    iVar2 = 0x10;
    param_1 = param_1 >> 0x10;
  }
  if ((param_1 & 0xff00) != 0) {
    iVar2 = iVar2 + 8;
    param_1 = param_1 >> 8;
  }
  if ((param_1 & 0xf0) != 0) {
    iVar2 = iVar2 + 4;
    param_1 = param_1 >> 4;
  }
  if ((param_1 & 0xc) != 0) {
    iVar2 = iVar2 + 2;
    param_1 = param_1 >> 2;
  }
  iVar1 = iVar2 + 1;
  if ((param_1 & 2) == 0) {
    iVar1 = iVar2;
  }
  return iVar1 + iVar3;
}

// FUN_0099c660 @ 0x0099c660 (SporeApp(V2).c:900234)
undefined4 FUN_0099c660(int param_1)
{
  *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 1;
  return *(undefined4 *)(param_1 + 0x114);
}

// FUN_0099c670 @ 0x0099c670 (SporeApp(V2).c:900243)
uint FUN_0099c670(int param_1, int param_2, uint param_3)
{
  switch(*(ushort *)(param_1 + 0xac) & 0x32) {
  case 2: ;
    if (0.0 < *(float *)(param_2 + 0x10c)) {
      return 1;
    }
    break;
  default: ;
    return param_3;
  case 0x10: ;
    if (*(float *)(param_2 + 0x10c) <= 0.0) {
      return 1;
    }
    break;
  case 0x12: ;
    return (uint)(param_3 == 0);
  case 0x20: ;
    break;
  }
  return 0;
}

// FUN_0099c710 @ 0x0099c710 (SporeApp(V2).c:900269)
bool FUN_0099c710(int param_1, uint param_2, uint param_3)
{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = ~*(uint *)(param_1 + 0x354) & param_2;
  *(uint *)(param_1 + 0x354) = *(uint *)(param_1 + 0x354) | uVar5;
  for (; uVar5 != 0; uVar5 = uVar5 ^ uVar4) {
    uVar4 = -uVar5 & uVar5;
    iVar3 = 0;
    uVar2 = uVar4;
    if ((uVar4 & 0xffff0000) != 0) {
      iVar3 = 0x10;
      uVar2 = uVar4 >> 0x10;
    }
    if ((uVar2 & 0xff00) != 0) {
      iVar3 = iVar3 + 8;
      uVar2 = uVar2 >> 8;
    }
    if ((uVar2 & 0xf0) != 0) {
      iVar3 = iVar3 + 4;
      uVar2 = uVar2 >> 4;
    }
    if ((uVar2 & 0xc) != 0) {
      iVar3 = iVar3 + 2;
      uVar2 = uVar2 >> 2;
    }
    if ((uVar2 & 2) != 0) {
      iVar3 = iVar3 + 1;
    }
    cVar1 = (*(code *)(&PTR_LAB_01550bd8)[iVar3])(param_1);
    if (cVar1 != '\0') {
      *(uint *)(param_1 + 0x350) = *(uint *)(param_1 + 0x350) | uVar4;
    }
  }
  return (*(uint *)(param_1 + 0x350) & param_2) == param_3;
}

// FUN_0099c7b0 @ 0x0099c7b0 (SporeApp(V2).c:900313) [ci_lift, frame, regvars]
void FUN_0099c7b0_ghidra(undefined4 param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int *unaff_ESI;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar2 = *(int *)(*(int *)(*unaff_ESI + 0x148) + param_2 * 4);
  unaff_ESI[0x244] = iVar2;
  unaff_ESI[0x344] = 0;
  *(undefined1 *)(unaff_ESI + 0x346) = 0;
  unaff_ESI[0x345] = -1;
  if ((*(byte *)(iVar2 + 0x88) & 1) != 0) {
    uVar1 = *(uint *)(iVar2 + 0x9c) & 0x100003;
    if (uVar1 < 0x100003) {
      if ((0xffffd < uVar1 - 2) || (uVar1 == 3)) {
        uVar1 = FUN_009b2340(unaff_ESI + 0x245,0xff,unaff_ESI[1],(uint *)(iVar2 + 0x9c),param_3,'\0'
                            );
        unaff_ESI[0x344] = uVar1;
        local_10 = 0;
        local_c = 0;
        local_8 = 0;
        local_4 = 0;
        MirrorSagittalContextTarget((uint *)(unaff_ESI[0x244] + 0x9c),&local_10);
        uVar1 = 0x10;
        pbVar3 = (byte *)(unaff_ESI[0x244] + 0x8c);
        pbVar4 = (byte *)&local_10;
        do {
          if (*(int *)pbVar4 != *(int *)pbVar3) {
            iVar2 = (uint)*pbVar4 - (uint)*pbVar3;
            if (((iVar2 == 0) && (iVar2 = (uint)pbVar4[1] - (uint)pbVar3[1], iVar2 == 0)) &&
               (iVar2 = (uint)pbVar4[2] - (uint)pbVar3[2], iVar2 == 0)) {
              iVar2 = (uint)pbVar4[3] - (uint)pbVar3[3];
            }
            *(bool *)(unaff_ESI + 0x346) = (iVar2 >> 0x1f | 1U) == 0;
            return;
          }
          uVar1 = uVar1 - 4;
          pbVar3 = pbVar3 + 4;
          pbVar4 = pbVar4 + 4;
        } while (3 < uVar1);
        *(undefined1 *)(unaff_ESI + 0x346) = 1;
        return;
      }
    }
    else if (uVar1 == 0x100003) {
      unaff_ESI[0x345] = *(int *)(iVar2 + 0xa0);
    }
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0099c910 @ 0x0099c910 (SporeApp(V2).c:900373) [ci_lift, regvars]
void FUN_0099c910_ghidra(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int *piVar1;
  int *in_EAX;
  byte bVar2;
  
  bVar2 = *(byte *)this;
  if (bVar2 != 0xff) {
    do {
      piVar1 = (int *)(*in_EAX + (uint)bVar2 * 4);
      *piVar1 = *piVar1 + -1;
      if (*(int *)((uint)bVar2 * 4 + *in_EAX) == 0) {
        *(byte *)(in_EAX[1] + *(int *)in_EAX[5]) = bVar2;
        *(int *)in_EAX[5] = *(int *)in_EAX[5] + 1;
      }
      *(int *)in_EAX[2] = *(int *)in_EAX[2] + -1;
      bVar2 = *(byte *)((int)this + 1);
      this = (void *)((int)this + 1);
    } while (bVar2 != 0xff);
    *(undefined1 *)((uint)param_1 * in_EAX[4] + in_EAX[3]) = 0xff;
  }
  return;
}

// FUN_0099c970 @ 0x0099c970 (SporeApp(V2).c:900400)
undefined4 FUN_0099c970(int param_1)
{
  *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
  return *(undefined4 *)(param_1 + 0xdc);
}

// FUN_0099c980 @ 0x0099c980 (SporeApp(V2).c:900409)
undefined4 FUN_0099c980(int param_1)
{
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  return *(undefined4 *)(param_1 + 0x30);
}

// FUN_0099c990 @ 0x0099c990 (SporeApp(V2).c:900418)
int FUN_0099c990(int param_1, uint param_2, uint param_3, int param_4)
{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (param_2 != 0) {
    piVar2 = (int *)(param_1 + 4);
    do {
      if ((((piVar2[-1] & 0xfU) == param_3) && (*piVar2 != 0)) &&
         ((*piVar2 == param_4 || (param_4 == -1)))) {
        return uVar1 * 0x20 + param_1;
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 8;
    } while (uVar1 < param_2);
  }
  return 0;
}

// FindBracketingKeys @ 0x0099c9f0 (SporeApp(V2).c:900441)
void FindBracketingKeys(int param_1, int *param_2, int *param_3, int *param_4, int *param_5)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_2;
  iVar1 = *(int *)(param_1 + 0xd4);
  if (iVar3 == iVar1) {
    iVar3 = iVar1 + -1;
    *param_2 = iVar3;
LAB_0099ca36: ;
    *param_4 = iVar3;
    if (0 < iVar3) {
      iVar3 = iVar3 + -1;
      goto LAB_0099ca56;
    }
  }
  else {
    if (iVar3 != 0) {
      iVar3 = iVar3 + -1;
      goto LAB_0099ca36;
    }
    *param_4 = 0;
  }
  if ((*(byte *)(*(int *)(param_1 + 4) + 0x118) & 8) == 0) {
    iVar3 = *param_4;
  }
  else {
    iVar2 = *param_4 + -2;
    if (iVar2 < 0) {
      iVar3 = 0;
      if (-iVar2 % iVar1 != 0) {
        iVar3 = iVar1 - -iVar2 % iVar1;
      }
    }
    else {
      iVar3 = iVar2 % iVar1;
    }
  }
LAB_0099ca56: ;
  *param_3 = iVar3;
  iVar3 = *param_2;
  if (iVar3 < iVar1 + -1) {
    iVar3 = iVar3 + 1;
  }
  else if ((*(byte *)(*(int *)(param_1 + 4) + 0x118) & 8) != 0) {
    iVar3 = iVar3 + 2;
    if (-1 < iVar3) {
      *param_5 = iVar3 % iVar1;
      return;
    }
    iVar2 = 0;
    if (-iVar3 % iVar1 != 0) {
      iVar2 = iVar1 - -iVar3 % iVar1;
    }
    *param_5 = iVar2;
    return;
  }
  *param_5 = iVar3;
  return;
}

// FUN_0099cab0 @ 0x0099cab0 (SporeApp(V2).c:900507)
undefined4 * FUN_0099cab0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)this;
  if (param_1 != puVar1) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_00a17060((int)param_1);
    }
    *(undefined4 **)this = param_1;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_009c4cc0(puVar1);
    }
  }
  return this;
}

// FUN_0099cae0 @ 0x0099cae0 (SporeApp(V2).c:900527) [ci_lift, unknown_ret]
undefined4 FUN_0099cae0_ghidra(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar5 = *param_2;
  fVar4 = param_2[1];
  fVar3 = param_2[2];
  fVar2 = param_2[3];
  fVar1 = SQRT(fVar2 * fVar2 + fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3);
  if (param_3 != (float *)0x0) {
    *param_3 = fVar1;
  }
  if (fVar1 != 0.0) {
    fVar1 = 1.0 / fVar1;
    fVar5 = fVar1 * fVar5;
    fVar4 = fVar1 * fVar4;
    fVar3 = fVar1 * fVar3;
    fVar2 = fVar2 * fVar1;
  }
  *param_1 = fVar5;
  param_1[1] = fVar4;
  param_1[2] = fVar3;
  param_1[3] = fVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0099cba0 @ 0x0099cba0 (SporeApp(V2).c:900560) [ci_lift, unknown_ret]
undefined4 FUN_0099cba0_ghidra(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *param_2;
  fVar2 = *param_3;
  fVar3 = param_2[1];
  fVar4 = param_3[1];
  fVar5 = param_2[2];
  fVar6 = param_3[2];
  fVar7 = param_2[3];
  fVar8 = param_3[3];
  if (fVar2 * fVar1 + fVar4 * fVar3 + fVar6 * fVar5 + fVar8 * fVar7 < 0.0) {
    param_1[1] = fVar3 - fVar4;
    param_1[2] = fVar5 - fVar6;
    param_1[3] = fVar7 - fVar8;
    *param_1 = fVar1 - fVar2;
    return GHIDRA_UNKNOWN_RET;
  }
  param_1[1] = fVar4 + fVar3;
  param_1[2] = fVar6 + fVar5;
  param_1[3] = fVar8 + fVar7;
  *param_1 = fVar2 + fVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0099cc70 @ 0x0099cc70 (SporeApp(V2).c:900596) [ci_lift, unknown_ret]
undefined4 FUN_0099cc70_ghidra(float *param_1, float *param_2, float *param_3, double param_4_)
{
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  float local_34;
  
  fVar1 = param_3[1];
  fVar2 = *param_2;
  fVar3 = param_2[1];
  fVar4 = param_3[2];
  fVar5 = param_2[2];
  fVar6 = param_3[3];
  fVar7 = param_2[3];
  fVar8 = *param_3;
  param_2 = (float *)ghidra_f2p((fVar8 * fVar2 + fVar1 * fVar3 + fVar4 * fVar5 + fVar6 * fVar7));
  local_34 = 1.0;
  if (-1.0 < ghidra_p2f((void *)(param_2))) {
    if (1.0 < ghidra_p2f((void *)(param_2))) {
      param_2 = (float *)0x3f800000;
      goto LAB_0099cd42;
    }
  }
  else {
    param_2 = (float *)0xbf800000;
  }
  if (ghidra_p2f((void *)(param_2)) < 0.0) {
    param_2 = (float *)((uint)param_2 ^ 0x80000000);
    local_34 = -1.0;
  }
LAB_0099cd42: ;
  if (1.0 - ghidra_p2f((void *)(param_2)) <= 0.0001) {
    fVar12 = 1.0 - param_4;
  }
  else {
    fVar9 = (float10)ghidra_CIacos();
    fVar10 = (float10)fsin(fVar9);
    fVar10 = (float10)1 / fVar10;
    fVar11 = (float10)fsin(((float10)1 - (float10)param_4) * fVar9);
    fVar12 = (float)(fVar11 * fVar10);
    fVar9 = (float10)fsin((float10)param_4 * fVar9);
    param_4 = (float)(fVar9 * fVar10);
  }
  fVar12 = fVar12 * local_34;
  *param_1 = fVar2 * fVar12 + fVar8 * param_4;
  param_1[1] = fVar3 * fVar12 + fVar1 * param_4;
  param_1[2] = fVar5 * fVar12 + fVar4 * param_4;
  param_1[3] = fVar7 * fVar12 + fVar6 * param_4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0099ce40 @ 0x0099ce40 (SporeApp(V2).c:900659)
void FUN_0099ce40(float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (0.0 < param_1[3]) {
    fVar4 = 1.0 / param_1[3];
    *param_1 = fVar4 * *param_1;
    param_1[1] = param_1[1] * fVar4;
    param_1[2] = param_1[2] * fVar4;
    param_1[3] = 1.0;
  }
  if (0.0 < param_1[8]) {
    fVar4 = param_1[7];
    fVar1 = param_1[6];
    fVar2 = param_1[5];
    fVar3 = param_1[4];
    fVar5 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1 + fVar4 * fVar4);
    if (fVar5 != 0.0) {
      fVar5 = 1.0 / fVar5;
      param_1[4] = fVar3 * fVar5;
      param_1[5] = fVar2 * fVar5;
      param_1[6] = fVar1 * fVar5;
      param_1[7] = fVar4 * fVar5;
    }
    param_1[8] = 1.0;
    return;
  }
  param_1[4] = 0.0;
  param_1[5] = 0.0;
  param_1[6] = 0.0;
  param_1[7] = 1.0;
  return;
}

// FUN_0099d010 @ 0x0099d010 (SporeApp(V2).c:900700)
long FUN_0099d010(int param_1)
{
  long _Offset;
  long lVar1;
  
  if (*(FILE **)(param_1 + 4) != (FILE *)0x0) {
    _Offset = ftell(*(FILE **)(param_1 + 4));
    fseek(*(FILE **)(param_1 + 4),0,2);
    lVar1 = ftell(*(FILE **)(param_1 + 4));
    fseek(*(FILE **)(param_1 + 4),_Offset,0);
    return lVar1;
  }
  return -1;
}

// FUN_0099d060 @ 0x0099d060 (SporeApp(V2).c:900718) [frame]
int FUN_0099d060(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar1 = local_8;
  local_8[0] = *(int *)(param_1 + 0x114) + -1;
  local_8[1] = 0;
  if (local_8[0] < 1) {
    piVar1 = local_8 + 1;
  }
  iVar2 = *piVar1;
  *(int *)(param_1 + 0x114) = iVar2;
  if (iVar2 < 1) {
    *(undefined4 *)(param_1 + 0x114) = 1;
    FUN_00f47380(param_1);
    iVar2 = 0;
  }
  return iVar2;
}
#undef local_8

// FUN_0099d0b0 @ 0x0099d0b0 (SporeApp(V2).c:900743) [frame]
int FUN_0099d0b0(int param_1, int param_2, uint param_3, uint *param_4)
{
  GHIDRA_FRAME(0x18);
  byte bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    return -1;
  }
  uVar4 = 0xffffffff;
  uVar5 = 0;
  local_10 = 0xffffffff;
  local_c = 0xffffffff;
  bVar1 = 0;
  if (param_3 != 0) {
    do {
      uVar4 = 0;
      local_18 = *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) >> 4;
      local_4 = 0;
      if (local_18 != 0) {
        puVar3 = *(uint **)(param_1 + 0x1c);
        do {
          bVar1 = bVar1 | *(byte *)((int)puVar3 + 0xb) != 0;
          if (((uint)(byte)puVar3[3] == *(uint *)(param_2 + uVar5 * 8)) &&
             ((uint)*(byte *)((int)puVar3 + 0xb) == *(uint *)(param_2 + 4 + uVar5 * 8))) {
            uVar4 = uVar4 | *puVar3;
            local_4 = local_4 | puVar3[1];
          }
          puVar3 = puVar3 + 4;
          local_18 = local_18 + -1;
        } while (local_18 != 0);
      }
      local_c = local_c & local_4;
      uVar4 = local_10 & uVar4;
      if (uVar4 == 0 && local_c == 0) {
        if (param_4 != (uint *)0x0) {
          *param_4 = 0;
          param_4[1] = 0;
        }
        return bVar1 - 3;
      }
      uVar5 = uVar5 + 1;
      local_10 = uVar4;
    } while (uVar5 < param_3);
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = uVar4;
    param_4[1] = local_c;
  }
  iVar2 = FUN_0099c600(-uVar4 & uVar4,-(local_c + (uVar4 != 0)) & local_c);
  return iVar2;
}
#undef local_18
#undef local_10
#undef local_c
#undef local_4

// FUN_0099d1f0 @ 0x0099d1f0 (SporeApp(V2).c:900805)
void FUN_0099d1f0(void *this, uint param_1)
{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  uVar1 = param_1;
  iVar5 = param_1 * 0x28;
  iVar2 = param_1 * 0x28;
  param_1 = 0;
  uVar6 = *(int *)((int)this + iVar5 + 0x230) - *(int *)((int)this + iVar2 + 0x22c) >> 2;
  do {
    if (uVar6 == 0) {
      iVar5 = -1;
    }
    else {
      iVar5 = *(int *)(*(int *)((int)this + uVar1 * 0x28 + 0x22c) + param_1 * 4);
    }
    iVar2 = uVar1 - 1;
    if (-1 < iVar2) {
      piVar3 = (int *)((int)this + iVar2 * 0x28 + 0x21c);
      do {
        if (*piVar3 == iVar5) {
          iVar5 = -1;
          break;
        }
        iVar2 = iVar2 + -1;
        piVar3 = piVar3 + -10;
      } while (-1 < iVar2);
    }
    *(int *)((int)this + uVar1 * 0x28 + 0x21c) = iVar5;
    if (uVar1 == *(int *)((int)this + 0xc18) - 1U) {
      uVar4 = 0;
      if (*(int *)((int)this + 0xc18) != 0) {
        piVar3 = (int *)((int)this + 0x224);
        do {
          if (piVar3[-2] != -1) {
            *piVar3 = *piVar3 + 1;
          }
          uVar4 = uVar4 + 1;
          piVar3 = piVar3 + 10;
        } while (uVar4 < *(uint *)((int)this + 0xc18));
      }
    }
    else {
      FUN_0099d1f0(this,uVar1 + 1);
    }
    param_1 = param_1 + 1;
    if (uVar6 <= param_1) {
      return;
    }
  } while( true );
}

// FUN_0099d2b0 @ 0x0099d2b0 (SporeApp(V2).c:900865) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0099d2b0_ghidra(int param_1, uint param_2, int param_3)
{
  return (undefined4)FUN_0099c990(*(int *)(param_1 + 0xe0),*(uint *)(param_1 + 0xdc),param_2,param_3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0099d2e0 @ 0x0099d2e0 (SporeApp(V2).c:900874) [frame]
void FUN_0099d2e0(int param_1)
{
  GHIDRA_FRAME(0x138);
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  uint uVar10;
#define local_138 GHIDRA_FVAR(int, 0x138)
#define local_134 GHIDRA_FVAR(uint, 0x134)
#define local_130 GHIDRA_FVAR(int, 0x130)
#define local_120 GHIDRA_FARR(uint, [25], 0x120)
#define local_bc GHIDRA_FARR(undefined4, [47], 0xbc)
  
  uVar1 = *(uint *)(param_1 + 0x144);
  puVar8 = &DAT_01446ca8;
  puVar5 = local_120;
  for (iVar3 = 0x48; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar5 = puVar5 + 1;
  }
  local_134 = 0;
  if (uVar1 != 0) {
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 0x148) + local_134 * 4);
      piVar2 = (int *)FUN_009fc310((uint *)(iVar3 + 0x8c));
      iVar4 = piVar2[1] - *piVar2 >> 4;
      if (iVar4 != 0) {
        iVar6 = 0;
        puVar9 = local_bc;
        do {
          *puVar9 = *(undefined4 *)(iVar6 + *piVar2);
          iVar6 = iVar6 + 0x10;
          puVar9 = puVar9 + 8;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      local_130 = *(int *)(iVar3 + 0xdc);
      if (local_130 != 0) {
        local_138 = 0;
        do {
          puVar5 = (uint *)(*(int *)(iVar3 + 0xe0) + local_138);
          puVar8 = local_120 + 1;
          uVar10 = *puVar5;
          uVar7 = 0;
          do {
            if ((((puVar8[-1] & 0xf) == (uVar10 & 0xf)) && (*puVar8 != 0)) &&
               ((*puVar8 == puVar5[1] || (puVar5[1] == 0xffffffff)))) {
              if (local_120 + uVar7 * 8 != (uint *)0x0) {
                uVar7 = (int)(local_120 + uVar7 * 8) - (int)local_120 >> 5;
                puVar5[4] = uVar7;
                if ((uVar10 & 0xf) == 3) {
                  iVar4 = (uVar7 - 3) * 0x10;
                  if ((*(byte *)(*piVar2 + 0xc + iVar4) & 2) == 0) {
                    uVar10 = uVar10 & 0xffffffbf;
                  }
                  else {
                    uVar10 = uVar10 | 0x40;
                  }
                  *puVar5 = uVar10;
                  if ((*(byte *)(*piVar2 + 0xc + iVar4) & 1) == 0) {
                    *puVar5 = *puVar5 & 0xffffff7f;
                  }
                  else {
                    *puVar5 = *puVar5 | 0x80;
                  }
                }
                goto LAB_0099d3e4;
              }
              break;
            }
            uVar7 = uVar7 + 1;
            puVar8 = puVar8 + 8;
          } while (uVar7 < 9);
          puVar5[4] = 0xffffffff;
          *puVar5 = uVar10 & 0xffffffef;
LAB_0099d3e4: ;
          local_138 = local_138 + 0x20;
          local_130 = local_130 + -1;
        } while (local_130 != 0);
      }
      local_134 = local_134 + 1;
    } while (local_134 < uVar1);
  }
  return;
}
#undef local_138
#undef local_134
#undef local_130
#undef local_120
#undef local_bc

// FUN_0099d460 @ 0x0099d460 (SporeApp(V2).c:900972) [ci_lift, code_label, frame]
#undef _DAT_01550ac4
#define _DAT_01550ac4 (*(undefined4 *)GIMG(0x1550ac4))
void FUN_0099d460_ghidra(double param_1_, int *param_2, int *param_3, double param_4_)
{
  GHIDRA_FRAME(0x25f0);
  float param_1 = (float)param_1_;
  float param_4 = (float)param_4_;
  extern uint LAB_0099d7b9();
  extern uint LAB_0099d7f8();
  extern uint LAB_0099dece();
  byte *pbVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  byte bVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  float *pfVar16;
  undefined4 *puVar17;
  int iVar18;
  uint uVar19;
  uint *puVar20;
  uint uVar21;
  int *piVar22;
  int *piVar23;
  float10 fVar24;
  float10 fVar25;
  longlong lVar26;
#define local_25ec GHIDRA_FVAR(int, 0x25ec)
#define local_25e4 GHIDRA_FVAR(int, 0x25e4)
#define local_25e0 GHIDRA_FVAR(uint, 0x25e0)
#define local_25d0 GHIDRA_FVAR(uint *, 0x25d0)
#define local_25cc GHIDRA_FVAR(uint, 0x25cc)
#define local_25c4 GHIDRA_FVAR(float, 0x25c4)
#define local_25c0 GHIDRA_FVAR(float, 0x25c0)
#define local_25bc GHIDRA_FVAR(float, 0x25bc)
#define local_25b8 GHIDRA_FVAR(float, 0x25b8)
#define local_25b4 GHIDRA_FVAR(uint *, 0x25b4)
#define local_25b0 GHIDRA_FVAR(float, 0x25b0)
#define local_25ac GHIDRA_FVAR(float, 0x25ac)
#define local_25a8 GHIDRA_FVAR(float, 0x25a8)
#define local_25a4 GHIDRA_FVAR(float, 0x25a4)
#define local_25a0 GHIDRA_FVAR(float, 0x25a0)
#define local_259c GHIDRA_FVAR(float, 0x259c)
#define local_2598 GHIDRA_FVAR(float, 0x2598)
#define local_2594 GHIDRA_FVAR(float, 0x2594)
#define local_2590 GHIDRA_FVAR(int, 0x2590)
#define local_258c GHIDRA_FVAR(float, 0x258c)
#define local_2588 GHIDRA_FVAR(float, 0x2588)
#define local_2584 GHIDRA_FVAR(float, 0x2584)
#define local_2580 GHIDRA_FVAR(float, 0x2580)
#define local_257c GHIDRA_FVAR(float, 0x257c)
#define local_2578 GHIDRA_FVAR(float, 0x2578)
#define local_2574 GHIDRA_FVAR(float, 0x2574)
#define local_2570 GHIDRA_FVAR(float, 0x2570)
#define local_256c GHIDRA_FVAR(float, 0x256c)
#define local_2568 GHIDRA_FVAR(undefined4, 0x2568)
#define local_2564 GHIDRA_FVAR(undefined4, 0x2564)
#define local_2560 GHIDRA_FVAR(undefined4, 0x2560)
#define local_255c GHIDRA_FVAR(undefined8, 0x255c)
#define local_2554 GHIDRA_FVAR(float, 0x2554)
#define local_2550 GHIDRA_FVAR(float, 0x2550)
#define local_254c GHIDRA_FVAR(float, 0x254c)
#define local_2548 GHIDRA_FVAR(float, 0x2548)
#define local_2544 GHIDRA_FVAR(float, 0x2544)
#define local_2540 GHIDRA_FVAR(float, 0x2540)
#define local_253c GHIDRA_FVAR(float, 0x253c)
#define local_2538 GHIDRA_FVAR(float, 0x2538)
#define local_2534 GHIDRA_FVAR(float, 0x2534)
#define local_2530 GHIDRA_FVAR(float, 0x2530)
#define local_252c GHIDRA_FVAR(float, 0x252c)
#define local_2528 GHIDRA_FVAR(float, 0x2528)
#define local_2524 GHIDRA_FARR(float, [3], 0x2524)
#define local_2518 GHIDRA_FARR(float, [3], 0x2518)
#define local_250c GHIDRA_FARR(float, [4], 0x250c)
#define local_24fc GHIDRA_FARR(float, [4], 0x24fc)
#define local_24ec GHIDRA_FARR(float, [4], 0x24ec)
#define local_24dc GHIDRA_FARR(char, [256], 0x24dc)
#define local_23dc GHIDRA_FARR(float, [4], 0x23dc)
#define local_23cc GHIDRA_FVAR(float, 0x23cc)
#define local_23c8 GHIDRA_FVAR(undefined4, 0x23c8)
#define local_23c4 GHIDRA_FVAR(float, 0x23c4)
#define local_23c0 GHIDRA_FVAR(undefined4, 0x23c0)
#define local_23bc GHIDRA_FARR(float, [2286], 0x23bc)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0x99d46a;
  if (0.0 < param_1) {
    iVar18 = 0xfe;
    pfVar16 = local_23dc + 6;
    do {
      pfVar16[-6] = 0.0;
      pfVar16[-5] = 0.0;
      pfVar16[-4] = 0.0;
      pfVar16[-3] = 0.0;
      pfVar16[-2] = 0.0;
      pfVar16[-1] = 0.0;
      *pfVar16 = 0.0;
      pfVar16[1] = 0.0;
      pfVar16[2] = 0.0;
      pfVar16 = pfVar16 + 9;
      iVar18 = iVar18 + -1;
    } while (-1 < iVar18);
    local_24dc[0] = '\0';
    memset(local_24dc + 1,0,0xfe);
    iVar18 = param_3[2];
    if (((*(uint *)(iVar18 + 0x10) & 1) == 0) || (bVar8 = true, (*(uint *)(iVar18 + 0x10) & 2) != 0)
       ) {
      bVar8 = false;
    }
    local_2578 = (float)param_2[0x1c];
    iVar6 = *(int *)param_2[2];
    local_2574 = *(float *)(iVar6 + 0x110) * local_2578;
    local_2570 = *(float *)(iVar6 + 0x114) * local_2578;
    local_2578 = local_2578 * *(float *)(iVar6 + 0x10c);
    iVar6 = *(int *)param_2[2];
    local_256c = *(float *)(iVar6 + 0x118);
    local_2568 = *(undefined4 *)(iVar6 + 0x11c);
    local_2564 = *(undefined4 *)(iVar6 + 0x120);
    local_2560 = *(undefined4 *)(iVar6 + 0x124);
    local_255c = __allshl((byte)param_3[3],0);
    iVar18 = *(int *)(iVar18 + 0x20) - *(int *)(iVar18 + 0x1c) >> 4;
    if (iVar18 != 0) {
      local_25e4 = 0;
      local_2590 = iVar18;
      do {
        puVar20 = (uint *)(*(int *)(param_3[2] + 0x1c) + local_25e4);
        if ((*(byte *)((int)puVar20 + 0xf) & 9) == 0) {
          if ((*puVar20 & (uint)local_255c) != 0 || (puVar20[1] & GHIDRA_PART(uint, local_255c, 4)) != 0) {
            uVar21 = puVar20[3];
            uVar19 = (uint)(byte)uVar21;
            if ((local_24dc[0] == '\0') && (uVar19 != 0)) {
              FUN_0099ce40(local_23dc);
              local_2578 = local_23dc[0];
              local_2574 = local_23dc[1];
              local_2570 = local_23dc[2];
              local_256c = local_23cc;
              local_2568 = local_23c8;
              local_2564 = local_23c4;
              local_2560 = local_23c0;
              local_24dc[0] = '\x01';
            }
            piVar23 = (int *)((uint)*(byte *)((int)puVar20 + 0xd) * 0x1f0 + param_3[5]);
            iVar18 = *piVar23;
            puVar12 = (uint *)(iVar18 + 0x88);
            piVar22 = (int *)(uVar19 * 700 + param_2[0xb9]);
            bVar5 = *(byte *)((int)puVar20 + 0xf);
            if (*(byte *)((int)puVar20 + 0xe) == 0xff) {
              local_25e0 = 0xffffffff;
            }
            else {
              local_25e0 = (uint)*(byte *)((int)puVar20 + 0xe);
            }
            uVar13 = uVar19 * 2 >> 3;
            bVar11 = '\x01' << ((byte)(uVar19 * 2) & 7);
            local_25c4 = param_1;
            if ((*(byte *)(*piVar22 + 0x154) & 0x14) != 0) {
              *(byte *)((int)piVar22 + 0x55) = *(byte *)((int)piVar22 + 0x55) | 1;
              if ((*(byte *)(piVar23 + 4) & 2) == 0) {
                local_25c4 = param_1 * param_4;
              }
              else {
                *(byte *)(piVar22 + 0x15) = *(byte *)(piVar22 + 0x15) | 1;
              }
            }
            if ((uVar19 == 0) && ((*(byte *)(piVar23 + 4) & 2) != 0)) {
              *(byte *)((int)param_2 + 0x262) = (byte)uVar21;
            }
            iVar6 = *piVar23;
            puVar17 = *(undefined4 **)(iVar6 + 0xe0);
            uVar21 = puVar20[2] & 0xffffff;
            uVar7 = *(uint *)(iVar6 + 0xdc);
            uVar14 = 0;
            if (uVar7 != 0) {
              do {
                if ((((byte)*puVar17 & 0xf) == 1) && (puVar17[1] != 0)) {
                  local_25b4 = (uint *)(uVar14 * 0x20 + *(int *)(iVar6 + 0xe0));
                  if (local_25b4 == (uint *)0x0) goto LAB_0099d7b9;
                  uVar14 = 1 << ((byte)((int)local_25b4 - *(int *)(iVar6 + 0xe0) >> 5) & 0x1f);
                  goto LAB_0099d7bb;
                }
                uVar14 = uVar14 + 1;
                puVar17 = puVar17 + 8;
              } while (uVar14 < uVar7);
            }
            local_25b4 = (uint *)0x0;
LAB_0099d7b9: ;
            uVar14 = 0;
LAB_0099d7bb: ;
            puVar17 = *(undefined4 **)(iVar6 + 0xe0);
            uVar15 = 0;
            if (uVar7 != 0) {
              do {
                if ((((byte)*puVar17 & 0xf) == 2) && (puVar17[1] != 0)) {
                  local_25d0 = (uint *)(uVar15 * 0x20 + *(int *)(iVar6 + 0xe0));
                  if (local_25d0 == (uint *)0x0) goto LAB_0099d7f8;
                  local_25cc = 1 << ((byte)((int)local_25d0 - *(int *)(iVar6 + 0xe0) >> 5) & 0x1f);
                  goto LAB_0099d804;
                }
                uVar15 = uVar15 + 1;
                puVar17 = puVar17 + 8;
              } while (uVar15 < uVar7);
            }
            local_25d0 = (uint *)0x0;
LAB_0099d7f8: ;
            local_25cc = 0;
LAB_0099d804: ;
            if (((uVar21 & (local_25cc | uVar14)) != 0) && (0.0 < local_25c4)) {
              local_25a4 = 0.0;
              local_25a8 = 0.0;
              local_25ac = 0.0;
              local_2598 = 0.0;
              local_259c = 0.0;
              local_25a0 = 0.0;
              local_2594 = 1.0;
              local_25c0 = 0.0;
              local_25bc = 0.0;
              local_25b8 = 0.0;
              if (local_25e0 != 0xffffffff) {
                if ((*(byte *)puVar12 & 0x20) == 0) {
                  if ((*(byte *)(param_3[2] + 0x10) & 2) == 0) {
                    if (local_24dc[local_25e0] == '\0') {
                      FUN_0099ce40(local_23dc + local_25e0 * 9);
                      local_24dc[local_25e0] = '\x01';
                    }
                    pfVar16 = local_23dc + local_25e0 * 9;
                  }
                  else {
                    pfVar16 = (float *)(local_25e0 * 700 + 0x3c + param_2[0xb9]);
                  }
                  local_25c0 = *pfVar16;
                  local_25bc = pfVar16[1];
                  local_25b8 = pfVar16[2];
                }
                else {
                  iVar6 = *(int *)(local_25e0 * 700 + param_2[0xb9]);
                  local_25b8 = (float)param_2[0x1c];
                  local_25c0 = local_25b8 * *(float *)(iVar6 + 0x10c);
                  local_25bc = *(float *)(iVar6 + 0x110) * local_25b8;
                  local_25b8 = *(float *)(iVar6 + 0x114) * local_25b8;
                }
              }
              FUN_009b0e90(puVar12,&local_25c0,local_25b4,(float *)(piVar23 + 6),local_25d0,
                           (float *)(piVar23 + 0x1a),param_2,piVar22,&local_2578,&local_256c,
                           &local_25ac,&local_25a0,bVar5 & 2);
              if (((*(int *)(*piVar22 + 0x214) == 0) ||
                  (uVar7 = *(uint *)(*(int *)(*piVar22 + 0x214) + 0x150), (uVar7 & 2) == 0)) ||
                 (bVar9 = true, (uVar7 & 8) != 0)) {
                bVar9 = false;
              }
              if ((uVar21 & uVar14) == 0) {
                bVar10 = false;
              }
              else {
                if ((uVar19 == 0) || (bVar8)) {
                  fVar2 = (float)piVar23[9];
                  fVar3 = local_23dc[uVar19 * 9];
                  local_23dc[uVar19 * 9 + 1] = fVar2 * local_25a8 + local_23dc[uVar19 * 9 + 1];
                  fVar4 = (float)piVar23[9];
                  local_23dc[uVar19 * 9 + 2] = local_23dc[uVar19 * 9 + 2] + fVar2 * local_25a4;
                  local_23dc[uVar19 * 9] = fVar3 + fVar2 * local_25ac;
                  local_23dc[uVar19 * 9 + 3] = fVar4 + local_23dc[uVar19 * 9 + 3];
                }
                local_25b0 = (float)piVar23[9] * local_25c4;
                if (0.0 < local_25b0) {
                  if (DAT_01550a74 != 0) {
                    pfVar16 = (float *)FUN_009b77a0(local_2524,(int)param_2,uVar19,&local_25ac,
                                                    (undefined1 *)0x0);
                    local_25ac = *pfVar16;
                    local_25a8 = pfVar16[1];
                    local_25a4 = pfVar16[2];
                  }
                  if (((*local_25b4 & 0x400) != 0) || ((bVar9 && ((*local_25b4 & 0x800) == 0)))) {
                    piVar22[0x20] = (int)((float)piVar22[0x20] + local_25a8 * local_25b0);
                    piVar22[0x1f] = (int)((float)piVar22[0x1f] + local_25ac * local_25b0);
                    piVar22[0x21] = (int)(local_25a4 * local_25b0 + (float)piVar22[0x21]);
                    piVar22[0x22] = (int)((float)piVar22[0x22] + local_25b0);
                    pbVar1 = (byte *)(uVar13 + 0x1b8 + (int)param_2);
                    *pbVar1 = *pbVar1 | bVar11 * '\x02';
                  }
                  else {
                    piVar22[0x16] = (int)(local_25ac * local_25b0 + (float)piVar22[0x16]);
                    piVar22[0x18] = (int)((float)piVar22[0x18] + local_25a4 * local_25b0);
                    piVar22[0x17] = (int)(local_25a8 * local_25b0 + (float)piVar22[0x17]);
                    piVar22[0x19] = (int)((float)piVar22[0x19] + local_25b0);
                    pbVar1 = (byte *)(uVar13 + 0x1b8 + (int)param_2);
                    *pbVar1 = *pbVar1 | bVar11;
                  }
                  if ((((*(byte *)(piVar23 + 4) & 1) != 0) && ((*(byte *)puVar12 & 1) != 0)) &&
                     ((*(uint *)(iVar18 + 0x9c) & 0x100003) == 2)) {
                    pfVar16 = (float *)FUN_0099c1a0(local_2518,(float *)(param_2 + 0xf),&local_25ac)
                    ;
                    local_2584 = *pfVar16 + (float)param_2[6];
                    local_2580 = (float)param_2[7] + pfVar16[1];
                    local_257c = (float)param_2[8] + pfVar16[2];
                    FUN_009cd930((int)param_2,&local_2584);
                  }
                }
                bVar10 = true;
              }
              if ((local_25cc & uVar21) == 0) {
                if (!bVar10) goto LAB_0099dece;
              }
              else {
                if ((uVar19 == 0) || (bVar8)) {
                  local_2538 = (float)piVar23[0x1e];
                  local_2544 = local_2538 * local_25a0;
                  local_2540 = local_2538 * local_259c;
                  local_253c = local_2538 * local_2598;
                  local_2538 = local_2538 * local_2594;
                  puVar17 = (undefined4 *)
                            FUN_0099cba0(local_250c,local_23dc + uVar19 * 9 + 4,&local_2544);
                  FUN_00572600(local_23dc + uVar19 * 9 + 4,puVar17);
                  local_23bc[uVar19 * 9] = local_23bc[uVar19 * 9] + (float)piVar23[0x1e];
                }
                local_258c = (float)piVar23[0x1e] * local_25c4;
                if (0.0 < local_258c) {
                  if (((char)*local_25d0 < '\0') || ((bVar9 && ((*local_25d0 & 0x100) == 0)))) {
                    local_2554 = local_25a0 * local_258c;
                    local_2550 = local_259c * local_258c;
                    local_254c = local_2598 * local_258c;
                    local_2548 = local_2594 * local_258c;
                    puVar17 = (undefined4 *)
                              FUN_0099cba0(local_24fc,(float *)(piVar22 + 0x23),&local_2554);
                    FUN_00572600(piVar22 + 0x23,puVar17);
                    piVar22[0x27] = (int)(local_258c + (float)piVar22[0x27]);
                    pbVar1 = (byte *)(uVar13 + 0x1b8 + (int)param_2);
                    *pbVar1 = *pbVar1 | bVar11 * '\x02';
                  }
                  else {
                    local_2534 = local_25a0 * local_258c;
                    local_2530 = local_259c * local_258c;
                    local_252c = local_2598 * local_258c;
                    local_2528 = local_2594 * local_258c;
                    puVar17 = (undefined4 *)
                              FUN_0099cba0(local_24ec,(float *)(piVar22 + 0x1a),&local_2534);
                    FUN_00572600(piVar22 + 0x1a,puVar17);
                    piVar22[0x1e] = (int)((float)piVar22[0x1e] + local_258c);
                    pbVar1 = (byte *)(uVar13 + 0x1b8 + (int)param_2);
                    *pbVar1 = *pbVar1 | bVar11;
                  }
                }
              }
              if (((*(char *)((int)param_2 + 0x261) == '\0') || ((char)param_2[0x98] == '\0')) ||
                 (uVar19 != 0)) {
                piVar22[0x12] = (int)((float)piVar22[0x12] + local_25c4);
              }
            }
LAB_0099dece: ;
            uVar21 = uVar21 & ~local_25cc & ~uVar14;
            uVar19 = *(uint *)(*piVar23 + 0xdc);
            uVar13 = 0;
            if (uVar21 != 0) {
              local_25ec = 0;
              while (uVar13 < uVar19) {
                if ((uVar21 & 1 << ((byte)uVar13 & 0x1f)) == 0) {
LAB_0099dfe4: ;
                  uVar13 = uVar13 + 1;
                  local_25ec = local_25ec + 0x20;
                }
                else {
                  puVar20 = (uint *)(*(int *)(*piVar23 + 0xe0) + local_25ec);
                  uVar7 = *puVar20;
                  if (((byte)uVar7 & 0xf) != 3) goto LAB_0099dfe4;
                  local_2588 = (float)piVar23[(puVar20[4] - 3) * 10 + 0x34] * param_1;
                  iVar18 = (puVar20[4] - 3) * 5 + 0x19;
                  if ((uVar7 & 0x40) == 0) {
                    FUN_0099c4a0(piVar22 + 0x28,puVar20[1],uVar7 >> 7 & 1,
                                 (float)piVar23[iVar18 * 2 + 1] * local_2588,local_2588);
                    goto LAB_0099dfe4;
                  }
                  fVar24 = (float10)fsin((float10)(float)piVar23[iVar18 * 2 + 1] *
                                         (float10)6.2831855);
                  fVar25 = (float10)fcos((float10)(float)piVar23[iVar18 * 2 + 1] *
                                         (float10)6.2831855);
                  FUN_0099c540(piVar22 + 0x28,puVar20[1],(uVar7 & 0x80 | 0x100) >> 7,
                               (float)(fVar25 * (float10)local_2588),
                               (float)(fVar24 * (float10)local_2588),local_2588);
                  uVar13 = uVar13 + 1;
                  local_25ec = local_25ec + 0x20;
                }
              }
            }
          }
        }
        local_25e4 = local_25e4 + 0x10;
        local_2590 = local_2590 + -1;
      } while (local_2590 != 0);
    }
    uVar21 = *(uint *)(*param_3 + 0x144);
    uVar19 = 0;
    if (uVar21 != 0) {
      local_25e4 = 0;
      do {
        piVar22 = (int *)(param_3[5] + local_25e4);
        if ((((((*(byte *)(*piVar22 + 0xac) & 1) != 0) &&
              (lVar26 = __allshl((byte)uVar19,0),
              ((uint)lVar26 & *(uint *)(param_3[2] + 8)) != 0 ||
              ((uint)((ulonglong)lVar26 >> 0x20) & *(uint *)(param_3[2] + 0xc)) != 0)) &&
             (((*(byte *)(piVar22 + 0x6f) & 1) != 0 &&
              (((*(byte *)(piVar22 + 4) & 1) == 0 && (param_2[0x9d] == 2)))))) &&
            (piVar22 = (int *)param_2[0xa5], piVar22 != (int *)0x0)) &&
           (uVar13 = FUN_009b2340(&local_25b0,1,*piVar22,(uint *)(param_2 + 0xa6),0,'\0'),
           uVar13 != 0)) {
          local_2584 = 0.0;
          local_2580 = 0.0;
          local_257c = 0.0;
          FUN_009bb680(piVar22,(uint)local_25b0,&local_2584,'\0','\0',_DAT_01550ac4);
        }
        local_25e4 = local_25e4 + 0x1f0;
        uVar19 = uVar19 + 1;
      } while (uVar19 < uVar21);
    }
  }
  return;
}
#undef local_25ec
#undef local_25e4
#undef local_25e0
#undef local_25d0
#undef local_25cc
#undef local_25c4
#undef local_25c0
#undef local_25bc
#undef local_25b8
#undef local_25b4
#undef local_25b0
#undef local_25ac
#undef local_25a8
#undef local_25a4
#undef local_25a0
#undef local_259c
#undef local_2598
#undef local_2594
#undef local_2590
#undef local_258c
#undef local_2588
#undef local_2584
#undef local_2580
#undef local_257c
#undef local_2578
#undef local_2574
#undef local_2570
#undef local_256c
#undef local_2568
#undef local_2564
#undef local_2560
#undef local_255c
#undef local_2554
#undef local_2550
#undef local_254c
#undef local_2548
#undef local_2544
#undef local_2540
#undef local_253c
#undef local_2538
#undef local_2534
#undef local_2530
#undef local_252c
#undef local_2528
#undef local_2524
#undef local_2518
#undef local_250c
#undef local_24fc
#undef local_24ec
#undef local_24dc
#undef local_23dc
#undef local_23cc
#undef local_23c8
#undef local_23c4
#undef local_23c0
#undef local_23bc
#undef uStack_4
#undef _DAT_01550ac4

// FUN_0099e110 @ 0x0099e110 (SporeApp(V2).c:901392) [code_label, frame]
void FUN_0099e110(double param_1_, int *param_2, int param_3, int param_4_, int param_5_, int param_6_)
{
  GHIDRA_FRAME(0x170);
  float param_1 = (float)param_1_;
  char param_4 = (char)param_4_;
  char param_5 = (char)param_5_;
  char param_6 = (char)param_6_;
  extern uint LAB_0099e25a();
  extern uint LAB_0099e28c();
  float fVar1;
  float fVar2;
  byte bVar3;
  uint *puVar4;
  uint uVar5;
  float *pfVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  float fVar12;
  longlong lVar13;
#define local_16c GHIDRA_FVAR(float, 0x16c)
#define local_168 GHIDRA_FVAR(float, 0x168)
#define local_164 GHIDRA_FVAR(float, 0x164)
#define local_160 GHIDRA_FVAR(float, 0x160)
#define local_15c GHIDRA_FVAR(uint *, 0x15c)
#define local_158 GHIDRA_FVAR(uint, 0x158)
#define local_154 GHIDRA_FVAR(uint, 0x154)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define local_148 GHIDRA_FVAR(float, 0x148)
#define local_144 GHIDRA_FVAR(int, 0x144)
#define local_140 GHIDRA_FVAR(uint, 0x140)
#define local_13c GHIDRA_FVAR(uint *, 0x13c)
#define local_138 GHIDRA_FVAR(int, 0x138)
#define local_134 GHIDRA_FVAR(int *, 0x134)
#define local_130 GHIDRA_FVAR(undefined8, 0x130)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FARR(float, [4], 0x124)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FARR(float, [5], 0x10c)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(uint, 0xd8)
#define local_d4 GHIDRA_FVAR(uint, 0xd4)
#define local_d0 GHIDRA_FVAR(int, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(uint, 0x98)
#define local_94 GHIDRA_FVAR(uint, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FARR(float, [4], 0x8c)
#define local_7c GHIDRA_FARR(float, [4], 0x7c)
#define local_6c GHIDRA_FARR(float, [3], 0x6c)
#define local_60 GHIDRA_FARR(float, [4], 0x60)
#define local_50 GHIDRA_FARR(float, [4], 0x50)
#define local_40 GHIDRA_FARR(float, [4], 0x40)
#define local_30 GHIDRA_FARR(float, [4], 0x30)
#define local_20 GHIDRA_FARR(float, [4], 0x20)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  if (0.0 < param_1) {
    lVar13 = __allshl((byte)*(undefined4 *)(param_3 + 0xc),0);
    local_134 = (int *)param_2[0xb9];
    local_138 = *(int *)(*(int *)(param_3 + 8) + 0x20) - *(int *)(*(int *)(param_3 + 8) + 0x1c) >> 4
    ;
    if (local_138 != 0) {
      local_144 = 0;
      do {
        GHIDRA_PART(uint, local_130, 4) = (uint)((ulonglong)lVar13 >> 0x20);
        GHIDRA_PART(uint, local_130, 0) = (uint)lVar13;
        puVar4 = (uint *)(*(int *)(*(int *)(param_3 + 8) + 0x1c) + local_144);
        bVar3 = *(byte *)((int)puVar4 + 0xf);
        if ((((bVar3 & 1) != 0) && ((bVar3 & 8) == 0)) &&
           ((*puVar4 & (uint)local_130) != 0 || (puVar4[1] & GHIDRA_PART(uint, local_130, 4)) != 0)) {
          piVar11 = (int *)((uint)*(byte *)((int)puVar4 + 0xd) * 0x1f0 + *(int *)(param_3 + 0x14));
          iVar10 = *piVar11;
          local_15c = (uint *)(iVar10 + 0x88);
          local_140 = bVar3 & 2;
          if ((*(byte *)(piVar11 + 4) & 2) != 0) {
            uVar9 = *(uint *)(iVar10 + 0x8c) & 0x100003;
            if (uVar9 == 0x100000) {
              *(byte *)(param_2 + 0x6a) = *(byte *)(param_2 + 0x6a) | 1;
            }
            else if (uVar9 == 0x100001) {
              *(byte *)((int)param_2 + 0x1a9) = *(byte *)((int)param_2 + 0x1a9) | 1;
            }
          }
          iVar8 = *piVar11;
          uVar9 = *(uint *)(iVar8 + 0xdc);
          puVar7 = *(undefined4 **)(iVar8 + 0xe0);
          local_158 = puVar4[2] & 0xffffff;
          uVar5 = 0;
          if (uVar9 != 0) {
            do {
              if ((((byte)*puVar7 & 0xf) == 1) && (puVar7[1] != 0)) {
                local_13c = (uint *)(uVar5 * 0x20 + *(int *)(iVar8 + 0xe0));
                if (local_13c == (uint *)0x0) goto LAB_0099e25a;
                local_154 = 1 << ((byte)((int)local_13c - *(int *)(iVar8 + 0xe0) >> 5) & 0x1f);
                goto LAB_0099e262;
              }
              uVar5 = uVar5 + 1;
              puVar7 = puVar7 + 8;
            } while (uVar5 < uVar9);
          }
          local_13c = (uint *)0x0;
LAB_0099e25a: ;
          local_154 = 0;
LAB_0099e262: ;
          puVar7 = *(undefined4 **)(iVar8 + 0xe0);
          uVar5 = 0;
          if (uVar9 != 0) {
            do {
              if ((((byte)*puVar7 & 0xf) == 2) && (puVar7[1] != 0)) {
                puVar4 = (uint *)(uVar5 * 0x20 + *(int *)(iVar8 + 0xe0));
                if (puVar4 == (uint *)0x0) goto LAB_0099e28c;
                uVar9 = 1 << ((byte)((int)puVar4 - *(int *)(iVar8 + 0xe0) >> 5) & 0x1f);
                goto LAB_0099e28e;
              }
              uVar5 = uVar5 + 1;
              puVar7 = puVar7 + 8;
            } while (uVar5 < uVar9);
          }
          puVar4 = (uint *)0x0;
LAB_0099e28c: ;
          uVar9 = 0;
LAB_0099e28e: ;
          if (((local_158 & (uVar9 | local_154)) != 0) && (0.0 < param_1)) {
            local_148 = 0.0;
            local_14c = 0.0;
            local_150 = 0.0;
            local_164 = 0.0;
            local_168 = 0.0;
            local_16c = 0.0;
            local_160 = 1.0;
            local_124[0] = 0.0;
            local_124[1] = 0.0;
            local_124[2] = 0.0;
            local_10c[0] = 0.0;
            local_10c[1] = 0.0;
            local_10c[2] = 0.0;
            local_10c[3] = 1.0;
            local_130 = lVar13;
            FUN_009b0e90(local_15c,local_124,local_13c,(float *)(piVar11 + 6),puVar4,
                         (float *)(piVar11 + 0x1a),param_2,local_134,local_124,local_10c,&local_150,
                         &local_16c,local_140);
            lVar13 = local_130;
            if (((local_154 & local_158) != 0) &&
               (local_128 = (float)piVar11[9] * param_1, 0.0 < local_128)) {
              if (param_5 != '\0') {
                if ((*(uint *)(iVar10 + 0x8c) & 0x100003) == 0x100000) {
                  *(float *)(param_3 + 0x30) = local_14c * local_128 + *(float *)(param_3 + 0x30);
                  *(float *)(param_3 + 0x2c) = *(float *)(param_3 + 0x2c) + local_150 * local_128;
                  *(float *)(param_3 + 0x34) = *(float *)(param_3 + 0x34) + local_148 * local_128;
                  *(float *)(param_3 + 0x38) = *(float *)(param_3 + 0x38) + local_128;
                }
                else {
                  *(float *)(param_3 + 0x50) = local_150 * local_128 + *(float *)(param_3 + 0x50);
                  *(float *)(param_3 + 0x54) = *(float *)(param_3 + 0x54) + local_14c * local_128;
                  *(float *)(param_3 + 0x58) = local_148 * local_128 + *(float *)(param_3 + 0x58);
                  *(float *)(param_3 + 0x5c) = *(float *)(param_3 + 0x5c) + local_128;
                }
              }
              if (param_4 != '\0') {
                if ((local_15c[1] & 0x100003) == 0x100000) {
                  param_2[0x47] = (int)(local_14c * local_128 + (float)param_2[0x47]);
                  param_2[0x48] = (int)((float)param_2[0x48] + local_148 * local_128);
                  param_2[0x46] = (int)((float)param_2[0x46] + local_150 * local_128);
                  param_2[0x49] = (int)(local_128 + (float)param_2[0x49]);
                }
                if (param_6 == '\0') {
                  if ((local_15c[1] & 0x100003) == 0x100000) {
                    if ((*(byte *)(piVar11 + 4) & 2) == 0) {
                      fVar12 = (float)piVar11[0x71];
                      fVar1 = (float)piVar11[0x72];
                      param_2[0x4f] =
                           (int)((local_150 - (float)piVar11[0x70]) * local_128 +
                                (float)param_2[0x4f]);
                      param_2[0x51] = (int)((local_148 - fVar1) * local_128 + (float)param_2[0x51]);
                      param_2[0x50] = (int)((float)param_2[0x50] + (local_14c - fVar12) * local_128)
                      ;
                      param_2[0x52] = (int)((float)param_2[0x52] + local_128);
                    }
                  }
                  else {
                    local_124[3] = (local_150 - (float)piVar11[0x70]) * local_128;
                    local_114 = (local_14c - (float)piVar11[0x71]) * local_128;
                    local_110 = (local_148 - (float)piVar11[0x72]) * local_128;
                    pfVar6 = (float *)FUN_0099c310(local_6c,(float *)(piVar11 + 0x73),local_124 + 3)
                    ;
                    fVar12 = *pfVar6;
                    fVar1 = pfVar6[1];
                    fVar2 = pfVar6[2];
                    param_2[0x58] = (int)((float)param_2[0x58] + fVar12);
                    param_2[0x59] = (int)(fVar1 + (float)param_2[0x59]);
                    param_2[0x5a] = (int)((float)param_2[0x5a] + fVar2);
                    param_2[0x5b] = (int)(local_128 + (float)param_2[0x5b]);
                    if ((*(byte *)(piVar11 + 4) & 2) == 0) {
                      param_2[0x62] = (int)(fVar1 + (float)param_2[0x62]);
                      param_2[99] = (int)((float)param_2[99] + fVar2);
                      param_2[0x61] = (int)((float)param_2[0x61] + fVar12);
                      param_2[100] = (int)((float)param_2[100] + local_128);
                    }
                  }
                }
                piVar11[0x70] = (int)local_150;
                piVar11[0x71] = (int)local_14c;
                piVar11[0x72] = (int)local_148;
                lVar13 = local_130;
              }
            }
            if (((local_158 & uVar9) != 0) &&
               (fVar12 = (float)piVar11[0x1e] * param_1, 0.0 < fVar12)) {
              if (param_5 != '\0') {
                local_130 = lVar13;
                if ((local_15c[1] & 0x100003) == 0x100000) {
                  local_ac = local_16c * fVar12;
                  local_a8 = local_168 * fVar12;
                  local_a4 = local_164 * fVar12;
                  local_a0 = local_160 * fVar12;
                  puVar7 = (undefined4 *)FUN_0099cba0(local_40,(float *)(param_3 + 0x3c),&local_ac);
                  FUN_00572600((void *)(param_3 + 0x3c),puVar7);
                  *(float *)(param_3 + 0x4c) = fVar12 + *(float *)(param_3 + 0x4c);
                  lVar13 = local_130;
                }
                else {
                  local_cc = local_16c * fVar12;
                  local_c8 = local_168 * fVar12;
                  local_c4 = local_164 * fVar12;
                  local_c0 = local_160 * fVar12;
                  puVar7 = (undefined4 *)FUN_0099cba0(local_60,(float *)(param_3 + 0x60),&local_cc);
                  FUN_00572600((void *)(param_3 + 0x60),puVar7);
                  *(float *)(param_3 + 0x70) = *(float *)(param_3 + 0x70) + fVar12;
                  lVar13 = local_130;
                }
              }
              if (param_4 != '\0') {
                local_130 = lVar13;
                if ((local_15c[1] & 0x100003) == 0x100000) {
                  local_ec = local_16c * fVar12;
                  local_e8 = local_168 * fVar12;
                  local_e4 = local_164 * fVar12;
                  local_e0 = local_160 * fVar12;
                  puVar7 = (undefined4 *)FUN_0099cba0(local_20,(float *)(param_2 + 0x4a),&local_ec);
                  FUN_00572600(param_2 + 0x4a,puVar7);
                  param_2[0x4e] = (int)((float)param_2[0x4e] + fVar12);
                }
                lVar13 = local_130;
                if (param_6 == '\0') {
                  if ((local_15c[1] & 0x100003) == 0x100000) {
                    if ((*(byte *)(piVar11 + 4) & 2) == 0) {
                      local_dc = -(float)piVar11[0x73];
                      local_d8 = piVar11[0x74] ^ 0x80000000;
                      local_d4 = piVar11[0x75] ^ 0x80000000;
                      local_d0 = piVar11[0x76];
                      local_bc = local_16c * fVar12;
                      local_b8 = local_168 * fVar12;
                      local_b4 = local_164 * fVar12;
                      local_b0 = local_160 * fVar12;
                      FUN_0099c0b0(local_7c,&local_bc,&local_dc);
                      puVar7 = (undefined4 *)
                               FUN_0099cba0(local_50,(float *)(param_2 + 0x53),local_7c);
                      FUN_00572600(param_2 + 0x53,puVar7);
                      param_2[0x57] = (int)((float)param_2[0x57] + fVar12);
                      lVar13 = local_130;
                    }
                  }
                  else {
                    local_9c = -(float)piVar11[0x73];
                    local_98 = piVar11[0x74] ^ 0x80000000;
                    local_94 = piVar11[0x75] ^ 0x80000000;
                    local_90 = piVar11[0x76];
                    local_10c[4] = local_16c * fVar12;
                    local_f8 = local_168 * fVar12;
                    local_f4 = local_164 * fVar12;
                    local_f0 = local_160 * fVar12;
                    FUN_0099c0b0(local_8c,local_10c + 4,&local_9c);
                    puVar7 = (undefined4 *)FUN_0099cba0(local_30,(float *)(param_2 + 0x5c),local_8c)
                    ;
                    FUN_00572600(param_2 + 0x5c,puVar7);
                    param_2[0x60] = (int)(fVar12 + (float)param_2[0x60]);
                    lVar13 = local_130;
                    if ((*(byte *)(piVar11 + 4) & 2) == 0) {
                      puVar7 = (undefined4 *)
                               FUN_0099cba0(local_10,(float *)(param_2 + 0x65),local_8c);
                      FUN_00572600(param_2 + 0x65,puVar7);
                      param_2[0x69] = (int)((float)param_2[0x69] + fVar12);
                      lVar13 = local_130;
                    }
                  }
                }
                piVar11[0x73] = (int)local_16c;
                piVar11[0x74] = (int)local_168;
                piVar11[0x75] = (int)local_164;
                piVar11[0x76] = (int)local_160;
              }
            }
          }
          local_158 = local_158 & ~uVar9 & ~local_154;
          uVar9 = *(uint *)(*piVar11 + 0xdc);
          uVar5 = 0;
          if (local_158 != 0) {
            iVar10 = 0;
            for (; uVar5 < uVar9; uVar5 = uVar5 + 1) {
              if (((local_158 & 1 << ((byte)uVar5 & 0x1f)) != 0) &&
                 (((byte)*(undefined4 *)(*(int *)(*piVar11 + 0xe0) + iVar10) & 0xf) == 3)) {
                iVar8 = *(int *)(*(int *)(*piVar11 + 0xe0) + iVar10 + 0x10) + -3;
                fVar12 = (float)piVar11[iVar8 * 10 + 0x34];
                fVar1 = (float)piVar11[(iVar8 * 5 + 0x19) * 2 + 1];
                param_2[0x45] = (int)((float)param_2[0x45] + fVar12 * param_1);
                param_2[0x44] = (int)((float)param_2[0x44] + fVar1 * fVar12 * param_1);
              }
              iVar10 = iVar10 + 0x20;
            }
          }
        }
        local_144 = local_144 + 0x10;
        local_138 = local_138 + -1;
      } while (local_138 != 0);
    }
  }
  return;
}
#undef local_16c
#undef local_168
#undef local_164
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_128
#undef local_124
#undef local_114
#undef local_110
#undef local_10c
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_7c
#undef local_6c
#undef local_60
#undef local_50
#undef local_40
#undef local_30
#undef local_20
#undef local_10

// FUN_0099ecb0 @ 0x0099ecb0 (SporeApp(V2).c:901732)
int * FUN_0099ecb0(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (param_1 != iVar1) {
    if (param_1 != 0) {
      *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 1;
    }
    *(int *)this = param_1;
    if (iVar1 != 0) {
      FUN_0099d060(iVar1);
    }
  }
  return this;
}

// FUN_0099ece0 @ 0x0099ece0 (SporeApp(V2).c:901752) [code_label]
void * FUN_0099ece0(void *param_1)
{
  extern uint LAB_0099cf50();
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  
  puVar1 = (undefined4 *)((int)param_1 + 0x24);
  iVar2 = 3;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *(undefined1 *)((int)puVar1 + 9) = 0;
    *(undefined2 *)((int)puVar1 + 10) = 0;
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  puVar1 = (undefined4 *)((int)param_1 + 0x78);
  iVar2 = 4;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *(undefined1 *)((int)puVar1 + 9) = 0;
    *(undefined2 *)((int)puVar1 + 10) = 0;
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  iVar2 = 5;
  pvVar3 = (void *)((int)param_1 + 0xd0);
  do {
    _vector_constructor_iterator_(pvVar3,0x10,2,(_func_void_ptr_void_ptr *)&LAB_0099cf50);
    pvVar3 = (void *)((int)pvVar3 + 0x28);
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  memset(param_1,0,0x1b8);
  *(int *)((int)param_1 + 4) = DAT_015504dc;
  DAT_015504dc = DAT_015504dc + 1;
  return param_1;
}

// FUN_0099ed90 @ 0x0099ed90 (SporeApp(V2).c:901796) [code_label, vcall_this]
int * FUN_0099ed90(int *param_1)
{
  extern uint LAB_0099ef1f();
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *_Src;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  int *_Dst;
  
  _Dst = (int *)0x0;
  uVar5 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
  if ((int)uVar5 < 1) {
    return (int *)0x0;
  }
  _Src = (int *)DoAllocateBuckets_e68c90(uVar5,"Anim/Anim",0);
  (**(code **)(*param_1 + 8))((void *)(param_1), _Src,uVar5);
  iVar1 = *_Src;
  piVar9 = _Src;
  if (iVar1 != 0x4d494e41) {
    if ((iVar1 != 0x67726f75) && (iVar1 != 0x756f7267)) {
      sys_gui();
      FUN_00f47380((int)_Src);
      return (int *)0x0;
    }
LAB_0099ef0e: ;
    FUN_00f47380((int)piVar9);
    return _Dst;
  }
  uVar2 = _Src[2];
  if ((0x19 < uVar2) || (uVar2 < 6)) {
    sys_gui();
    FUN_00f47380((int)_Src);
    return (int *)0x0;
  }
  uVar6 = ComputeAnimationStaticDataSizeBytesForVersion((int)_Src);
  if (uVar5 == uVar6) {
    piVar9 = (int *)0x0;
    _Dst = _Src;
  }
  else {
    _Dst = (int *)DoAllocateBuckets_e68c90(uVar6,"Anim/Anim",0);
    memcpy(_Dst,_Src,uVar5);
  }
  if (((_Dst != (int *)0x0) && (_Dst[1] != 0)) && (uVar5 = _Dst[0x53], uVar5 != 0)) {
    iVar1 = _Dst[0x54];
    uVar8 = 0;
    if (uVar5 != 0) {
      do {
        iVar3 = *(int *)((int)_Dst + uVar8 * 4 + iVar1);
        iVar4 = *(int *)(iVar3 + (int)_Dst);
        if (_Dst[1] < iVar4) goto LAB_0099ef1f;
        uVar8 = uVar8 + 1;
        *(int *)(iVar3 + (int)_Dst) = iVar4 + (int)_Dst;
      } while (uVar8 < uVar5);
    }
    uVar7 = FUN_009a86b0((int)_Dst);
    if ((char)uVar7 != '\0') {
      _Dst[0x46] = _Dst[0x46] & 0xfffffffd;
      _Dst[1] = uVar6;
      _Dst[0x44] = (int)param_1;
      _Dst[0x45] = 0;
      _Dst[0x4b] = DAT_0166b260;
      DAT_0166b260 = DAT_0166b260 + 1;
      _Dst[0x4c] = uVar2;
      FUN_0099d2e0((int)_Dst);
      goto LAB_0099ef0e;
    }
  }
LAB_0099ef1f: ;
  sys_gui();
  if (_Dst != (int *)0x0) {
    FUN_00f47380((int)_Dst);
  }
  FUN_00f47380((int)piVar9);
  return (int *)0x0;
}

// FUN_0099efa0 @ 0x0099efa0 (SporeApp(V2).c:901881) [ci_lift, unknown_ret]
undefined4 FUN_0099efa0_ghidra(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 != param_2) {
    iVar1 = param_1 - (int)param_3;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)(iVar1 + (int)param_3);
        param_3[1] = *(undefined4 *)(iVar1 + 4 + (int)param_3);
      }
      param_3 = param_3 + 2;
    } while (iVar1 + (int)param_3 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0099efd0 @ 0x0099efd0 (SporeApp(V2).c:901901) [ci_lift, frame]
int * FUN_0099efd0_ghidra(char *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  FILE *_File;
  int *piVar1;
#define local_8 GHIDRA_FVAR(undefined **, 0x8)
#define local_4 GHIDRA_FVAR(FILE *, 0x4)
  
  if (param_1 == (char *)0x0) {
    if (param_2 != 0) {
      piVar1 = FUN_00a088e0(param_2);
      return piVar1;
    }
    return (int *)0x0;
  }
  _File = fopen(param_1,(char *)&_Mode_01410438);
  if (_File != (FILE *)0x0) {
    local_8 = &PTR_LAB_01446dc8;
    local_4 = _File;
    piVar1 = FUN_0099ed90((int *)&local_8);
    fclose(_File);
    return piVar1;
  }
  return (int *)0x0;
}
#undef local_8
#undef local_4

// FUN_0099f050 @ 0x0099f050 (SporeApp(V2).c:901929)
void FUN_0099f050(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0x3f;
  iVar2 = param_1 + 0xc2c;
  do {
    iVar1 = *(int *)(iVar2 + -0x28);
    iVar2 = iVar2 + -0x28;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  return;
}

// FUN_0099f090 @ 0x0099f090 (SporeApp(V2).c:901951) [ci_lift, unknown_ret]
undefined4 FUN_0099f090_ghidra(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0099f0b0 @ 0x0099f0b0 (SporeApp(V2).c:901968) [frame]
int FUN_0099f0b0(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar1 = local_8;
  local_8[0] = *(int *)(param_1 + 0x30) + -1;
  local_8[1] = 0;
  if (local_8[0] < 1) {
    piVar1 = local_8 + 1;
  }
  iVar2 = *piVar1;
  *(int *)(param_1 + 0x30) = iVar2;
  if (iVar2 < 1) {
    *(undefined4 *)(param_1 + 0x30) = 1;
    iVar2 = *(int *)(param_1 + 0x1c);
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    FUN_00f47380(param_1);
    iVar2 = 0;
  }
  return iVar2;
}
#undef local_8

// FUN_0099f110 @ 0x0099f110
/* GHIDRA-STUB: body failed to compile as C: pointer value used where a floating-point was expected @@ pfVar19[1] = (float)puVar9; */
undefined4 * FUN_0099f110_ghidra(undefined4 *param_1, int param_2_)
{
  ghidra_unimplemented("FUN_0099f110_ghidra");
  return (undefined4 *)0;
}
#if 0
  char *pcVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  float *pfVar5;
  float fVar6;
  bool bVar7;
  uint uVar8;
  undefined4 *puVar9;
  char *pcVar10;
  float *pfVar11;
  uint *puVar12;
  void *_Src;
  char *pcVar13;
  int iVar14;
  byte *pbVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  float *pfVar19;
  size_t sVar20;
  undefined4 *puVar21;
  uint uVar22;
  float *pfVar23;
  uint *puVar24;
  undefined4 *puVar25;
  float *pfVar26;
  float fVar27;
  uint *puVar28;
  int local_168;
  float local_164;
  uint local_160;
  float local_15c;
  int local_158;
  char *local_154;
  uint local_150;
  int *local_14c;
  uint local_148;
  float local_144;
  float local_140;
  uint local_13c;
  float afStack_124 [9];
  uint auStack_100 [64];
  
  uVar22 = param_1[0x51];
  local_158 = 0;
  local_154 = (char *)0x0;
  bVar7 = false;
  local_168 = 0x200;
  local_164 = 2.8026e-45;
  local_13c = 0;
  local_148 = 0;
  if (uVar22 != 0) {
    local_14c = (int *)param_1[0x52];
    do {
      iVar16 = *local_14c;
      if (param_2 == '\0') {
LAB_0099f1c2:
        uVar8 = *(uint *)(iVar16 + 0xdc);
        local_168 = local_168 + 0xe8;
        local_164 = (float)((int)local_164 + 4);
        auStack_100[local_13c] = local_148;
        local_13c = local_13c + 1;
        if (uVar8 != 0) {
          puVar12 = *(uint **)(iVar16 + 0xe0);
          uVar18 = uVar8;
          do {
            uVar3 = *puVar12;
            if ((((uVar3 & 0x10) != 0) || (param_2 == '\0')) || ((uVar3 & 0xf) == 0)) {
              local_168 = local_168 + 0x20 +
                          *(int *)(&DAT_015504cc + (uVar3 & 0xf) * 4) * *(int *)(iVar16 + 0xd4);
            }
            puVar12 = puVar12 + 8;
            uVar18 = uVar18 - 1;
          } while (uVar18 != 0);
        }
        if (*(short *)(iVar16 + 0xac) != 0) {
          uVar18 = 0;
          pbVar15 = *(byte **)(iVar16 + 0xe0);
          if (uVar8 != 0) {
            do {
              if (((*pbVar15 & 0xf) == 0) && (*(int *)(pbVar15 + 4) != 0)) {
                pbVar15 = *(byte **)(iVar16 + 0xe0) + uVar18 * 0x20;
                goto LAB_0099f25a;
              }
              uVar18 = uVar18 + 1;
              pbVar15 = pbVar15 + 0x20;
            } while (uVar18 < uVar8);
          }
          pbVar15 = (byte *)0x0;
LAB_0099f25a:
          iVar14 = *(int *)(pbVar15 + 8) + *(int *)(iVar16 + 0xd8);
          local_150 = *(int *)(iVar16 + 0xd4);
          if (local_150 != 0) {
            do {
              if (*(char *)(iVar14 + 10) != '\0') {
                uVar18 = (uint)*(ushort *)(iVar14 + 8);
                local_158 = local_158 + (uint)*(byte *)(iVar14 + 10);
                uVar8 = uVar18 + *(byte *)(iVar14 + 10);
                if (uVar18 < uVar8) {
                  puVar12 = (uint *)(uVar18 * 0x60 + param_1[0x50]);
                  iVar16 = uVar8 - uVar18;
                  do {
                    if (0.0 < (float)puVar12[0x12]) {
                      bVar7 = true;
                    }
                    if ((((*puVar12 & 0xc0) == 0x40) || ((*puVar12 & 0xc0) == 0x80)) &&
                       (pcVar10 = (char *)puVar12[0x10], pcVar10 != (char *)0x0)) {
                      pcVar13 = pcVar10 + 1;
                      do {
                        cVar2 = *pcVar10;
                        pcVar10 = pcVar10 + 1;
                      } while (cVar2 != '\0');
                      local_154 = pcVar10 + (int)(local_154 + (1 - (int)pcVar13));
                      local_164 = (float)((int)local_164 + 1);
                    }
                    puVar12 = puVar12 + 0x18;
                    iVar16 = iVar16 + -1;
                  } while (iVar16 != 0);
                }
              }
              iVar14 = iVar14 + *(int *)(pbVar15 + 0xc);
              local_150 = local_150 + -1;
            } while (local_150 != 0);
          }
        }
      }
      else if ((*(ushort *)(iVar16 + 0xac) & 1) != 0) {
        if ((*(ushort *)(iVar16 + 0xac) & 8) != 0) goto LAB_0099f1c2;
        uVar8 = 0;
        if (*(uint *)(iVar16 + 0xdc) != 0) {
          pbVar15 = *(byte **)(iVar16 + 0xe0);
          do {
            if ((*pbVar15 & 0x10) != 0) goto LAB_0099f1c2;
            uVar8 = uVar8 + 1;
            pbVar15 = pbVar15 + 0x20;
          } while (uVar8 < *(uint *)(iVar16 + 0xdc));
        }
      }
      local_14c = local_14c + 1;
      local_148 = local_148 + 1;
    } while (local_148 < uVar22);
  }
  iVar16 = local_168 + (int)local_164 * 4;
  local_154 = local_154 + iVar16 + local_158 * 0x60;
  sVar20 = ((uint)(local_154 + 3) & 0xfffffffc) - (int)local_154;
  local_154 = local_154 + sVar20;
  puVar9 = (undefined4 *)DoAllocateBuckets_e68c90((uint)local_154,"Anim/Anim",0);
  memset((void *)((int)puVar9 + ((int)local_154 - sVar20)),0,sVar20);
  local_14c = (int *)((int)puVar9 + iVar16 + local_158 * 0x60);
  uVar4 = puVar9[0x45];
  puVar21 = param_1;
  puVar25 = puVar9;
  for (iVar14 = 0x80; iVar14 != 0; iVar14 = iVar14 + -1) {
    *puVar25 = *puVar21;
    puVar21 = puVar21 + 1;
    puVar25 = puVar25 + 1;
  }
  puVar9[0x45] = uVar4;
  puVar21 = (undefined4 *)(local_168 + (int)puVar9);
  puVar9[0x4b] = DAT_0166b260;
  DAT_0166b260 = DAT_0166b260 + 1;
  puVar9[1] = local_154;
  pcVar10 = (char *)(puVar9 + 3);
  local_148 = 0;
  *puVar9 = 0x4d494e41;
  puVar9[2] = 0x19;
  do {
    cVar2 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar2 != '\0');
  iVar14 = (int)pcVar10 - ((int)puVar9 + 0xd);
  memset((void *)(iVar14 + 0xd + (int)puVar9),0,0x103 - iVar14);
  puVar9[0x4f] = local_158;
  puVar9[0x50] = iVar16 + (int)puVar9;
  puVar9[0x53] = local_164;
  puVar9[0x51] = local_13c;
  puVar9[0x45] = 0;
  puVar9[0x54] = local_168;
  *puVar21 = 0x140;
  puVar21[1] = 0x148;
  piVar17 = puVar21 + 2;
  puVar21 = puVar9 + 0x80;
  if (bVar7) {
    puVar9[0x46] = puVar9[0x46] | 1;
  }
  else {
    puVar9[0x46] = puVar9[0x46] & 0xfffffffe;
  }
  iVar14 = (int)puVar21 - (int)puVar9;
  puVar9[0x52] = puVar21;
  for (uVar22 = local_13c; uVar22 != 0; uVar22 = uVar22 - 1) {
    *piVar17 = iVar14;
    piVar17 = piVar17 + 1;
    iVar14 = iVar14 + 4;
  }
  pfVar19 = (float *)(puVar21 + local_13c);
  local_150 = 0;
  if (local_13c != 0) {
    do {
      pfVar5 = *(float **)(param_1[0x52] + auStack_100[local_150] * 4);
      *(float **)(puVar9[0x52] + local_150 * 4) = pfVar19;
      pfVar11 = pfVar19 + 2;
      pfVar23 = pfVar5;
      pfVar26 = pfVar19;
      for (iVar14 = 0x39; iVar14 != 0; iVar14 = iVar14 + -1) {
        *pfVar26 = *pfVar23;
        pfVar23 = pfVar23 + 1;
        pfVar26 = pfVar26 + 1;
      }
      do {
        cVar2 = *(char *)pfVar11;
        pfVar11 = (float *)((int)pfVar11 + 1);
      } while (cVar2 != '\0');
      iVar14 = (int)pfVar11 - ((int)pfVar19 + 9);
      memset((void *)(iVar14 + 9 + (int)pfVar19),0,0x7f - iVar14);
      pfVar19[1] = (float)puVar9;
      *piVar17 = (int)pfVar19 + (4 - (int)puVar9);
      piVar17[1] = (int)pfVar19 + (0xd8 - (int)puVar9);
      piVar17[2] = (int)pfVar19 + (0xe0 - (int)puVar9);
      pfVar19[0x38] = (float)(pfVar19 + 0x39);
      fVar6 = pfVar5[0x37];
      fVar27 = 0.0;
      piVar17 = piVar17 + 3;
      uVar22 = 0;
      local_164 = 0.0;
      local_144 = 0.0;
      if (fVar6 != 0.0) {
        local_168 = 0;
        local_15c = 0.0;
        do {
          puVar12 = (uint *)((int)pfVar5[0x38] + (int)local_15c);
          if ((((*puVar12 & 0x10) != 0) || (param_2 == '\0')) || ((*puVar12 & 0xf) == 0)) {
            fVar27 = (float)((int)local_164 + 1);
            afStack_124[(int)local_164] = local_144;
            puVar24 = puVar12;
            puVar28 = (uint *)((int)pfVar19[0x38] + local_168);
            for (iVar14 = 8; iVar14 != 0; iVar14 = iVar14 + -1) {
              *puVar28 = *puVar24;
              puVar24 = puVar24 + 1;
              puVar28 = puVar28 + 1;
            }
            uVar22 = uVar22 + *(int *)(&DAT_015504cc + (*puVar12 & 0xf) * 4);
            local_168 = local_168 + 0x20;
            local_164 = fVar27;
          }
          local_15c = (float)((int)local_15c + 0x20);
          local_144 = (float)((int)local_144 + 1);
        } while ((uint)local_144 < (uint)fVar6);
      }
      uVar8 = 0;
      pfVar11 = pfVar19 + 0x39 + (int)fVar27 * 8;
      pfVar19[0x37] = fVar27;
      local_15c = 0.0;
      if (fVar27 != 0.0) {
        iVar14 = 0;
        do {
          puVar12 = (uint *)((int)pfVar19[0x38] + iVar14);
          puVar12[2] = uVar8;
          puVar12[3] = uVar22;
          uVar8 = uVar8 + *(int *)(&DAT_015504cc + (*puVar12 & 0xf) * 4);
          local_15c = (float)((int)local_15c + 1);
          iVar14 = iVar14 + 0x20;
        } while ((uint)local_15c < (uint)pfVar19[0x37]);
      }
      pfVar19[0x36] = (float)pfVar11;
      fVar27 = pfVar5[0x35];
      local_140 = 0.0;
      if (fVar27 != 0.0) {
        do {
          local_144 = 0.0;
          pfVar19 = pfVar11;
          if (local_164 != 0.0) {
            do {
              puVar12 = (uint *)((int)afStack_124[(int)local_144] * 0x20 + (int)pfVar5[0x38]);
              sVar20 = *(size_t *)(&DAT_015504cc + (*puVar12 & 0xf) * 4);
              memcpy(pfVar19,(void *)(puVar12[3] * (int)local_140 + puVar12[2] + (int)pfVar5[0x36]),
                     sVar20);
              if ((((byte)*puVar12 & 0xf) == 2) &&
                 (*pfVar19 * *pfVar19 + pfVar19[1] * pfVar19[1] + pfVar19[2] * pfVar19[2] +
                  pfVar19[3] * pfVar19[3] < 1e-06)) {
                *pfVar19 = 0.0;
                pfVar19[1] = 0.0;
                pfVar19[2] = 0.0;
                pfVar19[3] = 1.0;
              }
              pfVar11 = (float *)((int)pfVar19 + sVar20);
              if (((*puVar12 & 0xf) == 0) && (*(byte *)((int)pfVar19 + 10) != 0)) {
                uVar22 = (uint)*(byte *)((int)pfVar19 + 10);
                puVar12 = (uint *)(local_148 * 0x60 + iVar16 + (int)puVar9);
                _Src = (void *)((uint)*(ushort *)(pfVar19 + 2) * 0x60 + param_1[0x50]);
                memcpy(puVar12,_Src,
                       ((*(ushort *)(pfVar19 + 2) + uVar22) * 0x60 - (int)_Src) + param_1[0x50]);
                *(undefined2 *)(pfVar19 + 2) = (undefined2)local_148;
                if (uVar22 != 0) {
                  local_160 = uVar22;
                  do {
                    if ((((*puVar12 & 0xc0) == 0x40) || ((*puVar12 & 0xc0) == 0x80)) &&
                       (pcVar10 = (char *)puVar12[0x10], pcVar10 != (char *)0x0)) {
                      pcVar13 = pcVar10;
                      do {
                        cVar2 = *pcVar13;
                        pcVar13 = pcVar13 + 1;
                      } while (cVar2 != '\0');
                      pcVar13 = pcVar13 + (1 - (int)(pcVar10 + 1));
                      puVar12[0x10] = (uint)local_14c;
                      *piVar17 = (0x40 - (int)puVar9) + (int)puVar12;
                      piVar17 = piVar17 + 1;
                      pcVar1 = pcVar10 + (int)pcVar13;
                      *puVar12 = *puVar12 & 0xffffff7f | 0x40;
                      if (pcVar10 != pcVar1) {
                        iVar14 = (int)local_14c - (int)pcVar10;
                        do {
                          pcVar10[iVar14] = *pcVar10;
                          pcVar10 = pcVar10 + 1;
                        } while (pcVar10 != pcVar1);
                      }
                      local_14c = (int *)((int)local_14c + (int)pcVar13);
                    }
                    puVar12 = puVar12 + 0x18;
                    local_160 = local_160 - 1;
                  } while (local_160 != 0);
                }
                local_148 = local_148 + uVar22;
              }
              local_144 = (float)((int)local_144 + 1);
              pfVar19 = pfVar11;
            } while ((uint)local_144 < (uint)local_164);
          }
          local_140 = (float)((int)local_140 + 1);
        } while ((uint)local_140 < (uint)fVar27);
      }
      local_150 = local_150 + 1;
      pfVar19 = pfVar11;
    } while (local_150 < local_13c);
  }
  return puVar9;
#endif

// FUN_0099f8b0 @ 0x0099f8b0 (SporeApp(V2).c:902343) [ci_lift, regvars]
void FUN_0099f8b0_ghidra(void)
{
  int in_EAX;
  undefined4 *puVar1;
  int iVar2;
  undefined4 *unaff_EDI;
  
  *(undefined4 *)(in_EAX + 0x208) = unaff_EDI[2];
  *(undefined4 **)(in_EAX + 0x214) = unaff_EDI;
  iVar2 = 0x3f;
  puVar1 = (undefined4 *)(in_EAX + 0x234);
  do {
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 10;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  *(undefined4 *)(in_EAX + 0xc1c) = *unaff_EDI;
  *(undefined4 *)(in_EAX + 0xc20) = unaff_EDI[1];
  return;
}

// FUN_0099f900 @ 0x0099f900 (SporeApp(V2).c:902369)
void FUN_0099f900(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  uint *puVar1;
  
  if (param_4 != 0) {
    puVar1 = (uint *)(param_3 + 0x10);
    do {
      if (*puVar1 < 9) {
        memcpy((void *)(*(int *)(&DAT_01446cb0 + *puVar1 * 0x20) + param_5),
               (void *)(puVar1[-1] * param_1 + param_2 + puVar1[-2]),
               *(size_t *)(&DAT_015504cc + (puVar1[-4] & 0xf) * 4));
      }
      puVar1 = puVar1 + 8;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}

// FUN_0099f970 @ 0x0099f970 (SporeApp(V2).c:902391) [frame, regvars]
uint FUN_0099f970(double param_1_, int param_2, int param_3, uint *param_4, int *param_5)
{
  GHIDRA_FRAME(0x250);
  float param_1 = (float)param_1_;
  uint uVar1;
  uint uVar2;
  float fVar3;
  uint in_EAX;
  byte *pbVar4;
  uint *puVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  uint3 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  int iVar15;
  byte bVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  float *pfVar21;
  int iVar22;
  uint *puVar23;
  float *pfVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float *pfVar33;
#define local_24c GHIDRA_FVAR(int, 0x24c)
#define local_244 GHIDRA_FVAR(int, 0x244)
#define local_238 GHIDRA_FVAR(float *, 0x238)
#define local_22c GHIDRA_FVAR(float *, 0x22c)
#define local_228 GHIDRA_FVAR(float *, 0x228)
#define local_224 GHIDRA_FVAR(float *, 0x224)
#define local_218 GHIDRA_FVAR(int, 0x218)
#define local_214 GHIDRA_FVAR(float, 0x214)
#define local_210 GHIDRA_FVAR(int, 0x210)
#define local_20c GHIDRA_FVAR(uint *, 0x20c)
#define local_208 GHIDRA_FVAR(int, 0x208)
#define local_204 GHIDRA_FVAR(uint *, 0x204)
#define local_200 GHIDRA_FVAR(float, 0x200)
#define local_1fc GHIDRA_FVAR(uint, 0x1fc)
#define local_1f8 GHIDRA_FVAR(float, 0x1f8)
#define local_1f4 GHIDRA_FVAR(float, 0x1f4)
#define local_1f0 GHIDRA_FVAR(float, 0x1f0)
#define local_1ec GHIDRA_FVAR(float, 0x1ec)
#define local_1e8 GHIDRA_FVAR(float, 0x1e8)
#define local_1e4 GHIDRA_FVAR(float, 0x1e4)
#define local_1e0 GHIDRA_FVAR(float, 0x1e0)
#define local_1dc GHIDRA_FVAR(float, 0x1dc)
#define local_1d8 GHIDRA_FVAR(float, 0x1d8)
#define local_1d4 GHIDRA_FVAR(float, 0x1d4)
#define local_1d0 GHIDRA_FVAR(float, 0x1d0)
#define local_1cc GHIDRA_FVAR(float, 0x1cc)
#define local_1c8 GHIDRA_FVAR(float, 0x1c8)
#define local_1c4 GHIDRA_FVAR(float, 0x1c4)
#define local_1c0 GHIDRA_FVAR(float, 0x1c0)
#define local_1bc GHIDRA_FVAR(float, 0x1bc)
#define local_1b8 GHIDRA_FVAR(float, 0x1b8)
#define local_1b4 GHIDRA_FVAR(uint, 0x1b4)
#define local_1b0 GHIDRA_FVAR(float, 0x1b0)
#define local_1ac GHIDRA_FVAR(float, 0x1ac)
#define local_1a8 GHIDRA_FVAR(float, 0x1a8)
#define local_1a4 GHIDRA_FVAR(float, 0x1a4)
#define local_1a0 GHIDRA_FVAR(float, 0x1a0)
#define local_19c GHIDRA_FVAR(float, 0x19c)
#define local_198 GHIDRA_FVAR(float, 0x198)
#define local_194 GHIDRA_FVAR(float, 0x194)
#define local_190 GHIDRA_FVAR(float, 0x190)
#define local_18c GHIDRA_FVAR(float, 0x18c)
#define local_188 GHIDRA_FVAR(float, 0x188)
#define local_184 GHIDRA_FVAR(float, 0x184)
#define local_180 GHIDRA_FVAR(float, 0x180)
#define local_17c GHIDRA_FVAR(float, 0x17c)
#define local_178 GHIDRA_FVAR(float, 0x178)
#define local_174 GHIDRA_FVAR(float, 0x174)
#define local_170 GHIDRA_FVAR(float, 0x170)
#define local_16c GHIDRA_FVAR(float, 0x16c)
#define local_168 GHIDRA_FVAR(float, 0x168)
#define local_164 GHIDRA_FVAR(float, 0x164)
#define local_160 GHIDRA_FVAR(float, 0x160)
#define local_15c GHIDRA_FVAR(float, 0x15c)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_154 GHIDRA_FVAR(float, 0x154)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define local_148 GHIDRA_FVAR(float, 0x148)
#define local_144 GHIDRA_FVAR(float, 0x144)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FARR(float, [4], 0xd0)
#define local_c0 GHIDRA_FARR(float, [4], 0xc0)
#define local_b0 GHIDRA_FARR(float, [4], 0xb0)
#define local_a0 GHIDRA_FARR(float, [4], 0xa0)
#define local_90 GHIDRA_FARR(float, [4], 0x90)
#define local_80 GHIDRA_FARR(float, [4], 0x80)
#define local_70 GHIDRA_FARR(float, [4], 0x70)
#define local_60 GHIDRA_FARR(float, [4], 0x60)
#define local_50 GHIDRA_FARR(float, [4], 0x50)
#define local_40 GHIDRA_FARR(float, [4], 0x40)
#define local_30 GHIDRA_FARR(float, [4], 0x30)
#define local_20 GHIDRA_FARR(float, [4], 0x20)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  iVar9 = param_3;
  if (*(int *)(param_3 + 0xd4) == 0) {
    return in_EAX & 0xffffff00;
  }
  FindBracketingKeys(param_3,&param_2,&local_210,&local_218,&local_208);
  iVar20 = param_2;
  local_1fc = *(uint *)(iVar9 + 0xdc);
  pbVar4 = *(byte **)(iVar9 + 0xe0);
  uVar11 = 0;
  fVar25 = *(float *)(*(int *)(iVar9 + 4) + 0x120) - 1.0;
  if (local_1fc != 0) {
    do {
      if (((*pbVar4 & 0xf) == 0) && (*(int *)(pbVar4 + 4) != 0)) {
        iVar12 = uVar11 * 0x20 + *(int *)(iVar9 + 0xe0);
        goto LAB_0099f9f9;
      }
      uVar11 = uVar11 + 1;
      pbVar4 = pbVar4 + 0x20;
    } while (uVar11 < local_1fc);
  }
  iVar12 = 0;
LAB_0099f9f9: ;
  iVar13 = *(int *)(iVar9 + 0xd8);
  puVar23 = (uint *)(*(int *)(iVar12 + 0xc) * local_218 + iVar13 + *(int *)(iVar12 + 8));
  puVar5 = (uint *)(*(int *)(iVar12 + 0xc) * param_2 + iVar13 + *(int *)(iVar12 + 8));
  iVar22 = local_218;
  local_200 = fVar25;
  if (local_218 == param_2) {
    FUN_0099f900(local_218,*(int *)(iVar9 + 0xd8),*(int *)(iVar9 + 0xe0),local_1fc,(int)param_4);
    param_2 = iVar20;
  }
  else {
    uVar11 = *puVar23;
    local_20c = (uint *)(*(int *)(iVar12 + 0xc) * local_210 + iVar13 + *(int *)(iVar12 + 8));
    local_204 = (uint *)(*(int *)(iVar12 + 0xc) * local_208 + iVar13 + *(int *)(iVar12 + 8));
    fVar31 = (float)(int)uVar11;
    if ((int)uVar11 < 0) {
      fVar31 = fVar31 + 4.2949673e+09;
    }
    fVar3 = (float)(int)(*puVar5 - uVar11);
    if ((int)(*puVar5 - uVar11) < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar3 = (param_1 - fVar31) / fVar3;
    local_1b4 = 0;
    fVar28 = fVar3 * fVar3;
    local_1f8 = fVar28 * fVar3;
    fVar30 = fVar28 * 3.0 - local_1f8 * 2.0;
    fVar32 = (1.0 - fVar28 * 3.0) + local_1f8 * 2.0;
    fVar31 = (fVar3 - fVar28 * 2.0) + local_1f8;
    local_1f8 = local_1f8 - fVar28;
    local_1b0 = fVar30;
    local_19c = fVar32;
    local_194 = fVar31;
    if (local_1fc != 0) {
      do {
        fVar28 = 0.0;
        puVar14 = (uint *)(local_1b4 * 0x20 + *(int *)(iVar9 + 0xe0));
        if ((*puVar14 & 0x10) != 0) {
          uVar11 = *puVar14 & 0xf;
          if (uVar11 == 1) {
            uVar11 = puVar14[3];
            iVar9 = *(int *)(iVar9 + 0xd8);
            uVar1 = puVar14[2];
            local_228 = (float *)(param_4 + 5);
            pfVar21 = (float *)(uVar11 * param_2 + iVar9 + uVar1);
            iVar13 = uVar11 * iVar22 + iVar9 + uVar1;
            iVar20 = uVar11 * local_210 + iVar9 + uVar1;
            iVar9 = uVar11 * local_208 + iVar9 + uVar1;
            local_224 = (float *)(iVar13 + 0x14);
            iVar12 = iVar13 - (int)pfVar21;
            local_244 = 3;
            pfVar6 = pfVar21;
            pfVar7 = pfVar21;
            do {
              local_22c = pfVar7 + 4;
              uVar11 = *local_20c;
              if (*puVar23 < uVar11) {
                fVar27 = (float)(int)uVar11;
                if ((int)uVar11 < 0) {
                  fVar27 = fVar27 + 4.2949673e+09;
                }
                fVar27 = fVar25 - fVar27;
              }
              else {
                iVar22 = *puVar23 - uVar11;
                fVar27 = (float)iVar22;
                if (iVar22 < 0) {
                  fVar27 = fVar27 + 4.2949673e+09;
                }
              }
              uVar11 = *puVar5;
              if (*puVar23 <= uVar11) {
                uVar11 = uVar11 - *puVar23;
              }
              fVar26 = (float)(int)uVar11;
              if ((int)uVar11 < 0) {
                fVar26 = fVar26 + 4.2949673e+09;
              }
              bVar16 = *(byte *)((int)local_224 + 5) & 3;
              if ((*(byte *)((int)local_224 + 5) & 3) == 0) {
                fVar27 = ((*pfVar6 -
                          *(float *)((iVar9 - (int)pfVar21) + (iVar20 - iVar9) + (int)pfVar6)) /
                         (fVar26 + fVar27)) * fVar26;
              }
              else if (bVar16 == 1) {
                fVar27 = *pfVar6 - *(float *)((int)pfVar6 + iVar12);
              }
              else {
                fVar27 = fVar28;
                if (bVar16 == 3) {
                  fVar27 = *local_224 * fVar26;
                }
              }
              uVar11 = *puVar23;
              if (*puVar5 < uVar11) {
                fVar26 = (float)(int)uVar11;
                if ((int)uVar11 < 0) {
                  fVar26 = fVar26 + 4.2949673e+09;
                }
                fVar26 = fVar25 - fVar26;
              }
              else {
                iVar22 = *puVar5 - uVar11;
                fVar26 = (float)iVar22;
                if (iVar22 < 0) {
                  fVar26 = fVar26 + 4.2949673e+09;
                }
              }
              uVar11 = *local_204;
              if (*puVar5 <= uVar11) {
                uVar11 = uVar11 - *puVar5;
              }
              bVar16 = *(byte *)(pfVar7 + 6) & 3;
              if ((*(byte *)(pfVar7 + 6) & 3) == 0) {
                fVar29 = (float)(int)uVar11;
                if ((int)uVar11 < 0) {
                  fVar29 = fVar29 + 4.2949673e+09;
                }
                fVar29 = ((*(float *)((iVar9 - (int)pfVar21) + (int)pfVar6) -
                          *(float *)((int)pfVar6 + iVar12)) / (fVar29 + fVar26)) * fVar26;
              }
              else if (bVar16 == 1) {
                fVar29 = *pfVar6 - *(float *)((int)pfVar6 + iVar12);
              }
              else {
                fVar29 = fVar28;
                if (bVar16 == 3) {
                  fVar29 = *local_22c * fVar26;
                }
              }
              local_224 = local_224 + 4;
              *local_228 = *(float *)((int)pfVar6 + iVar12) * fVar32 + *pfVar6 * fVar30 +
                           fVar29 * local_1f8 + fVar27 * fVar31;
              local_228 = local_228 + 1;
              pfVar6 = pfVar6 + 1;
              local_244 = local_244 + -1;
              pfVar7 = local_22c;
            } while (local_244 != 0);
            uVar11 = *puVar23;
            uVar1 = *local_20c;
            if (uVar11 < uVar1) {
              fVar27 = (float)(int)uVar1;
              if ((int)uVar1 < 0) {
                fVar27 = fVar27 + 4.2949673e+09;
              }
              fVar27 = fVar25 - fVar27;
            }
            else {
              fVar27 = (float)(int)(uVar11 - uVar1);
              if ((int)(uVar11 - uVar1) < 0) {
                fVar27 = fVar27 + 4.2949673e+09;
              }
            }
            uVar1 = *puVar5;
            uVar18 = uVar1;
            if (uVar11 <= uVar1) {
              uVar18 = uVar1 - uVar11;
            }
            fVar26 = (float)(int)uVar18;
            if ((int)uVar18 < 0) {
              fVar26 = fVar26 + 4.2949673e+09;
            }
            bVar16 = *(byte *)(iVar13 + 0x49) & 3;
            if ((*(byte *)(iVar13 + 0x49) & 3) == 0) {
              fVar27 = ((pfVar21[3] - *(float *)(iVar20 + 0xc)) / (fVar26 + fVar27)) * fVar26;
            }
            else if (bVar16 == 1) {
              fVar27 = pfVar21[3] - *(float *)(iVar13 + 0xc);
            }
            else {
              fVar27 = fVar28;
              if (bVar16 == 3) {
                fVar27 = *(float *)(iVar13 + 0x44) * fVar26;
              }
            }
            if (uVar1 < uVar11) {
              fVar26 = (float)(int)uVar11;
              if ((int)uVar11 < 0) {
                fVar26 = fVar26 + 4.2949673e+09;
              }
              fVar26 = fVar25 - fVar26;
            }
            else {
              fVar26 = (float)(int)(uVar1 - uVar11);
              if ((int)(uVar1 - uVar11) < 0) {
                fVar26 = fVar26 + 4.2949673e+09;
              }
            }
            uVar11 = *local_204;
            if (uVar1 <= uVar11) {
              uVar11 = uVar11 - uVar1;
            }
            bVar16 = *(byte *)(pfVar21 + 0x12) & 3;
            if ((*(byte *)(pfVar21 + 0x12) & 3) == 0) {
              fVar29 = (float)(int)uVar11;
              if ((int)uVar11 < 0) {
                fVar29 = fVar29 + 4.2949673e+09;
              }
              fVar29 = ((*(float *)(iVar9 + 0xc) - *(float *)(iVar13 + 0xc)) / (fVar29 + fVar26)) *
                       fVar26;
            }
            else if (bVar16 == 1) {
              fVar29 = pfVar21[3] - *(float *)(iVar13 + 0xc);
            }
            else {
              fVar29 = fVar28;
              if (bVar16 == 3) {
                fVar29 = pfVar21[0x10] * fVar26;
              }
            }
            fVar30 = pfVar21[3] * fVar30 + *(float *)(iVar13 + 0xc) * fVar32 + fVar29 * local_1f8 +
                     fVar27 * fVar31;
            if ((0.0 < fVar30) && (fVar28 = fVar30, 1.0 < fVar30)) {
              fVar28 = 1.0;
            }
            param_4[8] = (uint)fVar28;
            iVar22 = local_218;
            iVar9 = param_3;
            fVar30 = local_1b0;
          }
          else if (uVar11 == 2) {
            iVar9 = *(int *)(iVar9 + 0xd8);
            uVar11 = puVar14[3];
            uVar1 = puVar14[2];
            iVar20 = uVar11 * iVar22 + iVar9;
            local_1c4 = *(float *)(iVar20 + uVar1);
            pfVar21 = (float *)(iVar20 + uVar1);
            pfVar7 = (float *)(uVar11 * local_208 + iVar9 + uVar1);
            local_1c0 = pfVar21[1];
            local_1bc = pfVar21[2];
            iVar20 = uVar11 * param_2 + iVar9;
            local_1d0 = *(float *)(iVar20 + 4 + uVar1);
            local_1cc = *(float *)(iVar20 + 8 + uVar1);
            local_1c8 = *(float *)(iVar20 + 0xc + uVar1);
            pfVar24 = (float *)(iVar20 + uVar1);
            local_1b8 = pfVar21[3];
            bVar16 = *(byte *)((int)pfVar21 + 0x1d) & 3;
            pfVar6 = (float *)(uVar11 * local_210 + iVar9 + uVar1);
            local_1d4 = *pfVar24;
            if (bVar16 == 1) {
              pfVar8 = (float *)FUN_0099cc70(local_60,&local_1c4,&local_1d4,-1.0);
              local_1e4 = *pfVar8;
              local_1e0 = pfVar8[1];
              local_1dc = pfVar8[2];
              local_1d8 = pfVar8[3];
            }
            else {
              local_1e4 = local_1d4;
              local_1e0 = local_1d0;
              local_1dc = local_1cc;
              local_1d8 = local_1c8;
              if (bVar16 != 2) {
                local_1e4 = *pfVar6;
                local_1e0 = pfVar6[1];
                local_1dc = pfVar6[2];
                local_1d8 = pfVar6[3];
              }
            }
            if ((*(byte *)(pfVar24 + 7) & 3) == 1) {
              pfVar8 = (float *)FUN_0099cc70(local_80,&local_1d4,&local_1c4,-1.0);
              local_1f4 = *pfVar8;
              local_1f0 = pfVar8[1];
              local_1ec = pfVar8[2];
              local_1e8 = pfVar8[3];
            }
            else if ((*(byte *)(pfVar24 + 7) & 3) == 2) {
              local_1f4 = *pfVar21;
              local_1f0 = pfVar21[1];
              local_1ec = pfVar21[2];
              local_1e8 = pfVar21[3];
            }
            else {
              local_1f4 = *pfVar7;
              local_1f0 = pfVar7[1];
              local_1ec = pfVar7[2];
              local_1e8 = pfVar7[3];
            }
            if (DAT_015504f8 == 0) {
              local_214 = fVar3 + 1.0;
              FUN_0099cc70(local_a0,&local_1e4,&local_1c4,local_214);
              FUN_0099cc70(local_d0,&local_1c4,&local_1d4,fVar3);
              FUN_0099cc70(local_c0,&local_1d4,&local_1f4,fVar3 - 1.0);
              FUN_0099cc70(local_90,local_a0,local_d0,local_214 * 0.5);
              FUN_0099cc70(local_b0,local_d0,local_c0,fVar3 * 0.5);
              puVar14 = (uint *)FUN_0099cc70(local_10,local_90,local_b0,fVar3);
            }
            else {
              local_214 = fVar3 + 1.0;
              FUN_0099cc70(&local_f0,&local_1e4,&local_1c4,local_214);
              local_160 = local_1d4 * fVar3;
              local_15c = local_1d0 * fVar3;
              local_198 = 1.0 - fVar3;
              local_158 = local_1cc * fVar3;
              local_154 = local_1c8 * fVar3;
              local_170 = local_1c4 * local_198;
              local_16c = local_1c0 * local_198;
              pfVar33 = (float *)0x0;
              local_168 = local_1bc * local_198;
              local_164 = local_1b8 * local_198;
              pfVar8 = (float *)FUN_0099cba0(local_20,&local_170,&local_160);
              FUN_0099cae0(&local_1ac,pfVar8,pfVar33);
              FUN_0099cc70(&local_130,&local_1d4,&local_1f4,fVar3 - 1.0);
              local_104 = local_214 * 0.5;
              local_150 = local_1ac * local_104;
              local_14c = local_1a8 * local_104;
              local_148 = local_1a4 * local_104;
              local_144 = local_1a0 * local_104;
              local_104 = 1.0 - local_104;
              local_110 = local_f0 * local_104;
              local_10c = local_ec * local_104;
              pfVar33 = (float *)0x0;
              local_108 = local_e8 * local_104;
              local_104 = local_e4 * local_104;
              pfVar8 = (float *)FUN_0099cba0(local_40,&local_110,&local_150);
              FUN_0099cae0(&local_120,pfVar8,pfVar33);
              local_174 = fVar3 * 0.5;
              local_180 = local_130 * local_174;
              local_17c = local_12c * local_174;
              local_178 = local_128 * local_174;
              local_184 = 1.0 - local_174;
              local_174 = local_124 * local_174;
              local_190 = local_1ac * local_184;
              local_18c = local_1a8 * local_184;
              pfVar33 = (float *)0x0;
              local_188 = local_1a4 * local_184;
              local_184 = local_1a0 * local_184;
              pfVar8 = (float *)FUN_0099cba0(local_70,&local_190,&local_180);
              FUN_0099cae0(&local_140,pfVar8,pfVar33);
              local_100 = local_140 * fVar3;
              local_fc = local_13c * fVar3;
              local_f8 = local_138 * fVar3;
              local_f4 = local_134 * fVar3;
              local_e0 = local_120 * local_198;
              local_dc = local_11c * local_198;
              pfVar33 = (float *)0x0;
              local_d8 = local_118 * local_198;
              local_d4 = local_114 * local_198;
              pfVar8 = (float *)FUN_0099cba0(local_50,&local_e0,&local_100);
              puVar14 = (uint *)FUN_0099cae0(local_30,pfVar8,pfVar33);
            }
            param_4[0x19] = *puVar14;
            param_4[0x1a] = puVar14[1];
            param_4[0x1b] = puVar14[2];
            param_4[0x1c] = puVar14[3];
            uVar11 = *puVar23;
            uVar1 = *local_20c;
            if (uVar11 < uVar1) {
              fVar25 = (float)(int)uVar1;
              if ((int)uVar1 < 0) {
                fVar25 = fVar25 + 4.2949673e+09;
              }
              local_238 = (float *)ghidra_f2p((local_200 - fVar25));
            }
            else {
              local_238 = (float *)ghidra_f2p((float)(int)(uVar11 - uVar1));
              if ((int)(uVar11 - uVar1) < 0) {
                local_238 = (float *)ghidra_f2p((ghidra_p2f((void *)(local_238)) + 4.2949673e+09));
              }
            }
            uVar1 = *puVar5;
            uVar18 = uVar1;
            if (uVar11 <= uVar1) {
              uVar18 = uVar1 - uVar11;
            }
            fVar25 = (float)(int)uVar18;
            if ((int)uVar18 < 0) {
              fVar25 = fVar25 + 4.2949673e+09;
            }
            bVar16 = *(byte *)((int)pfVar21 + 0x5d) & 3;
            if ((*(byte *)((int)pfVar21 + 0x5d) & 3) == 0) {
              fVar25 = ((pfVar24[4] - pfVar6[4]) / (fVar25 + ghidra_p2f((void *)(local_238)))) * fVar25;
            }
            else if (bVar16 == 1) {
              fVar25 = pfVar24[4] - pfVar21[4];
            }
            else if (bVar16 == 3) {
              fVar25 = pfVar21[0x16] * fVar25;
            }
            else {
              fVar25 = 0.0;
            }
            if (uVar1 < uVar11) {
              fVar31 = (float)(int)uVar11;
              if ((int)uVar11 < 0) {
                fVar31 = fVar31 + 4.2949673e+09;
              }
              fVar31 = local_200 - fVar31;
            }
            else {
              fVar31 = (float)(int)(uVar1 - uVar11);
              if ((int)(uVar1 - uVar11) < 0) {
                fVar31 = fVar31 + 4.2949673e+09;
              }
            }
            uVar11 = *local_204;
            if (uVar1 <= uVar11) {
              uVar11 = uVar11 - uVar1;
            }
            bVar16 = *(byte *)(pfVar24 + 0x17) & 3;
            if ((*(byte *)(pfVar24 + 0x17) & 3) == 0) {
              fVar32 = (float)(int)uVar11;
              if ((int)uVar11 < 0) {
                fVar32 = fVar32 + 4.2949673e+09;
              }
              fVar31 = ((pfVar7[4] - pfVar21[4]) / (fVar32 + fVar31)) * fVar31;
            }
            else if (bVar16 == 1) {
              fVar31 = pfVar24[4] - pfVar21[4];
            }
            else if (bVar16 == 3) {
              fVar31 = pfVar24[0x15] * fVar31;
            }
            else {
              fVar31 = 0.0;
            }
            fVar28 = pfVar24[4] * local_1b0 + pfVar21[4] * local_19c + fVar31 * local_1f8 +
                     fVar25 * local_194;
            iVar9 = param_3;
            iVar22 = local_218;
            fVar31 = local_194;
            fVar32 = local_19c;
            fVar30 = local_1b0;
            fVar25 = local_200;
            if (0.0 < fVar28) {
              if (1.0 < fVar28) {
                fVar28 = 1.0;
              }
              param_4[0x1d] = (uint)fVar28;
            }
            else {
              param_4[0x1d] = 0;
            }
          }
          else if (uVar11 == 3) {
            iVar20 = *(int *)(iVar9 + 0xd8);
            uVar11 = puVar14[3];
            uVar1 = puVar14[2];
            iVar15 = uVar11 * iVar22 + iVar20 + uVar1;
            pfVar6 = (float *)(uVar11 * param_2 + iVar20 + uVar1);
            iVar13 = uVar11 * local_208 + iVar20 + uVar1;
            pfVar7 = (float *)(iVar15 + 0xc);
            iVar19 = iVar13 - (int)pfVar6;
            iVar15 = iVar15 - (int)pfVar6;
            local_238 = pfVar6 + 2;
            iVar12 = *(int *)(&DAT_01446cb0 + puVar14[4] * 0x20) - (int)pfVar6;
            local_24c = 2;
            do {
              uVar18 = *puVar23;
              uVar2 = *local_20c;
              if (uVar18 < uVar2) {
                fVar27 = (float)(int)uVar2;
                if ((int)uVar2 < 0) {
                  fVar27 = fVar27 + 4.2949673e+09;
                }
                fVar27 = fVar25 - fVar27;
              }
              else {
                fVar27 = (float)(int)(uVar18 - uVar2);
                if ((int)(uVar18 - uVar2) < 0) {
                  fVar27 = fVar27 + 4.2949673e+09;
                }
              }
              uVar2 = *puVar5;
              uVar17 = uVar2;
              if (uVar18 <= uVar2) {
                uVar17 = uVar2 - uVar18;
              }
              fVar26 = (float)(int)uVar17;
              if ((int)uVar17 < 0) {
                fVar26 = fVar26 + 4.2949673e+09;
              }
              bVar16 = *(byte *)((int)pfVar7 + 5) & 3;
              if ((*(byte *)((int)pfVar7 + 5) & 3) == 0) {
                fVar27 = ((*pfVar6 -
                          *(float *)(((uVar11 * local_210 + iVar20 + uVar1) - iVar13) + iVar19 +
                                    (int)pfVar6)) / (fVar26 + fVar27)) * fVar26;
              }
              else if (bVar16 == 1) {
                fVar27 = *pfVar6 - *(float *)(iVar15 + (int)pfVar6);
              }
              else {
                fVar27 = fVar28;
                if (bVar16 == 3) {
                  fVar27 = *pfVar7 * fVar26;
                }
              }
              if (uVar2 < uVar18) {
                fVar26 = (float)(int)uVar18;
                if ((int)uVar18 < 0) {
                  fVar26 = fVar26 + 4.2949673e+09;
                }
                fVar26 = fVar25 - fVar26;
              }
              else {
                fVar26 = (float)(int)(uVar2 - uVar18);
                if ((int)(uVar2 - uVar18) < 0) {
                  fVar26 = fVar26 + 4.2949673e+09;
                }
              }
              uVar18 = *local_204;
              if (uVar2 <= uVar18) {
                uVar18 = uVar18 - uVar2;
              }
              bVar16 = *(byte *)(local_238 + 2) & 3;
              if ((*(byte *)(local_238 + 2) & 3) == 0) {
                fVar29 = (float)(int)uVar18;
                if ((int)uVar18 < 0) {
                  fVar29 = fVar29 + 4.2949673e+09;
                }
                fVar29 = ((*(float *)(iVar19 + (int)pfVar6) - *(float *)(iVar15 + (int)pfVar6)) /
                         (fVar29 + fVar26)) * fVar26;
              }
              else if (bVar16 == 1) {
                fVar29 = *pfVar6 - *(float *)(iVar15 + (int)pfVar6);
              }
              else {
                fVar29 = fVar28;
                if (bVar16 == 3) {
                  fVar29 = *local_238 * fVar26;
                }
              }
              fVar26 = *(float *)(iVar15 + (int)pfVar6) * fVar32 + *pfVar6 * fVar30 +
                       fVar29 * local_1f8 + fVar27 * fVar31;
              fVar27 = fVar26;
              if ((((*puVar14 & 0x20) == 0) && (fVar27 = fVar28, 0.0 < fVar26)) &&
                 (fVar27 = fVar26, 1.0 < fVar26)) {
                fVar27 = 1.0;
              }
              *(float *)((int)param_4 + iVar12 + (int)pfVar6) = fVar27;
              local_238 = local_238 + 4;
              pfVar7 = pfVar7 + 4;
              pfVar6 = pfVar6 + 1;
              local_24c = local_24c + -1;
              iVar22 = local_218;
              iVar9 = param_3;
            } while (local_24c != 0);
          }
        }
        local_1b4 = local_1b4 + 1;
      } while (local_1b4 < local_1fc);
    }
    *param_4 = *puVar23;
    param_4[1] = puVar23[1];
    param_4[2] = puVar23[2];
    param_4[3] = puVar23[3];
    param_4[4] = puVar23[4];
  }
  fVar25 = (float)(int)*puVar23;
  if ((int)*puVar23 < 0) {
    fVar25 = fVar25 + 4.2949673e+09;
  }
  uVar10 = (uint3)((uint)param_5 >> 8);
  if (param_1 != fVar25) {
    fVar25 = (float)(int)*puVar5;
    if ((int)*puVar5 < 0) {
      fVar25 = fVar25 + 4.2949673e+09;
    }
    if (param_1 != fVar25) {
      if (param_5 != (int *)0x0) {
        *param_5 = -1;
      }
      return (uint)uVar10 << 8;
    }
    if (param_5 != (int *)0x0) {
      *param_5 = param_2;
    }
    return CONCAT31(uVar10,1);
  }
  if (param_5 != (int *)0x0) {
    *param_5 = iVar22;
  }
  return CONCAT31(uVar10,1);
}
#undef local_24c
#undef local_244
#undef local_238
#undef local_22c
#undef local_228
#undef local_224
#undef local_218
#undef local_214
#undef local_210
#undef local_20c
#undef local_208
#undef local_204
#undef local_200
#undef local_1fc
#undef local_1f8
#undef local_1f4
#undef local_1f0
#undef local_1ec
#undef local_1e8
#undef local_1e4
#undef local_1e0
#undef local_1dc
#undef local_1d8
#undef local_1d4
#undef local_1d0
#undef local_1cc
#undef local_1c8
#undef local_1c4
#undef local_1c0
#undef local_1bc
#undef local_1b8
#undef local_1b4
#undef local_1b0
#undef local_1ac
#undef local_1a8
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_194
#undef local_190
#undef local_18c
#undef local_188
#undef local_184
#undef local_180
#undef local_17c
#undef local_178
#undef local_174
#undef local_170
#undef local_16c
#undef local_168
#undef local_164
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_c0
#undef local_b0
#undef local_a0
#undef local_90
#undef local_80
#undef local_70
#undef local_60
#undef local_50
#undef local_40
#undef local_30
#undef local_20
#undef local_10

// FUN_009a0c50 @ 0x009a0c50 (SporeApp(V2).c:903127) [ci_lift, unknown_ret]
undefined4 FUN_009a0c50_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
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
      goto LAB_009a0cfa;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 * 8,"EASTL",0);
LAB_009a0cfa: ;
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

// FUN_009a0d60 @ 0x009a0d60 (SporeApp(V2).c:903188) [code_label, vcall_this]
undefined1 FUN_009a0d60(undefined4 *param_1, int param_2_, int *param_3)
{
  char param_2 = (char)param_2_;
  extern uint LAB_009a0dce();
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined1 uVar7;
  
  puVar4 = FUN_0099f110(param_1,param_2);
  if (((puVar4 != (undefined4 *)0x0) && (puVar4[1] != 0)) && (uVar1 = puVar4[0x53], uVar1 != 0)) {
    iVar5 = puVar4[0x54];
    uVar6 = 0;
    if (uVar1 != 0) {
      do {
        iVar2 = *(int *)((int)puVar4 + uVar6 * 4 + iVar5);
        iVar3 = *(int *)(iVar2 + (int)puVar4);
        if (iVar3 <= -(int)puVar4) goto LAB_009a0dce;
        uVar6 = uVar6 + 1;
        *(int *)(iVar2 + (int)puVar4) = iVar3 + -(int)puVar4;
      } while (uVar6 < uVar1);
    }
    iVar5 = (**(code **)(*param_3 + 0xc))((void *)(param_3), puVar4,puVar4[1]);
    if (iVar5 == puVar4[1]) {
      uVar7 = 1;
      goto LAB_009a0dd0;
    }
  }
LAB_009a0dce: ;
  uVar7 = 0;
LAB_009a0dd0: ;
  if (puVar4 != (undefined4 *)0x0) {
    FUN_00f47380((int)puVar4);
  }
  return uVar7;
}

// FUN_009a0df0 @ 0x009a0df0 (SporeApp(V2).c:903229)
void FUN_009a0df0(undefined4 *param_1)
{
  void *_Src;
  void *_Dst;
  
  *param_1 = 0;
  _Src = (void *)param_1[0x78];
  _Dst = (void *)param_1[0x77];
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0x3f800000;
  memcpy(_Dst,_Src,0);
  param_1[0x78] = param_1[0x78] + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_009a0e70 @ 0x009a0e70 (SporeApp(V2).c:903252)
void FUN_009a0e70(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 2;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      return;
    }
  }
  else {
    FUN_009a0c50(this,puVar1,param_1);
  }
  return;
}

// FUN_009a0eb0 @ 0x009a0eb0 (SporeApp(V2).c:903274) [ci_lift, regvars]
void FUN_009a0eb0_ghidra(undefined4 param_1, undefined4 *param_2)
{
  void *this;
  undefined4 *puVar1;
  int in_EAX;
  
  if ((*(byte *)((int)param_2 + 0xf) & 1) == 0) {
    if (*(char *)(param_2 + 3) == '\0') {
      *(int *)(in_EAX + 0x10) = *(int *)(in_EAX + 0x10) + 1;
    }
  }
  else {
    *(int *)(in_EAX + 0xc) = *(int *)(in_EAX + 0xc) + 1;
  }
  if (*(char *)((int)param_2 + 0xe) != -1) {
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
  }
  this = *(void **)(in_EAX + 8);
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      puVar1[3] = param_2[3];
      return;
    }
  }
  else {
    DoInsertValue_1c2fd0(this,puVar1,param_2);
  }
  return;
}

// FUN_009a1250 @ 0x009a1250 (SporeApp(V2).c:903483) [ci_lift, frame, regvars]
void FUN_009a1250_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x428);
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int unaff_EDI;
#define local_428 GHIDRA_FVAR(uint, 0x428)
#define local_424 GHIDRA_FVAR(uint, 0x424)
#define local_420 GHIDRA_FVAR(uint, 0x420)
#define local_41c GHIDRA_FVAR(uint *, 0x41c)
#define local_418 GHIDRA_FVAR(undefined8, 0x418)
#define local_410 GHIDRA_FVAR(uint, 0x410)
#define local_40c GHIDRA_FVAR(uint, 0x40c)
#define local_408 GHIDRA_FVAR(uint, 0x408)
#define local_404 GHIDRA_FVAR(uint, 0x404)
#define local_400 GHIDRA_FVAR(uint, 0x400)
#define local_3fc GHIDRA_FVAR(uint, 0x3fc)
#define local_3f8 GHIDRA_FARR(undefined1, [1016], 0x3f8)
  
  memset((void *)(*(int *)(unaff_EDI + 0x214) + 0x18),0xff,0x8f7);
  iVar3 = *(int *)(unaff_EDI + 0x200);
  local_418 = __allshl((byte)iVar3,0);
  *(int *)(unaff_EDI + 0x200) = iVar3 + 1;
  local_420 = 0;
  if (*(int *)(unaff_EDI + 0xc18) != 0) {
    local_41c = (uint *)(unaff_EDI + 0x218);
    do {
      uVar2 = local_41c[1];
      if (uVar2 != 0xffffffff) {
        local_410 = *local_41c;
        local_404 = local_41c[2];
        local_408 = *(uint *)(*(int *)(unaff_EDI + 0xc1c) + 0x144);
        local_424 = 0;
        local_400 = uVar2;
        if (local_408 != 0) {
          do {
            uVar4 = local_424;
            iVar3 = *(int *)(*(int *)(*(int *)(unaff_EDI + 0xc1c) + 0x148) + local_424 * 4);
            if (((*(byte *)(iVar3 + 0xac) & 1) != 0) && (*(byte *)(iVar3 + 0xaf) == local_410)) {
              local_428 = 1;
              local_3fc = uVar2;
              memset(local_3f8,0,0x3f8);
              FUN_009b1d80((int)&local_3fc,&local_428,*(int *)(unaff_EDI + 0xc20),
                           (uint *)(uVar2 * 0x468 + *(int *)(*(int *)(unaff_EDI + 0xc20) + 900)),
                           (uint *)(iVar3 + 0x8c));
              FUN_0099c7b0(param_1,uVar4,param_1);
              uVar5 = 0;
              if (local_428 != 0) {
                do {
                  uVar2 = *(uint *)(unaff_EDI + 0x20c);
                  local_40c = *(uint *)(local_3f8 + uVar5 * 4 + -4);
                  if (uVar2 < *(uint *)(unaff_EDI + 0x210)) {
                    iVar3 = uVar2 << 4;
                    do {
                      puVar1 = (uint *)(**(int **)(unaff_EDI + 0x208) + iVar3);
                      if (*(byte *)(**(int **)(unaff_EDI + 0x208) + 0xc + iVar3) == local_40c) {
                        *puVar1 = *puVar1 & ~(uint)local_418;
                        puVar1[1] = puVar1[1] & ~GHIDRA_PART(uint, local_418, 4);
                      }
                      uVar2 = uVar2 + 1;
                      iVar3 = iVar3 + 0x10;
                      uVar4 = local_424;
                    } while (uVar2 < *(uint *)(unaff_EDI + 0x210));
                  }
                  FUN_009a0f10(*(void **)(unaff_EDI + 0x214),local_404,local_40c,(byte)uVar4,
                               local_410,(uint)local_418,GHIDRA_PART(uint, local_418, 4));
                  uVar5 = uVar5 + 1;
                  uVar2 = local_400;
                } while (uVar5 < local_428);
              }
            }
            local_424 = uVar4 + 1;
          } while (local_424 < local_408);
        }
      }
      local_420 = local_420 + 1;
      local_41c = local_41c + 10;
    } while (local_420 < *(uint *)(unaff_EDI + 0xc18));
  }
  return;
}
#undef local_428
#undef local_424
#undef local_420
#undef local_41c
#undef local_418
#undef local_410
#undef local_40c
#undef local_408
#undef local_404
#undef local_400
#undef local_3fc
#undef local_3f8

// FUN_009a1470 @ 0x009a1470 (SporeApp(V2).c:903570) [ci_lift]
void FUN_009a1470_ghidra(void *this, uint param_1, undefined4 param_2)
{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  uVar1 = param_1;
  iVar4 = param_1 * 0x28;
  iVar2 = param_1 * 0x28;
  param_1 = 0;
  uVar5 = *(int *)((int)this + iVar4 + 0x230) - *(int *)((int)this + iVar2 + 0x22c) >> 2;
  do {
    if (uVar5 == 0) {
      iVar4 = -1;
    }
    else {
      iVar4 = *(int *)(*(int *)((int)this + uVar1 * 0x28 + 0x22c) + param_1 * 4);
    }
    iVar2 = uVar1 - 1;
    if (-1 < iVar2) {
      piVar3 = (int *)((int)this + iVar2 * 0x28 + 0x21c);
      do {
        if (*piVar3 == iVar4) {
          iVar4 = -1;
          break;
        }
        iVar2 = iVar2 + -1;
        piVar3 = piVar3 + -10;
      } while (-1 < iVar2);
    }
    *(int *)((int)this + uVar1 * 0x28 + 0x21c) = iVar4;
    if ((*(int *)((int)this + uVar1 * 0x28 + 0x224) == 0) || (iVar4 != -1)) {
      if (uVar1 == *(int *)((int)this + 0xc18) - 1U) {
        FUN_009a1250(param_2);
      }
      else {
        FUN_009a1470(this,uVar1 + 1,param_2);
      }
    }
    param_1 = param_1 + 1;
    if (uVar5 <= param_1) {
      return;
    }
  } while( true );
}

// FUN_009a1530 @ 0x009a1530 (SporeApp(V2).c:903621)
undefined4 * FUN_009a1530(undefined4 *param_1)
{
  FUN_0099ece0(param_1 + 1);
  param_1[0x72] = 0;
  param_1[0x71] = 0;
  param_1[0x70] = 0;
  param_1[0x75] = 0;
  param_1[0x74] = 0;
  param_1[0x73] = 0;
  param_1[0x76] = 0x3f800000;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  FUN_009a0df0(param_1);
  return param_1;
}

// FUN_009a1770 @ 0x009a1770 (SporeApp(V2).c:903744) [frame]
void FUN_009a1770(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
#define local_8 GHIDRA_FARR(undefined2, [2], 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = *(int *)this;
  if ((uint)((int)*(undefined4 **)((int)this + 4) - iVar1 >> 3) < param_1) {
    local_8[0] = 0xffff;
    local_4 = 0xffffffff;
    FUN_00abb660(this,*(undefined4 **)((int)this + 4),
                 param_1 - ((int)*(undefined4 **)((int)this + 4) - iVar1 >> 3),(undefined4 *)local_8
                );
    return;
  }
  erase_0a5f80(this,(undefined4 *)(iVar1 + param_1 * 8),*(undefined4 **)((int)this + 4));
  return;
}
#undef local_8
#undef local_4

// FUN_009a17d0 @ 0x009a17d0 (SporeApp(V2).c:903766)
undefined4 * FUN_009a17d0(void *this, undefined4 *param_1)
{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  size_t _Size;
  undefined4 *puVar4;
  
  *(undefined4 *)this = *param_1;
  iVar2 = 0x6e;
  puVar3 = param_1;
  puVar4 = this;
  while( true ) {
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *puVar4 = *puVar3;
  }
  *(undefined4 *)((int)this + 0x1bc) = param_1[0x6f];
  *(undefined4 *)((int)this + 0x1c0) = param_1[0x70];
  *(undefined4 *)((int)this + 0x1c4) = param_1[0x71];
  *(undefined4 *)((int)this + 0x1c8) = param_1[0x72];
  *(undefined4 *)((int)this + 0x1cc) = param_1[0x73];
  *(undefined4 *)((int)this + 0x1d0) = param_1[0x74];
  *(undefined4 *)((int)this + 0x1d4) = param_1[0x75];
  *(undefined4 *)((int)this + 0x1d8) = param_1[0x76];
  FUN_00a69430((undefined4 *)((int)this + 0x1dc),(int)(param_1[0x78] - param_1[0x77]) >> 2);
  _Size = param_1[0x78] - (int)param_1[0x77];
  pvVar1 = memcpy(*(void **)((int)this + 0x1dc),(void *)param_1[0x77],_Size);
  *(void **)((int)this + 0x1e0) = (void *)((int)pvVar1 + ((int)_Size >> 2) * 4);
  return this;
}

// SlotObj_CopyAssign @ 0x009a18a0 (SporeApp(V2).c:903803)
undefined4 * SlotObj_CopyAssign(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)this = *param_1;
  iVar1 = 0x6e;
  puVar2 = param_1;
  puVar3 = this;
  while( true ) {
    puVar3 = puVar3 + 1;
    puVar2 = puVar2 + 1;
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    *puVar3 = *puVar2;
  }
  *(undefined4 *)((int)this + 0x1bc) = param_1[0x6f];
  *(undefined4 *)((int)this + 0x1c0) = param_1[0x70];
  *(undefined4 *)((int)this + 0x1c4) = param_1[0x71];
  *(undefined4 *)((int)this + 0x1c8) = param_1[0x72];
  *(undefined4 *)((int)this + 0x1cc) = param_1[0x73];
  *(undefined4 *)((int)this + 0x1d0) = param_1[0x74];
  *(undefined4 *)((int)this + 0x1d4) = param_1[0x75];
  *(undefined4 *)((int)this + 0x1d8) = param_1[0x76];
  FUN_0050d4e0((void *)((int)this + 0x1dc),param_1 + 0x77);
  return this;
}

// FUN_009a1920 @ 0x009a1920 (SporeApp(V2).c:903835)
void * FUN_009a1920(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_009a17d0(param_3,param_1);
    }
    param_1 = param_1 + 0x7c;
    param_3 = (void *)((int)param_3 + 0x1f0);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_009a1960 @ 0x009a1960 (SporeApp(V2).c:903853)
int FUN_009a1960(undefined4 *param_1, undefined4 *param_2, int param_3)
{
  void *_Src;
  void *_Dst;
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_1 + 0x72;
    do {
      *param_1 = 0;
      _Src = (void *)puVar2[6];
      _Dst = (void *)puVar2[5];
      puVar2[-2] = 0;
      puVar2[-1] = 0;
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0x3f800000;
      memcpy(_Dst,_Src,0);
      puVar2[6] = puVar2[6] + ((int)_Src - (int)_Dst >> 2) * -4;
      iVar1 = puVar2[5];
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      param_3 = param_3 + 0x1f0;
      param_1 = param_1 + 0x7c;
      puVar2 = puVar2 + 0x7c;
    } while (param_1 != param_2);
  }
  return param_3;
}

// FUN_009a1a20 @ 0x009a1a20 (SporeApp(V2).c:903890)
void * FUN_009a1a20(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x7c;
    param_3 = (void *)((int)param_3 + -0x1f0);
    SlotObj_CopyAssign(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_009a1a60 @ 0x009a1a60 (SporeApp(V2).c:903906) [ci_lift, regvars]
int FUN_009a1a60_ghidra(undefined4 param_1)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  void *unaff_ESI;
  
  if (*(int *)((int)unaff_ESI + 0xc18) == 0) {
    return 1;
  }
  FUN_0099d1f0(unaff_ESI,0);
  uVar3 = 0;
  if (*(uint *)((int)unaff_ESI + 0xc18) != 0) {
    piVar2 = (int *)((int)unaff_ESI + 0x228);
    do {
      if ((piVar2[-1] == 0) && (*piVar2 != 0)) {
        return 0;
      }
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 10;
    } while (uVar3 < *(uint *)((int)unaff_ESI + 0xc18));
  }
  iVar1 = *(int *)((int)unaff_ESI + 0x200);
  FUN_009a1470(unaff_ESI,0,param_1);
  return *(int *)((int)unaff_ESI + 0x200) - iVar1;
}

// FUN_009a1ad0 @ 0x009a1ad0 (SporeApp(V2).c:903936)
void FUN_009a1ad0(uint param_1)
{
  *(undefined1 *)(param_1 + 0xac) = 0;
  FUN_009a1770((void *)(param_1 + 200),0);
  FUN_009a80e0(param_1);
  return;
}

// FUN_009a1b00 @ 0x009a1b00 (SporeApp(V2).c:903947)
void FUN_009a1b00(undefined4 *param_1, undefined4 *param_2)
{
  void *_Src;
  void *_Dst;
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 < param_2) {
    puVar2 = param_1 + 0x72;
    do {
      *param_1 = 0;
      _Src = (void *)puVar2[6];
      _Dst = (void *)puVar2[5];
      puVar2[-2] = 0;
      puVar2[-1] = 0;
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0x3f800000;
      memcpy(_Dst,_Src,0);
      puVar2[6] = puVar2[6] + ((int)_Src - (int)_Dst >> 2) * -4;
      iVar1 = puVar2[5];
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      param_1 = param_1 + 0x7c;
      puVar2 = puVar2 + 0x7c;
    } while (param_1 < param_2);
  }
  return;
}

// FUN_009a1bb0 @ 0x009a1bb0 (SporeApp(V2).c:903983)
int * FUN_009a1bb0(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x7c) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_009a17d0((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x1f0;
  }
  return param_1;
}

// FUN_009a1bf0 @ 0x009a1bf0 (SporeApp(V2).c:903998)
void FUN_009a1bf0(void *param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (void *)0x0) {
      FUN_009a17d0(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x1f0);
  }
  return;
}

// FUN_009a1c20 @ 0x009a1c20 (SporeApp(V2).c:904012)
void * FUN_009a1c20(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    SlotObj_CopyAssign(param_3,param_1);
    param_1 = param_1 + 0x7c;
    param_3 = (void *)((int)param_3 + 0x1f0);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_009a1c60 @ 0x009a1c60 (SporeApp(V2).c:904028) [frame]
uint FUN_009a1c60(int param_1, int param_2)
{
  GHIDRA_FRAME(0x408);
  undefined4 *_Src;
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  int *piVar4;
#define local_404 GHIDRA_FVAR(void *, 0x404)
#define local_400 GHIDRA_FVAR(uint, 0x400)
#define local_3fc GHIDRA_FARR(undefined1, [1020], 0x3fc)
  
  local_400 = 0;
  piVar4 = (int *)(param_1 + 0x230);
  do {
    if (*(int *)(param_1 + local_400 * 8) != -1) {
      piVar4[-6] = local_400;
      piVar4[-3] = 0;
      piVar4[-2] = *(int *)(param_1 + 4 + local_400 * 8);
      uVar1 = FUN_009b2340(local_3fc,0xff,*(int *)(param_1 + 0xc20),
                           (uint *)(*(int *)(*(int *)(*(int *)(param_1 + 0xc1c) + 0x148) +
                                            *(int *)(param_1 + local_400 * 8) * 4) + 0x8c),param_2,
                           '\x01');
      _Src = (undefined4 *)*piVar4;
      uVar2 = (int)_Src - piVar4[-1] >> 2;
      if (uVar2 < uVar1) {
        local_404 = (void *)0x0;
        pvVar3 = (void *)FUN_00999dd0(piVar4 + -1,_Src,uVar1 - uVar2,&local_404);
      }
      else {
        local_404 = (void *)(piVar4[-1] + uVar1 * 4);
        pvVar3 = memcpy(local_404,_Src,0);
        *piVar4 = *piVar4 + ((int)_Src - (int)local_404 >> 2) * -4;
      }
      if (uVar1 == 0) {
        *(int *)(param_1 + 0xc18) = *(int *)(param_1 + 0xc18) + -1;
        if (piVar4[-2] != 0) {
          return (uint)pvVar3 & 0xffffff00;
        }
      }
      else {
        memcpy((void *)piVar4[-1],local_3fc,uVar1 * 4);
        piVar4 = piVar4 + 10;
      }
    }
    local_400 = local_400 + 1;
  } while (local_400 < 0x40);
  return CONCAT31((int3)(local_400 >> 8),1);
}
#undef local_404
#undef local_400
#undef local_3fc

// FUN_009a1d90 @ 0x009a1d90 (SporeApp(V2).c:904080) [code_label]
float10 FUN_009a1d90(int *param_1, double param_2_, int param_3_, int param_4_)
{
  float param_2 = (float)param_2_;
  char param_3 = (char)param_3_;
  char param_4 = (char)param_4_;
  extern uint LAB_009a1e57();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  float10 fVar5;
  
  piVar3 = param_1;
  if ((*param_1 == 0) || ((char)param_1[0x2b] == '\0')) {
    return (float10)0;
  }
  FUN_009a1770(param_1 + 0x32,0);
  *(double *)(param_1 + 0x2c) = (double)param_2;
  piVar2 = (int *)ghidra_f2p((param_2 / (float)*(double *)(param_1 + 0x2e)));
  if ((float)*(double *)(param_1 + 0x2e) <= param_2) {
    uVar4 = (uint)ROUND(ghidra_p2f((void *)(piVar2)));
    if (ghidra_p2f((void *)(piVar2)) < (float)(int)uVar4) {
      uVar4 = uVar4 - 1;
    }
    if ((uint)param_1[0x31] < uVar4) {
      param_1[0x31] = uVar4;
      if (*(char *)((int)param_1 + 0xad) == '\0') goto LAB_009a1e57;
      *(int *)(*param_1 + 300) = DAT_0166b260;
      DAT_0166b260 = DAT_0166b260 + 1;
      param_1[0x30] = param_1[0x30] + 1;
    }
  }
  if (*(char *)((int)param_1 + 0xad) != '\0') {
    fVar5 = FUN_0099bfe0(ghidra_p2f((void *)(piVar2)));
    piVar2 = (int *)ghidra_f2p((float)fVar5);
  }
LAB_009a1e57: ;
  param_1 = piVar2;
  puVar1 = (uint *)piVar3[2];
  FUN_009a1670(piVar3,(*(float *)(*piVar3 + 0x120) - 1.0) * ghidra_p2f((void *)(param_1)),param_3,param_4,*puVar1,
               puVar1[1],puVar1[2],puVar1[3]);
  return (float10)ghidra_p2f((void *)(param_1));
}

// FUN_009a1eb0 @ 0x009a1eb0 (SporeApp(V2).c:904123)
void FUN_009a1eb0(void *param_1, void *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x1f0)) {
    SlotObj_CopyAssign(param_1,param_3);
  }
  return;
}

// FUN_009a1ee0 @ 0x009a1ee0 (SporeApp(V2).c:904139) [ci_lift, code_label, frame, regvars, stackref]
int FUN_009a1ee0_ghidra(int param_1, uint *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x1dd8);
  extern uint LAB_009a2c3f();
  undefined4 stack0xffffe21c;
  byte bVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  bool bVar8;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint **ppuVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint3 extraout_var_01;
  uint3 uVar16;
  int iVar13;
  undefined4 *puVar14;
  int *piVar15;
  int iVar17;
  int extraout_ECX;
  undefined4 *puVar18;
  undefined1 *this;
  byte bVar19;
  byte *pbVar20;
  char *pcVar21;
  uint *puVar22;
  uint *puVar23;
  uint uVar24;
  int **ppiVar25;
  uint uVar26;
  int iVar27;
  undefined4 *puVar28;
  uint *puVar29;
  longlong lVar30;
  longlong lVar31;
#define local_1dd8 GHIDRA_FARR(int, [255], 0x1dd8)
#define local_19dc GHIDRA_FVAR(int, 0x19dc)
#define local_19d8 GHIDRA_FVAR(uint *, 0x19d8)
#define local_19d4 GHIDRA_FVAR(uint *, 0x19d4)
#define local_19d0 GHIDRA_FVAR(uint *, 0x19d0)
#define local_19cc GHIDRA_FVAR(int, 0x19cc)
#define local_19c8 GHIDRA_FVAR(int, 0x19c8)
#define local_19c4 GHIDRA_FARR(undefined1, [3332], 0x19c4)
#define local_cc0 GHIDRA_FARR(uint, [128], 0xcc0)
#define local_ac0 GHIDRA_FVAR(uint, 0xac0)
#define local_abc GHIDRA_FVAR(int, 0xabc)
#define local_ab4 GHIDRA_FVAR(uint, 0xab4)
#define local_ab0 GHIDRA_FVAR(uint, 0xab0)
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define local_9c GHIDRA_FVAR(undefined1 *, 0x9c)
#define local_98 GHIDRA_FVAR(uint *, 0x98)
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define local_90 GHIDRA_FVAR(undefined1 *, 0x90)
#define local_8c GHIDRA_FVAR(uint, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define local_84 GHIDRA_FVAR(size_t, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined1 *, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(uint *, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint *, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(uint *, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(uint *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(uint *, 0x8)
  
  local_8 = (uint *)0x9a1eef;
  param_3[4] = 0;
  FUN_00890490(param_3 + 7,0);
  param_3[5] = 0;
  param_3[6] = 0;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  uVar16 = extraout_var;
  if ((param_2 != (uint *)0x0) &&
     (bVar8 = FUN_0099c710((int)param_2,*(uint *)(param_1 + 0x154),*(uint *)(param_1 + 0x158)),
     uVar16 = extraout_var_00, bVar8)) {
    local_19dc = param_1;
    local_19d8 = param_2;
    local_19d0 = (uint *)0x0;
    local_19cc = 0;
    local_19c8 = 0;
    local_19d4 = param_3 + 7;
    FUN_0099f8b0();
    local_14 = 0;
    local_1c = local_1c & 0xffff0000;
    local_c = (uint *)0x0;
    do {
      local_18 = (uint *)((int)(param_3[8] - param_3[7]) >> 4);
      local_4c = 0;
      local_48 = 0;
      local_24 = local_14;
      memset(local_19c4,0xff,0x8f7);
      local_cc0[0] = 0xffffffff;
      local_cc0[1] = 0;
      local_8 = *(uint **)(param_1 + 0x144);
      puVar22 = (uint *)0x0;
      puVar29 = local_cc0;
      puVar23 = local_cc0 + 2;
      for (iVar17 = 0x7e; iVar17 != 0; iVar17 = iVar17 + -1) {
        *puVar23 = *puVar29;
        puVar29 = puVar29 + 1;
        puVar23 = puVar23 + 1;
      }
      local_abc = 0;
      local_a8 = 0;
      if (local_8 != (uint *)0x0) {
        do {
          iVar17 = *(int *)(*(int *)(param_1 + 0x148) + (int)puVar22 * 4);
          uVar3 = *(ushort *)(iVar17 + 0xac);
          if ((uVar3 & 1) != 0) {
            iVar27 = param_1;
            if ((uVar3 & 4) != 0) {
              lVar30 = __allshl((byte)puVar22,0);
              local_4c = local_4c | (uint)lVar30;
              local_48 = local_48 | (uint)((ulonglong)lVar30 >> 0x20);
              iVar27 = extraout_ECX;
            }
            bVar19 = *(byte *)(iVar17 + 0xaf);
            if (bVar19 == 0) {
              FUN_0099c7b0(iVar27,(int)puVar22,(int)local_c);
              uVar26 = FUN_009b2340(local_1dd8,0xff,(int)param_2,(uint *)(iVar17 + 0x8c),
                                    (int)local_c,'\0');
              if ((uVar26 != 0) && (uVar10 = 0, uVar26 != 0)) {
                do {
                  FUN_009a0f10(&local_19dc,uVar10,local_1dd8[uVar10],(byte)puVar22,0,0xffffffff,
                               0xffffffff);
                  uVar10 = uVar10 + 1;
                } while (uVar10 < uVar26);
              }
            }
            else {
              local_44 = (uint *)(uint)bVar19;
              local_38 = (uint *)0x3f;
              ppuVar9 = &local_38;
              if ((uint *)(uint)bVar19 < (uint *)0x40) {
                ppuVar9 = &local_44;
              }
              puVar29 = *ppuVar9;
              if (local_cc0[(int)puVar29 * 2] == 0xffffffff) {
                local_a8 = local_a8 + 1;
                local_abc = local_abc + 1;
                local_cc0[(int)puVar29 * 2] = (uint)puVar22;
              }
              local_cc0[(int)puVar29 * 2 + 1] = local_cc0[(int)puVar29 * 2 + 1] | uVar3 & 4;
            }
          }
          puVar22 = (uint *)((int)puVar22 + 1);
        } while (puVar22 < local_8);
      }
      puVar29 = local_c;
      puVar23 = param_3 + 7;
      uVar26 = (int)(param_3[8] - param_3[7]) >> 4;
      if (local_abc == 0) {
        lVar30 = __allshl((byte)local_14,0);
        if (local_18 < uVar26) {
          iVar17 = (int)local_18 << 4;
          iVar27 = uVar26 - (int)local_18;
          do {
            uVar26 = *puVar23;
            *(int *)(iVar17 + uVar26) = (int)lVar30;
            *(int *)(iVar17 + 4 + uVar26) = (int)((ulonglong)lVar30 >> 0x20);
            iVar17 = iVar17 + 0x10;
            iVar27 = iVar27 + -1;
          } while (iVar27 != 0);
        }
        local_14 = local_14 + 1;
      }
      else {
        local_ab4 = (uint)local_18;
        local_ac0 = local_14;
        local_8 = (uint *)0x0;
        local_ab0 = uVar26;
        uVar10 = FUN_009a1c60((int)local_cc0,(int)local_c);
        if ((char)uVar10 != '\0') {
          local_8 = (uint *)FUN_009a1a60(puVar29);
        }
        lVar30 = __allshl((byte)local_14,0);
        local_14 = local_14 + (int)local_8;
        local_28 = ~(uint)((ulonglong)(lVar30 + -1) >> 0x20);
        lVar31 = __allshl((byte)local_14,0);
        local_28 = local_28 & (uint)((ulonglong)(lVar31 + -1) >> 0x20);
        if (local_18 < uVar26) {
          iVar17 = (int)local_18 << 4;
          iVar27 = uVar26 - (int)local_18;
          do {
            uVar26 = *puVar23;
            puVar29 = (uint *)(uVar26 + iVar17);
            *puVar29 = *puVar29 & ~(uint)(lVar30 + -1) & (uint)(lVar31 + -1);
            puVar29 = (uint *)(uVar26 + 4 + iVar17);
            *puVar29 = *puVar29 & local_28;
            iVar17 = iVar17 + 0x10;
            iVar27 = iVar27 + -1;
          } while (iVar27 != 0);
        }
      }
      uVar26 = (int)(param_3[8] - *puVar23) >> 4;
      local_10 = local_18;
      local_40 = 0;
      local_3c = 0;
      if (local_18 < uVar26) {
        iVar17 = (int)local_18 << 4;
        local_8 = (uint *)(uVar26 << 4);
        do {
          uVar10 = *puVar23;
          if (*(int *)(uVar10 + iVar17) == 0 && *(int *)(uVar10 + 4 + iVar17) == 0) {
            if ((*(byte *)(uVar10 + 0xf + iVar17) & 1) == 0) {
              if (*(char *)(uVar10 + 0xc + iVar17) == '\0') {
                local_19cc = local_19cc + -1;
              }
            }
            else {
              local_19d0 = (uint *)((int)local_19d0 + -1);
            }
            if (*(char *)(uVar10 + 0xe + iVar17) != -1) {
              local_19c8 = local_19c8 + -1;
            }
            *(undefined4 *)(uVar10 + iVar17) = *(undefined4 *)((uVar10 - 0x10) + (int)local_8);
            *(undefined4 *)(uVar10 + 4 + iVar17) = *(undefined4 *)((uVar10 - 0xc) + (int)local_8);
            *(undefined4 *)(uVar10 + 8 + iVar17) = *(undefined4 *)((uVar10 - 8) + (int)local_8);
            uVar26 = uVar26 - 1;
            *(undefined4 *)(uVar10 + 0xc + iVar17) = *(undefined4 *)((uVar10 - 4) + (int)local_8);
            local_8 = local_8 + -4;
          }
          else {
            lVar30 = __allshl(*(byte *)(uVar10 + 0xd + iVar17),0);
            uVar24 = (uint)((ulonglong)lVar30 >> 0x20);
            uVar10 = (uint)lVar30;
            *param_3 = *param_3 | uVar10;
            param_3[1] = param_3[1] | uVar24;
            local_40 = local_40 | uVar10;
            local_3c = local_3c | uVar24;
            if ((*(uint *)(*puVar23 + 8 + iVar17) & 0xffffff) != 0) {
              param_3[2] = param_3[2] | uVar10;
              param_3[3] = param_3[3] | uVar24;
            }
            local_10 = (uint *)((int)local_10 + 1);
            iVar17 = iVar17 + 0x10;
          }
        } while (local_10 < uVar26);
      }
      puVar14 = (undefined4 *)param_3[8];
      uVar10 = (int)((int)puVar14 - *puVar23) >> 4;
      if (uVar10 < uVar26) {
        local_70 = 0;
        local_6c = 0;
        local_68 = 0;
        local_64 = 0;
        FUN_0088fe00(puVar23,puVar14,uVar26 - uVar10,&local_70);
      }
      else {
        param_3[8] = param_3[8] + ((int)((int)puVar14 - (uVar26 * 0x10 + *puVar23)) >> 4) * -0x10;
      }
      if (((local_40 & local_4c) != local_4c) || ((local_3c & local_48) != local_48)) {
        puVar14 = (undefined4 *)param_3[8];
        puVar11 = (undefined4 *)((int)local_18 * 0x10 + param_3[7]);
        puVar28 = (undefined4 *)(uVar26 * 0x10 + param_3[7]);
        puVar18 = puVar11;
        for (puVar12 = puVar28; puVar12 != puVar14; puVar12 = puVar12 + 4) {
          *puVar18 = *puVar12;
          puVar18[1] = puVar12[1];
          puVar18[2] = puVar12[2];
          puVar18[3] = puVar12[3];
          puVar18 = puVar18 + 4;
        }
        param_3[8] = param_3[8] + ((int)puVar28 - (int)puVar11 >> 4) * -0x10;
        *(undefined1 *)((int)&local_1c + (int)local_c) = 1;
        local_14 = local_24;
      }
      local_c = (uint *)((int)local_c + 1);
    } while (local_c < 2);
    if (((char)local_1c == '\0') || (GHIDRA_PART(uchar, local_1c, 1) == '\0')) {
      local_c = (uint *)((int)(param_3[8] - param_3[7]) >> 4);
      uVar26 = local_14;
      if (local_c == (uint *)0x0) {
        uVar26 = 1;
      }
      param_3[5] = uVar26;
      param_3[6] = local_abc + 1;
      local_38 = local_19d0;
      if (local_19d0 != (uint *)0x0) {
        iVar17 = 0;
        local_8 = local_19d0;
        puVar29 = local_19d0;
        do {
          uVar26 = param_3[7];
          if (((*(byte *)(iVar17 + 0xf + uVar26) & 1) == 0) && (puVar29 < local_c)) {
            pbVar20 = (byte *)((int)puVar29 * 0x10 + 0xf + uVar26);
            do {
              if ((*pbVar20 & 1) != 0) {
                local_34 = *(undefined4 *)(iVar17 + uVar26);
                local_30 = *(undefined4 *)(iVar17 + 4 + uVar26);
                local_2c = *(uint *)(iVar17 + 8 + uVar26);
                local_28 = *(uint *)(iVar17 + 0xc + uVar26);
                iVar27 = (int)puVar29 * 0x10;
                *(undefined4 *)(iVar17 + uVar26) = *(undefined4 *)(iVar27 + uVar26);
                *(undefined4 *)(iVar17 + 4 + uVar26) = *(undefined4 *)(iVar27 + 4 + uVar26);
                *(undefined4 *)(iVar17 + 8 + uVar26) = *(undefined4 *)(iVar27 + 8 + uVar26);
                *(undefined4 *)(iVar17 + 0xc + uVar26) = *(undefined4 *)(iVar27 + 0xc + uVar26);
                puVar14 = (undefined4 *)(param_3[7] + iVar27);
                *puVar14 = local_34;
                puVar14[1] = local_30;
                puVar14[2] = local_2c;
                puVar14[3] = local_28;
                break;
              }
              puVar29 = (uint *)((int)puVar29 + 1);
              pbVar20 = pbVar20 + 0x10;
            } while (puVar29 < local_c);
          }
          iVar17 = iVar17 + 0x10;
          local_8 = (uint *)((int)local_8 + -1);
        } while (local_8 != (uint *)0x0);
      }
      puVar29 = (uint *)(local_19cc + (int)local_19d0);
      local_18 = puVar29;
      if (local_19d0 < puVar29) {
        iVar17 = (int)local_19d0 << 4;
        local_8 = (uint *)((int)puVar29 - (int)local_19d0);
        do {
          uVar26 = param_3[7];
          if ((*(char *)(iVar17 + 0xc + uVar26) != '\0') && (puVar29 < local_c)) {
            pcVar21 = (char *)((int)puVar29 * 0x10 + 0xc + uVar26);
            do {
              if (*pcVar21 == '\0') {
                local_34 = *(undefined4 *)(iVar17 + uVar26);
                local_30 = *(undefined4 *)(iVar17 + 4 + uVar26);
                local_2c = *(uint *)(iVar17 + 8 + uVar26);
                local_28 = *(uint *)(iVar17 + 0xc + uVar26);
                iVar27 = (int)puVar29 * 0x10;
                *(undefined4 *)(iVar17 + uVar26) = *(undefined4 *)(iVar27 + uVar26);
                *(undefined4 *)(iVar17 + 4 + uVar26) = *(undefined4 *)(iVar27 + 4 + uVar26);
                *(undefined4 *)(iVar17 + 8 + uVar26) = *(undefined4 *)(iVar27 + 8 + uVar26);
                *(undefined4 *)(iVar17 + 0xc + uVar26) = *(undefined4 *)(iVar27 + 0xc + uVar26);
                puVar14 = (undefined4 *)(param_3[7] + iVar27);
                *puVar14 = local_34;
                puVar14[1] = local_30;
                puVar14[2] = local_2c;
                puVar14[3] = local_28;
                break;
              }
              puVar29 = (uint *)((int)puVar29 + 1);
              pcVar21 = pcVar21 + 0x10;
            } while (puVar29 < local_c);
          }
          iVar17 = iVar17 + 0x10;
          local_8 = (uint *)((int)local_8 + -1);
        } while (local_8 != (uint *)0x0);
      }
      if (local_19c8 != 0) {
        param_3[4] = param_3[4] | 1;
        uVar26 = (int)(param_2[0xe2] - param_2[0xe1]) / 0x468;
        local_14 = uVar26;
        iVar17 = -uVar26;
        *(uint *)((int)local_1dd8 + iVar17 + -0x10) = uVar26;
        *(undefined4 *)((int)local_1dd8 + iVar17 + -0x14) = 0;
        *(undefined1 **)((int)local_1dd8 + iVar17 + -0x18) = &stack0xffffe21c;
        local_20 = &stack0xffffe21c;
        *(undefined4 *)((int)local_1dd8 + iVar17 + -0x1c) = 0x9a25cd;
        memset(*(void **)((int)local_1dd8 + iVar17 + -0x18),
               *(int *)((int)local_1dd8 + iVar17 + -0x14),
               *(size_t *)((int)local_1dd8 + iVar17 + -0x10));
        if (local_18 < local_c) {
          local_8 = (uint *)((int)local_18 << 4);
          local_24 = (int)local_c - (int)local_18;
          do {
            local_38 = param_3 + 7;
            uVar10 = *local_38;
            bVar19 = *(byte *)(uVar10 + 0xc + (int)local_8);
            local_20[bVar19] = local_20[bVar19] | 1;
            puVar29 = (uint *)(uVar10 + (int)local_8);
            pbVar20 = local_20 + bVar19;
            bVar19 = *(byte *)((int)puVar29 + 0xf);
            if ((bVar19 & 0x20) != 0) {
              *pbVar20 = *pbVar20 | 4;
            }
            bVar1 = *(byte *)((int)puVar29 + 0xe);
            local_1c = CONCAT13(bVar1,(undefined3)local_1c);
            if (bVar1 < uVar26) {
              if ((bVar19 & 0x10) != 0) {
                local_2c = *puVar29;
                puVar23 = (uint *)0x0;
                *(undefined1 *)((int)puVar29 + 0xe) = 0xff;
                if (local_c != (uint *)0x0) {
                  puVar22 = (uint *)*local_38;
                  do {
                    if (((*(byte *)((int)puVar22 + 0xd) == bVar1) &&
                        ((local_2c & *puVar22) == local_2c)) &&
                       ((puVar29[1] & puVar22[1]) == puVar29[1])) {
                      *(char *)((int)puVar29 + 0xe) = (char)puVar22[3];
                      break;
                    }
                    puVar23 = (uint *)((int)puVar23 + 1);
                    puVar22 = puVar22 + 4;
                  } while (puVar23 < local_c);
                  bVar19 = *(byte *)((int)puVar29 + 0xf);
                }
                *(byte *)((int)puVar29 + 0xf) = bVar19 & 0xef;
                uVar26 = local_14;
              }
              bVar19 = *(byte *)((int)puVar29 + 0xe);
              if (bVar19 < uVar26) {
                *pbVar20 = *pbVar20 | 8;
                local_20[bVar19] = local_20[bVar19] | 2;
              }
            }
            local_8 = local_8 + 4;
            local_24 = local_24 - 1;
          } while (local_24 != 0);
        }
        bVar8 = false;
        uVar10 = 0;
        if (uVar26 != 0) {
          do {
            bVar19 = local_20[uVar10];
            if (bVar19 == 2) goto LAB_009a2c3f;
            if ((bVar19 & 1) != 0) {
              if ((bVar19 & 6) == 2) goto LAB_009a2c3f;
              if ((bVar19 & 8) == 0) {
                bVar8 = true;
              }
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar26);
          if (bVar8) {
            iVar27 = (int)local_18 + -1;
            puVar29 = local_c;
            while( true ) {
              uVar26 = param_3[7];
              iVar13 = iVar27 * 0x10 + 0xc + uVar26;
              do {
                pbVar20 = (byte *)(iVar13 + 0x10);
                iVar13 = iVar13 + 0x10;
                iVar27 = iVar27 + 1;
              } while ((local_20[*pbVar20] & 8) == 0);
              iVar13 = (int)puVar29 * 0x10 + 0xc + uVar26;
              do {
                local_50 = puVar29;
                pbVar20 = (byte *)(iVar13 + -0x10);
                iVar13 = iVar13 + -0x10;
                puVar29 = (uint *)((int)local_50 + -1);
              } while ((local_20[*pbVar20] & 8) != 0);
              if ((int)puVar29 <= iVar27) break;
              puVar14 = (undefined4 *)(iVar27 * 0x10 + uVar26);
              local_34 = *puVar14;
              local_30 = puVar14[1];
              local_2c = puVar14[2];
              local_28 = puVar14[3];
              iVar13 = (int)puVar29 * 0x10;
              *puVar14 = *(undefined4 *)(iVar13 + uVar26);
              puVar14[1] = *(undefined4 *)(iVar13 + 4 + uVar26);
              puVar14[2] = *(undefined4 *)(iVar13 + 8 + uVar26);
              puVar14[3] = *(undefined4 *)(iVar13 + 0xc + uVar26);
              puVar14 = (undefined4 *)(param_3[7] + iVar13);
              *puVar14 = local_34;
              puVar14[1] = local_30;
              puVar14[2] = local_2c;
              puVar14[3] = local_28;
            }
            local_40 = 0;
            local_3c = 0;
            if (local_50 < local_c) {
              local_10 = (uint *)((int)local_50 << 4);
              local_8 = (uint *)((int)local_c - (int)local_50);
              do {
                puVar29 = (uint *)(param_3[7] + (int)local_10);
                uVar26 = *puVar29;
                local_40 = local_40 | uVar26;
                uVar10 = puVar29[1];
                local_3c = local_3c | uVar10;
                uVar24 = uVar26 - 1 & uVar26;
                local_58 = (uVar10 - 1) + (uint)(uVar26 != 0) & uVar10;
                *puVar29 = uVar24 ^ uVar26;
                puVar29[1] = local_58 ^ uVar10;
                if (uVar24 != 0 || local_58 != 0) {
                  do {
                    uVar26 = uVar24 & uVar24 - 1;
                    uVar10 = local_58 & (local_58 - 1) + (uint)(uVar24 != 0);
                    local_2c = uVar26 ^ uVar24;
                    local_28 = uVar10 ^ local_58;
                    puVar23 = (uint *)param_3[8];
                    if (puVar23 < (uint *)param_3[9]) {
                      param_3[8] = (uint)(puVar23 + 4);
                      if (puVar23 != (uint *)0x0) {
                        *puVar23 = *puVar29;
                        puVar23[1] = puVar29[1];
                        puVar23[2] = puVar29[2];
                        puVar23[3] = puVar29[3];
                      }
                    }
                    else {
                      *(uint **)((int)local_1dd8 + iVar17 + -0x10) = puVar29;
                      *(uint **)((int)local_1dd8 + iVar17 + -0x14) = puVar23;
                      *(undefined4 *)((int)local_1dd8 + iVar17 + -0x18) = 0x9a286f;
                      DoInsertValue_1c2fd0(param_3 + 7,*(undefined4 **)((int)local_1dd8 + iVar17 + -0x14),
                                   *(undefined4 **)((int)local_1dd8 + iVar17 + -0x10));
                    }
                    uVar24 = param_3[8];
                    *(uint *)(uVar24 - 0x10) = local_2c;
                    *(uint *)(uVar24 - 0xc) = local_28;
                    local_58 = uVar10;
                    uVar24 = uVar26;
                  } while (uVar26 != 0 || uVar10 != 0);
                }
                local_10 = (uint *)((int)local_10 + 0x10);
                local_8 = (uint *)((int)local_8 + -1);
              } while (local_8 != (uint *)0x0);
            }
            local_c = (uint *)((int)(param_3[8] - param_3[7]) >> 4);
            local_84 = local_14 * local_14;
            *(undefined4 *)((int)local_1dd8 + iVar17 + -0x10) = 0x9a28bf;
            iVar17 = -(local_14 * local_14);
            local_20 = (undefined1 *)((int)local_1dd8 + iVar17 + -0xc);
            *(undefined4 *)((int)local_1dd8 + iVar17 + -0x10) = 0x9a28ce;
            local_60 = (undefined1 *)((int)local_1dd8 + local_14 * -4 + iVar17 + -0xc);
            *(undefined4 *)((int)local_1dd8 + local_14 * -4 + iVar17 + -0x10) = 0x9a28d8;
            local_44 = (uint *)((int)local_1dd8 + local_14 * -5 + iVar17 + -0xc);
            *(undefined4 *)((int)local_1dd8 + local_14 * -5 + iVar17 + -0x10) = 0x9a28e2;
            local_38 = (uint *)&stack0xffffe21c;
            param_2 = local_50;
            uVar10 = local_3c;
            uVar26 = local_40;
            iVar17 = local_54;
            uVar24 = local_1c;
            if (local_40 != 0 || local_3c != 0) {
              do {
                local_1c = uVar24;
                local_54 = iVar17;
                local_58 = (uVar10 - 1) + (uint)(uVar26 != 0) & uVar10;
                local_5c = uVar26 - 1 & uVar26;
                local_28 = local_58 ^ uVar10;
                uVar24 = local_5c ^ uVar26;
                memset(local_20,0xff,local_84);
                memset(local_60,0,local_14 * 4);
                local_1c = 0;
                local_24 = 0;
                local_54 = 0;
                if (param_2 < local_c) {
                  local_10 = (uint *)((int)param_2 << 4);
                  local_8 = (uint *)((int)local_c - (int)param_2);
                  do {
                    puVar29 = (uint *)(param_3[7] + (int)local_10);
                    if (((uVar24 & *puVar29) != 0 || (local_28 & puVar29[1]) != 0) &&
                       (*(byte *)((int)puVar29 + 0xe) != 0xff)) {
                      iVar17 = *(byte *)((int)puVar29 + 0xe) * local_14;
                      uVar26 = 0;
                      do {
                        if (local_20[uVar26 + iVar17] == (char)puVar29[3]) break;
                        if (local_20[uVar26 + iVar17] == -1) {
                          local_20[uVar26 + iVar17] = (char)puVar29[3];
                          *(int *)(local_60 + (uint)(byte)puVar29[3] * 4) =
                               *(int *)(local_60 + (uint)(byte)puVar29[3] * 4) + 1;
                          local_54 = local_54 + 1;
                          break;
                        }
                        uVar26 = uVar26 + 1;
                      } while (uVar26 < local_14);
                    }
                    local_10 = (uint *)((int)local_10 + 0x10);
                    local_8 = (uint *)((int)local_8 + -1);
                  } while (local_8 != (uint *)0x0);
                  local_8 = (uint *)0x0;
                }
                local_9c = local_60;
                local_94 = &local_54;
                local_98 = local_44;
                local_8c = local_14;
                local_90 = local_20;
                local_88 = &local_1c;
                uVar26 = local_5c;
                uVar10 = local_58;
                uVar5 = local_24;
                puVar6 = local_20;
                if ((int)local_18 < (int)local_50) {
                  iVar17 = (int)local_18 << 4;
                  iVar27 = (int)local_50 - (int)local_18;
                  do {
                    uVar26 = param_3[7];
                    if ((*(uint *)(uVar26 + iVar17) & uVar24) != 0 ||
                        (*(uint *)(uVar26 + 4 + iVar17) & local_28) != 0) {
                      bVar19 = *(byte *)(uVar26 + iVar17 + 0xc);
                      local_48 = CONCAT31(GHIDRA_PART(uint3, local_48, 1),bVar19);
                      FUN_0099c910(local_20 + bVar19 * local_14,bVar19);
                    }
                    iVar17 = iVar17 + 0x10;
                    iVar27 = iVar27 + -1;
                    uVar26 = local_5c;
                    uVar10 = local_58;
                    uVar5 = local_24;
                    puVar6 = local_20;
                  } while (iVar27 != 0);
                }
                while (puVar7 = local_20, local_58 = uVar10, local_5c = uVar26, local_1c != 0) {
                  local_1c = local_1c + -1;
                  bVar19 = *(byte *)((int)local_44 + local_1c);
                  uVar26 = local_3c >> 8;
                  local_3c = CONCAT31((int3)uVar26,bVar19);
                  *(byte *)(uVar5 + (int)local_38) = bVar19;
                  this = local_20 + bVar19 * local_14;
                  local_20 = puVar6;
                  FUN_0099c910(this,bVar19);
                  uVar26 = local_5c;
                  uVar10 = local_58;
                  uVar5 = uVar5 + 1;
                  puVar6 = local_20;
                  local_20 = puVar7;
                }
                local_1c = 0;
                local_24 = uVar5;
                local_20 = puVar6;
                if (local_54 != 0) goto LAB_009a2c3f;
                if (uVar26 == 0 && uVar10 == 0) {
                  local_8 = local_c;
                }
                else {
                  local_8 = (uint *)((int)param_2 + -1);
                  local_10 = local_c;
                  while( true ) {
                    uVar4 = param_3[7];
                    puVar29 = (uint *)((int)local_8 * 0x10 + uVar4);
                    do {
                      puVar23 = puVar29 + 5;
                      puVar29 = puVar29 + 4;
                      local_8 = (uint *)((int)local_8 + 1);
                    } while ((uVar24 & *puVar29) != 0 || (local_28 & *puVar23) != 0);
                    puVar29 = (uint *)((int)local_10 * 0x10 + uVar4);
                    do {
                      puVar23 = puVar29 + -3;
                      local_10 = (uint *)((int)local_10 + -1);
                      puVar29 = puVar29 + -4;
                    } while ((uVar24 & *puVar29) == 0 && (local_28 & *puVar23) == 0);
                    if ((int)local_10 <= (int)local_8) break;
                    local_80 = *(undefined4 *)((int)local_8 * 0x10 + uVar4);
                    puVar14 = (undefined4 *)((int)local_8 * 0x10 + uVar4);
                    local_7c = puVar14[1];
                    local_78 = puVar14[2];
                    local_74 = puVar14[3];
                    iVar17 = (int)local_10 * 0x10;
                    *puVar14 = *(undefined4 *)(uVar4 + iVar17);
                    puVar14[1] = *(undefined4 *)(uVar4 + 4 + iVar17);
                    puVar14[2] = *(undefined4 *)(uVar4 + 8 + iVar17);
                    puVar14[3] = *(undefined4 *)(uVar4 + 0xc + iVar17);
                    puVar14 = (undefined4 *)(param_3[7] + iVar17);
                    *puVar14 = local_80;
                    puVar14[1] = local_7c;
                    puVar14[2] = local_78;
                    puVar14[3] = local_74;
                  }
                }
                local_24 = uVar5 - 1;
                local_10 = (uint *)0x0;
                if (0 < (int)local_24) {
                  do {
                    cVar2 = *(char *)((int)local_10 + (int)local_38);
                    param_2 = (uint *)((int)param_2 + -1);
                    puVar29 = local_8;
                    while( true ) {
                      uVar24 = param_3[7];
                      pcVar21 = (char *)((int)param_2 * 0x10 + 0xc + uVar24);
                      do {
                        pcVar21 = pcVar21 + 0x10;
                        param_2 = (uint *)((int)param_2 + 1);
                      } while (*pcVar21 == cVar2);
                      pcVar21 = (char *)((int)puVar29 * 0x10 + 0xc + uVar24);
                      do {
                        pcVar21 = pcVar21 + -0x10;
                        puVar29 = (uint *)((int)puVar29 + -1);
                      } while (*pcVar21 != cVar2);
                      if ((int)puVar29 <= (int)param_2) break;
                      puVar14 = (undefined4 *)((int)param_2 * 0x10 + uVar24);
                      local_70 = *puVar14;
                      local_6c = puVar14[1];
                      local_68 = puVar14[2];
                      local_64 = puVar14[3];
                      iVar17 = (int)puVar29 * 0x10;
                      *puVar14 = *(undefined4 *)(uVar24 + iVar17);
                      puVar14[1] = *(undefined4 *)(uVar24 + 4 + iVar17);
                      puVar14[2] = *(undefined4 *)(uVar24 + 8 + iVar17);
                      puVar14[3] = *(undefined4 *)(uVar24 + 0xc + iVar17);
                      puVar14 = (undefined4 *)(param_3[7] + iVar17);
                      *puVar14 = local_70;
                      puVar14[1] = local_6c;
                      puVar14[2] = local_68;
                      puVar14[3] = local_64;
                    }
                    local_10 = (uint *)((int)local_10 + 1);
                  } while ((int)local_10 < (int)local_24);
                }
                param_2 = local_8;
                iVar17 = 0;
                uVar24 = 0;
              } while (uVar26 != 0 || uVar10 != 0);
            }
            goto LAB_009a2c4e;
          }
        }
LAB_009a2c3f: ;
        sys_gui();
        param_3[4] = param_3[4] | 2;
      }
LAB_009a2c4e: ;
      iVar17 = 0x3f;
      ppiVar25 = &local_94;
      do {
        piVar15 = ppiVar25[-10];
        ppiVar25 = ppiVar25 + -10;
        if ((piVar15 != (int *)0x0) && (piVar15[-1] != 0)) {
          piVar15 = (int *)FUN_00f47380((int)piVar15);
        }
        iVar17 = iVar17 + -1;
      } while (-1 < iVar17);
      return CONCAT31((int3)((uint)piVar15 >> 8),1);
    }
    FUN_00890490(param_3 + 7,0);
    param_3[5] = 0;
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    param_3[3] = 0;
    FUN_0099f050((int)local_cc0);
    uVar16 = extraout_var_01;
  }
  return (uint)uVar16 << 8;
}
#undef local_1dd8
#undef local_19dc
#undef local_19d8
#undef local_19d4
#undef local_19d0
#undef local_19cc
#undef local_19c8
#undef local_19c4
#undef local_cc0
#undef local_ac0
#undef local_abc
#undef local_ab4
#undef local_ab0
#undef local_a8
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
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
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_009a2c90 @ 0x009a2c90 (SporeApp(V2).c:904894) [ci_lift, unknown_ret]
undefined4 FUN_009a2c90_ghidra(int *param_1, double param_2_, int param_3_, int param_4_)
{
  float param_2 = (float)param_2_;
  char param_3 = (char)param_3_;
  char param_4 = (char)param_4_;
  FUN_009a1d90(param_1,param_2 + (float)*(double *)(param_1 + 0x2c),param_3,param_4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009a2cc0 @ 0x009a2cc0 (SporeApp(V2).c:904903) [ci_lift, regvars]
undefined4 FUN_009a2cc0_ghidra(int *param_1, int param_2)
{
  uint uVar1;
  undefined4 extraout_EAX;
  
  *(undefined1 *)(param_1 + 0x2b) = 0;
  FUN_009a1770(param_1 + 0x32,0);
  uVar1 = FUN_009a80e0((uint)param_1);
  if (*param_1 != 0) {
    param_1[3] = param_2;
    param_1[4] = DAT_015504e0;
    DAT_015504e0 = DAT_015504e0 + 1;
    *(int *)(*param_1 + 300) = DAT_0166b260;
    DAT_0166b260 = DAT_0166b260 + 1;
    param_1[0x2c] = 0;
    param_1[0x2d] = 0;
    param_1[0x30] = param_1[0x30] + 1;
    *(undefined1 *)(param_1 + 0x2b) = 1;
    param_1[0x31] = 0;
    FUN_009a1d90(param_1,0.0,'\x01','\x01');
    return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

// FUN_009a2d50 @ 0x009a2d50 (SporeApp(V2).c:904931) [frame]
void FUN_009a2d50(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x200);
  int iVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 *puVar5;
#define local_1fc GHIDRA_FVAR(undefined4 *, 0x1fc)
#define local_1f8 GHIDRA_FVAR(void *, 0x1f8)
#define local_1f4 GHIDRA_FVAR(uint, 0x1f4)
#define local_1f0 GHIDRA_FARR(undefined4, [119], 0x1f0)
#define local_14 GHIDRA_FVAR(int, 0x14)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x1f0) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x1f0;
    uVar3 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    local_1f4 = iVar1 + param_2;
    if (local_1f4 < uVar3) {
      local_1f4 = uVar3;
    }
    if (local_1f4 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      pvVar2 = (void *)DoAllocateBuckets_e68c90(local_1f4 * 0x1f0,"EASTL",0);
    }
    local_1fc = *(undefined4 **)this;
    local_1f8 = FUN_009a1920(local_1fc,param_1,pvVar2);
    FUN_009a1960(local_1fc,param_1,(int)pvVar2);
    FUN_009a1bf0(local_1f8,param_2,param_3);
    pvVar4 = (void *)(param_2 * 0x1f0 + (int)local_1f8);
    local_1fc = *(undefined4 **)((int)this + 4);
    local_1f8 = FUN_009a1920(param_1,local_1fc,pvVar4);
    FUN_009a1960(param_1,local_1fc,(int)pvVar4);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = pvVar2;
    *(void **)((int)this + 4) = local_1f8;
    *(void **)((int)this + 8) = (void *)(local_1f4 * 0x1f0 + (int)pvVar2);
  }
  else if (param_2 != 0) {
    FUN_009a17d0(local_1f0,param_3);
    puVar5 = *(undefined4 **)((int)this + 4);
    uVar3 = (*(int *)((int)this + 4) - (int)param_1) / 0x1f0;
    if (param_2 < uVar3) {
      FUN_009a1bb0((int *)&local_1fc,puVar5 + param_2 * -0x7c,puVar5,(int)puVar5);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 0x1f0;
      FUN_009a1a20(param_1,puVar5 + param_2 * -0x7c,puVar5);
      puVar5 = param_1 + param_2 * 0x7c;
    }
    else {
      FUN_009a1bf0(puVar5,param_2 - uVar3,local_1f0);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - uVar3) * 0x1f0;
      FUN_009a1bb0((int *)&local_1fc,param_1,puVar5,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0x1f0;
    }
    FUN_009a1eb0(param_1,puVar5,local_1f0);
    FUN_009a0df0(local_1f0);
    if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
      FUN_00f47380(local_14);
      return;
    }
  }
  return;
}
#undef local_1fc
#undef local_1f8
#undef local_1f4
#undef local_1f0
#undef local_14

// FUN_009a2f80 @ 0x009a2f80 (SporeApp(V2).c:905005)
void * FUN_009a2f80(void *this, void *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = FUN_009a1c20(param_2,*(undefined4 **)((int)this + 4),param_1);
  FUN_009a1b00(puVar1,*(undefined4 **)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x7bdef7bd) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 8) - (iVar2 >> 0x1f)) * 0x1f0;
  return param_1;
}

// FUN_009a2fd0 @ 0x009a2fd0 (SporeApp(V2).c:905021) [frame]
void FUN_009a2fd0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x1f0);
  undefined4 *puVar1;
#define local_1f0 GHIDRA_FARR(undefined4, [119], 0x1f0)
#define local_14 GHIDRA_FVAR(int, 0x14)
  
  if ((uint)(((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x1f0) < param_1) {
    puVar1 = FUN_009a1530(local_1f0);
    FUN_009a2d50(this,*(undefined4 **)((int)this + 4),
                 param_1 - ((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x1f0,puVar1);
    FUN_009a0df0(local_1f0);
    if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
      FUN_00f47380(local_14);
      return;
    }
  }
  else {
    FUN_009a2f80(this,(void *)(param_1 * 0x1f0 + *(int *)this),*(undefined4 **)((int)this + 4));
  }
  return;
}
#undef local_1f0
#undef local_14

// FUN_009a3080 @ 0x009a3080 (SporeApp(V2).c:905046)
void FUN_009a3080(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = *(int *)this;
  if (iVar4 != 0) {
    *(undefined4 *)this = 0;
    FUN_0099d060(iVar4);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 4) = 0;
    FUN_009c4cc0(puVar1);
  }
  iVar4 = *(int *)((int)this + 8);
  if (iVar4 != 0) {
    *(undefined4 *)((int)this + 8) = 0;
    FUN_0099f0b0(iVar4);
  }
  *(undefined4 *)((int)this + 0x2c) = 0;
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
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0x3f800000;
  *(undefined4 *)((int)this + 0xc) = 0xffffffff;
  *(int *)((int)this + 0x10) = DAT_015504e0;
  DAT_015504e0 = DAT_015504e0 + 1;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (param_1 != '\0') {
    pvVar2 = *(void **)((int)this + 0x18);
    puVar1 = *(undefined4 **)((int)this + 0x1c);
    puVar3 = FUN_009a1c20(puVar1,puVar1,pvVar2);
    FUN_009a1b00(puVar3,*(undefined4 **)((int)this + 0x1c));
    iVar4 = (int)puVar1 - (int)pvVar2;
    iVar4 = (int)((ulonglong)((longlong)iVar4 * 0x7bdef7bd) >> 0x20) - iVar4;
    *(int *)((int)this + 0x1c) =
         *(int *)((int)this + 0x1c) + ((iVar4 >> 8) - (iVar4 >> 0x1f)) * 0x1f0;
  }
  *(undefined8 *)((int)this + 0xb0) = 0;
  *(undefined8 *)((int)this + 0xb8) = 0;
  *(undefined1 *)((int)this + 0xac) = 0;
  *(undefined1 *)((int)this + 0xad) = 0;
  *(undefined4 *)((int)this + 0xc0) = 1;
  *(undefined4 *)((int)this + 0xc4) = 0;
  FUN_009a1770((void *)((int)this + 200),0);
  return;
}

// FUN_009a3220 @ 0x009a3220 (SporeApp(V2).c:905127) [ci_lift, frame]
undefined4 FUN_009a3220_ghidra(void *this, undefined2 *param_1, undefined4 *param_2, int param_3)
{
  GHIDRA_FRAME(0x8);
  undefined2 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined2 **ppuVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  bool bVar10;
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(undefined2 *, 0x4)
  
  puVar1 = *(undefined2 **)this;
  if (param_1 != puVar1) {
    if (param_1 != (undefined2 *)0x0) {
      *(int *)(param_1 + 0x8a) = *(int *)(param_1 + 0x8a) + 1;
    }
    *(undefined2 **)this = param_1;
    if (puVar1 != (undefined2 *)0x0) {
      FUN_0099d060((int)puVar1);
    }
  }
  puVar8 = param_2;
  puVar4 = *(undefined4 **)((int)this + 4);
  if (param_2 != puVar4) {
    if (param_2 != (undefined4 *)0x0) {
      FUN_00a17060((int)param_2);
    }
    *(undefined4 **)((int)this + 4) = puVar8;
    if (puVar4 != (undefined4 *)0x0) {
      FUN_009c4cc0(puVar4);
    }
  }
  iVar7 = *(int *)this;
  if (iVar7 == 0) {
    param_1 = (undefined2 *)0x0;
  }
  else {
    param_1 = (undefined2 *)ghidra_f2p(((*(float *)(iVar7 + 0x120) - 1.0) * *(float *)(iVar7 + 0x11c)));
  }
  *(double *)((int)this + 0xb8) = (double)ghidra_p2f((void *)(param_1));
  if ((uint)((*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18)) / 0x1f0) <
      *(uint *)(iVar7 + 0x144)) {
    FUN_009a2fd0((undefined4 *)((int)this + 0x18),*(uint *)(iVar7 + 0x144));
  }
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)((int)this + 0x18);
  local_4 = *(undefined2 **)(*(int *)this + 0x144);
  param_1 = (undefined2 *)0x0;
  if (local_4 != (undefined2 *)0x0) {
    param_2 = (undefined4 *)0x0;
    do {
      piVar9 = (int *)(*(int *)((int)this + 0x14) + (int)param_2);
      iVar7 = *(int *)(*(int *)(*(int *)this + 0x148) + (int)param_1 * 4);
      *piVar9 = iVar7;
      uVar2 = *(uint *)(iVar7 + 0xd4);
      puVar4 = (undefined4 *)piVar9[0x78];
      uVar3 = (int)puVar4 - piVar9[0x77] >> 2;
      if (uVar3 < uVar2) {
        local_8 = (void *)0x0;
        FUN_00999dd0(piVar9 + 0x77,puVar4,uVar2 - uVar3,&local_8);
      }
      else {
        local_8 = (void *)(piVar9[0x77] + uVar2 * 4);
        memcpy(local_8,puVar4,0);
        piVar9[0x78] = piVar9[0x78] + ((int)puVar4 - (int)local_8 >> 2) * -4;
      }
      puVar4 = (undefined4 *)piVar9[0x78];
      for (puVar8 = (undefined4 *)piVar9[0x77]; puVar8 != puVar4; puVar8 = puVar8 + 1) {
        *puVar8 = 0;
      }
      param_2 = param_2 + 0x7c;
      param_1 = (undefined2 *)((int)param_1 + 1);
      piVar9[0x6f] = piVar9[4];
    } while (param_1 < local_4);
  }
  *(byte *)((int)this + 0xad) = (byte)(*(uint *)(*(int *)this + 0x118) >> 3) & 1;
  if (param_3 == 0) {
    if (*(int *)((int)this + 8) == 0) {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Anim/abd/struct",0);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4[5] = 0;
        puVar4[7] = 0;
        puVar4[8] = 0;
        puVar4[9] = 0;
        puVar4[0xc] = 0;
      }
      puVar8 = *(undefined4 **)((int)this + 8);
      if (puVar4 != puVar8) {
        if (puVar4 != (undefined4 *)0x0) {
          puVar4[0xc] = puVar4[0xc] + 1;
        }
        *(undefined4 **)((int)this + 8) = puVar4;
        if (puVar8 != (undefined4 *)0x0) {
          FUN_0099f0b0((int)puVar8);
        }
      }
    }
    ppuVar5 = *(undefined2 ***)((int)this + 4);
    bVar10 = ppuVar5 == (undefined2 **)0x0;
    if (bVar10) {
      param_1 = (undefined2 *)0x0;
      ppuVar5 = &param_1;
    }
    puVar1 = param_1;
    iVar6 = FUN_009a1ee0(*(int *)this,(uint *)*ppuVar5,*(uint **)((int)this + 8));
    if ((bVar10) && (puVar1 != (undefined2 *)0x0)) {
      iVar7 = FUN_009c26a0(puVar1);
      return CONCAT31((int3)((uint)iVar7 >> 8),1);
    }
  }
  else {
    iVar7 = *(int *)((int)this + 8);
    iVar6 = param_3;
    if (param_3 != iVar7) {
      *(int *)(param_3 + 0x30) = *(int *)(param_3 + 0x30) + 1;
      *(int *)((int)this + 8) = param_3;
      if (iVar7 != 0) {
        iVar6 = FUN_0099f0b0(iVar7);
      }
    }
  }
  return CONCAT31((int3)((uint)iVar6 >> 8),1);
}
#undef local_8
#undef local_4

// FUN_009a34a0 @ 0x009a34a0 (SporeApp(V2).c:905264)
undefined4 * FUN_009a34a0(undefined4 *param_1)
{
  *param_1 = 0;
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
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[1] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0x3f800000;
  param_1[2] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x27] = 0;
  param_1[0x2a] = 0x3f800000;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x37] = 0;
  FUN_009a3080(param_1,'\x01');
  return param_1;
}

// FUN_009a35b0 @ 0x009a35b0 (SporeApp(V2).c:905315)
void FUN_009a35b0(int *param_1)
{
  int iVar1;
  
  FUN_009a3080(param_1,'\x01');
  iVar1 = param_1[0x32];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_009a1b00((undefined4 *)param_1[6],(undefined4 *)param_1[7]);
  iVar1 = param_1[6];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if (param_1[2] != 0) {
    FUN_0099f0b0(param_1[2]);
  }
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    FUN_009c4cc0((undefined4 *)param_1[1]);
  }
  if (*param_1 != 0) {
    FUN_0099d060(*param_1);
    return;
  }
  return;
}

// FUN_009a3630 @ 0x009a3630 (SporeApp(V2).c:905345) [frame]
int FUN_009a3630(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar1 = local_8;
  local_8[0] = param_1[0x37] + -1;
  local_8[1] = 0;
  if (param_1[0x37] + -1 < 1) {
    piVar1 = local_8 + 1;
  }
  iVar2 = *piVar1;
  param_1[0x37] = iVar2;
  if (iVar2 < 1) {
    param_1[0x37] = 1;
    FUN_009a35b0(param_1);
    FUN_00f47380((int)param_1);
    iVar2 = 0;
  }
  return iVar2;
}
#undef local_8

// FUN_009a3680 @ 0x009a3680 (SporeApp(V2).c:905371) [vcall_this]
undefined4 FUN_009a3680(undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0067cb20();
  uVar3 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0067cb20();
    uVar3 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), param_2);
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// promote_heap_3755f0 @ 0x009a36a0 (SporeApp(V2).c:905389)
void promote_heap_3755f0(int param_1, int param_2, int param_3, int param_4)
{
  int iVar1;
  int iVar2;
  
  if (param_3 <= param_2) {
    *(int *)(param_1 + param_3 * 4) = param_4;
    return;
  }
  do {
    iVar2 = param_3 + -1 >> 1;
    iVar1 = *(int *)(param_1 + iVar2 * 4);
    if (*(uint *)(iVar1 + 300) <= *(uint *)(param_4 + 300)) break;
    *(int *)(param_1 + param_3 * 4) = iVar1;
    param_3 = iVar2;
  } while (param_2 < iVar2);
  *(int *)(param_1 + param_3 * 4) = param_4;
  return;
}
