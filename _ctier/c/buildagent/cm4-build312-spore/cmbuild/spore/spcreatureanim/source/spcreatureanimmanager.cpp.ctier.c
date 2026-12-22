/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00695770 @ 0x00695770 (SporeApp(V2).c:368504) [ci_lift, code_label, frame, regvars, vcall_unknown_this]
undefined4 FUN_00695770_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_0120d018();
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
#define puStack_3c GHIDRA_FVAR(undefined *, 0x3c)
#define puStack_38 GHIDRA_FVAR(undefined *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined *, 0x34)
#define puStack_2c GHIDRA_FVAR(undefined *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined *, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined *, 0x24)
#define aiStack_1c GHIDRA_FARR(int, [2], 0x1c)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar2 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120d018;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_01600c5c != '\0') {
    ExceptionList = &local_c;
    FUN_006953b0((void *)(param_1 + 0x5c),*(uint *)((int)this + 0xa00));
  }
  FUN_006b58c0((void *)(param_1 + 4),*(uint *)((int)this + 0xa00));
  param_1 = 0;
  if (0 < *(int *)((int)this + 0xa00)) {
    puVar3 = (undefined4 *)((int)this + 0xc);
    do {
      iVar1 = puVar3[1];
      if (*(int *)(iVar1 + 0x18) == 0) {
        *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)((int)this + 0xa0c);
      }
      if ((*(int *)(iVar1 + 0x34) != 0) && (*(code **)(iVar1 + 0x20) != (code *)0x0)) {
        uVar4 = (**(code **)(iVar1 + 0x20))(iVar1);
        (**(code **)(iVar1 + 0x34))(iVar2,uVar4);
      }
      if (DAT_01600c5c != '\0') {
        puStack_3c = &_Src_01667bac;
        puStack_38 = &_Src_01667bac;
        puStack_34 = &DAT_01667bad;
        uStack_4 = 0;
        if ((*(int *)(iVar1 + 0x30) != 0) && (*(code **)(iVar1 + 0x20) != (code *)0x0)) {
          uVar4 = (**(code **)(iVar1 + 0x20))(iVar1);
          (**(code **)(iVar1 + 0x30))(&puStack_3c,uVar4);
          if (puStack_3c != puStack_38) {
            puStack_2c = &_Src_01667bac;
            puStack_28 = &_Src_01667bac;
            puStack_24 = &DAT_01667bad;
            GHIDRA_PART(uchar, uStack_4, 0) = 1;
            FUN_00472fe0(&puStack_2c,"<%s>%s</%s>");
            piVar5 = FUN_0093c6d0(aiStack_1c,&puStack_2c);
            uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),2);
            FUN_00553f10((void *)(iVar2 + 0x5c),piVar5);
            if ((2 < (int)(iStack_14 - aiStack_1c[0] & 0xfffffffeU)) && (aiStack_1c[0] != 0)) {
              FUN_00f47380(aiStack_1c[0]);
            }
            if ((1 < (int)puStack_24 - (int)puStack_2c) && (puStack_2c != (undefined *)0x0)) {
              FUN_00f47380((int)puStack_2c);
            }
          }
        }
        uStack_4 = 0xffffffff;
        if ((1 < (int)puStack_34 - (int)puStack_3c) && (puStack_3c != (undefined *)0x0)) {
          FUN_00f47380((int)puStack_3c);
        }
      }
      *(undefined4 *)(iVar1 + 0x18) = *puVar3;
      param_1 = param_1 + 1;
      puVar3 = puVar3 + 5;
    } while (param_1 < *(int *)((int)this + 0xa00));
  }
  ExceptionList = local_c;
  return *(undefined4 *)((int)this + 0xa00);
}
#undef puStack_3c
#undef puStack_38
#undef puStack_34
#undef puStack_2c
#undef puStack_28
#undef puStack_24
#undef aiStack_1c
#undef iStack_14
#undef local_c
#undef puStack_8
#undef uStack_4

// FUN_009e1850 @ 0x009e1850 (SporeApp(V2).c:945086) [frame]
#undef DAT_0166c06c
#define DAT_0166c06c (*(int *)GIMG(0x166c06c))
undefined4 * FUN_009e1850(undefined4 param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  void *pvVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar2 = param_2;
  pvVar1 = DAT_0166c06c;
  sym_1_find_5c3d00(DAT_0166c06c,&local_4,&param_2);
  if ((local_4 == (int)pvVar1 + 4) ||
     (puVar3 = *(undefined4 **)(local_4 + 0x14), puVar3 == (undefined4 *)0x0)) {
    puVar3 = FUN_00a08a20(uVar2);
    if (puVar3 != (undefined4 *)0x0) {
      param_2 = uVar2;
      piVar4 = FUN_009e17d0(DAT_0166c06c,&param_2);
      *piVar4 = (int)puVar3;
    }
  }
  return puVar3;
}
#undef local_4
#undef DAT_0166c06c
#define DAT_0166c06c (*(undefined * *)GIMG(0x166c06c))

// FUN_00a02710 @ 0x00a02710 (SporeApp(V2).c:962000)
int FUN_00a02710(int param_1)
{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_1 >> 8);
  if (((param_1 != 0x4866d8e) && (param_1 != 0x452b634)) && (param_1 != 0x5cb2176)) {
    return (uint)uVar1 << 8;
  }
  return CONCAT31(uVar1,1);
}

// SP_cAnimatingCreature_IsOrientStopAnim @ 0x00a02740 (SporeApp(V2).c:962014)
int SP_cAnimatingCreature_IsOrientStopAnim(int param_1)
{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_1 >> 8);
  if ((((((param_1 != 0x4866db9) && (param_1 != 0x4866dc3)) && (param_1 != 0x4866dcb)) &&
       ((param_1 != 0x4866dd4 && (param_1 != 0x5cb21ae)))) &&
      ((param_1 != 0x5cb21af && ((param_1 != 0x5cb21b0 && (param_1 != 0x452b651)))))) &&
     ((param_1 != 0x4482911 && ((param_1 != 0x4482918 && (param_1 != 0x448291f)))))) {
    return (uint)uVar1 << 8;
  }
  return CONCAT31(uVar1,1);
}

// FUN_00a027a0 @ 0x00a027a0 (SporeApp(V2).c:962031) [ci_lift, regvars]
undefined4 FUN_00a027a0_ghidra(int param_1)
{
  undefined4 in_EAX;
  int extraout_EDX;
  
  if (((param_1 != 0x4866d8e) && (param_1 != 0x452b634)) && (param_1 != 0x5cb2176)) {
    in_EAX = SP_cAnimatingCreature_IsOrientStopAnim(param_1);
    if (((((char)in_EAX == '\0') && (extraout_EDX != 0x4866dab)) &&
        ((extraout_EDX != 0x5cb2177 && ((extraout_EDX != 0x44828e9 && (extraout_EDX != 0x4482906))))
        )) && (extraout_EDX != 0x452b64a)) {
      return in_EAX;
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00a02800 @ 0x00a02800 (SporeApp(V2).c:962050)
int FUN_00a02800(int param_1)
{
  if ((((param_1 != 0x2481de5) && (param_1 != 0x27844ad)) && (param_1 != 0x4330667)) &&
     (param_1 != 0x5b6ddae)) {
    param_1 = FUN_00a027a0(param_1);
    if ((char)param_1 == '\0') {
      return param_1;
    }
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}

// FUN_00a02840 @ 0x00a02840 (SporeApp(V2).c:962065)
int FUN_00a02840(int param_1)
{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_1 >> 8);
  if ((((param_1 != 0x2481de6) && (param_1 != 0x354559b)) && (param_1 != 0x35455a4)) &&
     ((param_1 != 0x4485a08 && (param_1 != 0x4485a0f)))) {
    return (uint)uVar1 << 8;
  }
  return CONCAT31(uVar1,1);
}

// FUN_00a02c40 @ 0x00a02c40 (SporeApp(V2).c:962210)
void FUN_00a02c40(int param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = 0;
  uVar5 = 0xf0c;
  do {
    iVar4 = *(int *)(param_1 + 0x184);
    if (*(char *)(iVar4 + 0xf8c + iVar6) != '\0') {
      iVar1 = *(int *)(uVar5 + iVar4);
      iVar4 = iVar1 * 0xf0 + 8 + iVar4;
      iVar2 = *(int *)(iVar4 + 0xd8);
      if ((((iVar2 == 0x2481de5) || (iVar2 == 0x27844ad)) || (iVar2 == 0x4330667)) ||
         ((iVar2 == 0x5b6ddae || (uVar3 = FUN_00a027a0(iVar2), (char)uVar3 != '\0')))) {
        iVar4 = packHandle(*(int *)(iVar4 + 0xb4),(byte)iVar1);
        *(int *)(param_1 + 0x188) = iVar4;
      }
    }
    uVar5 = uVar5 + 4;
    iVar6 = iVar6 + 1;
  } while (uVar5 < 0xf4c);
  return;
}

// FUN_00a04590 @ 0x00a04590 (SporeApp(V2).c:962809)
void FUN_00a04590(int param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 local_10;
  undefined4 local_8;
  
  iVar1 = *(int *)(param_1 + 0x54);
  if (iVar1 == 4) {
    iVar1 = *(int *)(param_1 + 0x50);
  }
  if (iVar1 == 0) {
    local_8 = 0;
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 != 2) {
        return;
      }
      local_10 = 0;
      local_8 = 0x3f800000;
      goto LAB_00a045fe;
    }
    local_8 = 0x3f800000;
  }
  local_10 = 0x3f800000;
LAB_00a045fe: ;
  *param_2 = local_10;
  param_2[1] = 0;
  param_2[2] = local_8;
  param_2[3] = 0x3f800000;
  return;
}

// FUN_00a04630 @ 0x00a04630 (SporeApp(V2).c:962845) [frame]
void FUN_00a04630(int param_1, int param_2_, int param_3_)
{
  GHIDRA_FRAME(0x38);
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  short *psVar1;
  void *this;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  float fVar8;
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(float, [9], 0x24)
  
  iVar2 = param_1;
  iVar6 = *(int *)(param_1 + 0x17c);
  this = *(void **)(iVar6 + 0x2c0);
  if (this == (void *)0x0) {
    iVar2 = *(int *)(param_1 + 0x180);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar6 + 0x18);
      *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar6 + 0x1c);
      uVar3 = *(undefined4 *)(iVar6 + 0x20);
      *(ushort *)(iVar2 + 8) = *(ushort *)(iVar2 + 8) | 4;
      *(short *)(iVar2 + 10) = *(short *)(iVar2 + 10) + 1;
      *(undefined4 *)(iVar2 + 0x14) = uVar3;
      local_34 = -*(float *)(iVar6 + 0x3c);
      local_30 = *(uint *)(iVar6 + 0x40) ^ 0x80000000;
      local_2c = *(uint *)(iVar6 + 0x44) ^ 0x80000000;
      local_28 = *(float *)(iVar6 + 0x48);
      puVar4 = (undefined4 *)FUN_009a46a0(local_24,&local_34);
      iVar2 = *(int *)(param_1 + 0x180);
      puVar7 = (undefined4 *)(iVar2 + 0x1c);
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar7 = puVar7 + 1;
      }
      *(ushort *)(iVar2 + 8) = *(ushort *)(iVar2 + 8) | 2;
      *(short *)(iVar2 + 10) = *(short *)(iVar2 + 10) + 1;
      iVar2 = *(int *)(param_1 + 0x180);
      *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar6 + 0x70);
      psVar1 = (short *)(iVar2 + 10);
      *psVar1 = *psVar1 + 1;
      return;
    }
  }
  else {
    local_34 = *(float *)(param_1 + 0x74);
    local_30 = *(undefined4 *)(param_1 + 0x78);
    local_2c = *(undefined4 *)(param_1 + 0x7c);
    local_28 = *(float *)(param_1 + 0x80);
    GHIDRA_PART(uchar, param_1, 0) = *(char *)(param_1 + 0x84);
    if (param_2 != '\0') {
      GHIDRA_PART(uchar, param_1, 0) = '\0';
      FUN_00a04590(iVar2,&local_34);
    }
    fVar8 = local_28;
    if (param_3 != '\0') {
      fVar8 = 0.0;
    }
    iVar6 = *(int *)(iVar2 + 0x54);
    if (iVar6 == 4) {
      iVar6 = *(int *)(iVar2 + 0x50);
    }
    FUN_009c6fc0(this,*(int *)(iVar2 + 400) + 0x68,local_34,local_30,local_2c,fVar8,iVar6 == 2,
                 0 < iVar6,(char)param_1);
  }
  return;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_00a047d0 @ 0x00a047d0 (SporeApp(V2).c:962922) [vcall_this]
#undef DAT_015d115d
#define DAT_015d115d (*(char *)GIMG(0x15d115d))
void FUN_00a047d0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  short sVar1;
  void *this_00;
  float fVar2;
  undefined4 *puVar3;
  
  anim_transform_view_Shuffle(*(void **)((int)this + 0x17c),(undefined4 *)((int)this + 4),
               (undefined4 *)((int)this + 0x10),(undefined4 *)0x0);
  this_00 = *(void **)((int)this + 0x17c);
  FUN_009b3920(this_00,(undefined4 *)((int)this_00 + 0x18),(undefined4 *)((int)this_00 + 0x3c));
  if (param_1 == '\0') {
    fVar2 = 0.0;
  }
  else {
    fVar2 = 1e+08;
  }
  FUN_009bc580(*(void **)((int)this + 0x17c),fVar2);
  puVar3 = (undefined4 *)
           (**(code **)(**(int **)(*(int *)(*(int *)((int)this + 400) + 0x1c) + 0x50) + 0x28))
                     ((void *)(*(int *)(*(int *)(*(int *)((int)this + 400) + 0x1c) + 0x50)), 0xe0e98b25);
  sVar1 = *(short *)((int)puVar3 + 0x12);
  if ((sVar1 != 1) && (sVar1 != 0x10)) {
    FUN_00a04630((int)this,DAT_015d115d,'\0');
    return;
  }
  if ((*(byte *)(puVar3 + 4) & 0x30) != 0) {
    FUN_00a04630((int)this,*(char *)*puVar3,'\0');
    return;
  }
  FUN_00a04630((int)this,*(char *)(-(uint)(sVar1 != 0) & (uint)puVar3),'\0');
  return;
}
#undef DAT_015d115d
#define DAT_015d115d (*(undefined1 *)GIMG(0x15d115d))

// FUN_00a04940 @ 0x00a04940 (SporeApp(V2).c:962967)
bool FUN_00a04940(void *this, uint param_1)
{
  int *piVar1;
  
  if (param_1 == 0) {
    piVar1 = (int *)FUN_009ff750(*(int *)((int)this + 0x184));
  }
  else {
    piVar1 = FUN_009ff6f0(*(int *)((int)this + 0x184),param_1);
  }
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    return piVar1[0x30] == 3;
  }
  return true;
}

// FUN_00a04990 @ 0x00a04990 (SporeApp(V2).c:962986)
uint FUN_00a04990(void *this, uint param_1)
{
  float fVar1;
  uint3 uVar2;
  int *piVar3;
  
  if (param_1 == 0) {
    piVar3 = (int *)FUN_009ff750(*(int *)((int)this + 0x184));
  }
  else {
    piVar3 = FUN_009ff6f0(*(int *)((int)this + 0x184),param_1);
  }
  if ((piVar3 != (int *)0x0) && (*piVar3 != 0)) {
    fVar1 = (float)piVar3[0x28];
    uVar2 = CONCAT21((short)((uint)piVar3 >> 0x10),
                     (fVar1 == -1.0) << 6 | NAN(fVar1) << 2 | 2U | fVar1 < -1.0);
    piVar3 = (int *)((uint)uVar2 << 8);
    if (fVar1 == -1.0) {
      return CONCAT31(uVar2,1);
    }
  }
  return (uint)piVar3 & 0xffffff00;
}

// FUN_00a04a90 @ 0x00a04a90 (SporeApp(V2).c:963048) [ci_lift, unknown_ret]
undefined4 FUN_00a04a90_ghidra(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  if (*(void **)((int)this + 0x17c) != (void *)0x0) {
    FUN_009b3aa0(*(void **)((int)this + 0x17c),param_1);
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a04ad0 @ 0x00a04ad0 (SporeApp(V2).c:963071)
void FUN_00a04ad0(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0x17c) != 0) {
    *(undefined4 *)(*(int *)((int)this + 0x17c) + 0x1684) = param_1;
  }
  return;
}

// FUN_00a04af0 @ 0x00a04af0 (SporeApp(V2).c:963082) [vcall_this]
void FUN_00a04af0(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = param_1;
  iVar4 = *(int *)((int)this + 0x180);
  if ((iVar4 != 0) && (piVar1 = *(int **)(iVar4 + 100), param_1 != piVar1)) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)(iVar4 + 100) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  iVar4 = *(int *)(*(int *)((int)this + 0x17c) + 0x2c0);
  if (iVar4 != 0) {
    param_1 = (int *)((*(int *)(iVar4 + 0x2c) - *(int *)(iVar4 + 0x28)) / 0x14);
    if (param_1 != (int *)0x0) {
      iVar4 = 0;
      do {
        iVar2 = *(int *)(*(int *)(*(int *)(*(int *)((int)this + 0x17c) + 0x2c0) + 0x28) + 0xc +
                        iVar4);
        if ((iVar2 != 0) && (piVar1 = *(int **)(iVar2 + 100), piVar3 != piVar1)) {
          if (piVar3 != (int *)0x0) {
            (**(code **)*piVar3)((void *)(piVar3));
          }
          *(int **)(iVar2 + 100) = piVar3;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
        }
        iVar4 = iVar4 + 0x14;
        param_1 = (int *)((int)param_1 + -1);
      } while (param_1 != (int *)0x0);
    }
  }
  return;
}

// FUN_00a04c80 @ 0x00a04c80 (SporeApp(V2).c:963128)
void FUN_00a04c80(void *this, undefined4 param_1)
{
  *(undefined4 *)(*(int *)((int)this + 0x17c) + 0x2d0) = param_1;
  return;
}

// FUN_00a04ca0 @ 0x00a04ca0 (SporeApp(V2).c:963137)
void FUN_00a04ca0(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)(*(int *)((int)this + 0x17c) + 0x2d4) = param_1;
  return;
}

// FUN_00a05270 @ 0x00a05270 (SporeApp(V2).c:963287) [ci_lift, frame, vcall_this, vcall_unknown_this]
int FUN_00a05270_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar1 = local_8;
  local_8[0] = param_1[0x66] + -1;
  local_8[1] = 0;
  if (param_1[0x66] + -1 < 1) {
    piVar1 = local_8 + 1;
  }
  iVar2 = *piVar1;
  param_1[0x66] = iVar2;
  if (iVar2 < 1) {
    param_1[0x66] = 1;
    if ((param_1[0x5f] != 0) && ((int *)param_1[100] != (int *)0x0)) {
      (**(code **)(*(int *)param_1[100] + 0x3c))(param_1);
    }
    (**(code **)(*param_1 + 0x7c))((void *)(param_1), 1);
    iVar2 = 0;
  }
  return iVar2;
}
#undef local_8

// FUN_00a059d0 @ 0x00a059d0 (SporeApp(V2).c:963594) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00a059d0_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffec;
  undefined4 stack0xfffffff0;
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
#define local_c GHIDRA_FARR(int *, [3], 0xc)
  
  local_c[0] = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar1 = local_c[0];
  if (local_c[0] != (int *)0x0) {
    local_c[0] = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar3 = 0x5de9bcff;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x5de9bcff,0);
  if ((local_c != (int **)0x0) &&
     (FUN_006a0840((int *)local_c,(int *)0xacdab823,(int)&stack0xffffffec,&stack0xfffffff0,uVar3),
     local_c != (int **)0x0)) {
    (*(code *)local_c[0][1])();
  }
  return;
}
#undef local_c

// FUN_00a05c20 @ 0x00a05c20 (SporeApp(V2).c:963621) [ci_lift, frame, vcall_this]
void FUN_00a05c20_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  uint *puVar1;
  int iVar2;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x17c) + 0x2c0);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x180) = *(undefined4 *)(iVar2 + 8);
    return;
  }
  if (*(int *)(param_1 + 0x180) == 0) {
    fStack_20 = 0.0;
    fStack_24 = -3.436175e+15;
    iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 400) + 0x44) + 0xc))((void *)(*(int *)(*(int *)(param_1 + 400) + 0x44)), 0x2ebcd6a6);
    *(int *)(param_1 + 0x180) = iVar2;
    *(int *)(iVar2 + 0x40) = *(int *)(iVar2 + 0x40) + 1;
    if (*(int *)(param_1 + 0x180) != 0) {
      puVar1 = (uint *)(*(int *)(param_1 + 0x180) + 4);
      *puVar1 = *puVar1 | 0x200;
      FUN_00409c00((undefined4 *)(*(int *)(param_1 + 0x180) + 0x70));
      iVar2 = **(int **)(param_1 + 0x17c);
      fStack_24 = *(float *)(iVar2 + 0x358);
      fStack_20 = *(float *)(iVar2 + 0x35c);
      fStack_18 = *(float *)(iVar2 + 0x364) + fStack_24;
      fStack_8 = *(float *)(iVar2 + 0x370) * 0.5;
      fStack_14 = *(float *)(iVar2 + 0x368) + fStack_20;
      fStack_10 = *(float *)(iVar2 + 0x36c) + *(float *)(iVar2 + 0x360);
      FUN_0041bd50((void *)(*(int *)(param_1 + 0x180) + 0x70),&fStack_24);
      FUN_0041bd50((void *)(*(int *)(param_1 + 0x180) + 0x70),&fStack_18);
      *(float *)(*(int *)(param_1 + 0x180) + 0x6c) = fStack_8;
    }
  }
  return;
}
#undef fStack_24
#undef fStack_20
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_8

// FUN_00a062a0 @ 0x00a062a0 (SporeApp(V2).c:963932)
void FUN_00a062a0(void *this, int *param_1, undefined4 param_2)
{
  int *piVar1;
  
  *(undefined4 *)((int)this + 0x154) = 0;
  *(undefined4 *)((int)this + 0x158) = 2;
  piVar1 = *(int **)((int)this + 0x15c);
  if (param_1 == piVar1) {
    *(undefined4 *)((int)this + 0x160) = param_2;
    return;
  }
  if (param_1 != (int *)0x0) {
    param_1[0x66] = param_1[0x66] + 1;
  }
  *(int **)((int)this + 0x15c) = param_1;
  if (piVar1 != (int *)0x0) {
    FUN_00a05270(piVar1);
    *(undefined4 *)((int)this + 0x160) = param_2;
    return;
  }
  *(undefined4 *)((int)this + 0x160) = param_2;
  return;
}

// FUN_00a088e0 @ 0x00a088e0 (SporeApp(V2).c:964726) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_0166cc08
#define DAT_0166cc08 (*(int * *)GIMG(0x166cc08))
int * FUN_00a088e0_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x120);
  extern uint LAB_00a089f3();
  undefined4 stack0xfffffee0;
  char cVar1;
  int *piVar2;
  int *unaff_EBX;
  undefined4 unaff_EBP;
  char cVar4;
  int *piVar3;
#define ppuStack_11c GHIDRA_FVAR(undefined **, 0x11c)
#define local_118 GHIDRA_FVAR(int *, 0x118)
#define auStack_114 GHIDRA_FARR(undefined1, [8], 0x114)
#define local_10c GHIDRA_FVAR(undefined4, 0x10c)
#define local_108 GHIDRA_FVAR(undefined4, 0x108)
#define local_104 GHIDRA_FVAR(undefined4, 0x104)
  
  cVar4 = (char)((uint)unaff_EBP >> 0x18);
  local_10c = param_1;
  local_108 = 0xee17c6ad;
  local_104 = 0;
  local_118 = (int *)0x0;
  piVar3 = (int *)0x0;
  ppuStack_11c = (undefined **)(uint)(uint3)ppuStack_11c;
  piVar2 = (int *)(**(code **)(*DAT_0166cc08 + 0x60))((void *)(DAT_0166cc08), param_1,1);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)FUN_0067dcd0();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2), auStack_114);
    if (piVar2 == (int *)0x0) goto LAB_00a089f3;
    if (unaff_EBX != (int *)0x0) {
      (**(code **)(*unaff_EBX + 8))((void *)(unaff_EBX));
      unaff_EBX = (int *)0x0;
    }
    cVar1 = (**(code **)(*piVar2 + 0x34))((void *)(piVar2), auStack_114,&stack0xfffffee0,1,6,1,0);
    if (cVar1 == '\0') goto LAB_00a089f3;
    piVar2 = (int *)(**(code **)(*unaff_EBX + 0x18))((void *)(unaff_EBX));
  }
  else {
    cVar4 = '\x01';
  }
  if (piVar2 != (int *)0x0) {
    ppuStack_11c = &PTR_LAB_01448b20;
    local_118 = piVar2;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    local_108 = local_108 & 0xffffff00;
    memset((void *)((int)&local_108 + 1),0,0xff);
    piVar3 = FUN_0099ed90((int *)&ppuStack_11c);
    if (cVar4 != '\0') {
      (**(code **)(*DAT_0166cc08 + 0x34))((void *)(DAT_0166cc08), param_1);
    }
    ppuStack_11c = &PTR_LAB_01448b20;
    if (local_118 != (int *)0x0) {
      (**(code **)(*local_118 + 8))((void *)(local_118));
    }
  }
LAB_00a089f3: ;
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 0x24))((void *)(unaff_EBX));
    if (unaff_EBX != (int *)0x0) {
      (**(code **)(*unaff_EBX + 8))((void *)(unaff_EBX));
    }
  }
  return piVar3;
}
#undef ppuStack_11c
#undef local_118
#undef auStack_114
#undef local_10c
#undef local_108
#undef local_104
#undef DAT_0166cc08
#define DAT_0166cc08 (*(int *)GIMG(0x166cc08))

// FUN_00a08a20 @ 0x00a08a20 (SporeApp(V2).c:964792) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 * FUN_00a08a20_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000000;
  undefined4 stack0xffffffe8;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *unaff_retaddr;
#define auStack_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar3 = (undefined4 *)0x0;
  local_c = param_1;
  local_8 = 0x25df0112;
  local_4 = 0;
  piVar2 = (int *)FUN_0067dcd0();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2), &local_c);
  if (piVar2 != (int *)0x0) {
    if (unaff_retaddr != (int *)0x0) {
      (**(code **)(*unaff_retaddr + 8))((void *)(unaff_retaddr));
      unaff_retaddr = (int *)0x0;
    }
    cVar1 = (**(code **)(*piVar2 + 0x34))((void *)(piVar2), auStack_10,&stack0x00000000,1,6,1,0);
    if (cVar1 != '\0') {
      piVar2 = (int *)(**(code **)(*unaff_retaddr + 0x18))((void *)(unaff_retaddr));
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
        puVar3 = FUN_009e59b0((int *)&stack0xffffffe8);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
      }
    }
  }
  if (unaff_retaddr != (int *)0x0) {
    (**(code **)(*unaff_retaddr + 0x24))((void *)(unaff_retaddr));
    if (unaff_retaddr != (int *)0x0) {
      (**(code **)(*unaff_retaddr + 8))((void *)(unaff_retaddr));
    }
  }
  return puVar3;
}
#undef auStack_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00a09280 @ 0x00a09280 (SporeApp(V2).c:964963) [ci_lift, frame, vcall_this, vcall_unknown_this]
uint FUN_00a09280_ghidra(void)
{
  GHIDRA_FRAME(0x48);
  char cVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined **ppuVar6;
#define ppuStack_48 GHIDRA_FVAR(undefined **, 0x48)
#define ppuStack_20 GHIDRA_FVAR(undefined **, 0x20)
#define apiStack_8 GHIDRA_FARR(int *, [2], 0x8)
  
  piVar2 = (int *)FUN_0067dcd0();
  uVar3 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
  piVar2 = apiStack_8[0];
  if ((uVar3 != 0) && (ppuVar6 = ppuStack_20, ppuStack_20 != &PTR_FUN_013eb428)) {
    do {
      ppuStack_48 = (undefined **)0x0;
      apiStack_8[0] = (int *)0x0;
      cVar1 = (**(code **)(*piVar2 + 0x34))((void *)(piVar2), ppuVar6,apiStack_8,2,6,1);
      if (cVar1 != '\0') {
        piVar4 = (int *)(**(code **)(*ppuStack_20 + 0x18))((void *)(ppuStack_20));
        ppuStack_48 = &PTR_LAB_01448b20;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
        piVar5 = FUN_00a08a20(*ppuVar6);
        if (piVar5 != (int *)0x0) {
          WriteBinaryGaitRecord(piVar5,(int *)&ppuStack_48);
        }
        ppuStack_48 = &PTR_LAB_01448b20;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 8))((void *)(piVar4));
        }
      }
      uVar3 = (**(code **)(*ppuStack_20 + 0x24))((void *)(ppuStack_20));
      ppuVar6 = ppuVar6 + 3;
      if (apiStack_8[0] != (int *)0x0) {
        ppuStack_48 = (undefined **)0xa09373;
        uVar3 = (**(code **)(*apiStack_8[0] + 8))();
      }
    } while (ppuVar6 != &PTR_FUN_013eb428);
  }
  if ((ppuStack_20 != (undefined **)0x0) && (ppuStack_20[-1] != (undefined *)0x0)) {
    uVar3 = FUN_00f47380((int)ppuStack_20);
  }
  return uVar3 & 0xffffff00;
}
#undef ppuStack_48
#undef ppuStack_20
#undef apiStack_8

// FUN_00a0a6d0 @ 0x00a0a6d0 (SporeApp(V2).c:966109) [frame, vcall_this]
void FUN_00a0a6d0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  bool bVar8;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar5 = param_1;
  if ((param_1 != (int *)0x0) && (param_1[0x5f] != 0)) {
    piVar1 = (int *)param_1[0x57];
    if (piVar1 != (int *)0x0) {
      param_1[0x57] = 0;
      FUN_00a05270(piVar1);
    }
    puVar7 = *(undefined4 **)(param_1[0x5f] + 0x294);
    if (puVar7 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1[0x5f] + 0x294) = 0;
      FUN_009c4cc0(puVar7);
    }
    piVar1 = *(int **)param_1[0x5f];
    if (piVar1 != (int *)0x0) {
      FUN_009b3450((int)piVar1);
    }
    if ((void *)param_1[0x61] != (void *)0x0) {
      FUN_00a007d0((void *)param_1[0x61],'\x01');
      pvVar2 = (void *)param_1[0x61];
      if (pvVar2 != (void *)0x0) {
        FUN_00a01c70(pvVar2);
        FUN_00f47380((int)pvVar2);
      }
      param_1[0x61] = 0;
    }
    if ((*(int *)(param_1[0x5f] + 0x2c0) == 0) && ((undefined4 *)param_1[0x60] != (undefined4 *)0x0)
       ) {
      FUN_0040f360((undefined4 *)param_1[0x60]);
    }
    param_1[0x60] = 0;
    puVar7 = (undefined4 *)0x0;
    if ((*(int *)(param_1[0x5f] + 0x2c0) != 0) &&
       (puVar3 = *(undefined4 **)(*(int *)(param_1[0x5f] + 0x2c0) + 8), puVar3 != (undefined4 *)0x0)
       ) {
      puVar3[0x10] = puVar3[0x10] + 1;
      puVar7 = puVar3;
    }
    iVar4 = *(int *)(param_1[0x5f] + 0x2c0);
    if (iVar4 != 0) {
      FUN_00a0a020(iVar4);
      FUN_00f47380(iVar4);
    }
    *(undefined4 *)(param_1[0x5f] + 0x2c0) = 0;
    if ((puVar7 != (undefined4 *)0x0) && (puVar7 != (undefined4 *)0x0)) {
      if ((int)puVar7[0x10] < 2) {
        (**(code **)(*(int *)*puVar7 + 0x170))((void *)(*puVar7), puVar7,(uint)puVar7[1] >> 0x1f);
      }
      else {
        puVar7[0x10] = puVar7[0x10] + -1;
      }
    }
    nSPCreatureAnim_creature_instance_data_Deactivate(param_1[0x5f]);
    puVar7 = (undefined4 *)param_1[0x5f];
    if (puVar7 != (undefined4 *)0x0) {
      param_1[0x5f] = 0;
      FUN_009c4cc0(puVar7);
    }
    param_1 = piVar1;
    if (piVar1 != (int *)0x0) {
      iVar6 = Mgr_CountRefs(DAT_0166c084,(undefined2 *)piVar1);
      local_c = FUN_009a37e0((int)piVar1);
      iVar4 = *(int *)((int)this + 0x1c);
      local_c = iVar6 + 1 + local_c;
      find_31a550((void *)(iVar4 + 0x18),&local_4,(uint *)(piVar1 + 0xc4));
      bVar8 = local_4 != iVar4 + 0x1c;
      if (bVar8) {
        local_c = local_c + 1;
      }
      if ((piVar1[0xd2] == local_c) && (*(undefined1 *)(piVar1 + 0xd3) = 1, !bVar8)) {
        FUN_009a3f50(piVar1,0xffffffff);
        param_1 = (int *)0x0;
        if (piVar1 != (int *)0x0) {
          FUN_009c26a0((undefined2 *)piVar1);
        }
      }
    }
    *(undefined4 *)(*(int *)((int)this + 0x24) + piVar5[0x65] * 4) = 0;
    FUN_00a05270(piVar5);
    if (param_1 != (int *)0x0) {
      FUN_009c26a0((undefined2 *)param_1);
    }
  }
  return;
}
#undef local_c
#undef local_4

// FUN_00a0bc60 @ 0x00a0bc60 (SporeApp(V2).c:966943)
undefined4 FUN_00a0bc60(void)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x88,"Anim/Manager/singleton",0);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_00a0b9b0(puVar1);
    return uVar2;
  }
  return 0;
}

// FUN_00a0ea10 @ 0x00a0ea10 (SporeApp(V2).c:968200) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_01551a74
#define DAT_01551a74 (*(undefined4 * *)GIMG(0x1551a74))
undefined4 FUN_00a0ea10_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x80);
  extern uint LAB_00a0ef7f();
  uint *this;
  void *pvVar1;
  void *pvVar2;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint uVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_7c GHIDRA_FVAR(uint, 0x7c)
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define uStack_70 GHIDRA_FVAR(uint, 0x70)
#define uStack_6c GHIDRA_FVAR(uint, 0x6c)
#define uStack_68 GHIDRA_FVAR(uint, 0x68)
#define uStack_64 GHIDRA_FVAR(uint, 0x64)
#define uStack_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define uStack_4c GHIDRA_FVAR(uint, 0x4c)
#define uStack_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(undefined *, 0x40)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined2 *, 0x38)
#define local_34 GHIDRA_FVAR(undefined2 *, 0x34)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined1, 0x24)
#define uStack_23 GHIDRA_FVAR(undefined1, 0x23)
#define uStack_22 GHIDRA_FVAR(undefined1, 0x22)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  FUN_0093a780(param_1,&local_44,1,0);
  FUN_0093a780(param_1,&local_7c,1,0);
  if (5 < local_7c - 5) {
    return (uint)extraout_var << 8;
  }
  FUN_0093a780(param_1,&local_54,1,0);
  uVar3 = (uint)extraout_var_00 << 8;
  local_58 = 0;
  if (local_54 != 0) {
    do {
      local_3c = &_Src_01667bac;
      local_38 = (undefined2 *)&_Src_01667bac;
      local_34 = &DAT_01667bae;
      local_14 = (uint *)0x0;
      local_10 = (uint *)0x0;
      local_c = 0;
      FUN_00a0e250(&local_40);
      FUN_00a0e250(&local_40);
      if (local_7c < 9) {
        FUN_0093a780(param_1,(uint *)&local_40,1,0);
        if (7 < local_7c) {
          FUN_0093a780(param_1,(uint *)&local_2c,1,0);
        }
        FUN_00a0e0b0(&local_14,1);
        local_80 = 0;
        FUN_0093a780(param_1,&local_80,1,0);
        FUN_00a0d660(local_14,local_80);
        local_5c = 0;
        if (local_80 != 0) {
          local_74 = 0;
          do {
            piVar8 = (int *)(*local_14 + 0xc + local_74);
            local_78 = 0;
            FUN_0093a780(param_1,&local_78,1,0);
            pvVar2 = (void *)piVar8[1];
            uVar3 = (int)pvVar2 - *piVar8 >> 1;
            if (local_78 < uVar3) {
              pvVar1 = (void *)(*piVar8 + local_78 * 2);
              if (pvVar1 != pvVar2) {
                memmove(pvVar1,pvVar2,2);
                piVar8[1] = piVar8[1] + ((int)pvVar2 - (int)pvVar1 >> 1) * -2;
              }
            }
            else if (uVar3 < local_78) {
              FUN_0042d2e0(piVar8,local_78 - uVar3,0);
            }
            (**(code **)(*param_1 + 0x30))((void *)(param_1), *piVar8,local_78 * 2);
            local_74 = local_74 + 0x1c;
            local_5c = local_5c + 1;
          } while (local_5c < local_80);
        }
        uVar3 = 0;
        if (local_80 != 0) {
          iVar7 = 0;
          do {
            FUN_0093a780(param_1,(uint *)(*local_14 + 8 + iVar7),1,0);
            uVar3 = uVar3 + 1;
            iVar7 = iVar7 + 0x1c;
          } while (uVar3 < local_80);
        }
        uVar3 = *local_14;
        if ((uVar3 != local_14[1]) && ((undefined **)(uVar3 + 0xc) != &local_3c)) {
          FUN_00423650(&local_3c,*(undefined **)(uVar3 + 0xc),*(undefined2 **)(uVar3 + 0x10));
        }
        FUN_0093a780(param_1,&uStack_48,1,0);
        FUN_0093a780(param_1,&uStack_4c,1,0);
        uVar3 = 0;
        if (local_80 != 0) {
          iVar7 = 0;
          do {
            *(uint *)(*local_14 + 4 + iVar7) = uStack_4c;
            *(uint *)(iVar7 + *local_14) = uStack_48;
            uVar3 = uVar3 + 1;
            iVar7 = iVar7 + 0x1c;
          } while (uVar3 < local_80);
        }
        FUN_0093ac80(param_1);
        if (5 < local_7c) {
          FUN_0093a780(param_1,&uStack_28,1,0);
        }
        FUN_0093ac80(param_1);
        FUN_0093a780(param_1,&uStack_20,1,0);
        if (local_7c < 7) {
          uStack_1c = uStack_20;
        }
        else {
          FUN_0093a780(param_1,&uStack_1c,1,0);
        }
        FUN_0093a780(param_1,&uStack_68,1,0);
        uStack_18 = uStack_68;
      }
      else {
        FUN_0093a780(param_1,(uint *)&local_40,1,0);
        local_78 = 0;
        FUN_0093a780(param_1,&local_78,1,0);
        FUN_00429520(&local_3c,local_78);
        (**(code **)(*param_1 + 0x30))((void *)(param_1), local_3c,local_78 * 2);
        FUN_0093a780(param_1,(uint *)&local_2c,1,0);
        FUN_0093a780(param_1,&uStack_28,1,0);
        FUN_0093ac80(param_1);
        FUN_0093ac80(param_1);
        if (9 < local_7c) {
          FUN_0093ac80(param_1);
        }
        FUN_0093a780(param_1,&uStack_20,1,0);
        FUN_0093a780(param_1,&uStack_1c,1,0);
        FUN_0093a780(param_1,&uStack_68,1,0);
        uStack_18 = uStack_68;
        FUN_0093a780(param_1,&uStack_6c,1,0);
        FUN_00a0e0b0(&local_14,uStack_6c);
        uStack_60 = 0;
        if (uStack_6c != 0) {
          local_5c = 0;
          do {
            piVar8 = (int *)(local_5c + (int)local_14);
            piStack_50 = piVar8;
            FUN_0093a780(param_1,(uint *)(piVar8 + 5),1,0);
            FUN_0093a780(param_1,&uStack_70,1,0);
            FUN_00a0d660(piVar8,uStack_70);
            uStack_64 = 0;
            if (uStack_70 != 0) {
              local_74 = 0;
              do {
                puVar9 = (uint *)(*piVar8 + local_74);
                FUN_0093a780(param_1,puVar9,1,0);
                FUN_0093a780(param_1,puVar9 + 1,1,0);
                FUN_0093a780(param_1,puVar9 + 2,1,0);
                this = puVar9 + 3;
                local_78 = 0;
                FUN_0093a780(param_1,&local_78,1,0);
                pvVar2 = (void *)puVar9[4];
                uVar3 = (int)((int)pvVar2 - *this) >> 1;
                if (local_78 < uVar3) {
                  pvVar1 = (void *)(*this + local_78 * 2);
                  if (pvVar1 != pvVar2) {
                    memmove(pvVar1,pvVar2,2);
                    puVar9[4] = puVar9[4] + ((int)pvVar2 - (int)pvVar1 >> 1) * -2;
                  }
                }
                else if (uVar3 < local_78) {
                  FUN_0042d2e0(this,local_78 - uVar3,0);
                }
                (**(code **)(*param_1 + 0x30))((void *)(param_1), *this,local_78 * 2);
                local_74 = local_74 + 0x1c;
                uStack_64 = uStack_64 + 1;
                piVar8 = piStack_50;
              } while (uStack_64 < uStack_70);
            }
            uStack_60 = uStack_60 + 1;
            local_5c = local_5c + 0x18;
          } while (uStack_60 < uStack_6c);
        }
      }
      ppuVar6 = &PTR_LOOP_01551a6c;
      ppuVar4 = DAT_01551a74;
      if (DAT_01551a74 == (undefined **)0x0) {
LAB_00a0ef7f: ;
        piVar8 = FUN_00a0e530(&DAT_01551a68,(uint *)&local_40);
        *piVar8 = (int)local_40;
        if (&local_3c != (undefined **)(piVar8 + 1)) {
          FUN_00423650(piVar8 + 1,local_3c,local_38);
        }
        piVar8[5] = (int)local_2c;
        piVar8[6] = uStack_28;
        *(undefined1 *)(piVar8 + 7) = uStack_24;
        *(undefined1 *)((int)piVar8 + 0x1d) = uStack_23;
        *(undefined1 *)((int)piVar8 + 0x1e) = uStack_22;
        piVar8[8] = uStack_20;
        piVar8[9] = uStack_1c;
        piVar8[10] = uStack_18;
        FUN_00a0dd90(piVar8 + 0xb,(int *)&local_14);
      }
      else {
        do {
          if (ppuVar4[4] < local_40) {
            ppuVar5 = (undefined **)*ppuVar4;
          }
          else {
            ppuVar5 = (undefined **)ppuVar4[1];
            ppuVar6 = ppuVar4;
          }
          ppuVar4 = ppuVar5;
        } while (ppuVar5 != (undefined **)0x0);
        if (((ppuVar6 == &PTR_LOOP_01551a6c) || (local_40 < ppuVar6[4])) ||
           (ghidra_p2f((void *)(ppuVar6[10])) <= local_2c)) goto LAB_00a0ef7f;
      }
      FUN_00a0aca0(local_14,local_10);
      if ((local_14 != (uint *)0x0) && (local_14[-1] != 0)) {
        FUN_00f47380((int)local_14);
      }
      if ((2 < (int)((int)local_34 - (int)local_3c & 0xfffffffeU)) && (local_3c != (undefined *)0x0)
         ) {
        FUN_00f47380((int)local_3c);
      }
      uVar3 = local_58 + 1;
      local_58 = uVar3;
    } while (uVar3 < local_54);
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef uStack_60
#undef local_5c
#undef local_58
#undef local_54
#undef piStack_50
#undef uStack_4c
#undef uStack_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_2c
#undef uStack_28
#undef uStack_24
#undef uStack_23
#undef uStack_22
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef local_14
#undef local_10
#undef local_c
#undef DAT_01551a74
#define DAT_01551a74 (*(undefined * * *)GIMG(0x1551a74))

// FUN_00a0f080 @ 0x00a0f080 (SporeApp(V2).c:968452) [ci_lift, frame, ramvar, regvars, stackref, vcall_this]
#undef DAT_01551a74
#undef DAT_01551a7c
#define DAT_01551a74 (*(undefined4 * *)GIMG(0x1551a74))
#define DAT_01551a7c (*(int *)GIMG(0x1551a7c))
undefined4 FUN_00a0f080_ghidra(int param_1_)
{
  GHIDRA_FRAME(0xb8);
  char param_1 = (char)param_1_;
  extern int iRam4aeb6bc2;
  undefined4 stack0xffffff50;
  undefined4 stack0xffffff60;
  char cVar1;
  undefined4 in_EAX;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int unaff_EBP;
  int unaff_ESI;
#define piStack_b4 GHIDRA_FVAR(int *, 0xb4)
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_64 GHIDRA_FARR(undefined4, [25], 0x64)
  
  if ((DAT_01551a7c != 0) && (param_1 == '\0')) {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  local_64[0] = 0;
  local_78 = 0x4aeb6bc6;
  piVar2 = (int *)FUN_0067dcd0();
  iVar3 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
  if (iVar3 == 0) {
    FUN_00e31100();
  }
  else {
    FUN_00a0d9c0(DAT_01551a74);
    PTR_LOOP_01551a6c = (undefined *)&PTR_LOOP_01551a6c;
    PTR_LOOP_01551a70 = (undefined *)&PTR_LOOP_01551a6c;
    DAT_01551a74 = (undefined4 *)0x0;
    DAT_01551a78 = 0;
    DAT_01551a7c = 0;
    FUN_00a0e4c0(local_64,&DAT_01551a68);
    piVar2 = FUN_008408d0();
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
    (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    piStack_b4 = (int *)0xa0f167;
    puVar4 = (undefined4 *)SP_cRegistry_GetCacheType(0x10);
    if (puVar4 != (undefined4 *)0x0) {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
      *puVar4 = &PTR_FUN_01448bbc;
    }
    piStack_b4 = (int *)PTR_s_priority_01551810;
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
    puVar4 = (undefined4 *)SP_cRegistry_GetCacheType(0x34);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      FUN_0083cdd0(puVar4);
      *puVar4 = &PTR_FUN_01448bd4;
    }
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), PTR_DAT_01551818,puVar4);
    piVar5 = (int *)SP_cRegistry_GetCacheType(0x34);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      FUN_0083cdd0(piVar5);
      *piVar5 = (int)&PTR_FUN_01448d00;
    }
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), PTR_s_anim2_015517e8);
    iVar3 = 0;
    if (unaff_ESI != unaff_EBP) {
      do {
        piVar6 = (int *)FUN_0067dcd0();
        piVar6 = (int *)(**(code **)(*piVar6 + 0x58))((void *)(piVar6), unaff_ESI);
        piStack_b4 = (int *)0x0;
        if ((piVar6 == (int *)0x0) ||
           (cVar1 = (**(code **)(*piVar6 + 0x34))((void *)(piVar6), unaff_ESI,&piStack_b4,1,6,1,0), cVar1 == '\0')) {
          if (4 < iVar3) {
            FUN_00e31100();
            goto LAB_00a0f2c8;
          }
          iVar3 = iVar3 + 1;
          FUN_00921df0((DWORD *)&stack0xffffff50);
        }
        else {
          piVar6 = (int *)(**(code **)(*piStack_b4 + 0x18))((void *)(piStack_b4));
          FUN_0093a780(piVar6,(uint *)&stack0xffffff60,1,0);
          (**(code **)(*piVar6 + 0x28))((void *)(piVar6), 0,0);
          (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
          (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
LAB_00a0f2c8: ;
          iVar3 = 0;
          unaff_ESI = unaff_ESI + 0xc;
        }
        if (piStack_b4 != (int *)0x0) {
          (**(code **)(*piStack_b4 + 8))((void *)(piStack_b4));
        }
      } while (unaff_ESI != unaff_EBP);
    }
    (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    FUN_00a0d420((int)local_64);
  }
  if (iRam4aeb6bc2 != 0) {
    local_78 = FUN_00f47380(0x4aeb6bc6);
  }
  return local_78 & 0xffffff00;
}
#undef piStack_b4
#undef local_78
#undef local_64
#undef DAT_01551a74
#undef DAT_01551a7c
#define DAT_01551a74 (*(undefined * * *)GIMG(0x1551a74))
#define DAT_01551a7c (*(int * *)GIMG(0x1551a7c))
