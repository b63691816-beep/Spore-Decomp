/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0061bcf0 @ 0x0061bcf0 (SporeApp(V2).c:278601) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_0061bcf0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffd8;
  uint *puVar1;
  uint uVar2;
  uint in_EAX;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *unaff_EBX;
  uint *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar6 = *(int *)(param_1 + 8);
  if (iVar6 != 0) {
    in_EAX = (*(int *)(iVar6 + 100) - *(int *)(iVar6 + 0x60)) / 0x118;
    if (*(uint *)(param_1 + 0xc) <= in_EAX) {
      iVar6 = *(uint *)(param_1 + 0xc) * 0x118 + *(int *)(iVar6 + 0x60);
      puVar7 = *(uint **)(iVar6 + 0x90);
      puVar1 = (uint *)(param_1 + 0x10);
      puVar3 = FUN_00549dc0(*(uint **)(iVar6 + 0x8c),(int)puVar7,puVar1);
      if (((puVar3 != puVar7) && (*puVar3 <= *puVar1)) && (puVar3 != puVar3 + 5)) {
        puVar7 = puVar3;
      }
      if (((puVar7 != *(uint **)(iVar6 + 0x90)) &&
          (puVar3 = (uint *)*puVar1, puVar3 < (uint *)0x100)) && (puVar7[1] != puVar7[2])) {
        local_c = *(undefined4 *)(param_1 + 0x14);
        local_4 = *(uint *)(param_1 + 0x1c) ^ ((uint)puVar3 ^ *(uint *)(param_1 + 0x1c)) & 0xff;
        local_8 = 0x2f7d0004;
        piVar4 = (int *)FUN_006b1f90();
        puVar3 = (uint *)0x0;
        if (piVar4 != (int *)0x0) {
          iVar6 = *piVar4;
          uVar9 = 2;
          uVar8 = 2;
          piVar4 = FUN_00c463d0((int *)(param_1 + 0x20));
          puVar3 = (uint *)(**(code **)(iVar6 + 0x34))(&local_c,piVar4,uVar8,uVar9);
          if ((char)puVar3 != '\0') {
            piVar4 = *(int **)(param_1 + 0x20);
            uVar2 = puVar7[1];
            iVar6 = 0;
            piVar5 = FUN_0060d240((int *)&stack0xffffffd8);
            piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
            uVar8 = FUN_00944450(uVar2,piVar4,piVar5);
            if ((char)uVar8 != '\0') {
              *(undefined ***)(iVar6 + 0xd94) = &PTR_PTR_015206f0;
              LOCK();
              *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
              UNLOCK();
              *unaff_EBX = iVar6;
            }
            uVar8 = FUN_0060d210((int *)&stack0xffffffd8);
            return CONCAT31((int3)((uint)uVar8 >> 8),1);
          }
        }
      }
      return (uint)puVar3 & 0xffffff00;
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0061bf50 @ 0x0061bf50 (SporeApp(V2).c:278711)
void FUN_0061bf50(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  *param_1 = &PTR_FUN_013fc854;
  iVar1 = param_1[0x26];
  if ((1 < param_1[0x28] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x22];
  if ((1 < param_1[0x24] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x1e];
  if ((1 < param_1[0x20] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x14];
  if ((2 < (int)(param_1[0x16] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  piVar2 = (int *)param_1[0x10];
  for (piVar3 = (int *)param_1[0xf]; piVar3 < piVar2; piVar3 = piVar3 + 0x1c) {
    SP_Feed_FeedDescription_dtor_FeedDescription(piVar3);
  }
  iVar1 = param_1[0xf];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  piVar2 = (int *)param_1[0xb];
  for (piVar3 = (int *)param_1[10]; piVar3 < piVar2; piVar3 = piVar3 + 0x1c) {
    SP_Feed_FeedDescription_dtor_FeedDescription(piVar3);
  }
  iVar1 = param_1[10];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  piVar2 = (int *)param_1[6];
  for (piVar3 = (int *)param_1[5]; piVar3 < piVar2; piVar3 = piVar3 + 0x1c) {
    SP_Feed_FeedDescription_dtor_FeedDescription(piVar3);
  }
  iVar1 = param_1[5];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_0061c070 @ 0x0061c070 (SporeApp(V2).c:278765)
int * FUN_0061c070(void *this, int *param_1)
{
  int iVar1;
  void *_Dst;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 != this) {
    iVar1 = param_1[1];
    pvVar2 = (void *)*param_1;
    _Dst = *(void **)this;
    uVar4 = iVar1 - (int)pvVar2 >> 3;
    if ((uint)(*(int *)((int)this + 8) - (int)_Dst >> 3) < uVar4) {
      pvVar2 = FUN_005968b0(uVar4,pvVar2,iVar1);
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      *(void **)this = pvVar2;
      *(void **)((int)this + 8) = (void *)((int)pvVar2 + uVar4 * 8);
      *(void **)((int)this + 4) = (void *)((int)pvVar2 + uVar4 * 8);
      return this;
    }
    uVar3 = *(int *)((int)this + 4) - (int)_Dst >> 3;
    if (uVar3 < uVar4) {
      memcpy(_Dst,pvVar2,uVar3 * 8);
      pvVar2 = (void *)(*param_1 + ((int)*(void **)((int)this + 4) - *(int *)this >> 3) * 8);
      memcpy(*(void **)((int)this + 4),pvVar2,param_1[1] - (int)pvVar2);
      *(uint *)((int)this + 4) = *(int *)this + uVar4 * 8;
      return this;
    }
    memcpy(_Dst,pvVar2,iVar1 - (int)pvVar2);
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 8;
  }
  return this;
}

// FUN_0061c140 @ 0x0061c140 (SporeApp(V2).c:278806)
void FUN_0061c140(int *param_1, int *param_2, int param_3)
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
    FUN_0061bbc0(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_006167a0(param_1,param_1 + 0x1c,param_3);
      FUN_00616820(param_1 + 0x1c,param_2,param_3);
      return;
    }
    FUN_006167a0(param_1,param_2,param_3);
  }
  return;
}

// FUN_0061c1c0 @ 0x0061c1c0 (SporeApp(V2).c:278832)
int FUN_0061c1c0(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x70,"Editor",0);
  }
  FUN_006195d0(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_0061c220 @ 0x0061c220 (SporeApp(V2).c:278849)
int FUN_0061c220(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x70,"Editor",0);
  }
  FUN_00619610(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_0061c280 @ 0x0061c280 (SporeApp(V2).c:278866) [frame]
void FUN_0061c280(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
#define local_14 GHIDRA_FARR(void *, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if ((param_1 != 0xffffffff) && ((uint)(*(int *)((int)this + 4) - *(int *)this) < param_1)) {
    _Dst = (void *)DoAllocateBuckets_e68c90(param_1,"Editor",0);
    _Size = *(int *)((int)this + 4) - (int)*(void **)this;
    memcpy(_Dst,*(void **)this,_Size);
    puVar2 = (undefined1 *)(_Size + (int)_Dst);
    *puVar2 = 0;
    iVar1 = *(int *)this;
    if (((1 < *(int *)((int)this + 8) - iVar1) && (iVar1 != 0)) &&
       (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = _Dst;
    *(undefined1 **)((int)this + 4) = puVar2;
    *(uint *)((int)this + 8) = (int)_Dst + param_1;
    return;
  }
  if (param_1 < (uint)(*(int *)((int)this + 4) - *(int *)this)) {
    FUN_006174e0(this,param_1);
  }
  FUN_00618af0(local_14,this);
  FUN_0061bc50(this,local_14);
  if (((1 < local_c - (int)local_14[0]) && (local_14[0] != (void *)0x0)) && (local_14[0] != local_4)
     ) {
    FUN_00f47380((int)local_14[0]);
  }
  return;
}
#undef local_14
#undef local_c
#undef local_4

// FUN_0061c350 @ 0x0061c350 (SporeApp(V2).c:278907) [code_label, frame, vcall_this]
#undef DAT_015f5264
#define DAT_015f5264 (*(int * *)GIMG(0x15f5264))
uint FUN_0061c350(void *this, int param_1, uint param_2, void *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0061c48b();
  void *this_00;
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  int *piVar9;
  int iVar10;
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  uVar5 = param_2;
  if ((param_2 != 0) && (*(int **)(param_2 + 0xf3c) != (int *)0x0)) {
    uVar5 = (**(code **)(**(int **)(param_2 + 0xf3c) + 0x18))((void *)(*(int *)(param_2 + 0xf3c)));
  }
  if (param_1 == 0) {
    iVar6 = FUN_0067cb30();
    this_00 = *(void **)(iVar6 + 0x58);
    uVar5 = *(uint *)((int)this + 8);
    iVar1 = *(int *)(uVar5 + 100);
    iVar6 = *(int *)(uVar5 + 0x60);
    for (iVar10 = iVar6; iVar10 != iVar1; iVar10 = iVar10 + 0x118) {
      uVar5 = *(uint *)(iVar10 + 0x10);
      iStack_c = 0;
      iStack_8 = 0;
      iStack_4 = 0;
      if ((((uVar5 == *(uint *)((int)this + 0xf0)) &&
           (*(int *)(iVar10 + 0x14) == *(int *)((int)this + 0xf4))) && (this_00 != (void *)0x0)) &&
         (uVar5 = FUN_0054e460(this_00,uVar5,*(int *)(iVar10 + 0x14),&iStack_c), (char)uVar5 != '\0'
         )) {
        puVar7 = *(uint **)(iVar10 + 0x8c);
        puVar2 = *(uint **)(iVar10 + 0x90);
        if (puVar7 != puVar2) goto LAB_0061c41c;
        goto LAB_0061c538;
      }
    }
  }
  return uVar5 & 0xffffff00;
LAB_0061c41c: ;
  param_2 = *puVar7;
  do {
    piVar9 = DAT_015f5264;
    if (DAT_015f5264 != (int *)0x0) {
      piVar4 = (int *)*DAT_015f5264;
      if (DAT_015f5264 != (int *)0x0) {
        iVar1 = *(int *)((int)this + 8);
        piVar4 = DAT_015f5264 + 1;
        DAT_015f5264 = (int *)*DAT_015f5264;
        *piVar4 = 0;
        *piVar9 = (int)&PTR_FUN_013fc574;
        piVar9[2] = iVar1;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        }
        piVar9[5] = iStack_c;
        piVar9[6] = iStack_8;
        piVar9[3] = (iVar10 - iVar6) / 0x118;
        piVar9[4] = param_2;
        piVar9[7] = iStack_4;
        piVar9[8] = 0;
        goto LAB_0061c43e;
      }
      break;
    }
    uVar5 = FUN_00926650(&DAT_015f5254,(int *)0x0,0);
    piVar4 = DAT_015f5264;
  } while ((char)uVar5 != '\0');
  DAT_015f5264 = piVar4;
  piVar9 = (int *)0x0;
LAB_0061c43e: ;
  FUN_0060eaf0(param_3,piVar9,'\x01');
  puVar3 = *(uint **)((int)this + 0xfc);
  puVar8 = FUN_00555a20(*(uint **)((int)this + 0xf8),(int)puVar3,&param_2);
  if (puVar8 == puVar3) {
LAB_0061c48b: ;
    if (puVar3 == *(uint **)((int)this + 0x100)) {
LAB_0061c516: ;
      FUN_005481d0((void *)((int)this + 0xf8),puVar8,&param_2);
    }
    else {
      *(uint **)((int)this + 0xfc) = puVar3 + 1;
      if (puVar3 != (uint *)0x0) {
        *puVar3 = param_2;
      }
    }
  }
  else if (param_2 < *puVar8) {
    if (puVar8 == puVar3) goto LAB_0061c48b;
    goto LAB_0061c516;
  }
  puVar7 = puVar7 + 5;
  if (puVar7 == puVar2) {
LAB_0061c538: ;
    return CONCAT31((int3)((uint)puVar7 >> 8),1);
  }
  goto LAB_0061c41c;
}
#undef iStack_c
#undef iStack_8
#undef iStack_4
#undef DAT_015f5264
#define DAT_015f5264 (*(undefined * *)GIMG(0x15f5264))

// FUN_0061c550 @ 0x0061c550 (SporeApp(V2).c:279014)
undefined4 * FUN_0061c550(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0061bf50(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0061c570 @ 0x0061c570 (SporeApp(V2).c:279026)
undefined4 * FUN_0061c570(void *this, undefined4 param_1, int *param_2)
{
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_013fc5e0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0xffffffff;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined **)((int)this + 0x1c) = &_Src_01667bac;
  *(undefined **)((int)this + 0x20) = &_Src_01667bac;
  *(undefined **)((int)this + 0x24) = &DAT_01667bad;
  *(int *)((int)this + 0x30) = (int)this + 0x48;
  *(int *)((int)this + 0x34) = (int)this + 0x48;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(int *)((int)this + 0x38) = (int)this + 0xe8;
  FUN_0061c070((int *)((int)this + 0x30),param_2);
  *(undefined1 *)((int)this + 0xe8) = 0;
  return this;
}

// FUN_0061c5e0 @ 0x0061c5e0 (SporeApp(V2).c:279050)
undefined4 * FUN_0061c5e0(void *this, int *param_1)
{
  FUN_0061c570(this,4,param_1);
  *(undefined ***)this = &PTR_FUN_013fc604;
  *(undefined1 *)((int)this + 0xe8) = 1;
  return this;
}

// FUN_0061c610 @ 0x0061c610 (SporeApp(V2).c:279061) [frame]
void FUN_0061c610(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  void *pvVar5;
  int iVar6;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  pvVar5 = *(void **)this;
  uVar1 = (param_1 - param_2) / 0x70;
  local_4 = this;
  if ((uint)((*(int *)((int)this + 8) - (int)pvVar5) / 0x70) < uVar1) {
    local_4 = (void *)FUN_0061c1c0(uVar1,param_1,param_2);
    piVar3 = *(int **)((int)this + 4);
    for (piVar4 = *(int **)this; piVar4 < piVar3; piVar4 = piVar4 + 0x1c) {
      SP_Feed_FeedDescription_dtor_FeedDescription(piVar4);
    }
    iVar6 = *(int *)this;
    if ((iVar6 != 0) && (*(int *)(iVar6 + -4) != 0)) {
      FUN_00f47380(iVar6);
    }
    pvVar5 = (void *)(uVar1 * 0x70 + (int)local_4);
    *(void **)this = local_4;
    *(void **)((int)this + 4) = pvVar5;
    *(void **)((int)this + 8) = pvVar5;
    return;
  }
  uVar2 = (*(int *)((int)this + 4) - (int)pvVar5) / 0x70;
  if (uVar1 <= uVar2) {
    piVar3 = FUN_00619650(param_1,param_2,pvVar5);
    FUN_0060e910(piVar3,*(int **)((int)this + 4));
    *(int **)((int)this + 4) = piVar3;
    return;
  }
  iVar6 = param_1 + uVar2 * -0x70;
  FUN_00619650(param_1,iVar6,pvVar5);
  FUN_006195d0((int *)&local_4,iVar6,param_2,*(int *)((int)this + 4));
  *(void **)((int)this + 4) = local_4;
  return;
}
#undef local_4

// FUN_0061c760 @ 0x0061c760 (SporeApp(V2).c:279107)
void FUN_0061c760(void *this, undefined4 *param_1, undefined4 *param_2)
{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  
  pvVar1 = *(void **)this;
  uVar3 = ((int)param_2 - (int)param_1) / 0x70;
  if ((uint)((*(int *)((int)this + 8) - (int)pvVar1) / 0x70) < uVar3) {
    param_2 = (undefined4 *)FUN_0061c220(uVar3,param_1,param_2);
    piVar5 = *(int **)((int)this + 4);
    for (piVar6 = *(int **)this; piVar6 < piVar5; piVar6 = piVar6 + 0x1c) {
      SP_Feed_FeedDescription_dtor_FeedDescription(piVar6);
    }
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(undefined4 **)((int)this + 4) = param_2 + uVar3 * 0x1c;
    *(undefined4 **)((int)this + 8) = param_2 + uVar3 * 0x1c;
    *(undefined4 **)this = param_2;
    return;
  }
  uVar4 = (*(int *)((int)this + 4) - (int)pvVar1) / 0x70;
  if (uVar3 <= uVar4) {
    piVar5 = FUN_0060ee50(param_1,param_2,pvVar1);
    FUN_0060e910(piVar5,*(int **)((int)this + 4));
    *(int **)((int)this + 4) = piVar5;
    return;
  }
  FUN_0060ee50(param_1,param_1 + uVar4 * 0x1c,pvVar1);
  FUN_00619610((int *)&param_2,param_1 + uVar4 * 0x1c,param_2,*(int *)((int)this + 4));
  *(undefined4 **)((int)this + 4) = param_2;
  return;
}

// FUN_0061c880 @ 0x0061c880 (SporeApp(V2).c:279149) [ci_lift, frame, vcall_this, vcall_unknown_this]
uint FUN_0061c880_ghidra(int param_1, uint param_2, void *param_3, int param_4_)
{
  GHIDRA_FRAME(0x180);
  char param_4 = (char)param_4_;
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint *puVar8;
  int *piVar9;
  void *pvVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined1 *this;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
#define local_17c GHIDRA_FVAR(int *, 0x17c)
#define local_178 GHIDRA_FVAR(uint, 0x178)
#define local_174 GHIDRA_FVAR(uint, 0x174)
#define local_170 GHIDRA_FVAR(int, 0x170)
#define local_16a GHIDRA_FVAR(char, 0x16a)
#define cStack_169 GHIDRA_FVAR(char, 0x169)
#define uStack_168 GHIDRA_FVAR(uint, 0x168)
#define local_164 GHIDRA_FVAR(uint, 0x164)
#define local_160 GHIDRA_FVAR(uint, 0x160)
#define local_15c GHIDRA_FVAR(int, 0x15c)
#define local_158 GHIDRA_FVAR(int, 0x158)
#define local_154 GHIDRA_FVAR(void *, 0x154)
#define local_150 GHIDRA_FVAR(uint, 0x150)
#define local_14c GHIDRA_FVAR(uint, 0x14c)
#define local_148 GHIDRA_FVAR(int *, 0x148)
#define uStack_144 GHIDRA_FVAR(uint, 0x144)
#define uStack_140 GHIDRA_FVAR(uint, 0x140)
#define uStack_13c GHIDRA_FVAR(uint, 0x13c)
#define uStack_138 GHIDRA_FVAR(uint, 0x138)
#define iStack_134 GHIDRA_FVAR(int, 0x134)
#define local_130 GHIDRA_FVAR(int *, 0x130)
#define local_12c GHIDRA_FVAR(int *, 0x12c)
#define local_128 GHIDRA_FVAR(undefined4, 0x128)
#define puStack_11c GHIDRA_FVAR(undefined *, 0x11c)
#define puStack_118 GHIDRA_FVAR(undefined *, 0x118)
#define puStack_114 GHIDRA_FVAR(undefined2 *, 0x114)
#define puStack_10c GHIDRA_FVAR(undefined1 *, 0x10c)
#define puStack_108 GHIDRA_FVAR(undefined1 *, 0x108)
#define puStack_104 GHIDRA_FVAR(undefined1 *, 0x104)
#define puStack_fc GHIDRA_FVAR(undefined1 *, 0xfc)
#define auStack_f4 GHIDRA_FARR(undefined1, [240], 0xf4)
#define auStack_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  local_164 = 0;
  iVar3 = FUN_0067cb30();
  local_154 = *(void **)(iVar3 + 0x58);
  if (*(int *)(param_1 + 0x60) == *(int *)(param_1 + 100)) {
    return 0;
  }
  local_16a = *(char *)(param_1 + 0x74);
  FUN_006b1f90();
  FUN_0067dcd0();
  local_130 = (int *)0x0;
  local_12c = (int *)0x0;
  local_128 = 0;
  FUN_004cd3c0(&local_130,(*(int *)(param_1 + 100) - *(int *)(param_1 + 0x60)) / 0x118);
  piVar7 = local_12c;
  local_148 = local_130;
  uVar4 = (int)local_12c - (int)local_130 >> 2;
  uVar11 = 0;
  if (uVar4 != 0) {
    do {
      local_130[uVar11] = uVar11;
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar4);
  }
  FUN_0061c140(local_130,local_12c,param_1);
  piVar9 = local_148;
  if (local_148 == piVar7) {
    uVar4 = 0;
  }
  else {
    do {
      uVar4 = local_164;
      if (param_2 <= local_164) break;
      local_17c = (int *)*local_148;
      puVar12 = (undefined4 *)((int)local_17c * 0x118 + *(int *)(param_1 + 0x60));
      local_150 = puVar12[4];
      local_14c = puVar12[5];
      if ((local_150 != 0 || local_14c != 0) && ((local_150 & local_14c) != 0xffffffff)) {
        local_178 = 0;
        local_174 = 0;
        local_170 = 0;
        uVar5 = FUN_0054e460(local_154,local_150,local_14c,&local_178);
        if ((char)uVar5 == '\0') {
          if (param_4 == '\0') {
            puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0xd8,"Pollinator",0);
            if (puVar6 == (undefined4 *)0x0) {
              piVar7 = (int *)0x0;
            }
            else {
              piVar7 = FUN_00550450(puVar6);
              if (piVar7 != (int *)0x0) {
                (**(code **)*piVar7)((void *)(piVar7));
              }
            }
            uVar5 = FUN_004bbe20(puVar12[0x32],'\0');
            cStack_169 = (char)uVar5;
            puVar8 = (uint *)FUN_0067de60();
            uVar14 = 0;
            uVar4 = -(uint)((char)uVar5 != '\0') & 0x62;
            uVar13 = 0;
            uStack_168 = *puVar8;
            uVar5 = FUN_004bbc70(puVar12[0x32],'\x01');
            (**(code **)(uStack_168 + 4))(&local_178,puVar12[0x32],uVar5,uVar13,uVar4,uVar14);
            local_174 = puVar12[0x32];
            puStack_11c = &_Src_01667bac;
            puStack_118 = &_Src_01667bac;
            puStack_114 = &DAT_01667bae;
            FUN_0041e050(&puStack_11c,L"%s(%llu)");
            iVar3 = local_170;
            uVar4 = local_178;
            uStack_140 = local_174;
            cVar1 = FUN_00550da0(piVar7,&local_178,puVar12,(int *)(param_1 + 8));
            if (cVar1 != '\0') {
              piVar7[2] = uVar4;
              piVar7[3] = 0x30bdee3;
              piVar7[4] = iVar3;
              puVar8 = (uint *)FUN_005507a0((int)piVar7);
              pvVar10 = local_154;
              FUN_0054e250(local_154,*puVar8,puVar8[1],&local_178);
              puVar6 = (undefined4 *)FUN_005507a0((int)piVar7);
              FUN_0054e7b0(pvVar10,*puVar6,puVar6[1],'\x01');
              if (cStack_169 == '\0') {
                if (local_174 == 0x366a930d) {
                  puVar6 = FUN_00615a00();
                  if (puVar6 == (undefined4 *)0x0) {
                    piVar9 = (int *)0x0;
                  }
                  else {
                    piVar9 = SP_Pollen_cGetFeedEntryThumbnailTransaction_TypeID(puVar6,local_178,local_174,local_170,piVar7,param_1,
                                          local_17c,1);
                  }
                  goto LAB_0061cbd4;
                }
              }
              else {
                puVar6 = FUN_00615a00();
                if (puVar6 == (undefined4 *)0x0) {
                  piVar9 = (int *)0x0;
                }
                else {
                  piVar9 = SP_Pollen_cGetFeedEntryThumbnailTransaction_TypeID(puVar6,local_178,local_174,local_170,piVar7,param_1,
                                        local_17c,0);
                }
                FUN_0060eaf0(param_3,piVar9,'\x01');
                puVar6 = FUN_006159d0();
                if (puVar6 == (undefined4 *)0x0) {
                  piVar9 = (int *)0x0;
                }
                else {
                  piVar9 = (int *)FUN_00616300(puVar6,&local_178,param_1,local_17c);
                }
LAB_0061cbd4: ;
                FUN_0060eaf0(param_3,piVar9,'\x01');
              }
              local_164 = local_164 + 1;
            }
            if ((2 < (int)((int)puStack_114 - (int)puStack_11c & 0xfffffffeU)) &&
               (puStack_11c != (undefined *)0x0)) {
              FUN_00f47380((int)puStack_11c);
            }
            if (piVar7 != (int *)0x0) {
              (**(code **)(*piVar7 + 4))((void *)(piVar7));
            }
          }
        }
        else if (param_4 == '\0') {
          local_160 = local_178;
          local_158 = local_170;
          local_15c = 0x30bdee3;
          local_17c = (int *)0x0;
          piVar9 = (int *)FUN_0067dcd0();
          piVar7 = local_17c;
          if (local_17c != (int *)0x0) {
            local_17c = (int *)0x0;
            (**(code **)(*piVar7 + 4))((void *)(piVar7));
          }
          cVar1 = (**(code **)(*piVar9 + 0xc))((void *)(piVar9), &local_160,&local_17c,0,0,0,0);
          if (cVar1 != '\0') {
            if (local_17c == (int *)0x0) {
              pvVar10 = (void *)0x0;
            }
            else {
              pvVar10 = (void *)(**(code **)(*local_17c + 0xc))((void *)(local_17c), 0x30bdee3);
            }
            uStack_168 = FUN_005508e0((int)pvVar10);
            cVar1 = FUN_00551ba0(pvVar10,puVar12,(int *)(param_1 + 8));
            if (cVar1 != '\0') {
              local_17c[2] = local_160;
              local_17c[3] = local_15c;
              local_17c[4] = local_158;
              piVar7 = (int *)FUN_006b1f90();
              FUN_006ac0a0(10,local_17c);
              FUN_006ad010(local_17c);
              FUN_00616d60((int)local_17c,piVar7);
              FUN_005507a0((int)pvVar10);
              bVar2 = FUN_0054e740((int)local_154);
              if ((!bVar2) && (uVar4 = FUN_005508e0((int)pvVar10), uStack_168 != uVar4)) {
                uStack_13c = 0;
                uStack_138 = 0;
                iStack_134 = 0;
                uStack_144 = EA_Hash_FNV1_String8(*(byte **)(param_1 + 8),0x811c9dc5,0);
                uStack_140 = 1;
                uStack_13c = local_178;
                uStack_138 = local_174;
                iStack_134 = local_170;
                piVar7 = (int *)GetServer();
                (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0x64e331c,&uStack_144,0);
              }
            }
          }
          if (local_17c != (int *)0x0) {
            (**(code **)(*local_17c + 4))((void *)(local_17c));
          }
        }
        if (local_178 != 0) {
          iVar3 = FUN_0067cb30();
          bVar2 = FUN_00613860(*(void **)(iVar3 + 0x5c),local_174);
          if (bVar2) {
            puVar6 = (undefined4 *)puVar12[0x1e];
            puStack_10c = auStack_f4;
            puStack_104 = auStack_4;
            puStack_108 = puStack_10c;
            puStack_fc = puStack_10c;
            if (puVar6 != (undefined4 *)puVar12[0x1f]) {
              do {
                uStack_168 = EA_Hash_FNV1_String16((ushort *)*puVar6,0x811c9dc5,1);
                puVar15 = puVar6 + 8;
                puVar8 = FUN_00613d20(&puStack_10c,&uStack_168);
                FUN_00542b80(puVar8,puVar15);
                puVar6 = puVar6 + 0xd;
              } while (puVar6 != (undefined4 *)puVar12[0x1f]);
            }
            iVar3 = FUN_0067cb30();
            FUN_00614280(*(void **)(iVar3 + 0x5c),local_150,local_14c,&puStack_10c);
            if (puStack_10c < puStack_108) {
              this = puStack_10c + 4;
              iVar3 = (uint)(puStack_108 + (-1 - (int)puStack_10c)) / 0x18 + 1;
              do {
                if ((this[0x10] & 4) != 0) {
                  FUN_0093db80(this,'\0');
                }
                this = this + 0x18;
                iVar3 = iVar3 + -1;
              } while (iVar3 != 0);
            }
            if ((puStack_10c != (undefined1 *)0x0) && (puStack_10c != puStack_fc)) {
              FUN_00f47380((int)puStack_10c);
            }
          }
        }
      }
      local_148 = local_148 + 1;
      piVar9 = local_130;
      uVar4 = local_164;
    } while (local_148 != local_12c);
  }
  if ((local_16a != '\0') && (uVar4 != 0)) {
    if (*(int *)(param_1 + 0x78) == *(int *)(param_1 + 0x7c)) {
      piVar7 = (int *)GetServer();
      local_158 = 0;
    }
    else {
      piVar7 = (int *)GetServer();
      local_158 = *(int *)(param_1 + 0x78);
    }
    local_15c = *(int *)(param_1 + 0x1c);
    local_160 = uVar4;
    (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0x7bd0aaa,&local_160,0);
  }
  if ((piVar9 != (int *)0x0) && (piVar9[-1] != 0)) {
    FUN_00f47380((int)piVar9);
  }
  return uVar4;
}
#undef local_17c
#undef local_178
#undef local_174
#undef local_170
#undef local_16a
#undef cStack_169
#undef uStack_168
#undef local_164
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef uStack_144
#undef uStack_140
#undef uStack_13c
#undef uStack_138
#undef iStack_134
#undef local_130
#undef local_12c
#undef local_128
#undef puStack_11c
#undef puStack_118
#undef puStack_114
#undef puStack_10c
#undef puStack_108
#undef puStack_104
#undef puStack_fc
#undef auStack_f4
#undef auStack_4

// FUN_0061d1c0 @ 0x0061d1c0 (SporeApp(V2).c:279437) [ci_lift, unknown_ret]
undefined4 FUN_0061d1c0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013fc88c;
  param_1[1] = 0;
  param_1[2] = &_Src_01667bac;
  param_1[3] = &_Src_01667bac;
  param_1[4] = &DAT_01667bad;
  param_1[7] = &_Src_01667bac;
  param_1[8] = &_Src_01667bac;
  param_1[9] = &DAT_01667bae;
  param_1[0xb] = &_Src_01667bac;
  param_1[0xc] = &_Src_01667bac;
  param_1[0xd] = &DAT_01667bae;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0xffffffff;
  param_1[0x13] = 0;
  param_1[0x14] = &_Src_01667bac;
  param_1[0x15] = &_Src_01667bac;
  param_1[0x16] = &DAT_01667bad;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  param_1[0x1e] = &_Src_01667bac;
  param_1[0x1f] = &_Src_01667bac;
  param_1[0x20] = &DAT_01667bae;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0061d240 @ 0x0061d240 (SporeApp(V2).c:279470) [vcall_this]
void FUN_0061d240(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  *param_1 = &PTR_FUN_013fc88c;
  puVar1 = (undefined4 *)param_1[0x13];
  if (puVar1 != (undefined4 *)0x0) {
    param_1[0x13] = 0;
    iVar2 = puVar1[1];
    puVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  iVar2 = param_1[0x1e];
  if ((2 < (int)(param_1[0x20] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  piVar3 = (int *)param_1[0x19];
  for (piVar4 = (int *)param_1[0x18]; piVar4 < piVar3; piVar4 = piVar4 + 0x46) {
    FUN_00546f80(piVar4);
  }
  iVar2 = param_1[0x18];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x14];
  if ((1 < param_1[0x16] - iVar2) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  puVar1 = (undefined4 *)param_1[0x13];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  iVar2 = param_1[0xb];
  if ((2 < (int)(param_1[0xd] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[7];
  if ((2 < (int)(param_1[9] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[2];
  if ((1 < param_1[4] - iVar2) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_0061d360 @ 0x0061d360 (SporeApp(V2).c:279529)
undefined4 * FUN_0061d360(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0061d240(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0061d380 @ 0x0061d380 (SporeApp(V2).c:279543) [ci_lift, code_label, frame, vcall_this]
uint FUN_0061d380_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x80);
  extern uint LAB_0061d8b6();
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *this_00;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined *puVar10;
  uint uVar11;
  char cVar12;
  int iVar13;
#define puStack_7c GHIDRA_FVAR(undefined4 *, 0x7c)
#define piStack_78 GHIDRA_FVAR(int *, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined8, 0x74)
#define puStack_64 GHIDRA_FVAR(undefined *, 0x64)
#define puStack_60 GHIDRA_FVAR(undefined *, 0x60)
#define puStack_5c GHIDRA_FVAR(undefined *, 0x5c)
#define pcStack_54 GHIDRA_FVAR(char *, 0x54)
#define pcStack_50 GHIDRA_FVAR(char *, 0x50)
#define ppcStack_4c GHIDRA_FVAR(char **, 0x4c)
#define pcStack_44 GHIDRA_FVAR(char *, 0x44)
#define acStack_40 GHIDRA_FARR(char, [20], 0x40)
#define pcStack_2c GHIDRA_FVAR(char *, 0x2c)
#define pcStack_28 GHIDRA_FVAR(char *, 0x28)
#define acStack_18 GHIDRA_FARR(char, [24], 0x18)
  
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x88,"Pollinator",0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)FUN_0061d1c0(puVar4);
  }
  puVar1 = *(undefined4 **)((int)this + 8);
  if (puVar4 != puVar1) {
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    *(undefined4 **)((int)this + 8) = puVar4;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar8 = puVar1[1], puVar1[1] = iVar8 + -1, iVar8 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Pollinator",0);
  if (puVar4 == (undefined4 *)0x0) {
    piStack_78 = (int *)0x0;
    this_00 = (int *)0x0;
  }
  else {
    this_00 = FUN_00541d10(puVar4);
    piStack_78 = this_00;
    if (this_00 != (int *)0x0) {
      (**(code **)(*this_00 + 4))((void *)(this_00));
    }
  }
  FUN_00541fc0(this_00,*(int *)((int)this + 8));
  FUN_005420c0((int)this_00);
  puStack_64 = &_Src_01667bac;
  puStack_60 = &_Src_01667bac;
  uVar11 = *(uint *)((int)this + 0xc);
  puStack_5c = &DAT_01667bad;
  switch(uVar11) {
  case 0: ;
    uVar11 = 0x539e135;
    break;
  case 1: ;
    uVar11 = 0x539e146;
    break;
  case 2: ;
    if ((undefined **)((int)this + 0x1c) != &puStack_64) {
      FUN_00454cb0(&puStack_64,*(undefined **)((int)this + 0x1c),*(undefined1 **)((int)this + 0x20))
      ;
    }
    goto LAB_0061d4b9;
  case 3: ;
    FUN_00621460(0x541aed9,&puStack_64);
    FUN_00455d60(&puStack_64,*(undefined1 **)((int)this + 0x1c),*(undefined1 **)((int)this + 0x20));
    goto LAB_0061d4b9;
  case 4: ;
    uVar11 = 0xe10f3837;
    break;
  default: ;
    if (this_00 != (int *)0x0) {
      uVar11 = (**(code **)(*this_00 + 8))((void *)(this_00));
    }
    return uVar11 & 0xffffff00;
  }
  FUN_00621460(uVar11,&puStack_64);
LAB_0061d4b9: ;
  puStack_7c = (undefined4 *)0x0;
  if (this_00 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = this_00 + 2;
  }
  uVar5 = FUN_00944450(puStack_64,piVar6,&puStack_7c);
  if ((char)uVar5 == '\0') goto LAB_0061d8b6;
  puStack_7c[0x365] = &PTR_PTR_015206f0;
  iVar8 = 0;
  iVar13 = 0;
  if (*(int *)((int)this + 0xc) - 1U < 2) {
    piVar6 = (int *)FUN_0067dd30();
    iVar7 = (**(code **)(*piVar6 + 0x30))((void *)(piVar6), 0x685a785);
    if (iVar7 != 0) {
      FUN_0092e3d0(&uStack_74,1);
      piVar6 = (int *)FUN_0067dd30();
      iVar8 = (**(code **)(*piVar6 + 0x30))((void *)(piVar6), 0x685a821);
      FUN_0092e470(&uStack_74,6,-iVar8);
      iVar8 = (int)(char *)uStack_74;
      iVar13 = GHIDRA_PART(uint, uStack_74, 4);
    }
  }
  switch(*(undefined4 *)((int)this + 0xc)) {
  case 0: ;
    pcStack_2c = acStack_18;
    acStack_18[0] = '\0';
    pcStack_28 = pcStack_2c;
    FUN_00619510(&pcStack_2c,&_Format_013fc8b4);
    uVar5 = FUN_00944660(puStack_7c,"asset.function",pcStack_2c);
    pcStack_54 = acStack_40;
    ppcStack_4c = &pcStack_2c;
    acStack_40[0] = '\0';
    pcStack_50 = pcStack_54;
    pcStack_44 = pcStack_54;
    FUN_00619510(&pcStack_54,&_Format_013fc8b4);
    uVar9 = FUN_00944660(puStack_7c,"page",pcStack_54);
    if (((char)uVar9 != '\0') || (cVar12 = '\0', (char)uVar5 != '\0')) {
      cVar12 = '\x01';
    }
    FUN_00919a40((int *)&pcStack_54);
    FUN_00919a40((int *)&pcStack_2c);
    break;
  case 1: ;
    uVar5 = FUN_00944660(puStack_7c,"uri",*(char **)((int)this + 0x1c));
    cVar12 = (char)uVar5;
    if (iVar8 != 0 || iVar13 != 0) {
      pcStack_2c = acStack_18;
      uStack_74 = CONCAT44(iVar13,iVar8);
      acStack_18[0] = '\0';
      pcStack_28 = pcStack_2c;
      FUN_0092df80(&uStack_74,10);
      FUN_0092df80(&uStack_74,9);
      FUN_0092df80(&uStack_74,8);
      FUN_0092df80(&uStack_74,6);
      FUN_0092df80(&uStack_74,2);
      FUN_0092df80(&uStack_74,1);
      FUN_00619510(&pcStack_2c,"%04u-%02u-%02dT%02d:%02d:%02dZ");
      uVar5 = FUN_00944660(puStack_7c,"since",pcStack_2c);
      if (((char)uVar5 != '\0') || (cVar12 != '\0')) {
        cVar12 = '\x01';
      }
      goto LAB_0061d6e2;
    }
    break;
  case 2: ;
    iVar7 = FUN_0067cb30();
    uStack_74 = FUN_0054e8f0(*(int *)(iVar7 + 0x58));
    if (uStack_74 < CONCAT44(iVar13,iVar8)) {
      uStack_74 = CONCAT44(iVar13,iVar8);
    }
    pcStack_2c = acStack_18;
    acStack_18[0] = '\0';
    pcStack_28 = pcStack_2c;
    FUN_0092df80(&uStack_74,10);
    FUN_0092df80(&uStack_74,9);
    FUN_0092df80(&uStack_74,8);
    FUN_0092df80(&uStack_74,6);
    FUN_0092df80(&uStack_74,2);
    FUN_0092df80(&uStack_74,1);
    FUN_00619510(&pcStack_2c,"%04u-%02u-%02dT%02d:%02d:%02dZ");
    uVar5 = FUN_00944660(puStack_7c,"since",pcStack_2c);
    cVar12 = (char)uVar5;
LAB_0061d6e2: ;
    FUN_00919a40((int *)&pcStack_2c);
    break;
  default: ;
    goto switchD_0061d554_caseD_3;
  case 4: ;
    uVar11 = 0;
    if (*(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 3 != 0) {
      do {
        uVar2 = *(uint *)(*(int *)((int)this + 0x30) + uVar11 * 8);
        uVar3 = *(uint *)(*(int *)((int)this + 0x30) + 4 + uVar11 * 8);
        if (((uVar2 & uVar3) != 0xffffffff) && (uVar2 != 0 || uVar3 != 0)) {
          piStack_78 = (int *)((uint)piStack_78 & 0xffffff00);
          FUN_00472f50((undefined4 *)&uStack_74,piStack_78,"%I64u");
          FUN_00944660(puStack_7c,"id",(char *)uStack_74);
          FUN_00530670((int *)&uStack_74);
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < (uint)(*(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 3));
    }
    goto switchD_0061d554_caseD_3;
  }
  this_00 = piStack_78;
  if (cVar12 == '\0') {
LAB_0061d8b6: ;
    if (puStack_7c != (undefined4 *)0x0) {
      piVar6 = puStack_7c + 1;
      LOCK();
      iVar8 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar8 == 1) {
        LOCK();
        *piVar6 = 1;
        UNLOCK();
        if (puStack_7c != (undefined4 *)0x0) {
          (**(code **)*puStack_7c)((void *)(puStack_7c), 1);
        }
      }
    }
    puVar10 = puStack_64;
    if ((1 < (int)puStack_5c - (int)puStack_64) && (puStack_64 != (undefined *)0x0)) {
      puVar10 = (undefined *)FUN_00f47380((int)puStack_64);
    }
    if (this_00 != (int *)0x0) {
      puVar10 = (undefined *)(**(code **)(*this_00 + 8))((void *)(this_00));
    }
    return (uint)puVar10 & 0xffffff00;
  }
switchD_0061d554_caseD_3: ;
  LOCK();
  puStack_7c[1] = puStack_7c[1] + 1;
  UNLOCK();
  *param_1 = puStack_7c;
  if (puStack_7c != (undefined4 *)0x0) {
    piVar6 = puStack_7c + 1;
    LOCK();
    iVar8 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar8 == 1) {
      LOCK();
      *piVar6 = 1;
      UNLOCK();
      if (puStack_7c != (undefined4 *)0x0) {
        (**(code **)*puStack_7c)((void *)(puStack_7c), 1);
      }
    }
  }
  puVar10 = puStack_64;
  if ((1 < (int)puStack_5c - (int)puStack_64) && (puStack_64 != (undefined *)0x0)) {
    puVar10 = (undefined *)FUN_00f47380((int)puStack_64);
  }
  if (this_00 != (int *)0x0) {
    puVar10 = (undefined *)(**(code **)(*this_00 + 8))((void *)(this_00));
  }
  return CONCAT31((int3)((uint)puVar10 >> 8),1);
}
#undef puStack_7c
#undef piStack_78
#undef uStack_74
#undef puStack_64
#undef puStack_60
#undef puStack_5c
#undef pcStack_54
#undef pcStack_50
#undef ppcStack_4c
#undef pcStack_44
#undef acStack_40
#undef pcStack_2c
#undef pcStack_28
#undef acStack_18

// FUN_0061d960 @ 0x0061d960 (SporeApp(V2).c:279805) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_0061d960_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x78);
  undefined4 stack0x00000000;
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined *puVar8;
  int iVar9;
#define cStack_71 GHIDRA_FVAR(char, 0x71)
#define puStack_70 GHIDRA_FVAR(undefined4 *, 0x70)
#define piStack_6c GHIDRA_FVAR(int *, 0x6c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define puStack_60 GHIDRA_FVAR(undefined *, 0x60)
#define puStack_5c GHIDRA_FVAR(undefined *, 0x5c)
#define puStack_58 GHIDRA_FVAR(undefined *, 0x58)
#define pcStack_50 GHIDRA_FVAR(char *, 0x50)
#define pcStack_4c GHIDRA_FVAR(char *, 0x4c)
#define pcStack_40 GHIDRA_FVAR(char *, 0x40)
#define acStack_3c GHIDRA_FARR(char, [60], 0x3c)
  
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x88,"Pollinator",0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)FUN_0061d1c0(puVar3);
  }
  puVar1 = *(undefined4 **)((int)this + 8);
  if (puVar3 != puVar1) {
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
    }
    *(undefined4 **)((int)this + 8) = puVar3;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar9 = puVar1[1], puVar1[1] = iVar9 + -1, iVar9 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Pollinator",0);
  if (puVar3 == (undefined4 *)0x0) {
    piStack_6c = (int *)0x0;
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_00541d10(puVar3);
    piStack_6c = piVar4;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  FUN_00541fc0(piVar4,*(int *)((int)this + 8));
  FUN_005420c0((int)piVar4);
  puStack_60 = &_Src_01667bac;
  puStack_5c = &_Src_01667bac;
  puStack_58 = &DAT_01667bad;
  if (*(int *)((int)this + 0xc) == 0) {
    uVar5 = 0x539e13b;
  }
  else {
    uVar5 = *(int *)((int)this + 0xc) - 1;
    if (uVar5 != 0) {
      if (piVar4 != (int *)0x0) {
        uVar5 = (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
      return uVar5 & 0xffffff00;
    }
    uVar5 = 0x539e141;
  }
  FUN_00621460(uVar5,&puStack_60);
  puStack_70 = (undefined4 *)0x0;
  if (piVar4 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = piVar4 + 2;
  }
  uVar7 = FUN_00944450(puStack_60,piVar6,&puStack_70);
  if ((char)uVar7 != '\0') {
    puStack_70[0x365] = &PTR_PTR_015206f0;
    FUN_00944660(puStack_70,"scDesc",*(char **)((int)this + 0x20));
    if (*(int *)((int)this + 0xc) == 0) {
      pcStack_50 = acStack_3c;
      acStack_3c[0] = '\0';
      pcStack_4c = pcStack_50;
      uVar7 = FUN_00944660(puStack_70,"scName",*(char **)((int)this + 0x10));
      cStack_71 = (char)uVar7;
      FUN_00594410((void *)((int)this + 0x30),&iStack_68);
      iVar9 = *(int *)(*(int *)((int)this + 0x34) + *(int *)((int)this + 0x38) * 4);
      while (iStack_68 != iVar9) {
        FUN_00619510(&pcStack_50,&DAT_013fc7a0);
        uVar7 = FUN_00944660(puStack_70,"asset",pcStack_50);
        cStack_71 = (char)uVar7;
        iStack_68 = *(int *)(iStack_68 + 8);
        while (iStack_68 == 0) {
          piVar6 = (int *)(iStack_64 + 4);
          iStack_64 = iStack_64 + 4;
          iStack_68 = *piVar6;
        }
      }
      pcStack_40 = acStack_3c;
      if (((1 < (int)&stack0x00000000 - (int)pcStack_50) && (pcStack_50 != (char *)0x0)) &&
         (pcStack_50 != pcStack_40)) {
        FUN_00f47380((int)pcStack_50);
      }
    }
    else {
      if (*(int *)((int)this + 0xc) != 1) {
        FUN_0060d210((int *)&puStack_70);
        puVar8 = puStack_60;
        if ((1 < (int)puStack_58 - (int)puStack_60) && (puStack_60 != (undefined *)0x0)) {
          puVar8 = (undefined *)FUN_00f47380((int)puStack_60);
        }
        if (piVar4 != (int *)0x0) {
          uVar5 = (**(code **)(*piVar4 + 8))((void *)(piVar4));
          return uVar5 & 0xffffff00;
        }
        return (uint)puVar8 & 0xffffff00;
      }
      acStack_3c[0] = '\0';
      pcStack_50 = acStack_3c;
      pcStack_4c = acStack_3c;
      uVar7 = FUN_00944660(puStack_70,"scId",*(char **)((int)this + 0x10));
      cStack_71 = (char)uVar7;
      FUN_00594410((void *)((int)this + 0x30),&iStack_68);
      iVar9 = *(int *)(*(int *)((int)this + 0x34) + *(int *)((int)this + 0x38) * 4);
      while (iStack_68 != iVar9) {
        FUN_00619510(&pcStack_50,&DAT_013fc7a0);
        uVar7 = FUN_00944660(puStack_70,"scAdd",pcStack_50);
        cStack_71 = (char)uVar7;
        iStack_68 = *(int *)(iStack_68 + 8);
        while (iStack_68 == 0) {
          piVar4 = (int *)(iStack_64 + 4);
          iStack_64 = iStack_64 + 4;
          iStack_68 = *piVar4;
        }
      }
      piVar4 = *(int **)((int)this + 0x54);
      iVar9 = *piVar4;
      if (iVar9 == 0) {
        piVar4 = piVar4 + 1;
        iVar9 = *piVar4;
        while (iVar9 == 0) {
          piVar4 = piVar4 + 1;
          iVar9 = *piVar4;
        }
        iVar9 = *piVar4;
      }
      iVar2 = *(int *)(*(int *)((int)this + 0x54) + *(int *)((int)this + 0x58) * 4);
      while (iVar9 != iVar2) {
        FUN_00619510(&pcStack_50,&DAT_013fc7a0);
        uVar7 = FUN_00944660(puStack_70,"scRemove",pcStack_50);
        cStack_71 = (char)uVar7;
        iVar9 = *(int *)(iVar9 + 8);
        while (iVar9 == 0) {
          piVar6 = piVar4 + 1;
          piVar4 = piVar4 + 1;
          iVar9 = *piVar6;
        }
      }
      piVar4 = piStack_6c;
      if (((1 < (int)&stack0x00000000 - (int)pcStack_50) && (pcStack_50 != (char *)0x0)) &&
         (pcStack_50 != acStack_3c)) {
        FUN_00f47380((int)pcStack_50);
        piVar4 = piStack_6c;
      }
    }
    if (cStack_71 != '\0') {
      LOCK();
      puStack_70[1] = puStack_70[1] + 1;
      UNLOCK();
      *param_1 = puStack_70;
      if (puStack_70 != (undefined4 *)0x0) {
        piVar6 = puStack_70 + 1;
        LOCK();
        iVar9 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar9 == 1) {
          LOCK();
          *piVar6 = 1;
          UNLOCK();
          if (puStack_70 != (undefined4 *)0x0) {
            (**(code **)*puStack_70)((void *)(puStack_70), 1);
          }
        }
      }
      puVar8 = puStack_60;
      if ((1 < (int)puStack_58 - (int)puStack_60) && (puStack_60 != (undefined *)0x0)) {
        puVar8 = (undefined *)FUN_00f47380((int)puStack_60);
      }
      if (piVar4 != (int *)0x0) {
        puVar8 = (undefined *)(**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
      return CONCAT31((int3)((uint)puVar8 >> 8),1);
    }
  }
  if (puStack_70 != (undefined4 *)0x0) {
    piVar6 = puStack_70 + 1;
    LOCK();
    iVar9 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar9 == 1) {
      LOCK();
      *piVar6 = 1;
      UNLOCK();
      if (puStack_70 != (undefined4 *)0x0) {
        (**(code **)*puStack_70)((void *)(puStack_70), 1);
      }
    }
  }
  puVar8 = puStack_60;
  if ((1 < (int)puStack_58 - (int)puStack_60) && (puStack_60 != (undefined *)0x0)) {
    puVar8 = (undefined *)FUN_00f47380((int)puStack_60);
  }
  if (piVar4 != (int *)0x0) {
    puVar8 = (undefined *)(**(code **)(*piVar4 + 8))((void *)(piVar4));
  }
  return (uint)puVar8 & 0xffffff00;
}
#undef cStack_71
#undef puStack_70
#undef piStack_6c
#undef iStack_68
#undef iStack_64
#undef puStack_60
#undef puStack_5c
#undef puStack_58
#undef pcStack_50
#undef pcStack_4c
#undef pcStack_40
#undef acStack_3c

// FUN_0061dea0 @ 0x0061dea0 (SporeApp(V2).c:280035)
int * FUN_0061dea0(int *param_1, char *param_2)
{
  FUN_0093abd0(param_1,param_2,-1,0);
  return param_1;
}

// FUN_0061df20 @ 0x0061df20 (SporeApp(V2).c:280044)
undefined4 FUN_0061df20(void)
{
  return DAT_015f5628;
}

// FUN_0061df30 @ 0x0061df30 (SporeApp(V2).c:280052)
void FUN_0061df30(undefined4 param_1)
{
  DAT_015f5628 = param_1;
  return;
}

// FUN_0061df40 @ 0x0061df40 (SporeApp(V2).c:280061) [vcall_this]
undefined4 * FUN_0061df40(void *this, int *param_1)
{
  *(int **)this = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  return this;
}

// FUN_0061df60 @ 0x0061df60 (SporeApp(V2).c:280073)
char * FUN_0061df60(char *param_1, char *param_2, char *param_3, char *param_4)
{
  char *pcVar1;
  
  pcVar1 = param_2;
  if (param_1 != param_2) {
    while (pcVar1 = param_1, param_3 != param_4) {
      pcVar1 = param_3;
      while (*param_1 != *pcVar1) {
        pcVar1 = pcVar1 + 1;
        if (pcVar1 == param_4) {
          return param_1;
        }
      }
      if (pcVar1 == param_4) {
        return param_1;
      }
      param_1 = param_1 + 1;
      if (param_1 == param_2) {
        return param_2;
      }
    }
  }
  return pcVar1;
}

// FUN_0061dfa0 @ 0x0061dfa0 (SporeApp(V2).c:280102)
int FUN_0061dfa0(int param_1, int param_2, char *param_3, char *param_4)
{
  int iVar1;
  char *pcVar2;
  
  iVar1 = param_2;
  if (param_1 != param_2) {
    while (iVar1 = param_1, param_3 != param_4) {
      pcVar2 = param_3;
      while (*(char *)(param_1 + -1) != *pcVar2) {
        pcVar2 = pcVar2 + 1;
        if (pcVar2 == param_4) {
          return param_1;
        }
      }
      if (pcVar2 == param_4) {
        return param_1;
      }
      param_1 = param_1 + -1;
      if (param_1 == param_2) {
        return param_2;
      }
    }
  }
  return iVar1;
}

// FUN_0061dfe0 @ 0x0061dfe0 (SporeApp(V2).c:280132) [vcall_this]
void FUN_0061dfe0(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x38;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x60ba744,0xffffd8f1);
  piVar1 = *(int **)(param_1 + 0x3c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x3c) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x40);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x40) = 0;
                    // WARNING: Could not recover jumptable at 0x0061e032. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_0061e040 @ 0x0061e040 (SporeApp(V2).c:280167) [ci_lift, code_label, frame]
#undef PTR_u_SP__evt_01520738
#define PTR_u_SP__evt_01520738 (*(undefined4 *)GIMG(0x1520738))
bool FUN_0061e040_ghidra(void *this, short *param_1, int param_2)
{
  GHIDRA_FRAME(0x880);
  extern uint LAB_0061e107();
  wchar_t wVar1;
  short sVar2;
  longlong lVar3;
  undefined *puVar4;
  short *psVar5;
  wchar_t *pwVar6;
  int iVar7;
  __time64_t _Var8;
#define local_880 GHIDRA_FARR(wchar_t, [260], 0x880)
#define local_678 GHIDRA_FARR(short, [260], 0x678)
#define local_470 GHIDRA_FVAR(char, 0x470)
  
  memset(local_678,0,0x678);
  puVar4 = PTR_u_SP__evt_01520738;
  *param_1 = 0;
  psVar5 = FUN_0092e730(*(short **)((int)this + 0x70),(short *)puVar4,local_678,'\0');
  if (psVar5 != (short *)0x0) {
    lVar3 = 0;
    do {
      if (local_470 == '\0') {
        FUN_009399c0((int)local_880);
        _Var8 = FUN_00932130(local_880,1);
        if (_Var8 != 0) {
          if (lVar3 == 0) {
LAB_0061e107: ;
            pwVar6 = local_880;
            iVar7 = (int)param_1 - (int)pwVar6;
            do {
              wVar1 = *pwVar6;
              *(wchar_t *)(iVar7 + (int)pwVar6) = wVar1;
              pwVar6 = pwVar6 + 1;
              lVar3 = _Var8;
            } while (wVar1 != L'\0');
          }
          else if (param_2 == 1) {
            if (_Var8 < lVar3) goto LAB_0061e107;
          }
          else if ((param_2 == 0) && (lVar3 < _Var8)) goto LAB_0061e107;
        }
      }
      psVar5 = FUN_0092e8e0(local_678,'\0');
    } while (psVar5 != (short *)0x0);
    FUN_0092e9b0((int)local_678);
  }
  psVar5 = param_1 + 1;
  do {
    sVar2 = *param_1;
    param_1 = param_1 + 1;
  } while (sVar2 != 0);
  return (int)param_1 - (int)psVar5 >> 1 != 0;
}
#undef local_880
#undef local_678
#undef local_470
#undef PTR_u_SP__evt_01520738

// FUN_0061e180 @ 0x0061e180 (SporeApp(V2).c:280224)
undefined1 FUN_0061e180(int param_1)
{
  undefined1 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x48));
  uVar1 = *(undefined1 *)(param_1 + 0x68);
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x48));
  return uVar1;
}

// FUN_0061e1a0 @ 0x0061e1a0 (SporeApp(V2).c:280237) [vcall_this]
undefined4 * FUN_0061e1a0(void *this, int *param_1, int *param_2)
{
  *(undefined ***)this = &PTR_FUN_013eb918;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_FUN_013fca98;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013fca94;
  *(int **)((int)this + 0xc) = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  *(int **)((int)this + 0x10) = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))((void *)(param_2));
  }
  return this;
}

// FUN_0061e200 @ 0x0061e200 (SporeApp(V2).c:280260) [ci_lift]
int * FUN_0061e200_ghidra(void *this, uint param_1, uint param_2)
{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  void *_Src;
  void *_Dst;
  
  uVar2 = param_1;
  iVar1 = *(int *)this;
  param_1 = (*(int *)((int)this + 4) - iVar1) - param_1;
  puVar3 = &param_1;
  if (param_2 <= param_1) {
    puVar3 = &param_2;
  }
  _Src = (void *)(*puVar3 + iVar1 + uVar2);
  _Dst = (void *)(uVar2 + iVar1);
  if (_Dst != _Src) {
    memmove(_Dst,_Src,(*(int *)((int)this + 4) - (int)_Src) + 1);
    *(int *)((int)this + 4) = (int)_Dst + (*(int *)((int)this + 4) - (int)_Src);
  }
  return this;
}

// FUN_0061e250 @ 0x0061e250 (SporeApp(V2).c:280287)
undefined4 * FUN_0061e250(void *this, undefined4 param_1, undefined4 *param_2)
{
  *(undefined ***)this = &PTR_purecall_013f1ab0;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_FUN_013fcaa8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013fcaa4;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  FUN_0092e3d0((void *)((int)this + 0x18),1);
  *(undefined2 *)((int)this + 0x30) = 0;
  *(undefined2 *)((int)this + 0x32) = 0;
  FUN_00542b80((void *)((int)this + 0x20),param_2);
  return this;
}

// FUN_0061e330 @ 0x0061e330 (SporeApp(V2).c:280333)
undefined4 * FUN_0061e330(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if ((*(byte *)((int)this + 0x30) & 4) != 0) {
    FUN_0093db80((void *)((int)this + 0x20),'\0');
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0061e370 @ 0x0061e370 (SporeApp(V2).c:280349) [vcall_this]
undefined4 * FUN_0061e370(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013fca98;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013fca94;
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 8))((void *)(*(int *)((int)this + 0x10)));
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 8))((void *)(*(int *)((int)this + 0xc)));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_FUN_013eb918;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0061e3c0 @ 0x0061e3c0 (SporeApp(V2).c:280370) [ci_lift]
int FUN_0061e3c0_ghidra(void *this, char *param_1, uint param_2)
{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  char **ppcVar6;
  
  uVar3 = param_2;
  pcVar2 = param_1;
  do {
    pcVar4 = param_1;
    param_1 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  iVar1 = *(int *)this;
  iVar5 = *(int *)((int)this + 4) - iVar1;
  param_1 = (char *)param_2;
  if (iVar5 != 0) {
    param_2 = iVar5 - 1;
    ppcVar6 = &param_1;
    if (param_2 <= uVar3) {
      ppcVar6 = (char **)&param_2;
    }
    iVar5 = FUN_0061dfa0((int)(*ppcVar6 + iVar1 + 1),iVar1,pcVar2,pcVar4);
    if (iVar5 != iVar1) {
      return (iVar5 - iVar1) + -1;
    }
  }
  return -1;
}

// FUN_0061e430 @ 0x0061e430 (SporeApp(V2).c:280405) [frame]
void FUN_0061e430(void *param_1, short *param_2)
{
  GHIDRA_FRAME(0x10);
  short sVar1;
  short *psVar2;
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  psVar2 = param_2;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  EA_ConvertToString8(&local_10,param_2 + ((int)psVar2 - (int)(param_2 + 1) >> 1) + -0x10,0xffffffff);
  memcpy(param_1,local_10,local_c - (int)local_10);
  if ((1 < local_8 - (int)local_10) && (local_10 != (void *)0x0)) {
    FUN_00f47380((int)local_10);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_0061e4a0 @ 0x0061e4a0 (SporeApp(V2).c:280429) [code_label, reloc_const_lab]
undefined4 * FUN_0061e4a0(undefined4 *param_1)
{
  extern uint LAB_00ed1cf0();
  FUN_00929e70(param_1,0,0,300,1000,2,0,(int *)0x0);
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *param_1 = &PTR_FUN_013fcab8;
  param_1[0xd] = 0xffffffff;
  param_1[9] = 0;
  FUN_00929da0(param_1,((int)LAB_00ed1cf0),param_1,(int *)0x0);
  param_1[0xe] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_013fcac4;
  param_1[0xe] = &PTR_LAB_013fcabc;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x12));
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *(undefined1 *)((int)param_1 + 0x69) = 0;
  param_1[0x1b] = 0x8000;
  param_1[0x1c] = &_Src_01667bac;
  param_1[0x1d] = &_Src_01667bac;
  param_1[0x1e] = &DAT_01667bae;
  return param_1;
}

// FUN_0061e540 @ 0x0061e540 (SporeApp(V2).c:280457) [ci_lift, vcall_unknown_this]
void FUN_0061e540_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_013fcac4;
  param_1[0xe] = &PTR_LAB_013fcabc;
  iVar1 = param_1[0x1c];
  if ((2 < (int)(param_1[0x1e] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x12));
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 8))();
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 8))();
  }
  param_1[0xe] = &PTR_FUN_013eb394;
  FUN_00929d50(param_1);
  return;
}

// FUN_0061e5b0 @ 0x0061e5b0 (SporeApp(V2).c:280482) [ci_lift, frame, regvars, vcall_this]
#undef PTR_s__events__01520728
#define PTR_s__events__01520728 (*(undefined4 *)GIMG(0x1520728))
undefined4 FUN_0061e5b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x218);
  int *piVar1;
  char cVar2;
  uint uVar3;
  void *pvVar4;
  int *piVar5;
  undefined4 uVar6;
  uint3 extraout_var;
#define auStack_218 GHIDRA_FARR(undefined1, [12], 0x218)
  WCHAR aWStack_20c [2];
#define local_208 GHIDRA_FARR(wchar_t, [260], 0x208)
  
  uVar3 = FUN_00932580(local_208,*(int *)(param_1 + 0x70));
  if ((char)uVar3 != '\0') {
    pvVar4 = (void *)DoAllocateBuckets_e68c90(0x22c,"Pollinator",0);
    if (pvVar4 == (void *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = sym_0FileStream(pvVar4,local_208);
    }
    piVar1 = *(int **)(param_1 + 0x3c);
    if (piVar5 != piVar1) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      *(int **)(param_1 + 0x3c) = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    pvVar4 = (void *)DoAllocateBuckets_e68c90(0xb0,"Pollinator",0);
    if (pvVar4 == (void *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = FUN_00609790(pvVar4,*(int **)(param_1 + 0x3c));
    }
    piVar1 = *(int **)(param_1 + 0x40);
    if (piVar5 != piVar1) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      *(int **)(param_1 + 0x40) = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    FUN_0061e430(auStack_218,local_208);
    cVar2 = (**(code **)(**(int **)(param_1 + 0x40) + 0x3c))((void *)(*(int *)(param_1 + 0x40)), auStack_218);
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x4c))((void *)(*(int *)(param_1 + 0x3c)), 2,3,1,0);
      if (cVar2 != '\0') {
        uVar6 = (**(code **)(**(int **)(param_1 + 0x40) + 0x38))
                          ((void *)(*(int *)(param_1 + 0x40)), PTR_s__events__01520728,DAT_015f5880);
        if ((char)uVar6 != '\0') {
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
        (**(code **)(**(int **)(param_1 + 0x3c) + 0x18))((void *)(*(int *)(param_1 + 0x3c)));
      }
    }
    piVar5 = *(int **)(param_1 + 0x3c);
    if (piVar5 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x3c) = 0;
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
    piVar5 = *(int **)(param_1 + 0x40);
    if (piVar5 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
    FUN_00931fd0(aWStack_20c);
    uVar3 = (uint)extraout_var << 8;
  }
  return uVar3 & 0xffffff00;
}
#undef auStack_218
#undef local_208
#undef PTR_s__events__01520728

// FUN_0061e740 @ 0x0061e740 (SporeApp(V2).c:280563) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef PTR_s___events__0152072c
#define PTR_s___events__0152072c (*(undefined4 *)GIMG(0x152072c))
undefined4 FUN_0061e740_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x430);
  extern uint LAB_0061e7c6();
  undefined4 stack0xfffffbd0;
  wchar_t wVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  void *pvVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  undefined4 extraout_EAX;
  wchar_t *pwVar10;
  wchar_t *pwVar11;
  int *unaff_EBP;
#define piStack_42c GHIDRA_FVAR(int *, 0x42c)
#define local_428 GHIDRA_FVAR(void *, 0x428)
#define piStack_424 GHIDRA_FVAR(int *, 0x424)
#define auStack_420 GHIDRA_FARR(undefined1, [16], 0x420)
#define local_410 GHIDRA_FARR(wchar_t, [260], 0x410)
#define local_208 GHIDRA_FARR(wchar_t, [260], 0x208)
  
  piVar6 = (int *)((int)param_1 + 0x3c);
  local_428 = param_1;
  if (*(int *)((int)param_1 + 0x3c) != 0) {
    bVar2 = FUN_0061e040(param_1,local_410,1);
    if ((bVar2) && (iVar4 = (**(code **)(*(int *)*piVar6 + 0x44))((void *)(*piVar6), local_208,0x104), iVar4 != 0)) {
      pwVar11 = local_410;
      pwVar10 = local_208;
      do {
        wVar1 = *pwVar10;
        bVar2 = (ushort)wVar1 < (ushort)*pwVar11;
        if (wVar1 != *pwVar11) {
  LAB_0061e7c6: ;
          iVar4 = (1 - (uint)bVar2) - (uint)(bVar2 != 0);
          goto LAB_0061e7cb;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar10[1];
        bVar2 = (ushort)wVar1 < (ushort)pwVar11[1];
        if (wVar1 != pwVar11[1]) goto LAB_0061e7c6;
        pwVar10 = pwVar10 + 2;
        pwVar11 = pwVar11 + 2;
      } while (wVar1 != L'\0');
      iVar4 = 0;
  LAB_0061e7cb: ;
      if (iVar4 == 0) {
        cVar3 = (**(code **)(*(int *)*piVar6 + 0x4c))((void *)(*piVar6), 3,3,1,0);
        if ((cVar3 != '\0') && (cVar3 = (**(code **)(*(int *)*piVar6 + 0x28))((void *)(*piVar6), 0,2), cVar3 != '\0')) {
          piVar8 = (int *)((int)param_1 + 0x40);
          cVar3 = (**(code **)(**(int **)((int)param_1 + 0x40) + 0x38))
                            ((void *)(*(int *)((int)param_1 + 0x40)), PTR_s___events__0152072c,DAT_015f5888);
          if (cVar3 != '\0') {
            ObjectPtr_ObjectPtr(&piStack_42c,piVar8);
            ObjectPtr_ObjectPtr(&piStack_424,piVar6);
            piVar9 = (int *)*piVar6;
            if (piVar9 != (int *)0x0) {
              *piVar6 = 0;
              (**(code **)(*piVar9 + 8))((void *)(piVar9));
            }
            piVar9 = (int *)*piVar8;
            if (piVar9 != (int *)0x0) {
              *piVar8 = 0;
              (**(code **)(*piVar9 + 8))((void *)(piVar9));
            }
            piVar8 = piStack_42c;
            cVar3 = (**(code **)(*piStack_42c + 0x28))((void *)(piStack_42c), 0,0);
            if (cVar3 != '\0') {
              pvVar5 = (void *)DoAllocateBuckets_e68c90(0x14,"Pollinator",0);
              if (pvVar5 == (void *)0x0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = FUN_0061e1a0(pvVar5,piVar8,piStack_424);
              }
              FUN_0061df40(&piStack_42c,piVar6);
              piVar6 = (int *)SP_MessageServer();
              (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 0x5fff3ff,piStack_42c,0,0);
              if (piStack_42c != (int *)0x0) {
                (**(code **)(*piStack_42c + 8))((void *)(piStack_42c));
              }
              if (piStack_424 != (int *)0x0) {
                (**(code **)(*piStack_424 + 8))((void *)(piStack_424));
              }
              uVar7 = (**(code **)(*piVar8 + 8))((void *)(piVar8));
              return CONCAT31((int3)((uint)uVar7 >> 8),1);
            }
            if (piStack_424 != (int *)0x0) {
              (**(code **)(*piStack_424 + 8))((void *)(piStack_424));
            }
            iVar4 = *piVar8;
  LAB_0061ea60: ;
            (**(code **)(iVar4 + 8))();
            param_1 = local_428;
          }
        }
      }
      else if (*(char *)((int)param_1 + 0x69) == '\0') {
        pvVar5 = (void *)DoAllocateBuckets_e68c90(0x22c,"Pollinator",0);
        if (pvVar5 == (void *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = sym_0FileStream(pvVar5,local_410);
        }
        FUN_0061df40(&piStack_42c,piVar8);
        pvVar5 = (void *)DoAllocateBuckets_e68c90(0xb0,"Pollinator",0);
        piVar8 = piStack_42c;
        if (pvVar5 == (void *)0x0) {
          piVar9 = (int *)0x0;
        }
        else {
          piVar9 = FUN_00609790(pvVar5,piStack_42c);
        }
        FUN_0061df40(&piStack_42c,piVar9);
        FUN_0061e430(auStack_420,local_410);
        cVar3 = (**(code **)(*piStack_42c + 0x3c))((void *)(piStack_42c), auStack_420);
        if ((cVar3 != '\0') && (cVar3 = (**(code **)(*piVar8 + 0x4c))((void *)(piVar8), 1,3,1,0), cVar3 != '\0')) {
          pvVar5 = (void *)DoAllocateBuckets_e68c90(0x14,"Pollinator",0);
          if (pvVar5 == (void *)0x0) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = FUN_0061e1a0(pvVar5,piStack_42c,piVar8);
          }
          FUN_0061df40(&stack0xfffffbd0,piVar6);
          piVar6 = (int *)SP_MessageServer();
          (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 0x5fff3ff,unaff_EBP,0,0);
          if (unaff_EBP != (int *)0x0) {
            (**(code **)(*unaff_EBP + 8))((void *)(unaff_EBP));
          }
          (**(code **)(*piStack_42c + 8))((void *)(piStack_42c));
          uVar7 = (**(code **)(*piVar8 + 8))((void *)(piVar8));
          return CONCAT31((int3)((uint)uVar7 >> 8),1);
        }
        (**(code **)(*piStack_42c + 8))((void *)(piStack_42c));
        param_1 = local_428;
        if (piVar8 != (int *)0x0) {
          iVar4 = *piVar8;
          goto LAB_0061ea60;
        }
      }
    }
    piVar8 = (int *)*piVar6;
    if (piVar8 != (int *)0x0) {
      *piVar6 = 0;
      (**(code **)(*piVar8 + 8))((void *)(piVar8));
    }
    piVar6 = *(int **)((int)param_1 + 0x40);
    if (piVar6 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x40) = 0;
      (**(code **)(*piVar6 + 8))((void *)(piVar6));
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((int)param_1 + 0x48));
  *(undefined1 *)((int)param_1 + 0x68) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)param_1 + 0x48));
  return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
}
#undef piStack_42c
#undef local_428
#undef piStack_424
#undef auStack_420
#undef local_410
#undef local_208
#undef PTR_s___events__0152072c

// FUN_0061eac0 @ 0x0061eac0 (SporeApp(V2).c:280726) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_0061eac0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x410);
  extern uint LAB_0061eb58();
  ushort uVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_EAX;
  ushort *puVar5;
  ushort *puVar6;
#define local_410 GHIDRA_FARR(ushort, [260], 0x410)
#define auStack_208 GHIDRA_FARR(ushort, [260], 0x208)
  
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    iVar3 = (**(code **)(**(int **)(param_1 + 8) + 0xc))((void *)(*(int *)(param_1 + 8)), 0x60419ef);
    if (iVar3 != 0) {
      FUN_00931fd0((LPCWSTR)(iVar3 + 0xc));
    }
  }
  if (*(char *)((int)this + 0x69) == '\0') {
    bVar2 = FUN_0061e040(this,(short *)local_410,1);
    if (bVar2) {
      iVar3 = (**(code **)(**(int **)((int)this + 0x3c) + 0x44))((void *)(*(int *)((int)this + 0x3c)), auStack_208,0x104);
      if (iVar3 != 0) {
        puVar6 = local_410;
        puVar5 = auStack_208;
        do {
          uVar1 = *puVar5;
          bVar2 = uVar1 < *puVar6;
          if (uVar1 != *puVar6) {
LAB_0061eb58: ;
            iVar3 = (1 - (uint)bVar2) - (uint)(bVar2 != 0);
            goto LAB_0061eb5d;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar5[1];
          bVar2 = uVar1 < puVar6[1];
          if (uVar1 != puVar6[1]) goto LAB_0061eb58;
          puVar5 = puVar5 + 2;
          puVar6 = puVar6 + 2;
        } while (uVar1 != 0);
        iVar3 = 0;
LAB_0061eb5d: ;
        if (iVar3 != 0) {
          uVar4 = FUN_0061e740(this);
          return uVar4;
        }
      }
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x48));
  *(undefined1 *)((int)this + 0x68) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x48));
  return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
}
#undef local_410
#undef auStack_208

// FUN_0061eba0 @ 0x0061eba0 (SporeApp(V2).c:280784) [frame]
void FUN_0061eba0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  char *pcVar1;
  char *_Dst;
  uint *puVar2;
  char *pcVar3;
  uint *puVar4;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_8 = CONCAT13(GHIDRA_PART(uchar, local_8, 3),0x920);
  puVar4 = &local_8;
  do {
    puVar2 = puVar4;
    puVar4 = (uint *)((int)puVar2 + 1);
  } while ((char)*puVar2 != '\0');
  pcVar1 = (char *)param_1[1];
  _Dst = (char *)*param_1;
  pcVar3 = FUN_0061df60(_Dst,pcVar1,(char *)&local_8,(char *)puVar2);
  if (pcVar3 == pcVar1) {
    local_4 = 0xffffffff;
  }
  else {
    local_4 = (int)pcVar3 - (int)_Dst;
  }
  local_8 = (int)pcVar1 - (int)_Dst;
  puVar4 = &local_8;
  if (local_4 <= (uint)((int)pcVar1 - (int)_Dst)) {
    puVar4 = &local_4;
  }
  pcVar3 = _Dst + *puVar4;
  if (_Dst != pcVar3) {
    memmove(_Dst,pcVar3,(size_t)(pcVar1 + (1 - (int)pcVar3)));
    param_1[1] = _Dst + (param_1[1] - (int)pcVar3);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_0061ec30 @ 0x0061ec30 (SporeApp(V2).c:280825) [frame]
void FUN_0061ec30(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  int *piVar3;
  void *_Dst;
  void *_Src;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  local_8[0] = CONCAT13(GHIDRA_PART(uchar, local_8[0], 3),0x920);
  local_8[1] = 0xffffffff;
  iVar2 = FUN_0061e3c0(param_1,(char *)local_8,0xffffffff);
  iVar1 = *param_1;
  iVar2 = iVar2 + 1;
  local_8[0] = (param_1[1] - iVar1) - iVar2;
  piVar3 = local_8;
  if (local_8[0] == -1) {
    piVar3 = local_8 + 1;
  }
  _Src = (void *)(*piVar3 + iVar1 + iVar2);
  _Dst = (void *)(iVar1 + iVar2);
  if (_Dst != _Src) {
    memmove(_Dst,_Src,(param_1[1] - (int)_Src) + 1);
    param_1[1] = (int)_Dst + (param_1[1] - (int)_Src);
  }
  return;
}
#undef local_8

// FUN_0061ecc0 @ 0x0061ecc0 (SporeApp(V2).c:280856)
undefined4 * FUN_0061ecc0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0061e540(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0061ecf0 @ 0x0061ecf0 (SporeApp(V2).c:280868) [ci_lift, code_label, frame, vcall_this]
#undef PTR_s___arg__01520714
#undef PTR_s___bool__0152071c
#undef PTR_s___event__0152070c
#undef PTR_s___string__01520724
#undef PTR_s__arg__01520710
#undef PTR_s__bool__01520718
#undef PTR_s__string__01520720
#define PTR_s___arg__01520714 (*(undefined4 *)GIMG(0x1520714))
#define PTR_s___bool__0152071c (*(undefined4 *)GIMG(0x152071c))
#define PTR_s___event__0152070c (*(undefined4 *)GIMG(0x152070c))
#define PTR_s___string__01520724 (*(undefined4 *)GIMG(0x1520724))
#define PTR_s__arg__01520710 (*(undefined4 *)GIMG(0x1520710))
#define PTR_s__bool__01520718 (*(undefined4 *)GIMG(0x1520718))
#define PTR_s__string__01520720 (*(undefined4 *)GIMG(0x1520720))
uint FUN_0061ecf0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x188);
  extern uint LAB_0061f315();
  extern uint LAB_0061f33a();
  void *this_00;
  undefined4 *puVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined *puVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
#define uStack_184 GHIDRA_FVAR(uint, 0x184)
#define uStack_180 GHIDRA_FVAR(uint, 0x180)
#define uStack_17c GHIDRA_FVAR(uint, 0x17c)
#define uStack_178 GHIDRA_FVAR(uint, 0x178)
#define uStack_174 GHIDRA_FVAR(uint, 0x174)
#define uStack_170 GHIDRA_FVAR(uint, 0x170)
#define uStack_16c GHIDRA_FVAR(uint, 0x16c)
#define uStack_168 GHIDRA_FVAR(uint, 0x168)
#define uStack_164 GHIDRA_FVAR(uint, 0x164)
#define iStack_15c GHIDRA_FVAR(int, 0x15c)
#define iStack_158 GHIDRA_FVAR(int, 0x158)
#define local_150 GHIDRA_FVAR(void *, 0x150)
#define aiStack_14c GHIDRA_FARR(int, [4], 0x14c)
#define aiStack_13c GHIDRA_FARR(int, [4], 0x13c)
#define aiStack_12c GHIDRA_FARR(int, [4], 0x12c)
#define aiStack_11c GHIDRA_FARR(int, [4], 0x11c)
#define aiStack_10c GHIDRA_FARR(int, [4], 0x10c)
#define aiStack_fc GHIDRA_FARR(int, [4], 0xfc)
#define aiStack_ec GHIDRA_FARR(int, [4], 0xec)
#define aiStack_dc GHIDRA_FARR(int, [4], 0xdc)
#define aiStack_cc GHIDRA_FARR(int, [4], 0xcc)
#define aiStack_bc GHIDRA_FARR(int, [8], 0xbc)
#define local_9c GHIDRA_FARR(undefined4, [16], 0x9c)
#define local_5c GHIDRA_FARR(undefined4, [23], 0x5c)
  
  this_00 = (void *)((int)this + 0x18);
  local_150 = this;
  if (*(int *)((int)this + 0x10) == 0 && *(int *)((int)this + 0x14) == 0) {
    FUN_0092df80(this_00,10);
    FUN_0092df80(this_00,9);
    FUN_0092df80(this_00,8);
    FUN_0092df80(this_00,6);
    FUN_0092df80(this_00,2);
    FUN_0092df80(this_00,1);
    FUN_00938470((int)local_9c);
    uVar10 = 0x3e;
    puVar1 = local_9c;
  }
  else {
    FUN_0092df80(this_00,10);
    FUN_0092df80(this_00,9);
    FUN_0092df80(this_00,8);
    FUN_0092df80(this_00,6);
    FUN_0092df80(this_00,2);
    FUN_0092df80(this_00,1);
    FUN_00938470((int)local_5c);
    uVar10 = 0x5b;
    puVar1 = local_5c;
  }
  uVar2 = (**(code **)(*param_1 + 0x38))((void *)(param_1), puVar1,uVar10);
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  if ((*(byte *)((int)this + 0x30) & 0x30) == 0) {
    if (*(short *)((int)this + 0x32) == 0) goto LAB_0061f315;
    uVar2 = 1;
  }
  else {
    uVar2 = *(uint *)((int)this + 0x28);
    if (uVar2 == 0) goto LAB_0061f315;
  }
  if ((*(byte *)((int)this + 0x30) & 0x30) == 0) {
    uVar8 = -(uint)(*(short *)((int)this + 0x32) != 0) & (int)this + 0x20U;
  }
  else {
    uVar8 = *(uint *)((int)this + 0x20U);
  }
  uVar9 = 0;
  uVar11 = uVar8;
  if (uVar2 != 0) {
    do {
      switch(*(undefined2 *)(iStack_158 + 0x32)) {
      case 1: ;
        uVar4 = (**(code **)(*param_1 + 0x38))((void *)(param_1), PTR_s__bool__01520718,DAT_015f5894);
        if ((char)uVar4 == '\0') goto LAB_0061f33a;
        pcVar3 = "true";
        if (*(char *)(uVar9 + uVar8) == '\0') {
          pcVar3 = "false";
        }
        FUN_0061dea0(param_1,pcVar3);
        uVar4 = (**(code **)(*param_1 + 0x38))((void *)(param_1), PTR_s___bool__0152071c);
        goto LAB_0061f301;
      default: ;
        goto switchD_0061ee59_caseD_2;
      case 5: ;
        uVar4 = (**(code **)(*param_1 + 0x38))((void *)(param_1), PTR_s__arg__01520710,DAT_015f5884);
        if ((char)uVar4 == '\0') goto LAB_0061f33a;
        uStack_164 = uStack_164 & 0xffffff00;
        puVar5 = FUN_00472f50(aiStack_ec,uStack_164,"%I8d");
        FUN_0061dea0(param_1,(char *)*puVar5);
        piVar6 = aiStack_ec;
        break;
      case 6: ;
        uVar4 = (**(code **)(*param_1 + 0x38))((void *)(param_1), PTR_s__arg__01520710,DAT_015f5884);
        if ((char)uVar4 == '\0') goto LAB_0061f33a;
        uStack_17c = uStack_17c & 0xffffff00;
        puVar5 = FUN_00472f50(aiStack_12c,uStack_17c,"%I8u");
        FUN_0061dea0(param_1,(char *)*puVar5);
        piVar6 = aiStack_12c;
        break;
      case 7: ;
        uVar4 = (**(code **)(*param_1 + 0x38))((void *)(param_1), PTR_s__arg__01520710,DAT_015f5884);
        if ((char)uVar4 == '\0') goto LAB_0061f33a;
        uStack_16c = uStack_16c & 0xffffff00;
        puVar5 = FUN_00472f50(aiStack_bc,uStack_16c,"%I16d");
        FUN_0061dea0(param_1,(char *)*puVar5);
        piVar6 = aiStack_bc;
        break;
      case 8: ;
        uVar4 = (**(code **)(*param_1 + 0x38))((void *)(param_1), PTR_s__arg__01520710,DAT_015f5884);
        if ((char)uVar4 == '\0') goto LAB_0061f33a;
        uStack_174 = uStack_174 & 0xffffff00;
        puVar5 = FUN_00472f50(aiStack_10c,uStack_174,"%I16u");
        FUN_0061dea0(param_1,(char *)*puVar5);
        piVar6 = aiStack_10c;
        break;
      case 9: ;
        uVar4 = (**(code **)(*param_1 + 0x38))((void *)(param_1), PTR_s__arg__01520710,DAT_015f5884);
        if ((char)uVar4 == '\0') goto LAB_0061f33a;
        uVar2 = uVar2 & 0xffffff00;
        puVar5 = FUN_00472f50(aiStack_cc,uVar2,"%I32d");
        FUN_0061dea0(param_1,(char *)*puVar5);
        piVar6 = aiStack_cc;
        break;
      case 10: ;
        uVar4 = (**(code **)(*param_1 + 0x38))((void *)(param_1), PTR_s__arg__01520710,DAT_015f5884);
        if ((char)uVar4 == '\0') goto LAB_0061f33a;
        uStack_180 = uStack_180 & 0xffffff00;
        puVar5 = FUN_00472f50(aiStack_14c,uStack_180,"%I32u");
        FUN_0061dea0(param_1,(char *)*puVar5);
        piVar6 = aiStack_14c;
        break;
      case 0xb: ;
        uVar4 = (**(code **)(*param_1 + 0x38))((void *)(param_1), PTR_s__arg__01520710,DAT_015f5884);
        if ((char)uVar4 == '\0') goto LAB_0061f33a;
        uStack_178 = uStack_178 & 0xffffff00;
        puVar5 = FUN_00472f50(aiStack_13c,uStack_178,"%I64d");
        FUN_0061dea0(param_1,(char *)*puVar5);
        FUN_00530670(aiStack_13c);
        uVar4 = (**(code **)(*param_1 + 0x38))((void *)(param_1), PTR_s___arg__01520714);
        goto LAB_0061f301;
      case 0xc: ;
        uVar4 = (**(code **)(*param_1 + 0x38))((void *)(param_1), PTR_s__arg__01520710,DAT_015f5884);
        if ((char)uVar4 == '\0') goto LAB_0061f33a;
        uStack_170 = uStack_170 & 0xffffff00;
        puVar5 = FUN_00472f50(aiStack_11c,uStack_170,"%I64u");
        FUN_0061dea0(param_1,(char *)*puVar5);
        piVar6 = aiStack_11c;
        break;
      case 0xd: ;
        uVar4 = (**(code **)(*param_1 + 0x38))((void *)(param_1), PTR_s__arg__01520710,DAT_015f5884);
        if ((char)uVar4 == '\0') goto LAB_0061f33a;
        uStack_168 = uStack_168 & 0xffffff00;
        puVar5 = FUN_00472f50(aiStack_fc,uStack_168,"%f");
        FUN_0061dea0(param_1,(char *)*puVar5);
        piVar6 = aiStack_fc;
        break;
      case 0xe: ;
        uVar4 = (**(code **)(*param_1 + 0x38))((void *)(param_1), PTR_s__arg__01520710,DAT_015f5884);
        if ((char)uVar4 == '\0') goto LAB_0061f33a;
        uVar11 = uVar11 & 0xffffff00;
        puVar5 = FUN_00472f50(aiStack_dc,uVar11,"%f");
        FUN_0061dea0(param_1,(char *)*puVar5);
        piVar6 = aiStack_dc;
        break;
      case 0x12: ;
        uVar4 = (**(code **)(*param_1 + 0x38))((void *)(param_1), PTR_s__string__01520720,DAT_015f5898);
        if ((char)uVar4 == '\0') goto LAB_0061f33a;
        FUN_0061dea0(param_1,(char *)*puVar1);
        puVar7 = PTR_s___string__01520724;
        goto LAB_0061f2f6;
      case 0x13: ;
        uVar4 = (**(code **)(*param_1 + 0x38))((void *)(param_1), PTR_s__string__01520720,DAT_015f5898);
        if ((char)uVar4 == '\0') goto LAB_0061f33a;
        uStack_184 = uStack_184 & 0xffffff00;
        puVar5 = FUN_00472f50(&iStack_15c,uStack_184,"%ls");
        FUN_0061dea0(param_1,(char *)*puVar5);
        FUN_00530670(&iStack_15c);
        puVar7 = PTR_s___string__01520724;
        goto LAB_0061f2f6;
      }
      FUN_00530670(piVar6);
      puVar7 = PTR_s___arg__01520714;
LAB_0061f2f6: ;
      uVar4 = (**(code **)(*param_1 + 0x38))((void *)(param_1), puVar7);
LAB_0061f301: ;
      if ((char)uVar4 == '\0') {
LAB_0061f33a: ;
        return uVar4 & 0xffffff00;
      }
switchD_0061ee59_caseD_2: ;
      uVar9 = uVar9 + 1;
      uVar11 = uVar11 + 0x10;
    } while (uVar9 < uVar2);
  }
LAB_0061f315: ;
  uVar2 = (**(code **)(*param_1 + 0x38))((void *)(param_1), PTR_s___event__0152070c,DAT_015f588c);
  return uVar2;
}
#undef uStack_184
#undef uStack_180
#undef uStack_17c
#undef uStack_178
#undef uStack_174
#undef uStack_170
#undef uStack_16c
#undef uStack_168
#undef uStack_164
#undef iStack_15c
#undef iStack_158
#undef local_150
#undef aiStack_14c
#undef aiStack_13c
#undef aiStack_12c
#undef aiStack_11c
#undef aiStack_10c
#undef aiStack_fc
#undef aiStack_ec
#undef aiStack_dc
#undef aiStack_cc
#undef aiStack_bc
#undef local_9c
#undef local_5c
#undef PTR_s___arg__01520714
#undef PTR_s___bool__0152071c
#undef PTR_s___event__0152070c
#undef PTR_s___string__01520724
#undef PTR_s__arg__01520710
#undef PTR_s__bool__01520718
#undef PTR_s__string__01520720

// FUN_0061f3a0 @ 0x0061f3a0 (SporeApp(V2).c:281085) [code_label, frame, vcall_this]
void FUN_0061f3a0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x110);
  extern uint LAB_0061eca0();
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
#define apuStack_10c GHIDRA_FARR(undefined4 *, [2], 0x10c)
#define uStack_104 GHIDRA_FVAR(undefined4, 0x104)
#define uStack_100 GHIDRA_FVAR(undefined2, 0x100)
#define uStack_fe GHIDRA_FVAR(undefined1, 0xfe)
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x18))((void *)(param_1));
    piVar3 = (int *)DoAllocateBuckets_e68c90(0x214,"Pollinator",0);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      *piVar3 = (int)&PTR_purecall_013f1ab0;
      piVar3[1] = (int)&PTR_FUN_013ef094;
      LOCK();
      piVar3[2] = 0;
      UNLOCK();
      *piVar3 = (int)&PTR_FUN_013fca84;
      piVar3[1] = (int)&PTR_LAB_014188c0;
      (**(code **)*piVar3)((void *)(piVar3));
      apuStack_10c[0] = (undefined4 *)0x0;
      piVar4 = (int *)FUN_0068f4d0();
      puVar1 = apuStack_10c[0];
      if (apuStack_10c[0] != (undefined4 *)0x0) {
        apuStack_10c[0] = (undefined4 *)0x0;
        FUN_00690120((int)puVar1);
      }
      cVar2 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4), apuStack_10c);
      if (cVar2 != '\0') {
        FUN_0068f9b0(apuStack_10c[0],piVar3);
        iVar5 = (**(code **)(*param_1 + 0x44))((void *)(param_1), piVar3 + 3,0x104);
        if (iVar5 != 0) {
          *apuStack_10c[0] = &LAB_0061eca0;
          apuStack_10c[0][1] = this;
          apuStack_10c[0][6] = 4;
          FUN_006b47a0(apuStack_10c[0]);
          FUN_006909b0((int)apuStack_10c[0]);
          if (apuStack_10c[0] != (undefined4 *)0x0) {
            FUN_00690120((int)apuStack_10c[0]);
          }
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
          return;
        }
      }
      if (apuStack_10c[0] != (undefined4 *)0x0) {
        FUN_00690120((int)apuStack_10c[0]);
      }
    }
    iVar5 = (**(code **)(*param_1 + 0x48))((void *)(param_1), &uStack_104,0x104);
    if (iVar5 == 0) {
      uStack_104 = 0x4c554e3c;
      uStack_100 = 0x3e4c;
      uStack_fe = 0;
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x48));
  *(undefined1 *)((int)this + 0x68) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x48));
  return;
}
#undef apuStack_10c
#undef uStack_104
#undef uStack_100
#undef uStack_fe

// FUN_0061f530 @ 0x0061f530 (SporeApp(V2).c:281159) [vcall_this]
#undef PTR_s___events__0152072c
#define PTR_s___events__0152072c (*(undefined4 *)GIMG(0x152072c))
undefined4 FUN_0061f530(void *this, int param_1)
{
  int *piVar1;
  void *this_00;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    this_00 = (void *)(**(code **)(**(int **)(param_1 + 8) + 0xc))((void *)(*(int *)(param_1 + 8)), 0x5f8fd2c);
    param_1 = 0;
    if (this_00 != (void *)0x0) {
      if (*(int **)((int)this + 0x3c) == (int *)0x0) {
        param_1 = FUN_0061e5b0((int)this);
      }
      else {
        param_1 = (**(code **)(**(int **)((int)this + 0x3c) + 0x4c))((void *)(*(int *)((int)this + 0x3c)), 2,3,1,0);
        if ((char)param_1 != '\0') {
          param_1 = (**(code **)(**(int **)((int)this + 0x3c) + 0x28))((void *)(*(int *)((int)this + 0x3c)), 0,2);
          piVar1 = *(int **)((int)this + 0x3c);
          if ((char)param_1 == '\0') {
            if (piVar1 != (int *)0x0) {
              *(undefined4 *)((int)this + 0x3c) = 0;
              param_1 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
            }
            piVar1 = *(int **)((int)this + 0x40);
            if (piVar1 != (int *)0x0) {
              *(undefined4 *)((int)this + 0x40) = 0;
              param_1 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
            }
          }
          else {
            if ((*(byte *)((int)this_00 + 0x30) & 0x30) == 0) {
              iVar3 = 0x10;
            }
            else {
              iVar3 = *(int *)((int)this_00 + 0x24);
            }
            param_1 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
            if (*(uint *)((int)this + 0x6c) < param_1 + 0x60U + iVar3) {
              (**(code **)(**(int **)((int)this + 0x40) + 0x38))
                        ((void *)(*(int *)((int)this + 0x40)), PTR_s___events__0152072c,DAT_015f5888);
              (**(code **)(**(int **)((int)this + 0x3c) + 0x18))((void *)(*(int *)((int)this + 0x3c)));
              param_1 = FUN_0061e5b0((int)this);
            }
          }
        }
      }
      if ((*(int *)((int)this + 0x3c) != 0) && (*(int **)((int)this + 0x40) != (int *)0x0)) {
        param_1 = (**(code **)(**(int **)((int)this + 0x40) + 0x14))((void *)(*(int *)((int)this + 0x40)));
        if (param_1 == 0) {
          param_1 = FUN_0061ecf0(this_00,*(int **)((int)this + 0x40));
          piVar1 = *(int **)((int)this + 0x3c);
          if ((char)param_1 != '\0') {
            uVar2 = (**(code **)(*piVar1 + 0x18))((void *)(piVar1));
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
          if (piVar1 != (int *)0x0) {
            *(undefined4 *)((int)this + 0x3c) = 0;
            param_1 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
          }
          piVar1 = *(int **)((int)this + 0x40);
          if (piVar1 != (int *)0x0) {
            *(undefined4 *)((int)this + 0x40) = 0;
            param_1 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
          }
        }
      }
    }
  }
  return param_1 & 0xffffff00;
}
#undef PTR_s___events__0152072c

// FUN_0061f670 @ 0x0061f670 (SporeApp(V2).c:281234) [ci_lift, frame, regvars, stackref, vcall_this]
#undef PTR_s___event__0152070c
#define PTR_s___event__0152070c (*(undefined4 *)GIMG(0x152070c))
undefined4 FUN_0061f670_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x638);
  undefined4 stack0xfffff9c0;
  int *piVar1;
  undefined *_Src;
  char *pcVar2;
  bool bVar3;
  char cVar4;
  undefined3 extraout_var;
  void *pvVar5;
  int *piVar6;
  uint uVar7;
  char *pcVar8;
  uint3 extraout_var_00;
  int iVar9;
  undefined4 uVar10;
  uint3 extraout_var_01;
  uint uVar11;
  uint uVar12;
  size_t _Size;
  int unaff_EDI;
  uint uVar13;
  uint uVar14;
#define puStack_634 GHIDRA_FVAR(undefined *, 0x634)
#define puStack_630 GHIDRA_FVAR(undefined1 *, 0x630)
#define puStack_62c GHIDRA_FVAR(undefined *, 0x62c)
#define uStack_628 GHIDRA_FVAR(uint, 0x628)
#define uStack_620 GHIDRA_FVAR(undefined4, 0x620)
#define auStack_618 GHIDRA_FARR(undefined1, [4], 0x618)
  WCHAR aWStack_614 [4];
  WCHAR aWStack_60c [2];
#define local_608 GHIDRA_FARR(wchar_t, [252], 0x608)
#define auStack_410 GHIDRA_FARR(undefined1, [4], 0x410)
#define acStack_40c GHIDRA_FARR(char, [8], 0x40c)
#define auStack_404 GHIDRA_FARR(undefined1, [1028], 0x404)
  
  uVar13 = 0;
  bVar3 = FUN_0061e040(param_1,local_608,0);
  if (!bVar3) {
    return CONCAT31(extraout_var,1);
  }
  pvVar5 = (void *)DoAllocateBuckets_e68c90(0x22c,"Pollinator",0);
  if (pvVar5 == (void *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = sym_0FileStream(pvVar5,local_608);
  }
  piVar1 = *(int **)((int)param_1 + 0x3c);
  if (piVar6 != piVar1) {
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    *(int **)((int)param_1 + 0x3c) = piVar6;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  pvVar5 = (void *)DoAllocateBuckets_e68c90(0xb0,"Pollinator",0);
  if (pvVar5 == (void *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = FUN_00609790(pvVar5,*(int **)((int)param_1 + 0x3c));
  }
  piVar1 = *(int **)((int)param_1 + 0x40);
  if (piVar6 != piVar1) {
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    *(int **)((int)param_1 + 0x40) = piVar6;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  uStack_620 = 0;
  FUN_0061e430(auStack_618,local_608);
  uVar7 = (**(code **)(**(int **)((int)param_1 + 0x40) + 0x3c))((void *)(*(int *)((int)param_1 + 0x40)), auStack_618);
  if (((char)uVar7 == '\0') ||
     (uVar7 = (**(code **)(**(int **)((int)param_1 + 0x3c) + 0x4c))((void *)(*(int *)((int)param_1 + 0x3c)), 3,3,1,0),
     _Src = PTR_s___event__0152070c, pcVar2 = PTR_s___event__0152070c, (char)uVar7 == '\0')) {
LAB_0061f9a3: ;
    piVar6 = *(int **)((int)param_1 + 0x3c);
    if (piVar6 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x3c) = 0;
      uVar7 = (**(code **)(*piVar6 + 8))((void *)(piVar6));
    }
    piVar6 = *(int **)((int)param_1 + 0x40);
    if (piVar6 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x40) = 0;
      uVar7 = (**(code **)(*piVar6 + 8))((void *)(piVar6));
    }
    return uVar7 & 0xffffff00;
  }
  do {
    pcVar8 = pcVar2;
    pcVar2 = pcVar8 + 1;
  } while (*pcVar8 != '\0');
  _Size = (int)pcVar8 - (int)PTR_s___event__0152070c;
  if (_Size + 1 < 2) {
    puStack_634 = &_Src_01667bac;
    puStack_62c = &DAT_01667bad;
  }
  else {
    puStack_634 = (undefined *)DoAllocateBuckets_e68c90(_Size + 1,"Editor",0);
    puStack_62c = puStack_634 + _Size + 1;
  }
  memcpy(puStack_634,_Src,_Size);
  puStack_630 = puStack_634 + ((int)pcVar8 - (int)_Src);
  *puStack_630 = 0;
  FUN_0061eba0(&puStack_634);
  FUN_0061ec30((int *)&puStack_634);
  uVar7 = (**(code **)(**(int **)((int)param_1 + 0x40) + 0x30))((void *)(*(int *)((int)param_1 + 0x40)), auStack_404,0x400);
  if (uVar7 != 0) {
    do {
      uVar14 = 0;
      if (uVar7 != 0) {
        uVar11 = 0;
        do {
          uVar12 = uVar13 & 0xffff;
          uVar13 = uVar13 + 1;
          if (_Src[uVar12] == acStack_40c[uVar11]) {
            if ((uVar13 & 0xffff) == -(int)_Src) {
              puStack_62c = (undefined *)(uVar11 + 1 + unaff_EDI);
              goto LAB_0061f872;
            }
          }
          else {
LAB_0061f872: ;
            uVar13 = 0;
          }
          uVar14 = uVar14 + 1;
          uVar11 = uVar14 & 0xffff;
          uStack_628 = uVar7;
        } while (uVar11 < uVar7);
      }
      unaff_EDI = unaff_EDI + uVar7;
      uVar7 = (**(code **)(**(int **)((int)param_1 + 0x40) + 0x30))((void *)(*(int *)((int)param_1 + 0x40)), acStack_40c,0x400);
    } while (uVar7 != 0);
    if (puStack_62c != (undefined *)0x0) {
      cVar4 = (**(code **)(**(int **)((int)param_1 + 0x3c) + 0x20))((void *)(*(int *)((int)param_1 + 0x3c)), puStack_62c);
      if ((cVar4 != '\0') &&
         (cVar4 = (**(code **)(**(int **)((int)param_1 + 0x40) + 0x28))((void *)(*(int *)((int)param_1 + 0x40)), 0,0), cVar4 != '\0')) {
        do {
          iVar9 = (**(code **)(**(int **)((int)param_1 + 0x40) + 0x30))((void *)(*(int *)((int)param_1 + 0x40)), auStack_410,0x400);
        } while (iVar9 != 0);
        (**(code **)(**(int **)((int)param_1 + 0x3c) + 0x18))((void *)(*(int *)((int)param_1 + 0x3c)));
        uVar10 = FUN_00530670((int *)&stack0xfffff9c0);
        return CONCAT31((int3)((uint)uVar10 >> 8),1);
      }
      (**(code **)(**(int **)((int)param_1 + 0x40) + 0x18))((void *)(*(int *)((int)param_1 + 0x40)));
      FUN_00931fd0(aWStack_60c);
      uVar7 = (uint)extraout_var_01 << 8;
      if ((1 < (int)puStack_62c - (int)_Src) && (_Src != (undefined *)0x0)) {
        uVar7 = FUN_00f47380((int)_Src);
      }
      goto LAB_0061f9a3;
    }
  }
  (**(code **)(**(int **)((int)param_1 + 0x40) + 0x18))((void *)(*(int *)((int)param_1 + 0x40)));
  FUN_00931fd0(aWStack_614);
  iVar9 = (uint)extraout_var_00 << 8;
  piVar6 = *(int **)((int)param_1 + 0x3c);
  if (piVar6 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x3c) = 0;
    iVar9 = (**(code **)(*piVar6 + 8))((void *)(piVar6));
  }
  piVar6 = *(int **)((int)param_1 + 0x40);
  if (piVar6 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x40) = 0;
    iVar9 = (**(code **)(*piVar6 + 8))((void *)(piVar6));
  }
  if ((1 < (int)puStack_634 - (int)_Src) && (_Src != (undefined *)0x0)) {
    iVar9 = FUN_00f47380((int)_Src);
  }
  return CONCAT31((int3)((uint)iVar9 >> 8),1);
}
#undef puStack_634
#undef puStack_630
#undef puStack_62c
#undef uStack_628
#undef uStack_620
#undef auStack_618
#undef local_608
#undef auStack_410
#undef acStack_40c
#undef auStack_404
#undef PTR_s___event__0152070c

// FUN_0061f9f0 @ 0x0061f9f0 (SporeApp(V2).c:281414) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_0061f9f0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_0061ecb0();
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_EAX;
  uint extraout_EAX_00;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x12);
  local_4 = param_1;
  EnterCriticalSection(lpCriticalSection);
  if (*(char *)(param_1 + 0x1a) == '\0') {
    *(undefined1 *)(param_1 + 0x1a) = 1;
    iVar3 = FUN_0067cb30();
    if ((iVar3 != 0) && (*(char *)(iVar3 + 0xf1) != '\0')) {
      local_4 = (undefined4 *)0x0;
      piVar4 = (int *)FUN_0068f4d0();
      puVar1 = local_4;
      if (local_4 != (undefined4 *)0x0) {
        local_4 = (undefined4 *)0x0;
        FUN_00690120((int)puVar1);
      }
      cVar2 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4), &local_4);
      if (cVar2 != '\0') {
        *(undefined1 *)(param_1 + 0x1a) = 1;
        *local_4 = &LAB_0061ecb0;
        local_4[1] = param_1;
        local_4[6] = 4;
        FUN_006b47a0(local_4);
        FUN_006909b0((int)local_4);
        if (local_4 != (undefined4 *)0x0) {
          FUN_00690120((int)local_4);
        }
        LeaveCriticalSection(lpCriticalSection);
        return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
      }
      if (local_4 != (undefined4 *)0x0) {
        FUN_00690120((int)local_4);
      }
    }
    *(undefined1 *)(param_1 + 0x1a) = 0;
  }
  LeaveCriticalSection(lpCriticalSection);
  return extraout_EAX_00 & 0xffffff00;
}
#undef local_4

// FUN_0061faf0 @ 0x0061faf0 (SporeApp(V2).c:281466) [vcall_this]
void FUN_0061faf0(undefined4 *param_1)
{
  char cVar1;
  int *piVar2;
  
  *(undefined1 *)((int)param_1 + 0x69) = 1;
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1 + 0xe,0x44db12e,0xffffd8f1);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1 + 0xe,0x685f4af,0xffffd8f1);
  cVar1 = FUN_00a9adf0((int)param_1);
  if (cVar1 != '\0') {
    FUN_00929c60((int)param_1);
  }
  FUN_0061f9f0(param_1);
  return;
}

// FUN_0061fbd0 @ 0x0061fbd0 (SporeApp(V2).c:281489) [ci_lift, code_label, regvars, reloc_const_lab, stackref, vcall_this]
undefined4 FUN_0061fbd0_ghidra(void *param_1)
{
  extern uint LAB_0061fad0();
  extern uint LAB_0061fbc0();
  extern uint LAB_00ed1cf0();
  undefined4 stack0xffffffd4;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *unaff_ESI;
  undefined4 *unaff_EDI;
  int iVar5;
  
  *(undefined1 **)((int)param_1 + 0x28) = &LAB_0061fbc0;
  *(undefined4 *)((int)param_1 + 0x2c) = 0;
  *(undefined4 *)((int)param_1 + 0x30) = 0;
  *(undefined4 *)((int)param_1 + 0x34) = 0;
  *(void **)((int)param_1 + 0x24) = param_1;
  FUN_00929da0(param_1,((int)LAB_00ed1cf0),param_1,(int *)0x0);
  piVar2 = (int *)PropertyManager();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
  if (((unaff_ESI != (int *)0x0) && (cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI)), cVar1 != '\0')) &&
     (*(short *)((int)unaff_EDI + 0x12) == 10)) {
    puVar3 = FUN_0041ea00(unaff_EDI);
    *(undefined4 *)((int)param_1 + 0x6c) = *puVar3;
  }
  iVar5 = 300;
  if (((unaff_ESI != (int *)0x0) && (cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI)), cVar1 != '\0')) &&
     (*(short *)((int)unaff_EDI + 0x12) == 10)) {
    piVar2 = FUN_0041ea00(unaff_EDI);
    iVar5 = *piVar2;
  }
  EA_Callback_SetPeriod(param_1,iVar5 * 1000);
  uVar4 = FUN_00688830(0x60ba02f,(undefined **)((int)param_1 + 0x70));
  if ((char)uVar4 != '\0') {
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x24))((void *)(piVar2), (int)param_1 + 0x38);
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x24))((void *)(piVar2), (int)param_1 + 0x38,0x685f4af);
    iVar5 = 0;
    piVar2 = (int *)FUN_0068f4d0();
    if (iVar5 != 0) {
      FUN_00690120(iVar5);
    }
    uVar4 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2), &stack0xffffffd4);
    if ((char)uVar4 != '\0') {
      *unaff_EDI = &LAB_0061fad0;
      unaff_EDI[1] = param_1;
      unaff_EDI[6] = 4;
      FUN_006b47a0(unaff_EDI);
      iVar5 = FUN_006909b0((int)unaff_EDI);
      if (unaff_EDI != (undefined4 *)0x0) {
        iVar5 = FUN_00690120((int)unaff_EDI);
      }
      if (unaff_ESI != (int *)0x0) {
        iVar5 = (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
      }
      return CONCAT31((int3)((uint)iVar5 >> 8),1);
    }
    if (unaff_EDI != (undefined4 *)0x0) {
      uVar4 = FUN_00690120((int)unaff_EDI);
    }
  }
  if (unaff_ESI != (int *)0x0) {
    uVar4 = (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return uVar4 & 0xffffff00;
}

// FUN_0061fdb0 @ 0x0061fdb0 (SporeApp(V2).c:281560) [code_label, regvars, vcall_this]
undefined4 FUN_0061fdb0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_0061fae0();
  undefined4 *puVar1;
  char cVar2;
  uint in_EAX;
  void *this_00;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  
  puVar1 = param_2;
  if ((*(byte *)(param_2 + 4) & 0x20) == 0) {
    in_EAX = 0;
    switch(*(undefined2 *)((int)param_2 + 0x12)) {
    case 0: ;
    case 2: ;
    case 3: ;
    case 4: ;
    case 0xf: ;
    case 0x10: ;
    case 0x11: ;
    case 0x14: ;
      break;
    default: ;
      this_00 = (void *)DoAllocateBuckets_e68c90(0x38,"Pollinator",0);
      in_EAX = 0;
      if (this_00 != (void *)0x0) {
        piVar3 = FUN_0061e250(this_00,param_1,puVar1);
        in_EAX = 0;
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)((void *)(piVar3));
          param_2 = (undefined4 *)0x0;
          piVar4 = (int *)FUN_0068f4d0();
          puVar1 = param_2;
          if (param_2 != (undefined4 *)0x0) {
            param_2 = (undefined4 *)0x0;
            FUN_00690120((int)puVar1);
          }
          cVar2 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4), &param_2);
          if (cVar2 != '\0') {
            FUN_0068f9b0(param_1,piVar3);
            *param_1 = &LAB_0061fae0;
            param_1[1] = this;
            param_1[6] = 4;
            FUN_006b47a0(param_1);
            FUN_006909b0((int)param_1);
            if (param_1 != (undefined4 *)0x0) {
              FUN_00690120((int)param_1);
            }
            uVar5 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
            return CONCAT31((int3)((uint)uVar5 >> 8),1);
          }
          if (param_1 != (undefined4 *)0x0) {
            FUN_00690120((int)param_1);
          }
          in_EAX = (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00620020 @ 0x00620020 (SporeApp(V2).c:281694) [ci_lift, unknown_ret]
undefined4 FUN_00620020_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),0x65cf488,'\x01');
  if (piVar1 != (int *)0x0) {
    FUN_008099a0(piVar1,param_1,'\x01');
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00620050 @ 0x00620050 (SporeApp(V2).c:281708) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_00620050_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),-1,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
    FUN_00809930((char)param_1);
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),-1,'\x01');
  if ((char)param_1 != '\0') {
    return (undefined4)FUN_008099a0(piVar1,0,'\x01');
  }
  return (undefined4)FUN_00809c50(piVar1,0);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_006200c0 @ 0x006200c0 (SporeApp(V2).c:281729) [ci_lift]
void FUN_006200c0_ghidra(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x14),0x519e168,'\x01');
  if (piVar1 != (int *)0x0) {
    FUN_00806e40(piVar1,1);
    piVar2 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x14),0x519e308,'\x01');
    if (piVar2 != (int *)0x0) {
      FUN_00807340(piVar1);
    }
  }
  return;
}

// FUN_00620110 @ 0x00620110 (SporeApp(V2).c:281748) [code_label, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_00620110(void *this, undefined4 param_1)
{
  extern uint LAB_00620150();
  void *this_00;
  int *piVar1;
  undefined4 uVar2;
  
  this_00 = (void *)((int)this + 0x14);
  piVar1 = cSPUILayout_FindWindowByID(this_00,0x6555818,'\x01');
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) {
    uVar2 = param_1;
    if (piVar1 == (int *)0x0) goto LAB_00620150;
  }
  else {
    if (piVar1 == (int *)0x0) goto LAB_00620150;
    uVar2 = 0;
  }
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,uVar2);
LAB_00620150: ;
  piVar1 = cSPUILayout_FindWindowByID(this_00,0x519e168,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  }
  piVar1 = cSPUILayout_FindWindowByID(this_00,0x519e308,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  }
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_006201a0 @ 0x006201a0 (SporeApp(V2).c:281780) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_006201a0_ghidra(void *this, undefined4 param_1)
{
  void *this_00;
  int *piVar1;
  
  this_00 = (void *)((int)this + 0x14);
  piVar1 = cSPUILayout_FindWindowByID(this_00,0x519d9b8,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
  }
  piVar1 = cSPUILayout_FindWindowByID(this_00,0x519e168,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
  }
  piVar1 = cSPUILayout_FindWindowByID(this_00,-0xe,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
  }
  piVar1 = cSPUILayout_FindWindowByID(this_00,0x65d20a8,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00620230 @ 0x00620230 (SporeApp(V2).c:281808)
void FUN_00620230(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    puVar2[1] = 0;
    *puVar2 = 0;
    puVar2 = puVar1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}

// FUN_00620270 @ 0x00620270 (SporeApp(V2).c:281828) [frame, vcall_this]
undefined4 FUN_00620270(int param_1)
{
  GHIDRA_FRAME(0x10);
  void *this;
  float fVar1;
  float fVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 uVar8;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  this = (void *)(param_1 + 0xc);
  local_c[0] = 0x6b5d940;
  local_c[1] = 0x510a95b;
  local_c[2] = 0x40464100;
  uVar3 = cSPUILayout_Init(this,local_c,'\x01',0x5b598f7);
  if ((char)uVar3 != '\0') {
    piVar4 = cSPUILayout_FindWindowByID(this,-0xf,'\x01');
    if (piVar4 != (int *)0x0) {
      FUN_00806e40(piVar4,1);
      piVar5 = cSPUILayout_FindWindowByID(this,-0xe,'\x01');
      if (piVar5 != (int *)0x0) {
        FUN_00806e40(piVar5,0);
        pfVar6 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
        fVar1 = pfVar6[2];
        fVar2 = *pfVar6;
        pfVar7 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
        (**(code **)(*piVar5 + 0x70))((void *)(piVar5), *pfVar7 - (fVar1 - fVar2),pfVar6[1]);
      }
    }
    piVar4 = cSPUILayout_FindWindowByID(this,0x65cf488,'\x01');
    if (piVar4 != (int *)0x0) {
      uVar8 = (**(code **)(*piVar4 + 0x104))((void *)(piVar4), param_1);
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
    uVar3 = FUN_00811ad0(this,'\x01');
  }
  return uVar3 & 0xffffff00;
}
#undef local_c

// FUN_00620380 @ 0x00620380 (SporeApp(V2).c:281873) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_00620380_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 4;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x44db12e,0xffffd8f1);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 4;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x238de9c,0xffffd8f1);
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_00997140(*(int *)(param_1 + 0x2c));
    piVar1 = *(int **)(param_1 + 0x2c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x14),-1,'\x01');
  if (piVar1 != (int *)0x0) {
    if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
      FUN_00809950(0);
      FUN_00809930(0);
    }
    (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_1);
    FUN_00809c50(piVar1,0);
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x5dd52c7,0,0);
  return (undefined4)FUN_00811ad0((void *)(param_1 + 0x14),'\x01');
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_006204b0 @ 0x006204b0 (SporeApp(V2).c:281920)
undefined4 * FUN_006204b0(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013fcc08;
  param_1[1] = &PTR_LAB_013fa930;
  cSPUILayout_cSPUILayout(param_1 + 3);
  return param_1;
}

// FUN_006205f0 @ 0x006205f0 (SporeApp(V2).c:281933) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_006205f0_ghidra(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_00607a60();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), 1);
  (**(code **)(*piVar1 + 0x54))((void *)(piVar1));
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
    FUN_00809950(0);
    FUN_00809930(0);
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x5b98f52,0,0);
  return (undefined4)FUN_00620380(param_1);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00620660 @ 0x00620660 (SporeApp(V2).c:281953)
undefined4 * FUN_00620660(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00811fe0((undefined4 *)((int)this + 0xc));
  *(undefined ***)((int)this + 4) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00620690 @ 0x00620690 (SporeApp(V2).c:281967)
int FUN_00620690(int param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x28) != 0x15) {
    if (*(int *)(param_1 + 0x18) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(int *)(param_1 + 0x18) - 4;
    }
    while (uVar3 != param_1 + 0x14U) {
      iVar1 = Type_0b52a0(uVar3);
      if (iVar1 == 1) {
        uVar2 = FUN_008e52f0(uVar3);
        iVar1 = FUN_00620690(uVar2);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
      if (*(int *)(uVar3 + 4) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(int *)(uVar3 + 4) - 4;
      }
    }
    param_1 = 0;
  }
  return param_1;
}

// FUN_006206f0 @ 0x006206f0 (SporeApp(V2).c:282004)
undefined4 * FUN_006206f0(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  FUN_008e4400(this,param_1,param_2,param_3);
  *(undefined ***)this = &PTR_FUN_013fcc88;
  *(undefined4 *)((int)this + 0x44) = 0;
  return this;
}

// FUN_00620720 @ 0x00620720 (SporeApp(V2).c:282016)
undefined4 * FUN_00620720(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_008e4ba0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00620740 @ 0x00620740 (SporeApp(V2).c:282028)
undefined4 * FUN_00620740(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[3] = &PTR_FUN_013ec458;
  param_1[4] = 0;
  *param_1 = &PTR_LAB_013fcce8;
  param_1[1] = &PTR_LAB_013fccd8;
  param_1[2] = &PTR_pfnAPC_010829f0_013fcccc;
  param_1[3] = &PTR_LAB_013fccbc;
  cSPUILayout_cSPUILayout(param_1 + 5);
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 1;
  param_1[0xd] = &_Src_01667bac;
  param_1[0xe] = &_Src_01667bac;
  param_1[0xf] = &DAT_01667bae;
  param_1[0x11] = &_Src_01667bac;
  param_1[0x12] = &_Src_01667bac;
  param_1[0x13] = &DAT_01667bae;
  param_1[0x15] = &_Src_01667bac;
  param_1[0x16] = &_Src_01667bac;
  param_1[0x17] = &DAT_01667bae;
  *(undefined1 *)(param_1 + 0x19) = 0;
  *(undefined1 *)((int)param_1 + 0x65) = 0;
  param_1[0x1a] = 0;
  return param_1;
}

// FUN_006207f0 @ 0x006207f0 (SporeApp(V2).c:282058) [ci_lift, vcall_unknown_this]
void FUN_006207f0_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_LAB_013fcce8;
  param_1[1] = &PTR_LAB_013fccd8;
  param_1[2] = &PTR_pfnAPC_010829f0_013fcccc;
  param_1[3] = &PTR_LAB_013fccbc;
  iVar1 = param_1[0x15];
  if ((2 < (int)(param_1[0x17] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x11];
  if ((2 < (int)(param_1[0x13] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xd];
  if ((2 < (int)(param_1[0xf] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  FUN_00811fe0(param_1 + 5);
  param_1[3] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_006208a0 @ 0x006208a0 (SporeApp(V2).c:282091)
undefined4 * FUN_006208a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006207f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_006208c0 @ 0x006208c0 (SporeApp(V2).c:282103) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_006208c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00623f40();
  undefined4 stack0xffffffd0;
  void *this;
  int *piVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  void *this_00;
  int *piVar5;
  undefined3 extraout_var;
  undefined *puVar6;
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define uStack_c GHIDRA_FVAR(undefined1, 0xc)
  
  iStack_20 = 0x6208d8;
  piVar3 = (int *)SP_MessageServer();
  iStack_20 = 0x44db12e;
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
  this = (void *)(param_1 + 0x14);
  iStack_20 = 0x34a6339e;
  uVar4 = cSPUILayout_Init(this,&iStack_20,'\0',0x5b598f7);
  if ((char)uVar4 != '\0') {
    *(undefined1 *)(param_1 + 0x65) = uStack_c;
    piVar3 = cSPUILayout_FindWindowByID(this,-1,'\x01');
    uVar4 = 0;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x104))((void *)(piVar3), param_1);
      this_00 = (void *)DoAllocateBuckets_e68c90(100,"UI/Registration/XHTMLFrameSet",0);
      if (this_00 == (void *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = FUN_00996cc0(this_00,&LAB_00623f40);
      }
      piVar1 = *(int **)(param_1 + 0x2c);
      if (piVar5 != piVar1) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        *(int **)(param_1 + 0x2c) = piVar5;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      FUN_00996280(*(void **)(param_1 + 0x2c),0x1002,0x1006,0x1003,0x1024);
      bVar2 = FUN_009979f0(*(void **)(param_1 + 0x2c),piVar3,0x451a4c0);
      uVar4 = CONCAT31(extraout_var,bVar2);
      if (bVar2) {
        piVar5 = (int *)SP_MessageServer();
        (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x5bd6378,0,0);
        FUN_008099a0(piVar3,0,'\x01');
        if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
          FUN_00809950(piVar3);
          FUN_00809930(1);
          piVar3 = cSPUILayout_FindWindowByID(this,0x6555818,'\x01');
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
          }
        }
        piVar3 = cSPUILayout_FindWindowByID(this,0x519d9b8,'\x01');
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
        }
        piVar3 = cSPUILayout_FindWindowByID(this,0x65d20a8,'\x01');
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
        }
        FUN_006200c0(param_1);
        puVar6 = &_Src_01667bac;
        FUN_006214c0(0x538766b,(undefined4 *)&stack0xffffffd0);
        FUN_00997730(*(void **)(param_1 + 0x2c),(int *)0x0,puVar6,(ushort *)PTR_u_main_01520a0c,0);
        if ((2 < (int)((int)&DAT_01667bae - (int)puVar6 & 0xfffffffeU)) &&
           (puVar6 != (undefined *)0x0)) {
          puVar6 = (undefined *)FUN_00f47380((int)puVar6);
        }
        return CONCAT31((int3)((uint)puVar6 >> 8),1);
      }
      piVar3 = *(int **)(param_1 + 0x2c);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x2c) = 0;
        uVar4 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
  }
  return uVar4 & 0xffffff00;
}
#undef iStack_20
#undef uStack_c
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00620b30 @ 0x00620b30 (SporeApp(V2).c:282195)
#undef PTR_u_persona_displayName_01520a14
#undef PTR_u_user_email_01520a10
#undef PTR_u_user_password_01520a18
#define PTR_u_persona_displayName_01520a14 (*(undefined4 *)GIMG(0x1520a14))
#define PTR_u_user_email_01520a10 (*(undefined4 *)GIMG(0x1520a10))
#define PTR_u_user_password_01520a18 (*(undefined4 *)GIMG(0x1520a18))
void FUN_00620b30(wchar_t *param_1, short *param_2, int param_3)
{
  short sVar1;
  int iVar2;
  short *psVar3;
  
  if (param_1 != (wchar_t *)0x0) {
    iVar2 = _wcsicmp(param_1,(wchar_t *)PTR_u_user_email_01520a10);
    if (iVar2 == 0) {
      sVar1 = *param_2;
      psVar3 = param_2;
      while (sVar1 != 0) {
        psVar3 = psVar3 + 1;
        sVar1 = *psVar3;
      }
      FUN_00423650((void *)(param_3 + 0x34),param_2,param_2 + ((int)psVar3 - (int)param_2 >> 1));
      return;
    }
    iVar2 = _wcsicmp(param_1,(wchar_t *)PTR_u_persona_displayName_01520a14);
    if (iVar2 == 0) {
      FUN_005c3d90((void *)(param_3 + 0x44),param_2);
      return;
    }
    iVar2 = _wcsicmp(param_1,(wchar_t *)PTR_u_user_password_01520a18);
    if (iVar2 == 0) {
      FUN_005c3d90((void *)(param_3 + 0x54),param_2);
    }
  }
  return;
}
#undef PTR_u_persona_displayName_01520a14
#undef PTR_u_user_email_01520a10
#undef PTR_u_user_password_01520a18

// FUN_00620bd0 @ 0x00620bd0 (SporeApp(V2).c:282229) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015fd918
#undef PTR_u_HKEY_LOCAL_MACHINE_SOFTWARE_Elec_01520a04
#undef PTR_u_HKEY_LOCAL_MACHINE_SOFTWARE_Elec_01520a08
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
#define PTR_u_HKEY_LOCAL_MACHINE_SOFTWARE_Elec_01520a04 (*(undefined4 *)GIMG(0x1520a04))
#define PTR_u_HKEY_LOCAL_MACHINE_SOFTWARE_Elec_01520a08 (*(undefined4 *)GIMG(0x1520a08))
void FUN_00620bd0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  int iVar2;
  void *this;
  short *psVar3;
  void *this_00;
  undefined4 *this_01;
  int *piVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 unaff_ESI;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  uVar1 = FUN_00996d40(*(void **)((int)param_1 + 0x2c),(ushort *)PTR_u_main_01520a0c);
  if (((uVar1 != 0) && (iVar2 = FUN_00cd8000(uVar1), iVar2 != 0)) &&
     (this = (void *)FUN_00620690(*(int *)(iVar2 + 0x40)), this != (void *)0x0)) {
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bae;
    psVar3 = (short *)PTR_u_HKEY_LOCAL_MACHINE_SOFTWARE_Elec_01520a04;
    if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) {
      psVar3 = (short *)PTR_u_HKEY_LOCAL_MACHINE_SOFTWARE_Elec_01520a08;
    }
    uVar1 = FUN_006aba80(psVar3,&local_10);
    if ((char)uVar1 != '\0') {
      uVar1 = eastl_allocator_find_da5480(&local_10,(short *)&DAT_013faf54,0);
      while (uVar1 != 0xffffffff) {
        FUN_005f8f80(&local_10,uVar1,1,&DAT_013ec468);
        uVar1 = eastl_allocator_find_da5480(&local_10,(short *)&DAT_013faf54,0);
      }
      FUN_00606e60(&local_10);
      this_00 = (void *)DoAllocateBuckets_e68c90(0x50,"Pollinator/Registration/FormControl",0);
      if (this_00 == (void *)0x0) {
        this_01 = (undefined4 *)0x0;
      }
      else {
        this_01 = FUN_006206f0(this_00,iVar2,0x17,PTR_u_registrationCode_01520a1c);
      }
      FUN_008e45d0(this_01,&DAT_013f36bc,(ushort *)L"hidden",'\x01');
      FUN_008e45d0(this_01,&DAT_013f3868,(ushort *)PTR_u_registrationCode_01520a1c,'\x01');
      piVar4 = (int *)FUN_009512c0();
      puVar5 = FUN_009512d0(0x20c,4,"UI/Registration/Window",piVar4);
      if ((puVar5 == (uint *)0x0) || (puVar6 = FUN_00962a10(puVar5), puVar6 == (undefined4 *)0x0)) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = puVar6 + 1;
      }
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
      (**(code **)(*piVar4 + 0x80))((void *)(piVar4), unaff_ESI);
      SetControl(this_01,piVar4);
      EA_XHTML_DOM_Element_AppendChild(this,(int)this_01);
    }
    FUN_008e4f00(this,FUN_00620b30,param_1);
    uVar1 = FUN_00996d40(*(void **)((int)param_1 + 0x2c),(ushort *)PTR_u_main_01520a0c);
    if (uVar1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(uVar1 + 4);
    }
    uVar7 = FUN_009978b0(*(void **)((int)param_1 + 0x2c),piVar4,this);
    if ((char)uVar7 != '\0') {
      FUN_006201a0(param_1,0);
    }
    if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (undefined *)0x0)) {
      FUN_00f47380((int)local_10);
    }
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015fd918
#undef PTR_u_HKEY_LOCAL_MACHINE_SOFTWARE_Elec_01520a04
#undef PTR_u_HKEY_LOCAL_MACHINE_SOFTWARE_Elec_01520a08
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00620dc0 @ 0x00620dc0 (SporeApp(V2).c:282308) [ci_lift, vcall_this]
void FUN_00620dc0_ghidra(void *this, undefined4 param_1, int param_2)
{
  int *piVar1;
  
  if (*(int *)((int)this + 0x60) == 1) {
    if (param_2 == -0xf) {
      FUN_006205f0((int)this + -8);
      *(undefined4 *)((int)this + 0x60) = 0;
      return;
    }
  }
  else {
    if (*(int *)((int)this + 0x60) != 2) {
      return;
    }
    if (param_2 == 0x5107b1a) {
      FUN_00620bd0((void *)((int)this + -8));
      *(undefined4 *)((int)this + 0x60) = 0;
      return;
    }
    piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),0x6555770,'\x01');
    if ((piVar1 != (int *)0x0) &&
       (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,0);
    }
  }
  *(undefined4 *)((int)this + 0x60) = 0;
  return;
}

// FUN_00620e50 @ 0x00620e50 (SporeApp(V2).c:282341) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00620e50_ghidra(void *param_1)
{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  piVar2 = cSPUILayout_FindWindowByID((void *)((int)param_1 + 0x14),0x519d9b8,'\x01');
  if (((piVar2 == (int *)0x0) || (uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2)), (uVar3 & 2) == 0)) ||
     (uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2)), (uVar3 & 1) == 0)) {
    return GHIDRA_UNKNOWN_RET;
  }
  piVar2 = cSPUILayout_FindWindowByID((void *)((int)param_1 + 0x14),0x6555770,'\x01');
  if (((DAT_01520a24 != '\0') && (piVar2 != (int *)0x0)) &&
     (uVar3 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2)), (uVar3 & 4) != 0)) {
    DAT_01520a24 = '\0';
    if (param_1 == (void *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (int)param_1 + 8;
    }
    cVar1 = FUN_00809db0(iVar4,(undefined4 *)&DAT_01520ce4);
    if (cVar1 != '\0') {
      *(undefined4 *)((int)param_1 + 0x68) = 2;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  FUN_00620bd0(param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_Pollen_cRegistrationDialog_DoMessage @ 0x00620ef0 (SporeApp(V2).c:282376) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00620ef0_ghidra(void *this, undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  void *pvVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint *puVar9;
  int unaff_EBX;
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define aiStack_10 GHIDRA_FARR(int, [4], 0x10)
  
  piVar6 = param_2;
  uVar3 = param_2[2];
  if (uVar3 == 0x3326e8a) {
    uVar2 = FUN_00997730(*(void **)((int)this + 0x2c),(int *)*param_2,*(undefined4 *)param_2[6],
                         (ushort *)0x0,0);
    return uVar2;
  }
  if (uVar3 == 0x51a1a2d) {
    uVar3 = FUN_00996d40(*(void **)((int)this + 0x2c),(ushort *)PTR_u_main_01520a0c);
    if ((uVar3 != 0) && ((int *)(uVar3 + 4) != (int *)0x0)) {
      (**(code **)(*(int *)(uVar3 + 4) + 0x7c))((void *)(uVar3 + 4), 1,1);
    }
    pvVar1 = (void *)((int)this + 0x14);
    piVar4 = cSPUILayout_FindWindowByID(pvVar1,0x451d381,'\x01');
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
    }
    iVar5 = FUN_00620690(*(int *)(piVar6[6] + 0x40));
    if (iVar5 == 0) {
      FUN_00620110(this,0);
      piVar6 = cSPUILayout_FindWindowByID(pvVar1,-0xe,'\x01');
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
      }
      piVar6 = cSPUILayout_FindWindowByID(pvVar1,0x519d9b8,'\x01');
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x54))((void *)(piVar6), 1);
        (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 2,1);
      }
      piVar6 = cSPUILayout_FindWindowByID(pvVar1,0x6555770,'\x01');
      if (piVar6 != (int *)0x0) {
        uVar3 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
        if ((uVar3 & 4) != 0) {
          piVar6 = (int *)FUN_0067dd30();
          (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), 0x5de7b4a,1);
          piVar6 = (int *)SP_MessageServer();
          (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0x5de7b4a,0,0);
        }
      }
      piVar6 = (int *)FUN_00607a60();
      uVar2 = 0;
      if (piVar6 != (int *)0x0) {
        iVar5 = *piVar6;
        param_2 = (int *)((uint)param_2 & 0xffffff00);
        uStack_24 = uStack_24 & 0xffffff00;
        puVar7 = FUN_00472f50(aiStack_10,param_2,"%ls");
        puVar8 = FUN_00472f50(&puStack_20,uStack_24,"%ls");
        (**(code **)(iVar5 + 0x18))(puVar8,puVar7);
        if ((1 < (int)puStack_20 - unaff_EBX) && (unaff_EBX != 0)) {
          FUN_00f47380(unaff_EBX);
        }
        if ((1 < aiStack_10[0] - (int)puStack_18) && (puStack_18 != (undefined2 *)0x0)) {
          FUN_00f47380((int)puStack_18);
        }
        if (*(undefined2 **)((int)this + 0x54) != *(undefined2 **)((int)this + 0x58)) {
          **(undefined2 **)((int)this + 0x54) = 0;
          *(undefined4 *)((int)this + 0x58) = *(undefined4 *)((int)this + 0x54);
        }
        (**(code **)(*piVar6 + 0x28))((void *)(piVar6), 1);
        uVar2 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
        *(undefined1 *)((int)this + 0x30) = 0;
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
    else {
      piVar6 = cSPUILayout_FindWindowByID(pvVar1,0x519d9b8,'\x01');
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,1);
        (**(code **)(*piVar6 + 0x54))((void *)(piVar6), 0);
      }
      piVar6 = cSPUILayout_FindWindowByID(pvVar1,0x65d20a8,'\x01');
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
      }
      piVar6 = cSPUILayout_FindWindowByID(pvVar1,-0xe,'\x01');
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x54))((void *)(piVar6), (*(char *)((int)this + 0x65) != '\0') + '\x02');
      }
      FUN_00620110(this,1);
      uVar2 = FUN_006201a0(this,1);
    }
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  if (uVar3 == 0x43b0aee) {
    pvVar1 = (void *)((int)this + 0x14);
    piVar6 = cSPUILayout_FindWindowByID(pvVar1,0x451d381,'\x01');
    if (piVar6 != (int *)0x0) {
      uVar3 = FUN_00996d40(*(void **)((int)this + 0x2c),(ushort *)PTR_u_main_01520a0c);
      if (uVar3 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(uVar3 + 4);
      }
      FUN_00807340(piVar4);
      (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,1);
      (**(code **)(*(int *)(uVar3 + 4) + 0x7c))((void *)(uVar3 + 4), 1,0);
    }
    FUN_00620110(this,0);
    FUN_006201a0(this,1);
    piVar6 = cSPUILayout_FindWindowByID(pvVar1,0x519d9b8,'\x01');
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
    }
    piVar6 = cSPUILayout_FindWindowByID(pvVar1,0x65d20a8,'\x01');
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,1);
    }
    piVar6 = cSPUILayout_FindWindowByID(pvVar1,-0xe,'\x01');
    uVar2 = 0;
    if (piVar6 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar6 + 0x54))((void *)(piVar6), 2);
    }
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  if (uVar3 == 0x287259f6) {
    uVar3 = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
    if (uVar3 == 0xfffffff2) {
      iVar5 = (**(code **)(*(int *)*piVar6 + 0x20))((void *)(*piVar6));
      if (iVar5 == 3) {
        piVar6 = (int *)FUN_009512c0();
        puVar9 = FUN_009512d0(0x24,4,"UI/cCancelConfirmationDialog",piVar6);
        if (puVar9 == (uint *)0x0) {
          puVar7 = (undefined4 *)0x0;
        }
        else {
          puVar7 = FUN_006204b0(puVar9);
        }
        FUN_00572660(&param_2,puVar7);
        piVar6 = param_2;
        uVar2 = FUN_00620270((int)param_2);
        if ((char)uVar2 != '\0') {
          if (this == (void *)0x0) {
            iVar5 = 0;
          }
          else {
            iVar5 = (int)this + 8;
          }
          uVar2 = FUN_00620020(piVar6,iVar5);
          *(undefined4 *)((int)this + 0x68) = 1;
          if (piVar6 != (int *)0x0) {
            uVar2 = (**(code **)(*piVar6 + 4))((void *)(piVar6));
          }
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
      uVar2 = FUN_006205f0((int)this);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    if (uVar3 == 0x519d9b8) {
      iVar5 = (**(code **)(*(int *)*piVar6 + 0x20))((void *)(*piVar6));
      if (iVar5 == 0) {
        iVar5 = FUN_00620e50(this);
      }
      else {
        iVar5 = iVar5 + -1;
        if (iVar5 == 0) {
          uVar2 = FUN_00620380((int)this);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
      }
      return CONCAT31((int3)((uint)iVar5 >> 8),1);
    }
    if (uVar3 == 0x519e168) {
      *(undefined1 *)((int)this + 0x30) = 1;
      FUN_00620050(this,0);
      piVar6 = (int *)FUN_00607a60();
      uVar2 = (**(code **)(*piVar6 + 0x48))((void *)(piVar6), 0);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    if (uVar3 == 0x65d20a8) {
      puStack_20 = &_Src_01667bac;
      puStack_1c = &_Src_01667bac;
      puStack_18 = &DAT_01667bae;
      FUN_006214c0(0x538766b,&puStack_20);
      uVar2 = FUN_00997730(*(void **)((int)this + 0x2c),(int *)0x0,puStack_20,
                           (ushort *)PTR_u_main_01520a0c,1);
      if ((char)uVar2 != '\0') {
        FUN_006201a0(this,0);
      }
      uVar2 = FUN_00933960((int *)&puStack_20);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  else if (uVar3 == 1) {
    if ((param_2[4] == 0xd) && (*(char *)((int)this + 100) == '\0')) {
      *(undefined1 *)((int)this + 100) = 1;
      uVar2 = FUN_00620e50(this);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    if (param_2[4] == 0x42) {
      return 1;
    }
  }
  else if ((uVar3 == 2) && (param_2[4] == 0xd)) {
    *(undefined1 *)((int)this + 100) = 0;
    return 1;
  }
  return uVar3 & 0xffffff00;
}
#undef uStack_24
#undef puStack_20
#undef puStack_1c
#undef puStack_18
#undef aiStack_10

// FUN_00621460 @ 0x00621460 (SporeApp(V2).c:282601)
#undef DAT_015f5bd4
#define DAT_015f5bd4 (*(undefined4 *)GIMG(0x15f5bd4))
undefined4 FUN_00621460(uint param_1, void *param_2)
{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = DAT_015f5bd8;
  puVar2 = FUN_00549dc0(DAT_015f5bd4,(int)DAT_015f5bd8,&param_1);
  if (((puVar2 != puVar1) && (*puVar2 <= param_1)) && (puVar2 != puVar2 + 5)) {
    if (param_2 != (void *)0x0) {
      puVar2 = (uint *)FUN_00454cb0(param_2,(void *)puVar2[1],(undefined1 *)puVar2[2]);
    }
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  return (uint)puVar2 & 0xffffff00;
}
#undef DAT_015f5bd4
#define DAT_015f5bd4 (*(uint * *)GIMG(0x15f5bd4))

// FUN_006214c0 @ 0x006214c0 (SporeApp(V2).c:282620) [ci_lift]
#undef DAT_015f5bd4
#define DAT_015f5bd4 (*(undefined4 *)GIMG(0x15f5bd4))
undefined4 FUN_006214c0_ghidra(uint param_1, undefined4 *param_2)
{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = DAT_015f5bd8;
  puVar2 = FUN_00549dc0(DAT_015f5bd4,(int)DAT_015f5bd8,&param_1);
  if (((puVar2 != puVar1) && (*puVar2 <= param_1)) && (puVar2 != puVar2 + 5)) {
    if (param_2 != (undefined4 *)0x0) {
      puVar2 = FUN_0041e050(param_2,&DAT_013f3da0);
    }
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  return (uint)puVar2 & 0xffffff00;
}
#undef DAT_015f5bd4
#define DAT_015f5bd4 (*(uint * *)GIMG(0x15f5bd4))

// FUN_00621540 @ 0x00621540 (SporeApp(V2).c:282639) [ci_lift, frame]
#undef DAT_015f5bbc
#define DAT_015f5bbc (*(uint * *)GIMG(0x15f5bbc))
void FUN_00621540_ghidra(undefined4 param_1, char *param_2)
{
  GHIDRA_FRAME(0x18);
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  char **ppcVar5;
  size_t _Size;
  char *pcVar6;
  char *_Src;
#define local_14 GHIDRA_FVAR(char *, 0x14)
#define local_10 GHIDRA_FVAR(char *, 0x10)
#define local_c GHIDRA_FVAR(char *, 0xc)
#define local_8 GHIDRA_FVAR(char *, 0x8)
  
  pcVar2 = param_2;
  pcVar1 = param_2;
  if (param_2 != (char *)0x0) {
    do {
      pcVar6 = pcVar1;
      pcVar1 = pcVar6 + 1;
    } while (*pcVar6 != '\0');
    _Size = (int)pcVar6 - (int)param_2;
    if (_Size + 1 < 2) {
      pcVar1 = &_Src_01667bac;
      local_8 = &DAT_01667bad;
    }
    else {
      pcVar1 = (char *)DoAllocateBuckets_e68c90(_Size + 1,"Editor",0);
      local_8 = pcVar1 + _Size + 1;
    }
    local_10 = pcVar1;
    memcpy(pcVar1,pcVar2,_Size);
    pcVar6 = pcVar1 + ((int)pcVar6 - (int)pcVar2);
    *pcVar6 = '\0';
    local_c = pcVar6;
    pcVar2 = FUN_0061df60(pcVar1,pcVar6,":/\\","");
    if (pcVar2 == pcVar6) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = (int)pcVar2 - (int)pcVar1;
    }
    FUN_0061e200(&local_10,0,uVar3);
    pcVar1 = local_10;
    pcVar2 = local_c;
    while (pcVar1 != pcVar2) {
      iVar4 = isalnum((uint)(byte)pcVar2[-1]);
      if (iVar4 != 0) {
        if ((pcVar1 != pcVar2) &&
           (ppcVar5 = (char **)FUN_00546930(&DAT_015f5bbc,&param_1), &local_10 != ppcVar5)) {
          FUN_00454cb0(ppcVar5,pcVar1,pcVar2);
        }
        break;
      }
      pcVar6 = pcVar2 + (-1 - (int)pcVar1);
      param_2 = pcVar2 + (-(int)pcVar1 - (int)pcVar6);
      local_14 = (char *)0xffffffff;
      ppcVar5 = &param_2;
      if (param_2 == (char *)0xffffffff) {
        ppcVar5 = &local_14;
      }
      _Src = *ppcVar5 + (int)pcVar6 + (int)pcVar1;
      pcVar6 = pcVar1 + (int)pcVar6;
      if (pcVar6 != _Src) {
        memmove(pcVar6,_Src,(size_t)(pcVar2 + (1 - (int)_Src)));
        pcVar2 = pcVar2 + ((int)pcVar6 - (int)_Src);
      }
    }
    if ((1 < (int)local_8 - (int)pcVar1) && (pcVar1 != (char *)0x0)) {
      FUN_00f47380((int)pcVar1);
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015f5bbc
#define DAT_015f5bbc (*(undefined4 *)GIMG(0x15f5bbc))

// RegisterURL @ 0x006216b0 (SporeApp(V2).c:282718) [ci_lift, frame]
#undef DAT_015f5bbc
#undef DAT_015f5bd4
#define DAT_015f5bbc (*(uint * *)GIMG(0x15f5bbc))
#define DAT_015f5bd4 (*(undefined4 *)GIMG(0x15f5bd4))
undefined4 RegisterURL_ghidra(undefined4 param_1, uint param_2, char *param_3)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  uint *puVar2;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  puVar2 = DAT_015f5bc0;
  puVar1 = FUN_00549dc0(DAT_015f5bbc,(int)DAT_015f5bc0,&param_2);
  if ((((puVar1 != puVar2) && (*puVar1 <= param_2)) && (puVar1 != puVar1 + 5)) &&
     ((param_3 != (char *)0x0 && (*param_3 == '/')))) {
    local_14 = local_14 & 0xffffff00;
    puVar2 = FUN_00472f50(local_10,local_14,"https://%hs%hs");
    puVar1 = FUN_00546930(&DAT_015f5bd4,&param_1);
    if (puVar2 != puVar1) {
      FUN_00454cb0(puVar1,(void *)*puVar2,(undefined1 *)puVar2[1]);
    }
    if ((1 < local_8 - local_10[0]) && (local_10[0] != 0)) {
      local_10[0] = FUN_00f47380(local_10[0]);
    }
    return CONCAT31((int3)((uint)local_10[0] >> 8),1);
  }
  return (uint)puVar1 & 0xffffff00;
}
#undef local_14
#undef local_10
#undef local_8
#undef DAT_015f5bbc
#undef DAT_015f5bd4
#define DAT_015f5bbc (*(undefined4 *)GIMG(0x15f5bbc))
#define DAT_015f5bd4 (*(uint * *)GIMG(0x15f5bd4))

// FUN_00621770 @ 0x00621770 (SporeApp(V2).c:282747) [ci_lift, frame]
#undef DAT_015f5bbc
#undef DAT_015f5bd4
#define DAT_015f5bbc (*(uint * *)GIMG(0x15f5bbc))
#define DAT_015f5bd4 (*(undefined4 *)GIMG(0x15f5bd4))
undefined4 FUN_00621770_ghidra(undefined4 param_1, uint param_2, char *param_3)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  uint *puVar2;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  puVar2 = DAT_015f5bc0;
  puVar1 = FUN_00549dc0(DAT_015f5bbc,(int)DAT_015f5bc0,&param_2);
  if ((((puVar1 != puVar2) && (*puVar1 <= param_2)) && (puVar1 != puVar1 + 5)) &&
     ((param_3 != (char *)0x0 && (*param_3 == '/')))) {
    local_14 = local_14 & 0xffffff00;
    puVar2 = FUN_00472f50(local_10,local_14,"http://%hs%hs");
    puVar1 = FUN_00546930(&DAT_015f5bd4,&param_1);
    if (puVar2 != puVar1) {
      FUN_00454cb0(puVar1,(void *)*puVar2,(undefined1 *)puVar2[1]);
    }
    if ((1 < local_8 - local_10[0]) && (local_10[0] != 0)) {
      local_10[0] = FUN_00f47380(local_10[0]);
    }
    return CONCAT31((int3)((uint)local_10[0] >> 8),1);
  }
  return (uint)puVar1 & 0xffffff00;
}
#undef local_14
#undef local_10
#undef local_8
#undef DAT_015f5bbc
#undef DAT_015f5bd4
#define DAT_015f5bbc (*(undefined4 *)GIMG(0x15f5bbc))
#define DAT_015f5bd4 (*(uint * *)GIMG(0x15f5bd4))

// SP_Pollen_InitURLs @ 0x00621830 (SporeApp(V2).c:282776)
#undef PTR_s_community_spore_com_01520cf8
#undef PTR_s_pollinator_spore_com_01520cf4
#undef PTR_s_uploads_gdata_youtube_com_01520d00
#undef PTR_s_www_google_com_01520cfc
#define PTR_s_community_spore_com_01520cf8 (*(undefined4 *)GIMG(0x1520cf8))
#define PTR_s_pollinator_spore_com_01520cf4 (*(undefined4 *)GIMG(0x1520cf4))
#define PTR_s_uploads_gdata_youtube_com_01520d00 (*(undefined4 *)GIMG(0x1520d00))
#define PTR_s_www_google_com_01520cfc (*(undefined4 *)GIMG(0x1520cfc))
void SP_Pollen_InitURLs(void)
{
  FUN_00621540(0x5384c3f,PTR_s_pollinator_spore_com_01520cf4);
  FUN_00621540(0x53dd8c2,PTR_s_community_spore_com_01520cf8);
  FUN_00621540(0x55bdfd6,PTR_s_www_google_com_01520cfc);
  FUN_00621540(0x55e9027,PTR_s_uploads_gdata_youtube_com_01520d00);
  RegisterURL(0x539f4e1,0x5384c3f,"/pollinator/handshake");
  RegisterURL(0x539f864,0x5384c3f,"/pollinator/public-interface/login");
  RegisterURL(0x5387572,0x5384c3f,"/pollinator/public-interface/AssetUploadServlet");
  RegisterURL(0x68cb17d,0x5384c3f,"/pollinator/upload/status/");
  RegisterURL(0x539e135,0x5384c3f,"/pollinator/atom/randomAsset");
  RegisterURL(0x539e146,0x5384c3f,"/pollinator/atom/subscribe");
  RegisterURL(0x539e14b,0x5384c3f,"/pollinator/atom/userAssets");
  RegisterURL(0x539e150,0x5384c3f,"/pollinator/atom/static/");
  RegisterURL(0x539f3e1,0x5384c3f,"/pollinator/atom/creatureMatch");
  RegisterURL(0x539f69d,0x5384c3f,"/pollinator/atom/delete");
  RegisterURL(0x539f705,0x5384c3f,"/pollinator/atom/unsubscribe");
  RegisterURL(0x539f953,0x5384c3f,"/pollinator/telemetry");
  RegisterURL(0x539f86b,0x5384c3f,"/pollinator/atom/subscribe");
  RegisterURL(0x541aed9,0x5384c3f,"/pollinator/atom/asset/");
  RegisterURL(0xe10f3837,0x5384c3f,"/pollinator/atom/asset");
  RegisterURL(0x5efa12b,0x53dd8c2,"/community/assetBrowser/deleteAsset/");
  RegisterURL(0x5ffeebf,0x5384c3f,"/pollinator/event/upload");
  RegisterURL(0x538766b,0x53dd8c2,"/community/auth/registerNew");
  RegisterURL(0x53f0df9,0x53dd8c2,"/community/assetBrowser/comment/");
  RegisterURL(0xf4a5bd1e,0x53dd8c2,"/community/assetBrowser/requiredPacks");
  FUN_00621770(0x55192fa,0x53dd8c2,"/static/thumb/");
  FUN_00621770(0x56bbbd1,0x53dd8c2,"/community/auth/help");
  RegisterURL(0x5908ef2,0x53dd8c2,"/community/assetBrowser/createSporecast");
  RegisterURL(0x539e13b,0x53dd8c2,"/community/assetBrowser/createSporecast");
  RegisterURL(0x539e141,0x53dd8c2,"/community/assetBrowser/editSporecast");
  RegisterURL(0x53dd7c4,0x53dd8c2,"/community/assetBrowser/home");
  RegisterURL(0x5436cc92,0x53dd8c2,"/community/assetBrowser/findBuddy");
  RegisterURL(0x5436cc93,0x53dd8c2,"/community/assetBrowser/findSporecast");
  RegisterURL(0x5436cc94,0x53dd8c2,"/community/assetBrowser/createSporecast");
  RegisterURL(0x5436cc95,0x53dd8c2,"/community/assetBrowser/store");
  RegisterURL(0x34c040d5,0x53dd8c2,"/community/assetBrowser/achievements");
  RegisterURL(0x615ae67,0x53dd8c2,"/community/assetBrowser/singleDownload");
  RegisterURL(0x62ec46a,0x53dd8c2,"/community/assetBrowser/profile/");
  RegisterURL(0x53c3e41,0x53dd8c2,"/community/public-interface/SnapshotUploadServlet");
  RegisterURL(0x56518ed,0x53dd8c2,"/community-csa/csa/CSABrowser.html");
  RegisterURL(0x55bd0c8,0x55bdfd6,"/youtube/accounts/ClientLogin");
  FUN_00621770(0x55e8f9c,0x55e9027,"/feeds/users");
  RegisterURL(0x56cded4,0x53dd8c2,"/community/public-interface/VideoPathUploadServlet");
  RegisterURL(0x811c9dc5,0x53dd8c2,"/community/assetBrowser/leaderBoardDlg/");
  RegisterURL(0x811c9dc7,0x53dd8c2,"/community/assetBrowser/largeCard/gamesUsed/");
  RegisterURL(0x811c9dc8,0x53dd8c2,"/community/assetBrowser/largeCard/comments/");
  RegisterURL(0x811c9dc9,0x53dd8c2,"/community/assetBrowser/largeCard/leaderboard/");
  RegisterURL(0xf8671bdb,0x53dd8c2,"/community/assetBrowser/rate");
  return;
}
#undef PTR_s_community_spore_com_01520cf8
#undef PTR_s_pollinator_spore_com_01520cf4
#undef PTR_s_uploads_gdata_youtube_com_01520d00
#undef PTR_s_www_google_com_01520cfc

// FUN_00621bf0 @ 0x00621bf0 (SporeApp(V2).c:282831)
void FUN_00621bf0(void *this, void *param_1)
{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  
  if (param_1 != (void *)0x0) {
    puVar1 = *(uint **)((int)this + 0xc);
    for (puVar3 = *(uint **)((int)this + 8); puVar3 != puVar1; puVar3 = puVar3 + 2) {
      FUN_00993ba0(param_1,*puVar3,(int *)puVar3[1]);
    }
    if (*(int *)((int)this + 0x20) == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(*(int *)((int)this + 0x20) + 0xc);
    }
    FUN_009941e0(param_1,0,piVar2);
    if (*(int *)((int)this + 0x1c) != 0) {
      FUN_009941e0(param_1,1,(int *)(*(int *)((int)this + 0x1c) + 0xc));
      return;
    }
    FUN_009941e0(param_1,1,(int *)0x0);
  }
  return;
}

// FUN_00621c70 @ 0x00621c70 (SporeApp(V2).c:282861)
undefined4 FUN_00621c70(void)
{
  return DAT_015f5f9c;
}

// SP_SetXHTMLControlAppearance @ 0x00621c80 (SporeApp(V2).c:282869) [vcall_this]
#undef DAT_015f5f9c
#define DAT_015f5f9c (*(int * *)GIMG(0x15f5f9c))
void SP_SetXHTMLControlAppearance(int *param_1)
{
  int *piVar1;
  
  piVar1 = DAT_015f5f9c;
  if (param_1 != DAT_015f5f9c) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    DAT_015f5f9c = param_1;
    if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00621cb0. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      return;
    }
  }
  return;
}
#undef DAT_015f5f9c
#define DAT_015f5f9c (*(undefined4 *)GIMG(0x15f5f9c))

// FUN_00621cc0 @ 0x00621cc0 (SporeApp(V2).c:282892) [vcall_this]
undefined4 * FUN_00621cc0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      puVar1 = (undefined4 *)param_1[1];
      param_3[1] = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
    }
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00621d10 @ 0x00621d10 (SporeApp(V2).c:282917) [vcall_this]
int FUN_00621d10(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 4) + 4))((void *)(*(int *)(param_1 + 4)));
    }
    param_1 = param_1 + 8;
    param_3 = param_3 + 8;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00621d50 @ 0x00621d50 (SporeApp(V2).c:282935) [vcall_this]
undefined4 * FUN_00621d50(int param_1, int param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar3 = param_2 + -8;
    puVar4 = param_3 + -2;
    *puVar4 = *(undefined4 *)(param_2 + -8);
    piVar1 = *(int **)(param_2 + -4);
    piVar2 = (int *)param_3[-1];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_3[-1] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_2 = iVar3;
    param_3 = puVar4;
  } while (iVar3 != param_1);
  return puVar4;
}

// FUN_00621db0 @ 0x00621db0 (SporeApp(V2).c:282969) [code_label, frame, vcall_this]
undefined4 FUN_00621db0(int *param_1, ushort *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x18);
  ushort *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
#define local_18 GHIDRA_FARR(uint, [2], 0x18)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FARR(uint, [2], 0xc)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_18[0] = EA_Hash_FNV1_String16(param_2,0x811c9dc5,0);
  puVar2 = param_3;
  local_c[1] = 0x2f7d0004;
  local_4 = param_1;
  local_10 = param_1;
  local_18[1] = 0x19aef76;
  *param_3 = 0;
  param_2 = (ushort *)0x0;
  local_c[0] = local_18[0];
  piVar3 = (int *)FUN_008de1a0();
  puVar1 = param_2;
  if (param_2 != (ushort *)0x0) {
    param_2 = (ushort *)0x0;
    (**(code **)(*(int *)puVar1 + 4))((void *)(puVar1));
  }
  uVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), local_c,&param_2,0,0,0,local_18);
  if ((char)uVar4 != '\0') {
    if (local_10 == (int *)0x0) return uVar4 & 0xffffff00;
    puVar5 = (undefined4 *)(**(code **)(*local_10 + 0xc))((void *)(local_10), 0xf074e1c8);
    uVar4 = 0;
    if (puVar5 != (undefined4 *)0x0) {
      *puVar2 = puVar5;
      uVar6 = (**(code **)*puVar5)((void *)(puVar5));
      if (local_10 != (int *)0x0) {
        uVar6 = (**(code **)(*local_10 + 4))((void *)(local_10));
      }
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
  }
  if (local_10 != (int *)0x0) {
    uVar4 = (**(code **)(*local_10 + 4))((void *)(local_10));
  }
  return uVar4 & 0xffffff00;
}
#undef local_18
#undef local_10
#undef local_c
#undef local_4

// FUN_00621ea0 @ 0x00621ea0 (SporeApp(V2).c:283021) [vcall_this]
void FUN_00621ea0(uint *param_1)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[1];
  for (uVar2 = *param_1; uVar2 < uVar1; uVar2 = uVar2 + 8) {
    if (*(int **)(uVar2 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(uVar2 + 4) + 4))((void *)(*(int *)(uVar2 + 4)));
    }
  }
  uVar2 = *param_1;
  if ((uVar2 != 0) && (*(int *)(uVar2 - 4) != 0)) {
    FUN_00f47380(uVar2);
  }
  return;
}

// FUN_00621ee0 @ 0x00621ee0 (SporeApp(V2).c:283042)
void FUN_00621ee0(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013fd3fc;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  return;
}

// FUN_00621f00 @ 0x00621f00 (SporeApp(V2).c:283057) [vcall_this]
undefined4 * FUN_00621f00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013fd3fc;
  if (*(int **)((int)this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x20) + 4))((void *)(*(int *)((int)this + 0x20)));
  }
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 4))((void *)(*(int *)((int)this + 0x1c)));
  }
  FUN_00621ea0((uint *)((int)this + 8));
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00621f50 @ 0x00621f50 (SporeApp(V2).c:283077) [vcall_this]
undefined4 * FUN_00621f50(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  puVar1 = FUN_00a35070(param_2,*(undefined4 **)((int)this + 4),param_1);
  if (puVar1 < *(undefined4 **)((int)this + 4)) {
    iVar2 = ((uint)((int)*(undefined4 **)((int)this + 4) + (-1 - (int)puVar1)) >> 3) + 1;
    piVar3 = puVar1 + 1;
    do {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
      }
      piVar3 = piVar3 + 2;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 3) * -8;
  return param_1;
}

// FUN_00621fc0 @ 0x00621fc0 (SporeApp(V2).c:283102) [vcall_this]
void FUN_00621fc0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 2;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-2];
      puVar5 = (undefined4 *)puVar1[-1];
      puVar1[1] = puVar5;
      if (puVar5 != (undefined4 *)0x0) {
        (**(code **)*puVar5)((void *)(puVar5));
      }
    }
    FUN_00621d50((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -2),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    piVar2 = (int *)param_2[1];
    piVar3 = (int *)param_1[1];
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      param_1[1] = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 3;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00622099;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 8,"Editor",0);
LAB_00622099: ;
  puVar1 = *(undefined4 **)this;
  puVar5 = FUN_00621cc0(puVar1,param_1,local_8);
  FUN_00621d10((int)puVar1,(int)param_1,(int)local_8);
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = *param_2;
    puVar1 = (undefined4 *)param_2[1];
    puVar5[1] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar6 = FUN_00621cc0(param_1,puVar1,puVar5 + 2);
  FUN_00621d10((int)param_1,(int)puVar1,(int)(puVar5 + 2));
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 4) = puVar6;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 2;
  return;
}

// SP_cXHTMLControlAppearance_Init @ 0x00622130 (SporeApp(V2).c:283191) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 SP_cXHTMLControlAppearance_Init_ghidra(void)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffd0;
  undefined4 stack0xffffffd8;
  undefined4 stack0xffffffe0;
  char cVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int *unaff_EBX;
  int *unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0;
  local_8 = 0;
  piVar2 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x7c,4,"UI/ControlAppearance/StdDrawable",piVar2);
  if (puVar3 == (uint *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_00988420(puVar3);
  }
  local_14 = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  local_18 = (int *)0x0;
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-generic-norm",(int *)&local_18,'\0',-ghidra_nanf,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(piVar2[3] + 0x14))((void *)(piVar2 + 3));
  }
  piVar7 = local_18;
  if (local_18 != (int *)0x0) {
    local_18 = (int *)0x0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-generic-hl",(int *)&local_18,'\0',-ghidra_nanf,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(piVar2[3] + 0x14))((void *)(piVar2 + 3));
  }
  piVar7 = local_18;
  if (local_18 != (int *)0x0) {
    local_18 = (int *)0x0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-generic-act",(int *)&local_18,'\0',-ghidra_nanf,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(piVar2[3] + 0x14))((void *)(piVar2 + 3));
  }
  piVar7 = local_18;
  if (local_18 != (int *)0x0) {
    local_18 = (int *)0x0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-generic-off",(int *)&local_18,'\0',-ghidra_nanf,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(piVar2[3] + 0x14))((void *)(piVar2 + 3));
  }
  piStack_10 = (int *)0x0;
  uVar4 = FUN_00621db0((int *)0x11c0bde,(ushort *)L"button-generic-hitmask",&piStack_10);
  piVar7 = piStack_10;
  if ((char)uVar4 != '\0') {
    (**(code **)(piVar2[3] + 0x34))((void *)(piVar2 + 3));
  }
  piVar11 = (int *)0x2;
  (**(code **)(piVar2[3] + 0x1c))((void *)(piVar2 + 3));
  piVar10 = (int *)0x6ec581fd;
  puVar5 = (undefined4 *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2));
  if (puVar5 != (undefined4 *)0x0) {
    (**(code **)*puVar5)((void *)(puVar5));
    local_c = puVar5;
  }
  puVar5 = (undefined4 *)local_14[3];
  if (puVar5 < (undefined4 *)local_14[4]) {
    local_14[3] = (int)(puVar5 + 2);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 0;
      puVar5[1] = local_c;
      if (local_c != (undefined4 *)0x0) {
        (**(code **)*local_c)((void *)(local_c));
      }
    }
  }
  else {
    FUN_00621fc0(local_14 + 2,puVar5,&piStack_10);
  }
  piStack_10 = (int *)0x2;
  piVar6 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x7c,4,"UI/ControlAppearance/StdDrawable",piVar6);
  if (puVar3 == (uint *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = FUN_00988420(puVar3);
  }
  if (piVar6 != piVar2) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    unaff_EBX = piVar6;
  }
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-chckbox-norm",(int *)&stack0xffffffe0,'\0',-ghidra_nanf
                       ,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(unaff_EBX[3] + 0x14))((void *)(unaff_EBX + 3));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-chckbox-hl",(int *)&stack0xffffffe0,'\0',-ghidra_nanf,
                       -ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(unaff_EBX[3] + 0x14))((void *)(unaff_EBX + 3));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-chckbox-act",(int *)&stack0xffffffe0,'\0',-ghidra_nanf,
                       -ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(unaff_EBX[3] + 0x14))((void *)(unaff_EBX + 3));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-chckbox-off",(int *)&stack0xffffffe0,'\0',-ghidra_nanf,
                       -ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(unaff_EBX[3] + 0x14))((void *)(unaff_EBX + 3));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-chckbox-on-norm",(int *)&stack0xffffffe0,'\0',
                       -ghidra_nanf,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(unaff_EBX[3] + 0x14))((void *)(unaff_EBX + 3));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-chckbox-on-hl",(int *)&stack0xffffffe0,'\0',
                       -ghidra_nanf,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(unaff_EBX[3] + 0x14))((void *)(unaff_EBX + 3));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-chckbox-on-act",(int *)&stack0xffffffe0,'\0',
                       -ghidra_nanf,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(unaff_EBX[3] + 0x14))((void *)(unaff_EBX + 3));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-chckbox-on-off",(int *)&stack0xffffffe0,'\0',
                       -ghidra_nanf,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(unaff_EBX[3] + 0x14))((void *)(unaff_EBX + 3));
  }
  if (piVar7 != (int *)0x0) {
    local_18 = (int *)0x0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  uVar4 = FUN_00621db0((int *)0x11c0bde,(ushort *)L"button-chckbox-hitmask",&local_18);
  piVar2 = local_18;
  if ((char)uVar4 != '\0') {
    (**(code **)(unaff_EBX[3] + 0x34))((void *)(unaff_EBX + 3));
  }
  piVar9 = (int *)&DAT_00000001;
  (**(code **)(unaff_EBX[3] + 0x1c))((void *)(unaff_EBX + 3));
  piVar8 = (int *)0x6ec581fd;
  piVar6 = (int *)(**(code **)(*unaff_EBX + 0xc))((void *)(unaff_EBX));
  piVar7 = local_14;
  if (piVar6 != local_14) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    local_14 = piVar6;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  puVar5 = (undefined4 *)unaff_EBX[3];
  if (puVar5 < (undefined4 *)unaff_EBX[4]) {
    unaff_EBX[3] = (int)(puVar5 + 2);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 2;
      puVar5[1] = local_14;
      if (local_14 != (int *)0x0) {
        (**(code **)*local_14)((void *)(local_14));
      }
    }
  }
  else {
    FUN_00621fc0(unaff_EBX + 2,puVar5,&local_18);
  }
  local_18 = (int *)0x3;
  piVar7 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x7c,4,"UI/ControlAppearance/StdDrawable",piVar7);
  if (puVar3 == (uint *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = FUN_00988420(puVar3);
  }
  piVar6 = unaff_EDI;
  if (piVar7 != unaff_EDI) {
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
    }
    piVar6 = piVar7;
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
  }
  piVar7 = (int *)0x0;
  if (unaff_EBP != (int *)0x0) {
    piVar7 = (int *)0x0;
    (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"radiobox-norm",(int *)&stack0xffffffd8,'\0',-ghidra_nanf,-ghidra_nanf)
  ;
  if (cVar1 != '\0') {
    (**(code **)(piVar6[3] + 0x14))((void *)(piVar6 + 3), 0,piVar7);
  }
  piVar12 = (int *)0x0;
  if (piVar7 != (int *)0x0) {
    piVar12 = (int *)0x0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"radiobox-hl",(int *)&stack0xffffffd8,'\0',-ghidra_nanf,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(piVar6[3] + 0x14))((void *)(piVar6 + 3), 2,piVar12);
  }
  piVar7 = (int *)0x0;
  if (piVar12 != (int *)0x0) {
    piVar7 = (int *)0x0;
    (**(code **)(*piVar12 + 4))((void *)(piVar12));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"radiobox-act",(int *)&stack0xffffffd8,'\0',-ghidra_nanf,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(piVar6[3] + 0x14))((void *)(piVar6 + 3), 3,piVar7);
  }
  piVar12 = (int *)0x0;
  if (piVar7 != (int *)0x0) {
    piVar12 = (int *)0x0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"radiobox-off",(int *)&stack0xffffffd8,'\0',-ghidra_nanf,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(piVar6[3] + 0x14))((void *)(piVar6 + 3), 1,piVar12);
  }
  piVar7 = (int *)0x0;
  if (piVar12 != (int *)0x0) {
    piVar7 = (int *)0x0;
    (**(code **)(*piVar12 + 4))((void *)(piVar12));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"radiobox-on-norm",(int *)&stack0xffffffd8,'\0',-ghidra_nanf,
                       -ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(piVar6[3] + 0x14))((void *)(piVar6 + 3), 4,piVar7);
  }
  piVar12 = (int *)0x0;
  if (piVar7 != (int *)0x0) {
    piVar12 = (int *)0x0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"radiobox-on-hl",(int *)&stack0xffffffd8,'\0',-ghidra_nanf,-ghidra_nanf
                      );
  if (cVar1 != '\0') {
    (**(code **)(piVar6[3] + 0x14))((void *)(piVar6 + 3), 6,piVar12);
  }
  piVar7 = (int *)0x0;
  if (piVar12 != (int *)0x0) {
    piVar7 = (int *)0x0;
    (**(code **)(*piVar12 + 4))((void *)(piVar12));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"radiobox-on-act",(int *)&stack0xffffffd8,'\0',-ghidra_nanf,
                       -ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(piVar6[3] + 0x14))((void *)(piVar6 + 3), 7,piVar7);
  }
  iVar13 = 0;
  if (piVar7 != (int *)0x0) {
    iVar13 = 0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"radiobox-on-off",(int *)&stack0xffffffd8,'\0',-ghidra_nanf,
                       -ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(piVar6[3] + 0x14))((void *)(piVar6 + 3), 5,iVar13);
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  uVar4 = FUN_00621db0((int *)0x11c0bde,(ushort *)L"radiobox-hitmask",(undefined4 *)&stack0xffffffe0
                      );
  if ((char)uVar4 != '\0') {
    (**(code **)(piVar6[3] + 0x34))((void *)(piVar6 + 3), 0);
  }
  (**(code **)(piVar6[3] + 0x1c))((void *)(piVar6 + 3), 1);
  piVar7 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x6ec581fd);
  piVar2 = unaff_EBX;
  if (piVar7 != unaff_EBX) {
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
    }
    piVar2 = piVar7;
    if (unaff_EBX != (int *)0x0) {
      (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
    }
  }
  puVar5 = (undefined4 *)piVar6[3];
  if (puVar5 < (undefined4 *)piVar6[4]) {
    piVar6[3] = (int)(puVar5 + 2);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 3;
      puVar5[1] = piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
    }
  }
  else {
    FUN_00621fc0(piVar6 + 2,puVar5,(undefined4 *)&stack0xffffffe0);
  }
  piVar2 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x7c,4,"UI/ControlAppearance/StdDrawable",piVar2);
  if (puVar3 == (uint *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_00988420(puVar3);
  }
  piVar7 = piVar11;
  if (piVar2 != piVar11) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    piVar7 = piVar2;
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 4))((void *)(piVar11));
      piVar7 = piVar2;
    }
  }
  piVar2 = (int *)0x0;
  if (piVar10 != (int *)0x0) {
    piVar2 = (int *)0x0;
    (**(code **)(*piVar10 + 4))((void *)(piVar10));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"text-bakgrnd",(int *)&stack0xffffffd0,'\0',-ghidra_nanf,-ghidra_nanf);
  piVar10 = piVar7;
  if (cVar1 != '\0') {
    (**(code **)(piVar7[3] + 0x14))((void *)(piVar7 + 3), 0,piVar2);
  }
  (**(code **)(piVar7[3] + 0x1c))((void *)(piVar7 + 3), 2);
  piVar11 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0x6ec581fd);
  piVar7 = piVar6;
  if (piVar11 != piVar6) {
    if (piVar11 != (int *)0x0) {
      (**(code **)*piVar11)((void *)(piVar11));
    }
    piVar7 = piVar11;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  puVar5 = (undefined4 *)piVar6[3];
  if (puVar5 < (undefined4 *)piVar6[4]) {
    piVar6[3] = (int)(puVar5 + 2);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 1;
      puVar5[1] = piVar7;
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
      }
    }
  }
  else {
    FUN_00621fc0(piVar6 + 2,puVar5,(undefined4 *)&stack0xffffffd8);
  }
  piVar11 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x2c,4,"UI/ControlAppearance/ComboBoxDrawable",piVar11);
  if (puVar3 == (uint *)0x0) {
    piVar11 = (int *)0x0;
  }
  else {
    piVar11 = (int *)FUN_009838a0(puVar3);
  }
  piVar6 = (int *)piVar10[7];
  if (piVar11 != piVar6) {
    if (piVar11 != (int *)0x0) {
      (**(code **)*piVar11)((void *)(piVar11));
    }
    piVar10[7] = (int)piVar11;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  piVar11 = (int *)0x0;
  if (piVar8 != (int *)0x0) {
    piVar11 = (int *)0x0;
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"scroll-arrows-up",(int *)&stack0xffffffc8,'\0',-ghidra_nanf,
                       -ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(piVar10[7] + 0xc) + 0x14))((void *)(piVar10[7] + 0xc), 1,piVar11);
  }
  piVar6 = (int *)0x0;
  if (piVar11 != (int *)0x0) {
    piVar6 = (int *)0x0;
    (**(code **)(*piVar11 + 4))((void *)(piVar11));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"scroll-thumb",(int *)&stack0xffffffc8,'\0',-ghidra_nanf,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(piVar10[7] + 0xc) + 0x14))((void *)(piVar10[7] + 0xc), 3,piVar6);
  }
  piVar11 = (int *)0x0;
  if (piVar6 != (int *)0x0) {
    piVar11 = (int *)0x0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"scroll-thumb-bkgrnd",(int *)&stack0xffffffc8,'\0',-ghidra_nanf
                       ,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(piVar10[7] + 0xc) + 0x14))((void *)(piVar10[7] + 0xc), 4,piVar11);
  }
  piVar6 = (int *)0x0;
  if (piVar11 != (int *)0x0) {
    piVar6 = (int *)0x0;
    (**(code **)(*piVar11 + 4))((void *)(piVar11));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"scroll-arrows-down",(int *)&stack0xffffffc8,'\0',-ghidra_nanf,
                       -ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(piVar10[7] + 0xc) + 0x14))((void *)(piVar10[7] + 0xc), 6,piVar6);
  }
  piVar11 = (int *)0x0;
  if (piVar6 != (int *)0x0) {
    piVar11 = (int *)0x0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"scroll-bkgrnd-opaque",(int *)&stack0xffffffc8,'\0',
                       -ghidra_nanf,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(piVar10[7] + 0xc) + 0x14))((void *)(piVar10[7] + 0xc), 0,piVar11);
  }
  piVar6 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x2c,4,"UI/ControlAppearance/ComboBoxDrawable",piVar6);
  if (puVar3 == (uint *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)FUN_009838a0(puVar3);
  }
  piVar8 = (int *)piVar10[8];
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    piVar10[8] = (int)piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  piVar6 = (int *)0x0;
  if (piVar11 != (int *)0x0) {
    piVar6 = (int *)0x0;
    (**(code **)(*piVar11 + 4))((void *)(piVar11));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"scroll-arrows-left",(int *)&stack0xffffffc8,'\0',-ghidra_nanf,
                       -ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(piVar10[8] + 0xc) + 0x14))((void *)(piVar10[8] + 0xc), 1,piVar6);
  }
  piVar11 = (int *)0x0;
  if (piVar6 != (int *)0x0) {
    piVar11 = (int *)0x0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"scroll-thumb-hrz",(int *)&stack0xffffffc8,'\0',-ghidra_nanf,
                       -ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(piVar10[8] + 0xc) + 0x14))((void *)(piVar10[8] + 0xc), 3,piVar11);
  }
  piVar6 = (int *)0x0;
  if (piVar11 != (int *)0x0) {
    piVar6 = (int *)0x0;
    (**(code **)(*piVar11 + 4))((void *)(piVar11));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"scroll-thumb-bkgrnd-hrz",(int *)&stack0xffffffc8,'\0',
                       -ghidra_nanf,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(piVar10[8] + 0xc) + 0x14))((void *)(piVar10[8] + 0xc), 4,piVar6);
  }
  piVar11 = (int *)0x0;
  if (piVar6 != (int *)0x0) {
    piVar11 = (int *)0x0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"scroll-arrows-right",(int *)&stack0xffffffc8,'\0',-ghidra_nanf
                       ,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(piVar10[8] + 0xc) + 0x14))((void *)(piVar10[8] + 0xc), 6,piVar11);
  }
  piVar6 = (int *)0x0;
  if (piVar11 != (int *)0x0) {
    piVar6 = (int *)0x0;
    (**(code **)(*piVar11 + 4))((void *)(piVar11));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"scroll-bkgrnd-opaque-hrz",(int *)&stack0xffffffc8,'\0'
                       ,-ghidra_nanf,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(piVar10[8] + 0xc) + 0x14))((void *)(piVar10[8] + 0xc), 0,piVar6);
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  uVar4 = (**(code **)(*piVar9 + 4))((void *)(piVar9));
  if (piVar7 != (int *)0x0) {
    uVar4 = (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef local_18
#undef local_14
#undef piStack_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00622f00 @ 0x00622f00 (SporeApp(V2).c:283723)
void FUN_00622f00(int param_1)
{
  FUN_00621f50((void *)(param_1 + 8),*(undefined4 **)(param_1 + 8),*(undefined4 **)(param_1 + 0xc));
  return;
}

// FUN_00622f20 @ 0x00622f20 (SporeApp(V2).c:283732) [frame]
float10 FUN_00622f20(wchar_t *param_1)
{
  GHIDRA_FRAME(0x8);
  double dVar1;
#define local_4 GHIDRA_FVAR(wchar_t *, 0x4)
  
  dVar1 = wcstod(param_1,&local_4);
  return (float10)dVar1;
}
#undef local_4

// FUN_00623000 @ 0x00623000 (SporeApp(V2).c:283744) [code_label, regvars]
undefined4 FUN_00623000(void *param_1)
{
  extern uint LAB_00623054();
  int iVar1;
  wchar_t *in_EAX;
  wchar_t *pwVar2;
  
  if (param_1 != (void *)0x0) {
    in_EAX = (wchar_t *)GetAttrValue(param_1,(ushort *)PTR_u_disabled_015212a0);
    if (in_EAX == (wchar_t *)0x0) {
      iVar1 = *(int *)((int)param_1 + 0x28);
      in_EAX = (wchar_t *)GetAttrValue(param_1,(ushort *)PTR_DAT_01521294);
      if ((iVar1 != 0x15) && (iVar1 != 0x16)) {
        pwVar2 = in_EAX;
        if (iVar1 != 0x17) {
LAB_00623054: ;
          return CONCAT31((int3)((uint)pwVar2 >> 8),1);
        }
        if (in_EAX != (wchar_t *)0x0) {
          pwVar2 = (wchar_t *)_wcsicmp(in_EAX,(wchar_t *)PTR_u_hidden_015212c0);
          in_EAX = (wchar_t *)0x0;
          if (pwVar2 != (wchar_t *)0x0) goto LAB_00623054;
        }
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}

// Release_dd3700 @ 0x00623070 (SporeApp(V2).c:283775) [vcall_this]
int Release_dd3700(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[1] + -1;
  param_1[1] = iVar1;
  if (iVar1 == 0) {
    param_1[1] = 1;
    (**(code **)(*param_1 + 8))((void *)(param_1), 1);
    iVar1 = 0;
  }
  return iVar1;
}

// FUN_00623090 @ 0x00623090 (SporeApp(V2).c:283792) [vcall_this]
undefined4 FUN_00623090(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x4c058d5);
    return uVar1;
  }
  return 0;
}

// FUN_006230b0 @ 0x006230b0 (SporeApp(V2).c:283806) [frame, vcall_this]
bool FUN_006230b0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x28);
  uint uVar1;
  int *piVar2;
  bool bVar3;
#define local_24 GHIDRA_FARR(int, [9], 0x24)
  
  cSPUILayout_cSPUILayout(local_24 + 3);
  bVar3 = false;
  local_24[0] = -0x314922ae;
  local_24[1] = 0x510a95b;
  local_24[2] = 0x40464100;
  uVar1 = cSPUILayout_Init(local_24 + 3,local_24,'\0',0x5b598fa);
  if ((char)uVar1 != '\0') {
    piVar2 = cSPUILayout_FindWindowByID(local_24 + 3,0,'\x01');
    bVar3 = piVar2 != (int *)0x0;
    if (bVar3) {
      (**(code **)*piVar2)((void *)(piVar2));
      *param_1 = piVar2;
      (**(code **)*piVar2)((void *)(piVar2));
    }
    FUN_00811ad0(local_24 + 3,'\x01');
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  FUN_00811fe0(local_24 + 3);
  return bVar3;
}
#undef local_24

// FUN_00623190 @ 0x00623190 (SporeApp(V2).c:283839) [vcall_this]
uint FUN_00623190(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_1[2] == 0x287259f6) && ((int *)*param_1 != (int *)0x0)) {
    iVar1 = *(int *)((int)this + 0xa888);
    iVar2 = (**(code **)(*(int *)*param_1 + 0x10))((void *)(*param_1));
    if (iVar2 == iVar1) {
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  uVar3 = FUN_00993130(this,param_1);
  return uVar3;
}

// FUN_006231d0 @ 0x006231d0 (SporeApp(V2).c:283859) [ci_lift, regvars, vcall_this]
uint FUN_006231d0_ghidra(void *this, int *param_1)
{
  float fVar1;
  float fVar2;
  short sVar3;
  uint3 uVar4;
  uint uVar5;
  float *pfVar6;
  undefined4 *unaff_ESI;
  
  uVar5 = (**(code **)(*param_1 + 0x24))((void *)(param_1), *(undefined4 *)((int)this + 4),&param_1);
  if ((char)uVar5 != '\0') {
    sVar3 = *(short *)((int)unaff_ESI + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(unaff_ESI + 4) & 0x30) == 0) {
        pfVar6 = (float *)(-(uint)(sVar3 != 0) & (uint)unaff_ESI);
      }
      else {
        pfVar6 = (float *)*unaff_ESI;
      }
    }
    else {
      pfVar6 = (float *)&DAT_015d9c6c;
    }
    fVar1 = *pfVar6;
    fVar2 = *(float *)((int)this + 0xc);
    uVar4 = CONCAT21((short)((uint)pfVar6 >> 0x10),
                     (fVar2 == fVar1) << 6 | (NAN(fVar2) || NAN(fVar1)) << 2 | 2U | fVar2 < fVar1);
    uVar5 = (uint)uVar4 << 8;
    if (fVar2 != fVar1) {
      *(float *)((int)this + 0xc) = fVar1;
      return CONCAT31(uVar4,1);
    }
  }
  return uVar5 & 0xffffff00;
}

// FUN_00623260 @ 0x00623260 (SporeApp(V2).c:283899)
void FUN_00623260(void *this, int *param_1)
{
  if (this != (void *)0x0) {
    *param_1 = (int)this + -4;
    return;
  }
  *param_1 = 0;
  return;
}

// FUN_00623280 @ 0x00623280 (SporeApp(V2).c:283912)
void FUN_00623280(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = param_1[0x8f];
  *param_1 = &PTR_thunk_FUN_0095f990_013fdc38;
  param_1[1] = &PTR_LAB_013fdb18;
  param_1[0x83] = &PTR_LAB_013fdae8;
  param_1[0x84] = &PTR_LAB_013fdad4;
  if (iVar1 != 0) {
    FUN_008e2890(iVar1);
    *(undefined4 *)(iVar1 + 0x38) = 0;
    *(undefined4 *)(iVar1 + 0x3c) = 0;
  }
  puVar3 = (undefined4 *)param_1[0x2a3a];
  while (puVar3 != param_1 + 0x2a3a) {
    puVar2 = (undefined4 *)*puVar3;
    FUN_00f47380((int)puVar3);
    puVar3 = puVar2;
  }
  FUN_00993000(param_1);
  return;
}

// FUN_006233f0 @ 0x006233f0 (SporeApp(V2).c:283941) [frame, regvars, vcall_this]
undefined4 FUN_006233f0(int param_1)
{
  GHIDRA_FRAME(0x20);
  int *in_EAX;
  int *piVar1;
  wchar_t *pwVar2;
  wchar_t *_Str;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  double dVar6;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define pwStack_18 GHIDRA_FVAR(wchar_t *, 0x18)
#define pwStack_14 GHIDRA_FVAR(wchar_t *, 0x14)
#define dStack_10 GHIDRA_FVAR(double, 0x10)
  
  local_20 = *(int **)(param_1 + 0xa8e8);
  piVar3 = (int *)(param_1 + 0xa8e8);
  if (local_20 != piVar3) {
    do {
      if (((*(int **)(local_20[2] + 0x44) != (int *)0x0) &&
          (piVar1 = (int *)(**(code **)(**(int **)(local_20[2] + 0x44) + 0xc))((void *)(*(int *)(local_20[2] + 0x44)), 0xeeee8218),
          piVar1 != (int *)0x0)) &&
         (in_EAX = (int *)(**(code **)(*piVar1 + 0xfc))((void *)(piVar1), 0), (char)in_EAX != '\0')) break;
      in_EAX = (int *)*local_20;
      local_20 = in_EAX;
    } while (in_EAX != piVar3);
    if (local_20 != piVar3) {
      iVar5 = 0;
      pwVar2 = (wchar_t *)GetAttrValue((void *)local_20[2],(ushort *)PTR_u_tabindex_015212b0);
      piVar1 = local_20;
      while( true ) {
        piVar1 = (int *)*piVar1;
        if (piVar3 == piVar1) {
          piVar1 = (int *)*piVar3;
        }
        if (piVar1 == local_20) break;
        if (iVar5 == 0) {
          if (*(int **)(piVar1[2] + 0x44) == (int *)0x0) {
            iVar5 = 0;
          }
          else {
            iVar5 = (**(code **)(**(int **)(piVar1[2] + 0x44) + 0xc))((void *)(*(int *)(piVar1[2] + 0x44)), 0xeeee8218);
          }
          pwVar2 = (wchar_t *)GetAttrValue((void *)piVar1[2],(ushort *)PTR_u_tabindex_015212b0);
        }
        else {
          _Str = (wchar_t *)GetAttrValue((void *)piVar1[2],(ushort *)PTR_u_tabindex_015212b0);
          if ((_Str != (wchar_t *)0x0) && (pwVar2 != (wchar_t *)0x0)) {
            dStack_10 = wcstod(_Str,&pwStack_18);
            dVar6 = wcstod(pwVar2,&pwStack_14);
            if (dVar6 < dStack_10) {
              pwVar2 = _Str;
              if (*(int **)(piVar1[2] + 0x44) == (int *)0x0) {
                iVar5 = 0;
              }
              else {
                iVar5 = (**(code **)(**(int **)(piVar1[2] + 0x44) + 0xc))((void *)(*(int *)(piVar1[2] + 0x44)), 0xeeee8218);
              }
            }
          }
        }
      }
      in_EAX = piVar3;
      if (iVar5 != 0) {
        piVar3 = (int *)WindowManager();
        uVar4 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), 0,iVar5);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}
#undef local_20
#undef pwStack_18
#undef pwStack_14
#undef dStack_10

// FUN_00623570 @ 0x00623570 (SporeApp(V2).c:284017)
void * FUN_00623570(int param_1)
{
  void *pvVar1;
  wchar_t *_Str1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 0x18) - 4;
  }
  do {
    if (uVar3 == param_1 + 0x14U) {
      return (void *)0x0;
    }
    pvVar1 = (void *)FUN_008e52f0(uVar3);
    if (pvVar1 != (void *)0x0) {
      iVar2 = *(int *)((int)pvVar1 + 0x28);
      if ((iVar2 == 0x17) || (iVar2 == 0x1b)) {
        _Str1 = (wchar_t *)GetAttrValue(pvVar1,(ushort *)PTR_DAT_01521294);
        if ((_Str1 != (wchar_t *)0x0) &&
           (iVar2 = _wcsicmp(_Str1,(wchar_t *)PTR_u_submit_015212b8), iVar2 == 0)) {
          return pvVar1;
        }
      }
      else if ((iVar2 != 0x15) && (pvVar1 = FUN_00623570((int)pvVar1), pvVar1 != (void *)0x0)) {
        return pvVar1;
      }
    }
    if (*(int *)(uVar3 + 4) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(int *)(uVar3 + 4) - 4;
    }
  } while( true );
}

// FUN_00623610 @ 0x00623610 (SporeApp(V2).c:284060)
uint FUN_00623610(int param_1)
{
  uint uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(param_1 + 0x18) - 4;
  }
  do {
    if (uVar2 == param_1 + 0x14U) {
      return 0;
    }
    uVar1 = FUN_008e52f0(uVar2);
    if (uVar1 != 0) {
      if (*(int *)(uVar1 + 0x28) == 0x15) {
        return uVar1;
      }
      uVar1 = FUN_00623610(uVar1);
      if (uVar1 != 0) {
        return uVar1;
      }
    }
    if (*(int *)(uVar2 + 4) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(uVar2 + 4) - 4;
    }
  } while( true );
}

// FUN_00623660 @ 0x00623660 (SporeApp(V2).c:284097) [frame, vcall_this]
undefined4 FUN_00623660(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar5 = *(int **)(param_1 + 0xa8e8);
  uVar6 = 0;
  if (piVar5 != (int *)(param_1 + 0xa8e8)) {
    do {
      if (((*(int **)(piVar5[2] + 0x44) != (int *)0x0) &&
          (piVar3 = (int *)(**(code **)(**(int **)(piVar5[2] + 0x44) + 0xc))((void *)(*(int *)(piVar5[2] + 0x44)), 0xeeee8218),
          piVar3 != (int *)0x0)) && (cVar2 = (**(code **)(*piVar3 + 0xfc))((void *)(piVar3), 0), cVar2 != '\0')) {
        uVar6 = piVar5[2];
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)(param_1 + 0xa8e8));
    if (uVar6 != 0) {
      while (*(int *)(uVar6 + 0x28) != 0x15) {
        uVar6 = FUN_00ff0420(uVar6);
        if (uVar6 == 0) {
          return 0;
        }
      }
      goto LAB_006236fe;
    }
  }
  if (*(int *)(param_1 + 0x23c) == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x23c) + 0x40);
  if (iVar1 == 0) {
    return 0;
  }
  uVar6 = FUN_00623610(iVar1);
  if (uVar6 == 0) {
    return 0;
  }
LAB_006236fe: ;
  piStack_8 = FUN_00623570(uVar6);
  if (piStack_8 == (int *)0x0) {
    return 0;
  }
  uStack_4 = 2;
  uVar4 = (**(code **)(*piStack_8 + 0x24))((void *)(piStack_8), &piStack_8,1);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef piStack_8
#undef uStack_4

// FUN_00623730 @ 0x00623730 (SporeApp(V2).c:284153) [vcall_this]
undefined4 * FUN_00623730(void *this, undefined4 *param_1)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_013fdcd8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013fdcc8;
  *(undefined4 **)((int)this + 0xc) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0x7f7fffff;
  *(undefined **)((int)this + 0x1c) = &_Src_01667bac;
  *(undefined **)((int)this + 0x20) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x24) = &DAT_01667bae;
  *(undefined4 *)((int)this + 0x2c) = 0;
  return this;
}

// FUN_006237a0 @ 0x006237a0 (SporeApp(V2).c:284176)
int FUN_006237a0(int param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar1 = FUN_006237a0(*(int *)(param_1 + 0x30));
    return *(int *)(param_1 + 0x34) + iVar1;
  }
  return *(int *)(param_1 + 0x34);
}

// FUN_006237d0 @ 0x006237d0 (SporeApp(V2).c:284190) [vcall_this]
bool FUN_006237d0(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (*(int *)((int)this + 4) != -1) {
    return false;
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_006237a0(*(int *)(param_1 + 0x30));
  }
  iVar2 = *(int *)(param_1 + 0x34) + iVar2;
  if (iVar2 != -1) {
    *(int *)((int)this + 4) = iVar2;
    for (piVar1 = *(int **)this; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[2]) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1), param_1);
    }
  }
  return iVar2 != -1;
}

// FUN_00623830 @ 0x00623830 (SporeApp(V2).c:284219) [ci_lift, regvars, stackref, vcall_this]
#undef _DAT_015f6164
#undef _DAT_015f6194
#define _DAT_015f6164 (*(undefined4 *)GIMG(0x15f6164))
#define _DAT_015f6194 (*(undefined4 *)GIMG(0x15f6194))
void FUN_00623830_ghidra(int param_1)
{
  undefined4 stack0xfffffff4;
  int *piVar1;
  int iVar2;
  float *pfVar3;
  undefined4 unaff_ESI;
  float fVar4;
  float fVar5;
  undefined1 *puVar6;
  float fStack_14;
  undefined4 uStack_8;
  
  fStack_14 = *(float *)(param_1 + 0x1c);
  (**(code **)(**(int **)(param_1 + 0x14) + 0x80))((void *)(*(int *)(param_1 + 0x14)));
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x14) + 0xc))((void *)(*(int *)(param_1 + 0x14)), 0xf15f4bd);
    if (piVar1 != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x68))((void *)(*(int *)(param_1 + 0x14)), 0x44480000,0x44160000);
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 1);
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0);
    }
  }
  HelpWFun();
  puVar6 = &stack0xfffffff4;
  (**(code **)(**(int **)(param_1 + 0xc) + 200))((void *)(*(int *)(param_1 + 0xc)), unaff_ESI,uStack_8);
  iVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x38))((void *)(*(int *)(param_1 + 0xc)));
  pfVar3 = (float *)(**(code **)(**(int **)(param_1 + 0x14) + 0x34))((void *)(*(int *)(param_1 + 0x14)));
  fVar4 = (pfVar3[2] - *pfVar3) + DAT_015f6144 + ghidra_p2f((void *)(puVar6));
  if (fVar4 < *(float *)(iVar2 + 8) || fVar4 == *(float *)(iVar2 + 8)) {
    fVar4 = DAT_015f6144 + ghidra_p2f((void *)(puVar6));
  }
  else {
    fVar4 = ghidra_p2f((void *)(puVar6)) - ((pfVar3[2] - *pfVar3) + _DAT_015f6194);
  }
  fVar5 = (pfVar3[3] - pfVar3[1]) + DAT_015f6184 + fStack_14;
  if (fVar5 < *(float *)(iVar2 + 0xc) || fVar5 == *(float *)(iVar2 + 0xc)) {
    fStack_14 = DAT_015f6184 + fStack_14;
  }
  else {
    fStack_14 = fStack_14 - ((pfVar3[3] - pfVar3[1]) + _DAT_015f6164);
  }
  (**(code **)(**(int **)(param_1 + 0x14) + 0x70))((void *)(*(int *)(param_1 + 0x14)), fVar4,fStack_14);
  (**(code **)(**(int **)(param_1 + 0x14) + 0x7c))((void *)(*(int *)(param_1 + 0x14)), 1,1);
  (**(code **)(**(int **)(param_1 + 0x14) + 0x90))((void *)(*(int *)(param_1 + 0x14)));
  return;
}
#undef _DAT_015f6164
#undef _DAT_015f6194

// FUN_006239c0 @ 0x006239c0 (SporeApp(V2).c:284269) [ci_lift, regvars, stackref, vcall_this]
void FUN_006239c0_ghidra(int param_1)
{
  undefined4 stack0xffffffec;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  
  piVar2 = (int *)PropertyManager();
  piVar5 = *(int **)(param_1 + 0x2c);
  piVar4 = (int *)(param_1 + 0x2c);
  if (piVar5 != (int *)0x0) {
    *piVar4 = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  cVar1 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x5c770db7,piVar4);
  if (cVar1 != '\0') {
    FUN_006237d0(&DAT_015215a4,*piVar4);
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"UI/XHTML Hover Layout",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)cSPUILayout_cSPUILayout(puVar3);
  }
  piVar5 = *(int **)(param_1 + 0x10);
  if (piVar4 != piVar5) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    *(int **)(param_1 + 0x10) = piVar4;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  cSPUILayout_Init(*(void **)(param_1 + 0x10),(int *)&stack0xffffffec,'\x01',0x5b598fa);
  FUN_00810590(*(void **)(param_1 + 0x10),0);
  FUN_008121b0(*(void **)(param_1 + 0x10),*(int **)(param_1 + 0xc),'\x01',0x5b598fa);
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x7db2908,'\x01');
  piVar4 = *(int **)(param_1 + 0x14);
  if (piVar5 != piVar4) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)(param_1 + 0x14) = piVar5;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x7c))((void *)(*(int *)(param_1 + 0x14)), 0x10,1);
  }
  return;
}

// FUN_00623af0 @ 0x00623af0 (SporeApp(V2).c:284328) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00623af0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_013fdcd8;
  param_1[1] = &PTR_LAB_013fdcc8;
  piVar1 = (int *)param_1[5];
  if (piVar1 != (int *)0x0) {
    param_1[5] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    param_1[3] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if ((void *)param_1[4] != (void *)0x0) {
    FUN_00811ad0((void *)param_1[4],'\x01');
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    param_1[4] = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0xb];
  if (piVar1 != (int *)0x0) {
    param_1[0xb] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  iVar2 = param_1[7];
  if ((2 < (int)(param_1[9] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// FUN_00623bc0 @ 0x00623bc0 (SporeApp(V2).c:284382)
undefined4 * FUN_00623bc0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00623af0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00623be0 @ 0x00623be0 (SporeApp(V2).c:284394)
undefined4 * FUN_00623be0(undefined4 *param_1)
{
  undefined4 *this;
  undefined4 *puVar1;
  void *this_00;
  undefined **ppuVar2;
  
  sym_0WinXHTML(param_1);
  this = param_1 + 1;
  puVar1 = param_1 + 0x2a3a;
  *param_1 = &PTR_thunk_FUN_0095f990_013fdc38;
  *this = &PTR_LAB_013fdb18;
  param_1[0x83] = &PTR_LAB_013fdae8;
  param_1[0x84] = &PTR_LAB_013fdad4;
  *puVar1 = puVar1;
  param_1[0x2a3b] = puVar1;
  *(undefined1 *)(param_1 + 0x2a3d) = 0;
  FUN_00961fc0(this,&PTR_PTR_015215a0);
  this_00 = (void *)DoAllocateBuckets_e68c90(0x30,"UI/cSPHoverTitle",0);
  if (this_00 != (void *)0x0) {
    ppuVar2 = (undefined **)FUN_00623730(this_00,this);
    FUN_00961fc0(this,ppuVar2);
    return param_1;
  }
  FUN_00961fc0(this,(undefined **)0x0);
  return param_1;
}

// FUN_00623c70 @ 0x00623c70 (SporeApp(V2).c:284425)
undefined4 * FUN_00623c70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00623280(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// SetFormControlValue @ 0x00623c90 (SporeApp(V2).c:284437) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void SetFormControlValue_ghidra(wchar_t *param_1, wchar_t *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  int *piVar1;
  wchar_t wVar2;
  void *this;
  wchar_t *pwVar3;
  int iVar4;
  int *piVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  wchar_t *pwVar9;
  int unaff_retaddr;
#define pwStack_18 GHIDRA_FVAR(wchar_t *, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pwStack_10 GHIDRA_FVAR(wchar_t *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined2 *, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  pwVar9 = param_1;
  pwVar7 = (wchar_t *)0x0;
  if ((*(int **)(param_1 + 0x22) == (int *)0x0) ||
     (pvStack_14 = (void *)(**(code **)(**(int **)(param_1 + 0x22) + 0xc))((void *)(*(int *)(param_1 + 0x22)), 0x4c058d5),
     pwVar6 = param_2, pvStack_14 == (void *)0x0)) {
    SetFormControlValue_0b1fd0(pwVar9);
    return;
  }
  if (param_2 != (wchar_t *)0x0) {
    param_2 = (wchar_t *)0x0;
    param_1 = (wchar_t *)0x0;
    pwVar8 = pwVar6;
    do {
      wVar2 = *pwVar8;
      pwVar8 = pwVar8 + 1;
    } while (wVar2 != L'\0');
    if ((int)pwVar8 - (int)(pwVar6 + 1) >> 1 != 0) {
      pwStack_18 = pwVar9 + 0xc;
      if (*(int *)(pwVar9 + 0xc) == 0) {
        pwVar9 = (wchar_t *)0x0;
      }
      else {
        pwVar9 = (wchar_t *)(*(int *)(pwVar9 + 0xc) + -4);
      }
while (true) {
        if (pwStack_18 == (wchar_t *)0x0) {
          pwVar7 = (wchar_t *)0x0;
        }
        else {
          pwVar7 = pwStack_18 + -2;
        }
        if (pwVar9 == pwVar7) goto LAB_00623e33;
        iVar4 = Type_0b52a0((int)pwVar9);
        if ((iVar4 == 1) && (*(int *)(pwVar9 + 0x14) == 0x19)) {
          pwVar7 = (wchar_t *)GetAttrValue(pwVar9,(ushort *)L"value");
          if (pwVar7 == (wchar_t *)0x0) {
            pwStack_10 = (wchar_t *)&_Src_01667bac;
            puStack_c = &_Src_01667bac;
            puStack_8 = &DAT_01667bae;
            (**(code **)(*(int *)pwVar9 + 8))((void *)(pwVar9), &pwStack_10);
            iVar4 = _wcsicmp(pwStack_10,pwVar6);
            if (iVar4 == 0) {
              param_2 = param_1;
              FUN_00933960((int *)&pwStack_10);
              goto LAB_00623e33;
            }
            FUN_00933960((int *)&pwStack_10);
          }
          else {
            iVar4 = _wcsicmp(pwVar7,pwVar6);
            if (iVar4 == 0) {
              param_2 = param_1;
              goto LAB_00623e33;
            }
          }
          param_1 = (wchar_t *)((int)param_1 + 1);
        }
        if (*(int *)(pwVar9 + 2) == 0) {
          pwVar9 = (wchar_t *)0x0;
        }
        else {
          pwVar9 = (wchar_t *)(*(int *)(pwVar9 + 2) + -4);
        }
}
    }
    iVar4 = *(int *)(pwVar9 + 0xc);
    pwVar6 = (wchar_t *)0xffffffff;
    param_2 = (wchar_t *)0xffffffff;
    while( true ) {
      if (iVar4 == 0) {
        pwVar8 = (wchar_t *)0x0;
      }
      else {
        pwVar8 = (wchar_t *)(iVar4 + -4);
      }
      if (pwVar9 == (wchar_t *)0xffffffe8) {
        pwVar3 = (wchar_t *)0x0;
      }
      else {
        pwVar3 = pwVar9 + 10;
      }
      if (pwVar8 == pwVar3) break;
      if (pwVar6 != (wchar_t *)0xffffffff) goto LAB_00623e33;
      iVar4 = Type_0b52a0((int)pwVar8);
      if (iVar4 == 1) {
        iVar4 = GetAttrValue(pwVar8,(ushort *)L"selected");
        if (iVar4 != 0) {
          param_2 = pwVar7;
        }
        pwVar7 = (wchar_t *)((int)pwVar7 + 1);
        pwVar6 = param_2;
      }
      iVar4 = *(int *)(pwVar8 + 2);
    }
    if (pwVar6 == (wchar_t *)0xffffffff) {
      param_2 = (wchar_t *)0x0;
    }
LAB_00623e33: ;
    this = pvStack_14;
    piVar1 = (int *)((int)pvStack_14 + 4);
    (**(code **)(*(int *)((int)pvStack_14 + 4) + 0xcc))((void *)((int)pvStack_14 + 4), &param_1);
    piVar5 = (int *)(**(code **)(*piVar1 + 0xd0))((void *)(piVar1), &pwStack_18);
    if (puStack_4 != (undefined4 *)*piVar5) {
      do {
        if (((puStack_4 + -1 != (int *)0x0) &&
            (iVar4 = (**(code **)(puStack_4[-1] + 0xc))(0x4c058cf), iVar4 != 0)) &&
           (unaff_retaddr == *(int *)(iVar4 + 0x888))) {
          OnMenuItemSelected(this,0,iVar4);
          return;
        }
        puStack_4 = (undefined4 *)*puStack_4;
        piVar5 = (int *)(**(code **)(*piVar1 + 0xd0))((void *)(piVar1), &stack0xffffffe4);
      } while (puStack_4 != (undefined4 *)*piVar5);
    }
  }
  return;
}
#undef pwStack_18
#undef pvStack_14
#undef pwStack_10
#undef puStack_c
#undef puStack_8
#undef puStack_4

// FUN_00624080 @ 0x00624080 (SporeApp(V2).c:284578) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00624080_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_00624360();
  extern uint LAB_00624369();
  extern uint LAB_0062442a();
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  wchar_t *_Str1;
  wchar_t *pwVar4;
  wchar_t *_Str;
  long lVar5;
  code *pcVar6;
  int **ppiVar7;
  uint uVar8;
  int *piVar9;
  undefined *puVar10;
  uint *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  int iVar14;
  int *unaff_EBX;
  int *piVar15;
  int *unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FVAR(void *, 0x6c)
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined *, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined2 *, 0x40)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define aiStack_28 GHIDRA_FARR(int, [10], 0x28)
  
  local_6c = this;
  uVar2 = FUN_00623000(param_1);
  if ((char)uVar2 != '\0') {
    piVar3 = (int *)DoAllocateBuckets_e68c90(0xc,"Editor",0);
    if (piVar3 + 2 != (int *)0x0) {
      piVar3[2] = (int)param_1;
    }
    *piVar3 = (int)this + 0xa6dc;
    piVar3[1] = *(int *)((int)this + 0xa6e0);
    **(int **)((int)this + 0xa6e0) = (int)piVar3;
    *(int **)((int)this + 0xa6e0) = piVar3;
  }
  local_70 = (int *)0x0;
  _Str1 = (wchar_t *)GetAttrValue(param_1,(ushort *)PTR_DAT_01521294);
  pwVar4 = (wchar_t *)GetAttrValue(param_1,(ushort *)PTR_u_value_01521298);
  _Str = (wchar_t *)GetAttrValue(param_1,(ushort *)PTR_u_size_015212a8);
  local_68 = (int *)GetAttrValue(param_1,(ushort *)PTR_u_readonly_015212a4);
  piVar3 = local_70;
  switch(*(undefined4 *)((int)param_1 + 0x28)) {
  case 0x17: ;
    if (_Str1 == (wchar_t *)0x0) goto LAB_00624369;
    iVar14 = _wcsicmp(_Str1,(wchar_t *)PTR_u_button_015212b4);
    if (iVar14 == 0) {
      piVar3 = FUN_00a16f40((int *)&local_70);
      bVar1 = FUN_006230b0(piVar3);
      if (bVar1) {
        if (pwVar4 == (wchar_t *)0x0) {
          (**(code **)(*local_70 + 0x80))((void *)(local_70), &DAT_013ec468);
        }
        else {
          (**(code **)(*local_70 + 0x80))((void *)(local_70), pwVar4);
        }
      }
    }
    else {
      iVar14 = _wcsicmp(_Str1,(wchar_t *)PTR_u_submit_015212b8);
      if (iVar14 == 0) {
        piVar3 = FUN_00a16f40((int *)&local_70);
        bVar1 = FUN_006230b0(piVar3);
        if (bVar1) {
          if (pwVar4 == (wchar_t *)0x0) {
            (**(code **)(*local_70 + 0x80))((void *)(local_70), L"Submit");
            (**(code **)(*unaff_EBX + 0x54))((void *)(unaff_EBX), 0x344a710);
          }
          else {
            (**(code **)(*local_70 + 0x80))((void *)(local_70), pwVar4);
            (**(code **)(*unaff_EBX + 0x54))((void *)(unaff_EBX), 0x344a710);
          }
        }
      }
      else {
        iVar14 = _wcsicmp(_Str1,(wchar_t *)PTR_u_reset_015212bc);
        if (iVar14 == 0) {
          piVar3 = FUN_00a16f40((int *)&local_70);
          bVar1 = FUN_006230b0(piVar3);
          if (bVar1) {
            pcVar6 = *(code **)(*local_70 + 0x80);
            if (pwVar4 == (wchar_t *)0x0) goto LAB_0062442a;
            goto LAB_0062442f;
          }
        }
        else {
          iVar14 = _wcsicmp(_Str1,(wchar_t *)PTR_u_text_015212c4);
          if (iVar14 != 0) goto LAB_00624360;
          piVar3 = (int *)FUN_009512c0();
          puVar11 = FUN_009512d0(0x658,8,"UTFWin/WinXHTML/WinTextEdit",piVar3);
          if (puVar11 == (uint *)0x0) {
            puVar13 = (undefined4 *)0x0;
          }
          else {
            puVar13 = FUN_0098c110(puVar11);
          }
          piVar3 = puVar13 + 0x83;
          piVar12 = (int *)(**(code **)(puVar13[0x83] + 0x10))((void *)(puVar13 + 0x83));
          FUN_00b5f950(&local_70,piVar12);
          uStack_38 = 0x40800000;
          uStack_34 = 0x40800000;
          uStack_30 = 0x40800000;
          uStack_2c = 0x40800000;
          (**(code **)(*piVar3 + 0x28))((void *)(piVar3), &uStack_38);
          FUN_009896c0(puVar13,2);
          if (pwVar4 != (wchar_t *)0x0) {
            (**(code **)(puVar13[1] + 0x80))((void *)(puVar13 + 1), pwVar4);
          }
          if (local_6c != (void *)0x0) {
            (**(code **)(*piVar3 + 0x44))((void *)(piVar3), 1,1);
          }
          if ((_Str != (wchar_t *)0x0) && (lVar5 = wcstol(_Str,(wchar_t **)0x0,0), lVar5 != 0)) {
            (**(code **)(*piVar3 + 0x68))((void *)(piVar3), lVar5);
          }
          (**(code **)(*unaff_EBX + 0xb0))((void *)(unaff_EBX), local_70[0x2997]);
          (**(code **)(*unaff_EBP + 0xac))((void *)(unaff_EBP), 0xffccccee);
        }
      }
    }
    break;
  case 0x18: ;
    iVar14 = GetAttrValue(param_1,(ushort *)PTR_u_multiple_015212ac);
    piVar3 = (int *)0x1;
    if (_Str != (wchar_t *)0x0) {
      local_68 = (int *)wcstol(_Str,(wchar_t **)0x0,0);
      local_64 = (int *)0x1;
      ppiVar7 = &local_68;
      if ((int)local_68 < 2) {
        ppiVar7 = &local_64;
      }
      piVar3 = *ppiVar7;
    }
    if ((iVar14 != 0) || (piVar3 != (int *)0x1)) {
LAB_00624360: ;
      CreateFormControl_0b1240(local_6c,param_1);
LAB_00624369: ;
      if (local_70 == (int *)0x0) {
        return;
      }
      (**(code **)(*local_70 + 4))((void *)(local_70));
      return;
    }
    cSPUILayout_cSPUILayout(aiStack_28 + 4);
    local_68 = (int *)0x0;
    local_60 = (int *)0x7b9fba30;
    local_5c = 0x510a95b;
    local_58 = 0x40464100;
    uVar8 = cSPUILayout_Init(aiStack_28 + 4,(int *)&local_60,'\0',0x5b598fa);
    piVar3 = (int *)0x0;
    if ((char)uVar8 != '\0') {
      piVar12 = cSPUILayout_FindWindowByID(aiStack_28 + 4,0,'\x01');
      FUN_00b5f950(&local_70,piVar12);
      if (local_70 != (int *)0x0) {
        piVar3 = (int *)FUN_00623090((int *)&local_70);
        FUN_00b5f950(&local_68,piVar3);
        piVar3 = local_68;
      }
    }
    FUN_00811ad0(aiStack_28 + 4,'\x01');
    if (piVar3 != (int *)0x0) {
      iVar14 = (**(code **)(*(int *)((int)local_6c + -0x208) + 0x1c))((void *)((int)local_6c + -0x208));
      piVar12 = (int *)((int)param_1 + 0x18);
      piVar3[0x232] = iVar14;
      local_68 = piVar12;
      FUN_00623260(piVar12,(int *)&local_64);
      piVar15 = local_64;
      while( true ) {
        if (*piVar12 == 0) {
          piVar9 = (int *)0x0;
        }
        else {
          piVar9 = (int *)(*piVar12 + -4);
        }
        if (piVar15 == piVar9) break;
        if (piVar15[2] == 0) {
          iVar14 = 0;
        }
        else {
          iVar14 = piVar15[2] + -4;
        }
        iVar14 = Type_0b52a0(iVar14);
        if (iVar14 == 1) {
          if (piVar15[2] == 0) {
            piVar9 = (int *)0x0;
          }
          else {
            piVar9 = (int *)(piVar15[2] + -4);
          }
          if (piVar9[10] == 0x19) {
            puStack_48 = &_Src_01667bac;
            puStack_44 = &_Src_01667bac;
            puStack_40 = &DAT_01667bae;
            puVar10 = (undefined *)GetAttrValue(piVar9,(ushort *)PTR_u_label_0152129c);
            if (puVar10 == (undefined *)0x0) {
              (**(code **)(*piVar9 + 8))((void *)(piVar9), &puStack_48);
              puVar10 = puStack_48;
            }
            piStack_54 = (int *)0xa10d844a;
            uStack_50 = 0x510a95b;
            uStack_4c = 0x40464100;
            iVar14 = FUN_0081b6a0(piVar3,(int *)&piStack_54,0);
            if (iVar14 != 0) {
              (**(code **)(*(int *)(iVar14 + 4) + 0x80))((void *)(iVar14 + 4), puVar10);
            }
            FUN_00933960((int *)&puStack_48);
            piVar12 = local_68;
          }
        }
        if (piVar15[2] == 0) {
          piVar15 = (int *)0x0;
        }
        else {
          piVar15 = (int *)(piVar15[2] + -4);
        }
      }
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    FUN_00811fe0(aiStack_28 + 4);
    break;
  default: ;
    CreateFormControl_0b1240(local_6c,param_1);
    goto LAB_00624899;
  case 0x1a: ;
    local_64 = (int *)GetAttrValue(param_1,(ushort *)PTR_u_disabled_015212a0);
    piVar3 = (int *)FUN_009512c0();
    puVar11 = FUN_009512d0(0x658,8,"UTFWin/WinXHTML/WinTextEdit",piVar3);
    if (puVar11 == (uint *)0x0) {
      puVar13 = (undefined4 *)0x0;
    }
    else {
      puVar13 = FUN_0098c110(puVar11);
    }
    piVar3 = puVar13 + 0x83;
    piVar12 = (int *)(**(code **)(puVar13[0x83] + 0x10))((void *)(puVar13 + 0x83));
    FUN_00b5f950(&local_70,piVar12);
    aiStack_28[0] = 0x40800000;
    aiStack_28[1] = 0x40800000;
    aiStack_28[2] = 0x40800000;
    aiStack_28[3] = 0x40800000;
    piVar12 = aiStack_28;
    (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
    (**(code **)(*piVar3 + 0x68))((void *)(piVar3), 0xff);
    FUN_009896c0(puVar13,2);
    (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 2);
    if (unaff_EBX != (int *)0x0) {
      (**(code **)(*piVar3 + 0x44))((void *)(piVar3), 1,1);
    }
    (**(code **)(*unaff_ESI + 0xb0))((void *)(unaff_ESI), unaff_EBP[0x2997]);
    (**(code **)(*unaff_EDI + 0xac))((void *)(unaff_EDI), 0xffffffff);
    if ((int *)unaff_EBP[0x29a6] != (int *)0x0) {
      iVar14 = *piVar3;
      uVar2 = (**(code **)(*(int *)unaff_EBP[0x29a6] + 0x10))();
      (**(code **)(iVar14 + 0xe8))(1,uVar2);
    }
    if ((int *)unaff_EBP[0x29a1] != (int *)0x0) {
      iVar14 = *piVar3;
      uVar2 = (**(code **)(*(int *)unaff_EBP[0x29a1] + 0x10))();
      (**(code **)(iVar14 + 0xe8))(0,uVar2);
    }
    SetControl(param_1,piVar12);
    puVar13 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"FormControlRef",0);
    if (puVar13 == (undefined4 *)0x0) {
      puVar13 = (undefined4 *)0x0;
    }
    else {
      puVar13[1] = 0;
      *puVar13 = &PTR_FUN_013fdac0;
      puVar13[2] = param_1;
    }
    (**(code **)(*piVar12 + 0xb8))((void *)(piVar12), 0x344a0b7,puVar13);
    if (local_64 != (int *)0x0) {
      (**(code **)(*local_70 + 0x7c))((void *)(local_70), 2,0);
    }
    break;
  case 0x1b: ;
    if (local_70 != (int *)0x0) {
      local_70 = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    bVar1 = FUN_006230b0(&local_70);
    if (bVar1) {
      if (pwVar4 == (wchar_t *)0x0) {
        iVar14 = _wcsicmp(_Str1,(wchar_t *)PTR_u_submit_015212b8);
        if (iVar14 == 0) {
          (**(code **)(*local_70 + 0x80))((void *)(local_70), L"Submit");
          (**(code **)(*unaff_EBX + 0x54))((void *)(unaff_EBX), 0x344a710);
        }
        else {
          iVar14 = _wcsicmp(_Str1,(wchar_t *)PTR_u_reset_015212bc);
          if (iVar14 == 0) {
            pcVar6 = *(code **)(*local_70 + 0x80);
LAB_0062442a: ;
            pwVar4 = L"Reset";
LAB_0062442f: ;
            (*pcVar6)(pwVar4);
            (**(code **)(*unaff_EBX + 0x54))((void *)(unaff_EBX), 0x344a711);
          }
        }
      }
      else {
        (**(code **)(*local_70 + 0x80))((void *)(local_70), pwVar4);
      }
    }
  }
  if (local_70 != (int *)0x0) {
    SetControl(param_1,local_70);
    puVar13 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"UI/FormControlRef",0);
    if (puVar13 == (undefined4 *)0x0) {
      puVar13 = (undefined4 *)0x0;
    }
    else {
      puVar13[1] = 0;
      *puVar13 = &PTR_FUN_013fdac0;
      puVar13[2] = param_1;
    }
    (**(code **)(*local_70 + 0xb8))((void *)(local_70), 0x344a0b7,puVar13);
    iVar14 = GetAttrValue(param_1,(ushort *)PTR_u_disabled_015212a0);
    if (iVar14 != 0) {
      (**(code **)(*unaff_EBP + 0x7c))((void *)(unaff_EBP), 2,0);
    }
    (**(code **)(*unaff_EBP + 0x7c))((void *)(unaff_EBP), 1,0);
    (**(code **)(*(int *)unaff_ESI[0x299f] + 0xd8))(unaff_EDI);
LAB_00624899: ;
    if (local_70 != (int *)0x0) {
      (**(code **)(*local_70 + 4))((void *)(local_70));
    }
  }
  return;
}
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef piStack_54
#undef uStack_50
#undef uStack_4c
#undef puStack_48
#undef puStack_44
#undef puStack_40
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef aiStack_28

// FUN_006249b0 @ 0x006249b0 (SporeApp(V2).c:284929)
undefined4 * FUN_006249b0(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_013fde60;
  FUN_00936090(&DAT_015f6470,0);
  return param_1;
}

// FUN_00624bc0 @ 0x00624bc0 (SporeApp(V2).c:284939)
void FUN_00624bc0(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = FUN_009360d0((int *)&DAT_01601760);
  fVar2 = (float10)param_1;
  fVar1 = fVar1 * ((float10)param_2 - fVar2) + fVar2;
  if ((fVar1 < (float10)param_2) && (fVar2 <= fVar1)) {
    return;
  }
  return;
}

// FUN_00624c10 @ 0x00624c10 (SporeApp(V2).c:284956)
void FUN_00624c10(float *param_1)
{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = FUN_009360d0((int *)&DAT_01601760);
  fVar4 = (float10)fVar1;
  fVar3 = fVar3 * ((float10)fVar2 - fVar4) + fVar4;
  if ((fVar3 < (float10)fVar2) && (fVar4 <= fVar3)) {
    return;
  }
  return;
}

// FUN_00624c60 @ 0x00624c60 (SporeApp(V2).c:284977)
void FUN_00624c60(double param_1_)
{
  float param_1 = (float)param_1_;
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = FUN_009360d0((int *)&DAT_01601760);
  fVar2 = (float10)-param_1;
  fVar1 = fVar1 * ((float10)param_1 - fVar2) + fVar2;
  if ((fVar1 < (float10)param_1) && (fVar2 <= fVar1)) {
    return;
  }
  return;
}

// FUN_00624cb0 @ 0x00624cb0 (SporeApp(V2).c:284994)
void FUN_00624cb0(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = FUN_009360d0((int *)&DAT_01601760);
  fVar2 = (float10)(param_1 - param_2);
  fVar1 = fVar1 * ((float10)(param_2 + param_1) - fVar2) + fVar2;
  if ((fVar1 < (float10)(param_2 + param_1)) && (fVar2 <= fVar1)) {
    return;
  }
  return;
}

// FUN_00624d10 @ 0x00624d10 (SporeApp(V2).c:285011)
void FUN_00624d10(double param_1_)
{
  float param_1 = (float)param_1_;
  float10 fVar1;
  
  fVar1 = FUN_009360d0((int *)&DAT_015f6470);
  fVar1 = fVar1 * (float10)param_1;
  if ((fVar1 < (float10)param_1) && (fVar1 < (float10)0)) {
    return;
  }
  return;
}

// FUN_00624d50 @ 0x00624d50 (SporeApp(V2).c:285026)
void FUN_00624d50(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = FUN_009360d0((int *)&DAT_015f6470);
  fVar2 = (float10)param_1;
  fVar1 = fVar1 * ((float10)param_2 - fVar2) + fVar2;
  if ((fVar1 < (float10)param_2) && (fVar2 <= fVar1)) {
    return;
  }
  return;
}

// FUN_00624da0 @ 0x00624da0 (SporeApp(V2).c:285043)
void FUN_00624da0(float *param_1)
{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = FUN_009360d0((int *)&DAT_015f6470);
  fVar4 = (float10)fVar1;
  fVar3 = fVar3 * ((float10)fVar2 - fVar4) + fVar4;
  if ((fVar3 < (float10)fVar2) && (fVar4 <= fVar3)) {
    return;
  }
  return;
}

// FUN_00624ec0 @ 0x00624ec0 (SporeApp(V2).c:285064)
void FUN_00624ec0(int param_1)
{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x1ef) != '\0') {
    *(undefined1 *)(param_1 + 0x1ec) = 0;
    *(undefined1 *)(param_1 + 0x1ed) = 0;
    *(undefined1 *)(param_1 + 0x1ee) = 0;
    piVar1 = *(int **)(param_1 + 0x1d0);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1d0) = 0;
      FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x1d4),*(int *)(param_1 + 0x1d8),
                   *(uint *)(param_1 + 0x1dc),*(undefined4 *)(param_1 + 0x1e0));
    }
    *(undefined1 *)(param_1 + 0x1ef) = 0;
  }
  return;
}

// FUN_00625010 @ 0x00625010 (SporeApp(V2).c:285086) [regvars, vcall_this]
uint FUN_00625010(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  uint in_EAX;
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = *(float *)((int)this + 0x1e4);
  fVar3 = *(float *)((int)this + 0x1e8);
  *(float *)((int)this + 0x1e4) = param_1;
  *(float *)((int)this + 0x1e8) = param_2;
  if (((*(char *)((int)this + 0x1ee) != '\0') || (*(char *)((int)this + 0x1ed) != '\0')) &&
     (*(char *)((int)this + 0x1ec) == '\0')) {
    fVar2 = param_1 - fVar2;
    fVar3 = param_2 - fVar3;
    if (fVar2 <= -20.0) {
      fVar2 = -20.0;
    }
    if (20.0 <= fVar2) {
      fVar2 = 20.0;
    }
    fVar4 = -(*(float *)((int)this + 0x154) * fVar2);
    fVar2 = fVar3;
    if (fVar3 <= -20.0) {
      fVar2 = -20.0;
    }
    if (20.0 <= fVar2) {
      fVar2 = 20.0;
    }
    fVar2 = *(float *)((int)this + 0x158) * fVar2;
    if (0.0 <= fVar4) {
      if (fVar4 <= 0.0) {
        if (fVar2 <= 0.0) {
          if (0.0 <= fVar2) {
            *(undefined4 *)((int)this + 0x8c) = 0;
          }
          else {
            *(undefined4 *)((int)this + 0x8c) = 7;
          }
        }
        else {
          *(undefined4 *)((int)this + 0x8c) = 6;
        }
      }
      else {
        *(undefined4 *)((int)this + 0x8c) = 2;
      }
    }
    else {
      *(undefined4 *)((int)this + 0x8c) = 1;
    }
    *(float *)((int)this + 0x124) = *(float *)((int)this + 0x124) + fVar4;
    if (((fVar3 < 0.0) && (*(char *)((int)this + 0x134) != '\0')) &&
       (0.0 < *(float *)((int)this + 0x130))) {
      fVar2 = 0.0;
    }
    fVar2 = *(float *)((int)this + 0x128) + fVar2;
    if (fVar2 <= *(float *)((int)this + 0x160)) {
      fVar2 = *(float *)((int)this + 0x160);
    }
    if (*(float *)((int)this + 0x164) <= fVar2) {
      fVar2 = *(float *)((int)this + 0x164);
    }
    *(float *)((int)this + 0x128) = fVar2;
    piVar1 = (int *)SP_MessageServer();
    in_EAX = (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x52f180,0x1c,0);
  }
  return in_EAX & 0xffffff00;
}

// FUN_00625270 @ 0x00625270 (SporeApp(V2).c:285160)
void FUN_00625270(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  *(float *)((int)this + 300) = (param_1 + 1.0) * *(float *)((int)this + 300);
  return;
}

// SP_cCreatureCameraBase_RotateLeftRight @ 0x006252a0 (SporeApp(V2).c:285169)
void SP_cCreatureCameraBase_RotateLeftRight(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  *(float *)((int)this + 0x124) = param_1 + *(float *)((int)this + 0x124);
  return;
}

// FUN_006252c0 @ 0x006252c0 (SporeApp(V2).c:285178)
void FUN_006252c0(int param_1)
{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 0x124);
  fVar2 = *(float *)(param_1 + 0xd0);
  if (ABS(fVar1 - fVar2) < 1.5258789e-05) {
    if ((DAT_015f6770 < fVar2) && (DAT_015f6770 < fVar1)) {
      fVar2 = fVar2 - DAT_015f6770;
      *(float *)(param_1 + 0x124) = fVar1 - DAT_015f6770;
      *(float *)(param_1 + 0xd0) = fVar2;
      return;
    }
    if ((fVar2 < -DAT_015f6770) && (fVar1 < -DAT_015f6770)) {
      fVar2 = fVar2 + DAT_015f6770;
      *(float *)(param_1 + 0x124) = fVar1 + DAT_015f6770;
      *(float *)(param_1 + 0xd0) = fVar2;
    }
  }
  return;
}

// FUN_00625350 @ 0x00625350 (SporeApp(V2).c:285204)
void FUN_00625350(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 500) = param_1;
  *(undefined4 *)((int)this + 0x1f8) = param_2;
  *(undefined4 *)((int)this + 0x1fc) = 0;
  return;
}

// SP_cCreatureCameraBase_HandleMessage @ 0x00625380 (SporeApp(V2).c:285215)
uint SP_cCreatureCameraBase_HandleMessage(void *this, undefined4 param_1, int param_2)
{
  uint uVar1;
  
  uVar1 = 0;
  switch(param_1) {
  case 0x3d72520: ;
  case 0x3d7252c: ;
  case 0x3d7253e: ;
  case 0x3d72548: ;
    uVar1 = *(uint *)(param_2 + 8);
  }
  switch(param_1) {
  case 0x3d72502: ;
    *(undefined4 *)((int)this + 0x84) = 3;
    break;
  case 0x3d72520: ;
    *(uint *)((int)this + 0x84) = (uint)(uVar1 != 0);
    *(uint *)((int)this + 0x88) = (uint)(uVar1 != 0);
    return 0;
  case 0x3d7252c: ;
    uVar1 = -(uint)(uVar1 != 0) & 2;
    *(uint *)((int)this + 0x84) = uVar1;
    *(uint *)((int)this + 0x88) = uVar1;
    return 0;
  case 0x3d7253e: ;
    uVar1 = -(uint)(uVar1 != 0) & 4;
    *(uint *)((int)this + 0x84) = uVar1;
    *(uint *)((int)this + 0x88) = uVar1;
    return 0;
  case 0x3d72548: ;
    uVar1 = -(uint)(uVar1 != 0) & 5;
    *(uint *)((int)this + 0x84) = uVar1;
    *(uint *)((int)this + 0x88) = uVar1;
    return 0;
  }
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)((int)this + 0x84);
  return uVar1 & 0xffffff00;
}

// FUN_00625560 @ 0x00625560 (SporeApp(V2).c:285258) [ci_lift]
void FUN_00625560_ghidra(void *this, undefined4 param_1, double param_2_, double param_3_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float *pfVar1;
  float fVar2;
  
  fVar2 = param_2;
  *(undefined4 *)((int)this + 0xd0) = param_1;
  param_2 = *(float *)((int)this + 0x160);
  if (fVar2 <= param_2) {
    fVar2 = param_2;
  }
  if (*(float *)((int)this + 0x164) <= fVar2) {
    fVar2 = *(float *)((int)this + 0x164);
  }
  *(float *)((int)this + 0xd4) = fVar2;
  param_1 = 0x3dcccccd;
  pfVar1 = &param_3;
  if (param_3 <= 0.1) {
    pfVar1 = (float *)&param_1;
  }
  fVar2 = *pfVar1;
  *(undefined1 *)((int)this + 0x1cc) = 1;
  *(float *)((int)this + 0xd8) = fVar2;
  return;
}

// FUN_00625600 @ 0x00625600 (SporeApp(V2).c:285287) [ci_lift, frame, vcall_unknown_this]
float10 FUN_00625600_ghidra(int param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  float10 fVar1;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14 = 0.0;
  if ((*(code **)(param_1 + 500) != (code *)0x0) && (*(int *)(param_1 + 0x1f8) != 0)) {
    local_c = *param_2;
    local_8 = param_2[1];
    local_4 = param_2[2];
    fVar1 = (float10)(**(code **)(param_1 + 500))(*(int *)(param_1 + 0x1f8),&local_c);
    local_14 = (float)fVar1;
    if ((float10)0.4 <= fVar1) {
      local_14 = *(float *)(param_1 + 0x1fc);
    }
  }
  *(float *)(param_1 + 0x1fc) = local_14;
  return (float10)local_14;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_006256a0 @ 0x006256a0
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary ^ (have 'float' and 'unsigned int') @@ local_18 = DAT_015f6778 ^ 0x80000000; */
void FUN_006256a0_ghidra(undefined4 *param_1)
{
  ghidra_unimplemented("FUN_006256a0_ghidra");
}
#if 0
  float *pfVar1;
  float local_1c;
  uint local_18;
  uint local_14;
  float local_10 [4];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_1c = -DAT_015f6774;
  local_18 = DAT_015f6778 ^ 0x80000000;
  local_14 = DAT_015f677c ^ 0x80000000;
  pfVar1 = FUN_0069b600(local_10,&local_1c,(float *)&DAT_015f66f8);
  param_1[3] = *pfVar1;
  param_1[4] = pfVar1[1];
  param_1[5] = pfVar1[2];
  param_1[6] = pfVar1[3];
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  return;
#endif

// FUN_00625750 @ 0x00625750 (SporeApp(V2).c:285341)
void FUN_00625750(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x74);
  if (iVar1 != 0) {
    FUN_006280d0(this,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),
                 *(undefined4 *)(iVar1 + 0xc),'\0');
  }
  if (param_1 <= 0.01) {
    param_1 = 0.01;
  }
  if (0.15 <= param_1) {
    param_1 = 0.15;
  }
  *(float *)((int)this + 0x68) =
       *(float *)((int)this + 0x68) +
       (*(float *)((int)this + 0x5c) - *(float *)((int)this + 0x68)) * param_1 * 10.0;
  *(float *)((int)this + 0x6c) =
       (*(float *)((int)this + 0x60) - *(float *)((int)this + 0x6c)) * param_1 * 10.0 +
       *(float *)((int)this + 0x6c);
  *(float *)((int)this + 0x70) =
       (*(float *)((int)this + 100) - *(float *)((int)this + 0x70)) * param_1 * 10.0 +
       *(float *)((int)this + 0x70);
  return;
}

// FUN_00625830 @ 0x00625830 (SporeApp(V2).c:285371)
#undef DAT_015f65fc
#undef DAT_015f6600
#undef DAT_015f6604
#undef DAT_015f66f8
#undef DAT_015f66fc
#undef DAT_015f6700
#undef DAT_015f6778
#undef DAT_015f677c
#define DAT_015f65fc (*(float *)GIMG(0x15f65fc))
#define DAT_015f6600 (*(float *)GIMG(0x15f6600))
#define DAT_015f6604 (*(float *)GIMG(0x15f6604))
#define DAT_015f66f8 (*(float *)GIMG(0x15f66f8))
#define DAT_015f66fc (*(undefined4 *)GIMG(0x15f66fc))
#define DAT_015f6700 (*(undefined4 *)GIMG(0x15f6700))
#define DAT_015f6778 (*(float *)GIMG(0x15f6778))
#define DAT_015f677c (*(float *)GIMG(0x15f677c))
void FUN_00625830(int param_1)
{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  *(undefined4 *)(param_1 + 0xfc) = DAT_015f65fc;
  *(undefined4 *)(param_1 + 0x100) = DAT_015f6600;
  *(undefined4 *)(param_1 + 0x104) = DAT_015f6604;
  *(undefined4 *)(param_1 + 0x108) = DAT_015f65fc;
  *(undefined4 *)(param_1 + 0x10c) = DAT_015f6600;
  *(undefined4 *)(param_1 + 0x110) = DAT_015f6604;
  *(undefined4 *)(param_1 + 0x114) = DAT_01521a70;
  *(undefined4 *)(param_1 + 0x118) = DAT_01521a74;
  *(undefined4 *)(param_1 + 0x11c) = DAT_01521a78;
  *(undefined4 *)(param_1 + 0x120) = DAT_01521a7c;
  *(undefined4 *)(param_1 + 0x138) = DAT_015f65fc;
  *(undefined4 *)(param_1 + 0x13c) = DAT_015f6600;
  *(undefined4 *)(param_1 + 0x140) = DAT_015f6604;
  *(undefined4 *)(param_1 + 0x144) = DAT_015f65fc;
  *(undefined4 *)(param_1 + 0x148) = DAT_015f6600;
  pfVar1 = (float *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x14c) = DAT_015f6604;
  FUN_006256a0(pfVar1);
  if (*(int *)(param_1 + 0x84) == 0) {
    *(undefined4 *)(param_1 + 0x78) = DAT_015f65fc;
    *(undefined4 *)(param_1 + 0x7c) = DAT_015f6600;
    *(undefined4 *)(param_1 + 0x80) = DAT_015f6604;
    *(undefined4 *)(param_1 + 0x6c) = DAT_015f65fc;
    *(undefined4 *)(param_1 + 0x70) = DAT_015f6600;
    *(undefined4 *)(param_1 + 0x74) = DAT_015f6604;
  }
  fVar2 = *pfVar1 - DAT_015f6774;
  fVar3 = *(float *)(param_1 + 0x18) - DAT_015f677c;
  *(float *)(param_1 + 0xa0) = *(float *)(param_1 + 0x14) - DAT_015f6778;
  *(float *)(param_1 + 0xa4) = fVar3;
  *(float *)(param_1 + 0x9c) = fVar2;
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0xa8) = DAT_015f65fc;
  *(undefined4 *)(param_1 + 0xac) = DAT_015f6600;
  *(undefined4 *)(param_1 + 0xb0) = DAT_015f6604;
  fVar2 = *(float *)(param_1 + 0x40);
  fVar4 = fVar2 * DAT_015f66fc;
  fVar3 = fVar2 * DAT_015f6700;
  *(float *)(param_1 + 0xc4) = *pfVar1 + fVar2 * DAT_015f66f8;
  *(float *)(param_1 + 200) = *(float *)(param_1 + 0x14) + fVar4;
  *(float *)(param_1 + 0xcc) = *(float *)(param_1 + 0x18) + fVar3;
  *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0xc4);
  *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0xcc);
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  fVar2 = *(float *)(param_1 + 200) - DAT_015f6778;
  fVar3 = *(float *)(param_1 + 0xcc) - DAT_015f677c;
  *(float *)(param_1 + 0xdc) = *(float *)(param_1 + 0xc4) - DAT_015f6774;
  *(float *)(param_1 + 0xe0) = fVar2;
  *(float *)(param_1 + 0xe4) = fVar3;
  return;
}
#undef DAT_015f65fc
#undef DAT_015f6600
#undef DAT_015f6604
#undef DAT_015f66f8
#undef DAT_015f66fc
#undef DAT_015f6700
#undef DAT_015f6778
#undef DAT_015f677c
#define DAT_015f65fc (*(undefined4 *)GIMG(0x15f65fc))
#define DAT_015f6600 (*(undefined4 *)GIMG(0x15f6600))
#define DAT_015f6604 (*(undefined4 *)GIMG(0x15f6604))
#define DAT_015f66f8 (*(undefined4 *)GIMG(0x15f66f8))
#define DAT_015f66fc (*(float *)GIMG(0x15f66fc))
#define DAT_015f6700 (*(float *)GIMG(0x15f6700))
#define DAT_015f6778 (*(uint *)GIMG(0x15f6778))
#define DAT_015f677c (*(uint *)GIMG(0x15f677c))

// FUN_00625a90 @ 0x00625a90 (SporeApp(V2).c:285438)
#undef DAT_015f66f8
#undef DAT_015f66fc
#undef DAT_015f6700
#define DAT_015f66f8 (*(float *)GIMG(0x15f66f8))
#define DAT_015f66fc (*(undefined4 *)GIMG(0x15f66fc))
#define DAT_015f6700 (*(undefined4 *)GIMG(0x15f6700))
void FUN_00625a90(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar2 = *(float *)(param_1 + 0x40) * 0.5;
  fVar4 = DAT_015f6700 * fVar2;
  fVar1 = fVar2 * 0.25 + fVar2;
  fVar6 = DAT_015f66f8 * fVar1 + *(float *)(param_1 + 0x10);
  fVar5 = DAT_015f66fc * fVar2;
  fVar3 = *(float *)(param_1 + 0x14) + DAT_015f66fc * fVar1;
  fVar7 = *(float *)(param_1 + 0x18) + DAT_015f6700 * fVar1;
  fVar1 = (*(float *)(param_1 + 0xd8) - *(float *)(param_1 + 0x168)) /
          (*(float *)(param_1 + 0x16c) - *(float *)(param_1 + 0x168));
  if (fVar1 <= 0.0) {
    fVar1 = 0.0;
  }
  if (1.0 <= fVar1) {
    fVar1 = 1.0;
  }
  *(float *)(param_1 + 0xc4) =
       ((*(float *)(param_1 + 0x10) + DAT_015f66f8 * fVar2) - fVar6) * fVar1 + fVar6;
  *(float *)(param_1 + 200) = ((*(float *)(param_1 + 0x14) + fVar5) - fVar3) * fVar1 + fVar3;
  *(float *)(param_1 + 0xcc) = ((*(float *)(param_1 + 0x18) + fVar4) - fVar7) * fVar1 + fVar7;
  return;
}
#undef DAT_015f66f8
#undef DAT_015f66fc
#undef DAT_015f6700
#define DAT_015f66f8 (*(undefined4 *)GIMG(0x15f66f8))
#define DAT_015f66fc (*(float *)GIMG(0x15f66fc))
#define DAT_015f6700 (*(float *)GIMG(0x15f6700))

// FUN_00625bf0 @ 0x00625bf0 (SporeApp(V2).c:285475)
#undef DAT_0152187c
#undef DAT_015f65fc
#undef DAT_015f6600
#undef DAT_015f6604
#undef _DAT_01521880
#undef _DAT_01521884
#define DAT_0152187c (*(undefined4 *)GIMG(0x152187c))
#define DAT_015f65fc (*(float *)GIMG(0x15f65fc))
#define DAT_015f6600 (*(float *)GIMG(0x15f6600))
#define DAT_015f6604 (*(float *)GIMG(0x15f6604))
#define _DAT_01521880 (*(undefined4 *)GIMG(0x1521880))
#define _DAT_01521884 (*(undefined4 *)GIMG(0x1521884))
void FUN_00625bf0(int param_1)
{
  float10 fVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar2 = (float10)1.4426950408889634 *
          ((float10)*(float *)(param_1 + 0x98) / (float10)_DAT_01521884) * (float10)-0.30103;
  fVar1 = ROUND(fVar2);
  fVar2 = (float10)f2xm1(fVar2 - fVar1);
  fVar1 = (float10)fscale((float10)1 + fVar2,fVar1);
  fVar4 = (float)fVar1;
  *(float *)(param_1 + 0x108) = *(float *)(param_1 + 0xa8) * fVar4;
  *(float *)(param_1 + 0x10c) = *(float *)(param_1 + 0xac) * fVar4;
  *(float *)(param_1 + 0x110) = *(float *)(param_1 + 0xb0) * fVar4;
  if (SQRT(*(float *)(param_1 + 0x108) * *(float *)(param_1 + 0x108) +
           *(float *)(param_1 + 0x10c) * *(float *)(param_1 + 0x10c) +
           *(float *)(param_1 + 0x110) * *(float *)(param_1 + 0x110)) < 0.01) {
    *(undefined4 *)(param_1 + 0x108) = DAT_015f65fc;
    *(undefined4 *)(param_1 + 0x10c) = DAT_015f6600;
    *(undefined4 *)(param_1 + 0x110) = DAT_015f6604;
  }
  fVar4 = *(float *)(param_1 + 0xdc) - *(float *)(param_1 + 0x9c);
  fVar5 = *(float *)(param_1 + 0xe0) - *(float *)(param_1 + 0xa0);
  fVar6 = *(float *)(param_1 + 0xe4) - *(float *)(param_1 + 0xa4);
  if (0.01 < SQRT(fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4)) {
    fVar3 = 1.0 / _DAT_01521880;
    fVar7 = DAT_0152187c * *(float *)(param_1 + 0x98);
    fVar6 = fVar6 * fVar3 - *(float *)(param_1 + 0x110);
    fVar4 = fVar3 * fVar4 - *(float *)(param_1 + 0x108);
    fVar5 = fVar5 * fVar3 - *(float *)(param_1 + 0x10c);
    fVar3 = fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4;
    if (fVar7 * fVar7 < fVar3) {
      fVar7 = fVar7 / SQRT(fVar3);
      fVar4 = fVar4 * fVar7;
      fVar5 = fVar5 * fVar7;
      fVar6 = fVar7 * fVar6;
    }
    *(float *)(param_1 + 0x108) = fVar4 + *(float *)(param_1 + 0x108);
    *(float *)(param_1 + 0x10c) = fVar5 + *(float *)(param_1 + 0x10c);
    *(float *)(param_1 + 0x110) = fVar6 + *(float *)(param_1 + 0x110);
  }
  fVar4 = *(float *)(param_1 + 0x98);
  *(float *)(param_1 + 0xfc) = *(float *)(param_1 + 0x9c) + fVar4 * *(float *)(param_1 + 0x108);
  *(float *)(param_1 + 0x100) = *(float *)(param_1 + 0xa0) + *(float *)(param_1 + 0x10c) * fVar4;
  *(float *)(param_1 + 0x104) = *(float *)(param_1 + 0xa4) + *(float *)(param_1 + 0x110) * fVar4;
  return;
}
#undef DAT_0152187c
#undef DAT_015f65fc
#undef DAT_015f6600
#undef DAT_015f6604
#undef _DAT_01521880
#undef _DAT_01521884
#define DAT_0152187c (*(float *)GIMG(0x152187c))
#define DAT_015f65fc (*(undefined4 *)GIMG(0x15f65fc))
#define DAT_015f6600 (*(undefined4 *)GIMG(0x15f6600))
#define DAT_015f6604 (*(undefined4 *)GIMG(0x15f6604))

// FUN_00625e70 @ 0x00625e70 (SporeApp(V2).c:285531) [frame]
#undef DAT_015f66f8
#undef DAT_015f66fc
#undef DAT_015f6700
#define DAT_015f66f8 (*(float *)GIMG(0x15f66f8))
#define DAT_015f66fc (*(undefined4 *)GIMG(0x15f66fc))
#define DAT_015f6700 (*(undefined4 *)GIMG(0x15f6700))
void FUN_00625e70(int param_1)
{
  GHIDRA_FRAME(0x28);
  float *pfVar1;
  float fVar2;
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  local_24 = *(float *)(param_1 + 0xec) - *(float *)(param_1 + 0x100);
  fVar2 = *(float *)(param_1 + 0xf0) - *(float *)(param_1 + 0x104);
  local_28 = *(float *)(param_1 + 0xe8) - *(float *)(param_1 + 0xfc);
  local_1c = DAT_015f66f8;
  local_18 = DAT_015f66fc;
  local_14 = DAT_015f6700;
  local_20 = 1.0 / SQRT(local_28 * local_28 + fVar2 * fVar2 + local_24 * local_24);
  local_28 = local_20 * local_28;
  local_24 = local_20 * local_24;
  local_20 = local_20 * fVar2;
  pfVar1 = FUN_0069b600(local_10,&local_28,&local_1c);
  *(float *)(param_1 + 0x114) = *pfVar1;
  *(float *)(param_1 + 0x118) = pfVar1[1];
  *(float *)(param_1 + 0x11c) = pfVar1[2];
  *(float *)(param_1 + 0x120) = pfVar1[3];
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef DAT_015f66f8
#undef DAT_015f66fc
#undef DAT_015f6700
#define DAT_015f66f8 (*(undefined4 *)GIMG(0x15f66f8))
#define DAT_015f66fc (*(float *)GIMG(0x15f66fc))
#define DAT_015f6700 (*(float *)GIMG(0x15f6700))

// FUN_00625f70 @ 0x00625f70 (SporeApp(V2).c:285564) [frame]
#undef DAT_015f66f8
#undef DAT_015f66fc
#undef DAT_015f6700
#define DAT_015f66f8 (*(float *)GIMG(0x15f66f8))
#define DAT_015f66fc (*(undefined4 *)GIMG(0x15f66fc))
#define DAT_015f6700 (*(undefined4 *)GIMG(0x15f6700))
void FUN_00625f70(int param_1)
{
  GHIDRA_FRAME(0x40);
  float fVar1;
  float fVar2;
  float *pfVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_40 = *(float *)(param_1 + 0x168);
  pfVar3 = (float *)(param_1 + 300);
  if (*(float *)(param_1 + 300) <= *(float *)(param_1 + 0x168)) {
    pfVar3 = &local_40;
  }
  fVar7 = *pfVar3;
  local_3c = *(float *)(param_1 + 0x98);
  *(float *)(param_1 + 300) = fVar7;
  fVar6 = (float10)1.4426950408889634 *
          ((float10)local_3c / (float10)*(float *)(param_1 + 0x188)) * (float10)-0.30103;
  fVar4 = ROUND(fVar6);
  fVar6 = (float10)f2xm1(fVar6 - fVar4);
  fVar4 = (float10)fscale((float10)1 + fVar6,fVar4);
  fVar4 = ((float10)fVar7 - (float10)*(float *)(param_1 + 0xd8)) * ((float10)1 - fVar4) +
          (float10)*(float *)(param_1 + 0xd8);
  *(float *)(param_1 + 0xd8) = (float)fVar4;
  local_8 = DAT_015f6700;
  local_c = DAT_015f66fc;
  local_10 = DAT_015f66f8;
  local_38 = (float)fVar4;
  local_34 = DAT_015f66f8;
  local_30 = DAT_015f66fc;
  local_2c = DAT_015f6700;
  fVar6 = (float10)1.4426950408889634 *
          ((float10)local_3c / (float10)*(float *)(param_1 + 0x180)) * (float10)-0.30103;
  fVar4 = ROUND(fVar6);
  fVar6 = (float10)f2xm1(fVar6 - fVar4);
  fVar4 = (float10)fscale((float10)1 + fVar6,fVar4);
  fVar4 = (float10)*(float *)(param_1 + 0xd0) +
          ((float10)*(float *)(param_1 + 0x124) - (float10)*(float *)(param_1 + 0xd0)) *
          ((float10)1 - fVar4);
  *(float *)(param_1 + 0xd0) = (float)fVar4;
  fVar4 = fVar4 * (float10)0.5;
  local_28 = *(float *)(param_1 + 0xe8) - *(float *)(param_1 + 0xdc);
  local_24 = *(float *)(param_1 + 0xec) - *(float *)(param_1 + 0xe0);
  fVar6 = (float10)fsin(fVar4);
  local_20 = *(float *)(param_1 + 0xf0) - *(float *)(param_1 + 0xe4);
  local_40 = (float)fVar6;
  local_10 = local_40 * local_10;
  fVar4 = (float10)fcos(fVar4);
  local_c = local_c * local_40;
  local_8 = local_8 * local_40;
  local_4 = (float)fVar4;
  pfVar3 = (float *)FUN_0059aed0(local_1c,&local_28,&local_10);
  fVar7 = pfVar3[2] * local_2c + pfVar3[1] * local_30 + *pfVar3 * local_34;
  fVar8 = *pfVar3 - fVar7 * local_34;
  fVar9 = pfVar3[1] - local_30 * fVar7;
  fVar10 = pfVar3[2] - local_2c * fVar7;
  fVar4 = (float10)fVar10;
  fVar6 = (float10)fVar9;
  fVar5 = (float10)fVar8;
  fVar7 = (float)((float10)1 / SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar4 * fVar4));
  fVar6 = (float10)1.4426950408889634 *
          ((float10)local_3c / (float10)*(float *)(param_1 + 0x184)) * (float10)-0.30103;
  fVar4 = ROUND(fVar6);
  fVar6 = (float10)f2xm1(fVar6 - fVar4);
  fVar4 = (float10)fscale((float10)1 + fVar6,fVar4);
  fVar6 = (float10)*(float *)(param_1 + 0xd4) +
          ((float10)*(float *)(param_1 + 0x128) - (float10)*(float *)(param_1 + 0xd4)) *
          ((float10)1 - fVar4);
  *(float *)(param_1 + 0xd4) = (float)fVar6;
  fVar4 = (float10)fsin(fVar6);
  fVar1 = (float)(fVar4 * (float10)local_38);
  fVar4 = (float10)fcos(fVar6);
  fVar2 = (float)(fVar4 * (float10)local_38);
  *(float *)(param_1 + 0xdc) =
       (*(float *)(param_1 + 0xe8) - fVar7 * fVar8 * fVar2) + local_34 * fVar1;
  *(float *)(param_1 + 0xe0) =
       (*(float *)(param_1 + 0xec) - fVar9 * fVar7 * fVar2) + local_30 * fVar1;
  *(float *)(param_1 + 0xe4) =
       (*(float *)(param_1 + 0xf0) - fVar10 * fVar7 * fVar2) + local_2c * fVar1;
  return;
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
#undef local_1c
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_015f66f8
#undef DAT_015f66fc
#undef DAT_015f6700
#define DAT_015f66f8 (*(undefined4 *)GIMG(0x15f66f8))
#define DAT_015f66fc (*(float *)GIMG(0x15f66fc))
#define DAT_015f6700 (*(float *)GIMG(0x15f6700))

// FUN_00626290 @ 0x00626290 (SporeApp(V2).c:285671) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_arr]
#undef DAT_0152187c
#undef DAT_01521894
#undef DAT_01521898
#undef DAT_0152189c
#undef _DAT_01521880
#undef _DAT_01521884
#undef _DAT_01521888
#undef _DAT_0152188c
#undef _DAT_01521890
#define DAT_0152187c (*(undefined4 *)GIMG(0x152187c))
#define DAT_01521894 (*(float *)GIMG(0x1521894))
#define DAT_01521898 (*(float *)GIMG(0x1521898))
#define DAT_0152189c (*(float *)GIMG(0x152189c))
#define _DAT_01521880 (*(undefined4 *)GIMG(0x1521880))
#define _DAT_01521884 (*(undefined4 *)GIMG(0x1521884))
#define _DAT_01521888 (*(undefined4 *)GIMG(0x1521888))
#define _DAT_0152188c (*(undefined4 *)GIMG(0x152188c))
#define _DAT_01521890 (*(undefined4 *)GIMG(0x1521890))
void FUN_00626290_ghidra(int param_1)
{
  GHIDRA_FRAME(0x98);
  undefined4 stack0x00000000;
  undefined4 stack0xfffffff0;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  float *pfVar5;
  undefined4 *unaff_ESI;
  int *unaff_EDI;
#define puStack_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define ppuStack_94 GHIDRA_FVAR(undefined4 **, 0x94)
#define puStack_90 GHIDRA_FVAR(undefined4 *, 0x90)
#define ppuStack_8c GHIDRA_FVAR(undefined4 **, 0x8c)
#define puStack_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define ppuStack_84 GHIDRA_FVAR(undefined4 **, 0x84)
#define puStack_80 GHIDRA_FVAR(undefined4 *, 0x80)
#define ppuStack_7c GHIDRA_FVAR(undefined4 **, 0x7c)
#define puStack_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define ppuStack_74 GHIDRA_FVAR(undefined4 **, 0x74)
#define puStack_70 GHIDRA_FVAR(undefined4 *, 0x70)
#define ppuStack_6c GHIDRA_FVAR(undefined4 **, 0x6c)
#define puStack_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define ppuStack_64 GHIDRA_FVAR(undefined4 **, 0x64)
#define puStack_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define ppuStack_5c GHIDRA_FVAR(undefined4 **, 0x5c)
#define puStack_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define ppuStack_54 GHIDRA_FVAR(undefined4 **, 0x54)
#define puStack_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define ppuStack_4c GHIDRA_FVAR(undefined4 **, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define ppuStack_44 GHIDRA_FVAR(undefined4 **, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define ppuStack_3c GHIDRA_FVAR(undefined4 **, 0x3c)
#define puStack_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define ppuStack_34 GHIDRA_FVAR(undefined4 **, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define pppiStack_2c GHIDRA_FVAR(int ***, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define ppiStack_18 GHIDRA_FVAR(int **, 0x18)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  ppiStack_18 = (int **)0x62629d;
  piVar3 = (int *)PropertyManager();
  local_8 = (int *)0x0;
  if (*(int **)(param_1 + 0x200) != (int *)0x0) {
    ppiStack_18 = &local_4;
    piStack_1c = (int *)0x1102b20;
    puStack_20 = (undefined4 *)0x6262c7;
    cVar2 = (**(code **)(**(int **)(param_1 + 0x200) + 0x24))((void *)(*(int *)(param_1 + 0x200)));
    if ((cVar2 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      ppiStack_18 = (int **)0x6262da;
      puVar4 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x170) = *puVar4;
    }
  }
  if (*(int **)(param_1 + 0x200) != (int *)0x0) {
    ppiStack_18 = &local_4;
    piStack_1c = (int *)0x1102b2f;
    puStack_20 = (undefined4 *)0x6262fd;
    cVar2 = (**(code **)(**(int **)(param_1 + 0x200) + 0x24))((void *)(*(int *)(param_1 + 0x200)));
    if ((cVar2 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      ppiStack_18 = (int **)0x626310;
      puVar4 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x174) = *puVar4;
    }
  }
  if (*(int **)(param_1 + 0x200) != (int *)0x0) {
    ppiStack_18 = &local_4;
    piStack_1c = (int *)0xfe243b;
    puStack_20 = (undefined4 *)0x626333;
    cVar2 = (**(code **)(**(int **)(param_1 + 0x200) + 0x24))((void *)(*(int *)(param_1 + 0x200)));
    if ((cVar2 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      ppiStack_18 = (int **)0x626346;
      puVar4 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x160) = *puVar4;
    }
  }
  if (*(int **)(param_1 + 0x200) != (int *)0x0) {
    ppiStack_18 = &local_4;
    piStack_1c = (int *)0xfe243f;
    puStack_20 = (undefined4 *)0x626369;
    cVar2 = (**(code **)(**(int **)(param_1 + 0x200) + 0x24))((void *)(*(int *)(param_1 + 0x200)));
    if ((cVar2 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      ppiStack_18 = (int **)0x62637c;
      puVar4 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x164) = *puVar4;
    }
  }
  *(float *)(param_1 + 0x160) = *(float *)(param_1 + 0x160) * 0.017453292;
  *(float *)(param_1 + 0x164) = *(float *)(param_1 + 0x164) * 0.017453292;
  if (*(int **)(param_1 + 0x200) != (int *)0x0) {
    ppiStack_18 = &local_4;
    piStack_1c = (int *)0x303eb34d;
    puStack_20 = (undefined4 *)0x6263cf;
    cVar2 = (**(code **)(**(int **)(param_1 + 0x200) + 0x24))((void *)(*(int *)(param_1 + 0x200)));
    if ((cVar2 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      ppiStack_18 = (int **)0x6263e2;
      puVar4 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x168) = *puVar4;
    }
  }
  if (*(int **)(param_1 + 0x200) != (int *)0x0) {
    ppiStack_18 = &local_4;
    piStack_1c = (int *)0x703eb357;
    puStack_20 = (undefined4 *)0x626405;
    cVar2 = (**(code **)(**(int **)(param_1 + 0x200) + 0x24))((void *)(*(int *)(param_1 + 0x200)));
    if ((cVar2 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      ppiStack_18 = (int **)0x626418;
      puVar4 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x16c) = *puVar4;
    }
  }
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    ppiStack_18 = (int **)0x626437;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ppiStack_18 = &local_8;
  piStack_1c = DAT_01521b5c;
  puStack_20 = (undefined4 *)0xceadeb40;
  piStack_24 = (int *)0x626451;
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  if (cVar2 != '\0') {
    if (unaff_EDI == (int *)0x0) {
      return;
    }
    piStack_24 = (int *)&stack0xfffffff0;
    puStack_28 = (undefined4 *)0xb060e649;
    pppiStack_2c = (int ***)0x626476;
    cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI));
    if ((cVar2 != '\0') && (*(short *)((int)ppiStack_18 + 0x12) == 9)) {
      pppiStack_2c = (int ***)0x62648a;
      piVar3 = FUN_0041e990(ppiStack_18);
      if (*piVar3 == 0) {
        *(undefined4 *)(param_1 + 0x90) = 0;
      }
    }
    if (piStack_1c == (int *)0x0) {
      return;
    }
    pppiStack_2c = &ppiStack_18;
    puStack_30 = (undefined4 *)0xf06d1e9b;
    ppuStack_34 = (undefined4 **)0x6264b3;
    cVar2 = (**(code **)(*piStack_1c + 0x24))((void *)(piStack_1c));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_20 + 0x12) == 0xd)) {
      ppuStack_34 = (undefined4 **)0x6264c6;
      pfVar5 = (float *)FUN_0041ea70(puStack_20);
      *(float *)(param_1 + 0x154) = *pfVar5 * 0.017453292;
    }
    if (piStack_24 == (int *)0x0) {
      return;
    }
    ppuStack_34 = &puStack_20;
    puStack_38 = (undefined4 *)0x306d1e9e;
    ppuStack_3c = (undefined4 **)0x6264f7;
    cVar2 = (**(code **)(*piStack_24 + 0x24))((void *)(piStack_24));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_28 + 0x12) == 0xd)) {
      ppuStack_3c = (undefined4 **)0x62650a;
      pfVar5 = (float *)FUN_0041ea70(puStack_28);
      *(float *)(param_1 + 0x158) = *pfVar5 * 0.017453292;
    }
    if (pppiStack_2c == (int ***)0x0) {
      return;
    }
    ppuStack_3c = &puStack_28;
    puStack_40 = (undefined4 *)0x506d1ea0;
    ppuStack_44 = (undefined4 **)0x62653b;
    cVar2 = (*(code *)(*pppiStack_2c)[9])((void *)(pppiStack_2c));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
      ppuStack_44 = (undefined4 **)0x62654e;
      puVar4 = FUN_0041ea70(puStack_30);
      *(undefined4 *)(param_1 + 0x15c) = *puVar4;
    }
    if (ppuStack_34 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_44 = &puStack_30;
    puStack_48 = (undefined4 *)0x126ecc27;
    ppuStack_4c = (undefined4 **)0x626573;
    cVar2 = (*(code *)(*ppuStack_34)[9])((void *)(ppuStack_34));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_38 + 0x12) == 0xd)) {
      ppuStack_4c = (undefined4 **)0x626586;
      puVar4 = FUN_0041ea70(puStack_38);
      _DAT_01521888 = *puVar4;
    }
    if (ppuStack_3c == (undefined4 **)0x0) {
      return;
    }
    ppuStack_4c = &puStack_38;
    puStack_50 = (undefined4 *)0xe815bc27;
    ppuStack_54 = (undefined4 **)0x6265af;
    cVar2 = (*(code *)(*ppuStack_3c)[9])((void *)(ppuStack_3c));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_40 + 0x12) == 0xd)) {
      ppuStack_54 = (undefined4 **)0x6265c2;
      puVar4 = FUN_0041ea70(puStack_40);
      _DAT_0152188c = *puVar4;
    }
    if (ppuStack_44 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_54 = &puStack_40;
    puStack_58 = (undefined4 *)0xb5f3ddd9;
    ppuStack_5c = (undefined4 **)0x6265eb;
    cVar2 = (*(code *)(*ppuStack_44)[9])((void *)(ppuStack_44));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_48 + 0x12) == 0xd)) {
      ppuStack_5c = (undefined4 **)0x6265fe;
      puVar4 = FUN_0041ea70(puStack_48);
      _DAT_01521890 = *puVar4;
    }
    if (ppuStack_4c == (undefined4 **)0x0) {
      return;
    }
    ppuStack_5c = &puStack_48;
    puStack_60 = (undefined4 *)0x1a57b85;
    ppuStack_64 = (undefined4 **)0x626627;
    cVar2 = (*(code *)(*ppuStack_4c)[9])((void *)(ppuStack_4c));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_50 + 0x12) == 0xd)) {
      ppuStack_64 = (undefined4 **)0x62663a;
      puVar4 = FUN_0041ea70(puStack_50);
      DAT_0152187c = *puVar4;
    }
    if (ppuStack_54 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_64 = &puStack_50;
    puStack_68 = (undefined4 *)0x1a57b91;
    ppuStack_6c = (undefined4 **)0x626663;
    cVar2 = (*(code *)(*ppuStack_54)[9])((void *)(ppuStack_54));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_58 + 0x12) == 0xd)) {
      ppuStack_6c = (undefined4 **)0x626676;
      puVar4 = FUN_0041ea70(puStack_58);
      _DAT_01521880 = *puVar4;
    }
    if (ppuStack_5c == (undefined4 **)0x0) {
      return;
    }
    ppuStack_6c = &puStack_58;
    puStack_70 = (undefined4 *)0x1a57b9b;
    ppuStack_74 = (undefined4 **)0x62669f;
    cVar2 = (*(code *)(*ppuStack_5c)[9])((void *)(ppuStack_5c));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_60 + 0x12) == 0xd)) {
      ppuStack_74 = (undefined4 **)0x6266b2;
      puVar4 = FUN_0041ea70(puStack_60);
      _DAT_01521884 = *puVar4;
    }
    if (ppuStack_64 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_74 = &puStack_60;
    puStack_78 = (undefined4 *)0xd03ee49b;
    ppuStack_7c = (undefined4 **)0x6266db;
    cVar2 = (*(code *)(*ppuStack_64)[9])((void *)(ppuStack_64));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_68 + 0x12) == 0xd)) {
      ppuStack_7c = (undefined4 **)0x6266ee;
      puVar4 = FUN_0041ea70(puStack_68);
      *(undefined4 *)(param_1 + 0x178) = *puVar4;
    }
    if (ppuStack_6c == (undefined4 **)0x0) {
      return;
    }
    ppuStack_7c = &puStack_68;
    puStack_80 = (undefined4 *)0x703ee4a1;
    ppuStack_84 = (undefined4 **)0x626713;
    cVar2 = (*(code *)(*ppuStack_6c)[9])((void *)(ppuStack_6c));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_70 + 0x12) == 0xd)) {
      ppuStack_84 = (undefined4 **)0x626726;
      puVar4 = FUN_0041ea70(puStack_70);
      *(undefined4 *)(param_1 + 0x17c) = *puVar4;
    }
    if (ppuStack_74 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_84 = &puStack_70;
    puStack_88 = (undefined4 *)0x503ee4a2;
    ppuStack_8c = (undefined4 **)0x62674b;
    cVar2 = (*(code *)(*ppuStack_74)[9])((void *)(ppuStack_74));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_78 + 0x12) == 0xd)) {
      ppuStack_8c = (undefined4 **)0x62675e;
      puVar4 = FUN_0041ea70(puStack_78);
      *(undefined4 *)(param_1 + 0x180) = *puVar4;
    }
    if (ppuStack_7c == (undefined4 **)0x0) {
      return;
    }
    ppuStack_8c = &puStack_78;
    puStack_90 = (undefined4 *)0x303ee4a4;
    ppuStack_94 = (undefined4 **)0x626783;
    cVar2 = (*(code *)(*ppuStack_7c)[9])((void *)(ppuStack_7c));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_80 + 0x12) == 0xd)) {
      ppuStack_94 = (undefined4 **)0x626796;
      puVar4 = FUN_0041ea70(puStack_80);
      *(undefined4 *)(param_1 + 0x184) = *puVar4;
    }
    if (ppuStack_84 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_94 = &puStack_80;
    puStack_98 = (undefined4 *)0xf03ee4a8;
    cVar2 = (*(code *)(*ppuStack_84)[9])((void *)(ppuStack_84));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_88 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puStack_88);
      *(undefined4 *)(param_1 + 0x188) = *puVar4;
    }
    if (ppuStack_8c == (undefined4 **)0x0) {
      return;
    }
    cVar2 = (*(code *)(*ppuStack_8c)[9])((void *)(ppuStack_8c), 0xaac5a161);
    if ((cVar2 != '\0') && (*(short *)((int)puStack_90 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puStack_90);
      DAT_01521894 = *puVar4;
    }
    if (ppuStack_94 == (undefined4 **)0x0) {
      return;
    }
    cVar2 = (*(code *)(*ppuStack_94)[9])((void *)(ppuStack_94), 0x7932c8c4,&puStack_90);
    if ((cVar2 != '\0') && (*(short *)((int)puStack_98 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puStack_98);
      DAT_01521898 = *puVar4;
    }
    if (&stack0x00000000 == (undefined1 *)0x88) {
      return;
    }
    cVar2 = (*(code *)puStack_88[9])(0xf7e0935e,&puStack_98);
    if ((cVar2 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      piStack_24 = (int *)0x626876;
      puVar4 = FUN_0041ea70(unaff_ESI);
      DAT_0152189c = *puVar4;
    }
  }
  if (unaff_EDI != (int *)0x0) {
    piStack_24 = (int *)0x626891;
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return;
}
#undef puStack_98
#undef ppuStack_94
#undef puStack_90
#undef ppuStack_8c
#undef puStack_88
#undef ppuStack_84
#undef puStack_80
#undef ppuStack_7c
#undef puStack_78
#undef ppuStack_74
#undef puStack_70
#undef ppuStack_6c
#undef puStack_68
#undef ppuStack_64
#undef puStack_60
#undef ppuStack_5c
#undef puStack_58
#undef ppuStack_54
#undef puStack_50
#undef ppuStack_4c
#undef puStack_48
#undef ppuStack_44
#undef puStack_40
#undef ppuStack_3c
#undef puStack_38
#undef ppuStack_34
#undef puStack_30
#undef pppiStack_2c
#undef puStack_28
#undef piStack_24
#undef puStack_20
#undef piStack_1c
#undef ppiStack_18
#undef local_8
#undef local_4
#undef DAT_0152187c
#undef DAT_01521894
#undef DAT_01521898
#undef DAT_0152189c
#undef _DAT_01521880
#undef _DAT_01521884
#undef _DAT_01521888
#undef _DAT_0152188c
#undef _DAT_01521890
#define DAT_0152187c (*(float *)GIMG(0x152187c))
#define DAT_01521894 (*(undefined4 *)GIMG(0x1521894))
#define DAT_01521898 (*(undefined4 *)GIMG(0x1521898))
#define DAT_0152189c (*(undefined4 *)GIMG(0x152189c))

// FUN_006268a0 @ 0x006268a0 (SporeApp(V2).c:286015) [ci_lift, frame]
#undef DAT_015f65fc
#undef DAT_015f6600
#undef DAT_015f6604
#define DAT_015f65fc (*(float *)GIMG(0x15f65fc))
#define DAT_015f6600 (*(float *)GIMG(0x15f6600))
#define DAT_015f6604 (*(float *)GIMG(0x15f6604))
void FUN_006268a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(short, 0x36)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_34 = DAT_015f65fc;
  local_30 = DAT_015f6600;
  local_36 = 0;
  local_2c = DAT_015f6604;
  local_38 = 0;
  local_28 = 1.0;
  FUN_0041cb40(&local_24,&DAT_015f672c);
  FUN_004099b0(&local_38);
  FUN_005a2d90(&local_38,-*(float *)(param_1 + 0xd4));
  if (*(char *)(param_1 + 0x150) == '\0') {
    fVar3 = *(float *)(param_1 + 0xf0) * local_28;
    fVar1 = -*(float *)(param_1 + 0xd8) * local_28;
    fVar2 = local_28 * 0.0;
    fVar4 = local_c * fVar3 + local_18 * fVar1 + local_24 * fVar2;
    fVar5 = local_8 * fVar3 + local_14 * fVar1 + local_20 * fVar2;
    fVar1 = local_4 * fVar3 + local_10 * fVar1 + local_1c * fVar2;
  }
  else {
    *(undefined4 *)(param_1 + 0x144) = 0;
    *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0xd8) ^ 0x80000000;
    *(undefined4 *)(param_1 + 0x14c) = *(undefined4 *)(param_1 + 0xf0);
    fVar2 = *(float *)(param_1 + 0x13c) * local_28;
    fVar3 = *(float *)(param_1 + 0x140) * local_28;
    fVar1 = *(float *)(param_1 + 0x138) * local_28;
    fVar4 = local_c * fVar3 + local_18 * fVar2 + local_24 * fVar1;
    fVar5 = local_8 * fVar3 + local_14 * fVar2 + local_20 * fVar1;
    fVar1 = local_4 * fVar3 + local_10 * fVar2 + local_1c * fVar1;
  }
  local_34 = *(float *)(param_1 + 0x78) + local_34 + fVar4;
  local_38 = local_38 | 4;
  local_30 = *(float *)(param_1 + 0x7c) + local_30 + fVar5;
  local_36 = local_36 + 2;
  local_2c = *(float *)(param_1 + 0x80) + local_2c + fVar1;
  FUN_00537dc0((void *)(param_1 + 0x194),&local_38);
  *(undefined1 *)(param_1 + 0x1cc) = 0;
  return;
}
#undef local_38
#undef local_36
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
#undef local_4
#undef DAT_015f65fc
#undef DAT_015f6600
#undef DAT_015f6604
#define DAT_015f65fc (*(undefined4 *)GIMG(0x15f65fc))
#define DAT_015f6600 (*(undefined4 *)GIMG(0x15f6600))
#define DAT_015f6604 (*(undefined4 *)GIMG(0x15f6604))

// FUN_00626b50 @ 0x00626b50 (SporeApp(V2).c:286079) [ci_lift, frame]
#undef DAT_015f65fc
#undef DAT_015f6600
#undef DAT_015f6604
#define DAT_015f65fc (*(float *)GIMG(0x15f65fc))
#define DAT_015f6600 (*(float *)GIMG(0x15f6600))
#define DAT_015f6604 (*(float *)GIMG(0x15f6604))
void FUN_00626b50_ghidra(void *this, uint param_1, double param_2_, double param_3_, float *param_4)
{
  GHIDRA_FRAME(0x38);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(short, 0x36)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00625560(this,param_1 ^ 0x80000000,param_2,param_3);
  local_34 = DAT_015f65fc;
  local_30 = DAT_015f6600;
  local_36 = 0;
  local_2c = DAT_015f6604;
  local_38 = 0;
  local_28 = 1.0;
  FUN_0041cb40(&local_24,&DAT_015f672c);
  *(float *)((int)this + 0x78) = DAT_015f65fc;
  *(float *)((int)this + 0x7c) = DAT_015f6600;
  *(float *)((int)this + 0x80) = DAT_015f6604;
  *(float *)((int)this + 0x6c) = DAT_015f65fc;
  *(float *)((int)this + 0x70) = DAT_015f6600;
  *(float *)((int)this + 0x74) = DAT_015f6604;
  *(float *)((int)this + 0x138) = *param_4;
  *(float *)((int)this + 0x13c) = param_4[1];
  fVar1 = param_4[2];
  *(undefined4 *)((int)this + 0x144) = 0;
  *(float *)((int)this + 0x140) = fVar1;
  *(uint *)((int)this + 0x148) = *(uint *)((int)this + 300) ^ 0x80000000;
  *(undefined4 *)((int)this + 0x14c) = *(undefined4 *)((int)this + 0xf0);
  FUN_004099b0(&local_38);
  FUN_005a2d90(&local_38,-*(float *)((int)this + 0xd4));
  fVar1 = *param_4 * local_28;
  fVar2 = param_4[1] * local_28;
  fVar3 = param_4[2] * local_28;
  local_34 = *(float *)((int)this + 0x78) +
             local_34 + local_c * fVar3 + local_24 * fVar1 + local_18 * fVar2;
  local_30 = *(float *)((int)this + 0x7c) +
             local_30 + local_8 * fVar3 + local_20 * fVar1 + local_14 * fVar2;
  local_36 = local_36 + 2;
  local_38 = local_38 | 4;
  local_2c = *(float *)((int)this + 0x80) +
             local_2c + local_4 * fVar3 + local_10 * fVar2 + local_1c * fVar1;
  FUN_00537dc0((void *)((int)this + 0x194),&local_38);
  *(undefined1 *)((int)this + 0x1cc) = 0;
  *(undefined1 *)((int)this + 0x150) = 1;
  return;
}
#undef local_38
#undef local_36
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
#undef local_4
#undef DAT_015f65fc
#undef DAT_015f6600
#undef DAT_015f6604
#define DAT_015f65fc (*(undefined4 *)GIMG(0x15f65fc))
#define DAT_015f6600 (*(undefined4 *)GIMG(0x15f6600))
#define DAT_015f6604 (*(undefined4 *)GIMG(0x15f6604))

// FUN_00626db0 @ 0x00626db0 (SporeApp(V2).c:286143)
#undef DAT_015f65fc
#undef DAT_015f6600
#undef DAT_015f6604
#define DAT_015f65fc (*(float *)GIMG(0x15f65fc))
#define DAT_015f6600 (*(float *)GIMG(0x15f6600))
#define DAT_015f6604 (*(float *)GIMG(0x15f6604))
void FUN_00626db0(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  byte bVar8;
  float fVar9;
  float fVar10;
  
  if (*(char *)((int)this + 0x1cc) != '\0') {
    FUN_006268a0((int)this);
  }
  fVar10 = DAT_015f6604;
  fVar9 = DAT_015f6600;
  fVar7 = DAT_015f65fc;
  bVar8 = *(byte *)((int)this + 0x194);
  *param_1 = DAT_015f65fc;
  param_1[1] = fVar9;
  param_1[2] = fVar10;
  if ((bVar8 & 2) != 0) {
    fVar1 = *(float *)((int)this + 0x1b8);
    fVar2 = *(float *)((int)this + 0x1c4);
    fVar3 = *(float *)((int)this + 0x1ac);
    fVar4 = *(float *)((int)this + 0x1c8);
    fVar5 = *(float *)((int)this + 0x1bc);
    fVar6 = *(float *)((int)this + 0x1b0);
    *param_1 = *(float *)((int)this + 0x1c0) * fVar10 + *(float *)((int)this + 0x1b4) * fVar9 +
               *(float *)((int)this + 0x1a8) * fVar7;
    param_1[1] = fVar2 * fVar10 + fVar1 * fVar9 + fVar3 * fVar7;
    param_1[2] = fVar4 * fVar10 + fVar5 * fVar9 + fVar6 * fVar7;
  }
  fVar7 = *(float *)((int)this + 0x1a4);
  *param_1 = fVar7 * *param_1 + *(float *)((int)this + 0x198);
  param_1[1] = fVar7 * param_1[1] + *(float *)((int)this + 0x19c);
  param_1[2] = param_1[2] * fVar7 + *(float *)((int)this + 0x1a0);
  return;
}
#undef DAT_015f65fc
#undef DAT_015f6600
#undef DAT_015f6604
#define DAT_015f65fc (*(undefined4 *)GIMG(0x15f65fc))
#define DAT_015f6600 (*(undefined4 *)GIMG(0x15f6600))
#define DAT_015f6604 (*(undefined4 *)GIMG(0x15f6604))

// FUN_00626ee0 @ 0x00626ee0 (SporeApp(V2).c:286188)
#undef DAT_015f6778
#undef DAT_015f677c
#define DAT_015f6778 (*(float *)GIMG(0x15f6778))
#define DAT_015f677c (*(float *)GIMG(0x15f677c))
void FUN_00626ee0(void *this, undefined4 param_1)
{
  float fVar1;
  float fVar2;
  
  *(undefined4 *)((int)this + 0x98) = param_1;
  FUN_00625a90((int)this);
  *(undefined4 *)((int)this + 0xe8) = *(undefined4 *)((int)this + 0xc4);
  *(undefined4 *)((int)this + 0xec) = *(undefined4 *)((int)this + 200);
  *(undefined4 *)((int)this + 0xf0) = *(undefined4 *)((int)this + 0xcc);
  fVar1 = *(float *)((int)this + 0xec) - DAT_015f6778;
  fVar2 = *(float *)((int)this + 0xf0) - DAT_015f677c;
  *(float *)((int)this + 0xdc) = *(float *)((int)this + 0xe8) - DAT_015f6774;
  *(float *)((int)this + 0xe0) = fVar1;
  *(float *)((int)this + 0xe4) = fVar2;
  FUN_00625f70((int)this);
  FUN_00625bf0((int)this);
  *(undefined4 *)((int)this + 0xfc) = *(undefined4 *)((int)this + 0xdc);
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)((int)this + 0xdc);
  *(undefined4 *)((int)this + 0x100) = *(undefined4 *)((int)this + 0xe0);
  *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)((int)this + 0xe0);
  *(undefined4 *)((int)this + 0xa8) = *(undefined4 *)((int)this + 0x108);
  *(undefined4 *)((int)this + 0x104) = *(undefined4 *)((int)this + 0xe4);
  *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)((int)this + 0xe4);
  *(undefined4 *)((int)this + 0xac) = *(undefined4 *)((int)this + 0x10c);
  *(undefined4 *)((int)this + 0xb0) = *(undefined4 *)((int)this + 0x110);
  FUN_00625e70((int)this);
  *(undefined4 *)((int)this + 0xb4) = *(undefined4 *)((int)this + 0x114);
  *(undefined4 *)((int)this + 0xb8) = *(undefined4 *)((int)this + 0x118);
  *(undefined4 *)((int)this + 0xbc) = *(undefined4 *)((int)this + 0x11c);
  *(undefined4 *)((int)this + 0xc0) = *(undefined4 *)((int)this + 0x120);
  return;
}
#undef DAT_015f6778
#undef DAT_015f677c
#define DAT_015f6778 (*(uint *)GIMG(0x15f6778))
#define DAT_015f677c (*(uint *)GIMG(0x15f677c))

// FUN_00627060 @ 0x00627060 (SporeApp(V2).c:286225) [frame]
#undef DAT_01521894
#undef DAT_01521898
#undef DAT_0152189c
#define DAT_01521894 (*(float *)GIMG(0x1521894))
#define DAT_01521898 (*(float *)GIMG(0x1521898))
#define DAT_0152189c (*(float *)GIMG(0x152189c))
void FUN_00627060(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x18);
  float *pfVar1;
  float fVar2;
  float fVar3;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  local_14 = DAT_0152189c;
  fVar3 = DAT_01521894 * 0.017453292;
  local_10 = DAT_01521898 * 0.017453292;
  *(undefined4 *)((int)this + 0xd0) = 0;
  fVar2 = 0.0;
  if (0.0 <= *(float *)((int)this + 0x160)) {
    fVar2 = *(float *)((int)this + 0x160);
  }
  if (*(float *)((int)this + 0x164) <= fVar2) {
    fVar2 = *(float *)((int)this + 0x164);
  }
  *(float *)((int)this + 0xd4) = fVar2;
  *(undefined4 *)((int)this + 0xd8) = 0x40000000;
  *(undefined1 *)((int)this + 0x1cc) = 1;
  *(float *)((int)this + 0x124) = fVar3;
  if (local_10 <= *(float *)((int)this + 0x160)) {
    local_10 = *(float *)((int)this + 0x160);
  }
  if (*(float *)((int)this + 0x164) <= local_10) {
    local_10 = *(float *)((int)this + 0x164);
  }
  *(float *)((int)this + 0x128) = local_10;
  local_18 = 0.1;
  pfVar1 = &local_14;
  if (local_14 <= 0.1) {
    pfVar1 = &local_18;
  }
  *(float *)((int)this + 300) = *pfVar1;
  *(undefined4 *)((int)this + 0x84) = param_1;
  FUN_00628100((int)this + 0x10);
  FUN_00625830((int)this);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef DAT_01521894
#undef DAT_01521898
#undef DAT_0152189c
#define DAT_01521894 (*(undefined4 *)GIMG(0x1521894))
#define DAT_01521898 (*(undefined4 *)GIMG(0x1521898))
#define DAT_0152189c (*(undefined4 *)GIMG(0x152189c))

// FUN_006271a0 @ 0x006271a0 (SporeApp(V2).c:286271)
undefined2 * FUN_006271a0(undefined2 *param_1, ushort *param_2, undefined2 *param_3)
{
  *param_1 = *param_3;
  param_1[1] = param_3[1];
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_3 + 2);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_3 + 6);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_3 + 8);
  FUN_0041cb40(param_1 + 10,(undefined4 *)(param_3 + 10));
  FUN_0040ccb0(param_1,param_2);
  return param_1;
}

// FUN_006271f0 @ 0x006271f0 (SporeApp(V2).c:286287) [vcall_this]
#undef DAT_015f65fc
#undef DAT_015f6600
#undef DAT_015f6604
#define DAT_015f65fc (*(float *)GIMG(0x15f65fc))
#define DAT_015f6600 (*(float *)GIMG(0x15f6600))
#define DAT_015f6604 (*(float *)GIMG(0x15f6604))
undefined4 * FUN_006271f0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *(undefined ***)((int)this + 4) = &PTR_FUN_013eb384;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)this = &PTR_FUN_013fdf48;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013fdf34;
  *(undefined ***)((int)this + 8) = &PTR_LAB_013fdf24;
  FUN_006281c0((int)this + 0x10);
  *(undefined4 *)((int)this + 0x154) = 0x3c8efa35;
  *(undefined4 *)((int)this + 0x158) = 0x3b8efa35;
  *(undefined4 *)((int)this + 0x15c) = 0x3a83126f;
  *(undefined4 *)((int)this + 0x160) = DAT_01521b64;
  *(undefined4 *)((int)this + 0x164) = DAT_01521b68;
  *(undefined4 *)((int)this + 0x168) = 0x40a00000;
  *(undefined4 *)((int)this + 0x174) = 0x461c4000;
  *(undefined4 *)((int)this + 0x16c) = 0x41c80000;
  *(undefined4 *)((int)this + 0x178) = 0x3f000000;
  *(undefined4 *)((int)this + 0x17c) = 0x3f000000;
  *(undefined4 *)((int)this + 0x180) = 0x3f000000;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x170) = 0x3f800000;
  *(undefined4 *)((int)this + 0x184) = 0x3f800000;
  *(undefined4 *)((int)this + 0x188) = 0x3f800000;
  *(undefined4 *)((int)this + 0x18c) = 0x41f00000;
  *(undefined4 *)((int)this + 400) = 0x41f00000;
  *(undefined2 *)((int)this + 0x196) = 0;
  *(undefined2 *)((int)this + 0x194) = 0;
  *(undefined4 *)((int)this + 0x198) = DAT_015f65fc;
  *(undefined4 *)((int)this + 0x19c) = DAT_015f6600;
  *(undefined4 *)((int)this + 0x1a0) = DAT_015f6604;
  *(undefined4 *)((int)this + 0x1a4) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x1a8),&DAT_015f672c);
  *(undefined1 *)((int)this + 0x1cc) = 1;
  *(undefined4 *)((int)this + 0x1d0) = 0;
  *(undefined4 *)((int)this + 0x1d4) = 0;
  *(undefined4 *)((int)this + 0x1d8) = 0;
  *(undefined4 *)((int)this + 0x1dc) = 0;
  *(undefined4 *)((int)this + 0x1e0) = 0;
  *(undefined4 *)((int)this + 0x1e4) = 0;
  *(undefined4 *)((int)this + 0x1e8) = 0;
  *(undefined1 *)((int)this + 0x1ec) = 0;
  *(undefined1 *)((int)this + 0x1ed) = 0;
  *(undefined1 *)((int)this + 0x1ee) = 0;
  *(undefined1 *)((int)this + 0x1ef) = 0;
  *(undefined1 *)((int)this + 0x1f0) = 1;
  *(undefined4 *)((int)this + 500) = 0;
  *(undefined4 *)((int)this + 0x1f8) = 0;
  *(undefined4 *)((int)this + 0x1fc) = 0;
  *(undefined4 **)((int)this + 0x200) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = DAT_015f65fc;
  *(undefined4 *)((int)this + 0xa0) = DAT_015f6600;
  *(undefined4 *)((int)this + 0xa4) = DAT_015f6604;
  *(undefined4 *)((int)this + 0xa8) = DAT_015f65fc;
  *(undefined4 *)((int)this + 0xac) = DAT_015f6600;
  *(undefined4 *)((int)this + 0xb0) = DAT_015f6604;
  *(undefined4 *)((int)this + 0xb4) = DAT_01521a70;
  *(undefined4 *)((int)this + 0xb8) = DAT_01521a74;
  *(undefined4 *)((int)this + 0xbc) = DAT_01521a78;
  *(undefined4 *)((int)this + 0xc0) = DAT_01521a7c;
  *(undefined4 *)((int)this + 0xc4) = DAT_015f65fc;
  *(undefined4 *)((int)this + 200) = DAT_015f6600;
  uVar1 = DAT_015f6604;
  *(undefined4 *)((int)this + 0xd8) = *(undefined4 *)((int)this + 0x168);
  *(undefined4 *)((int)this + 0xcc) = uVar1;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0xdc) = DAT_015f65fc;
  *(undefined4 *)((int)this + 0xe0) = DAT_015f6600;
  *(undefined4 *)((int)this + 0xe4) = DAT_015f6604;
  *(undefined4 *)((int)this + 0xe8) = DAT_015f65fc;
  *(undefined4 *)((int)this + 0xec) = DAT_015f6600;
  *(undefined4 *)((int)this + 0xf0) = DAT_015f6604;
  *(undefined4 *)((int)this + 0xf4) = 0;
  *(undefined4 *)((int)this + 0xf8) = 0;
  *(undefined4 *)((int)this + 0xfc) = DAT_015f65fc;
  *(undefined4 *)((int)this + 0x100) = DAT_015f6600;
  *(undefined4 *)((int)this + 0x104) = DAT_015f6604;
  *(undefined4 *)((int)this + 0x108) = DAT_015f65fc;
  *(undefined4 *)((int)this + 0x10c) = DAT_015f6600;
  *(undefined4 *)((int)this + 0x110) = DAT_015f6604;
  *(undefined4 *)((int)this + 0x114) = DAT_01521a70;
  *(undefined4 *)((int)this + 0x118) = DAT_01521a74;
  *(undefined4 *)((int)this + 0x11c) = DAT_01521a78;
  uVar1 = DAT_01521a7c;
  *(undefined1 *)((int)this + 0x134) = 0;
  *(undefined4 *)((int)this + 0x120) = uVar1;
  *(undefined4 *)((int)this + 0x124) = 0;
  *(undefined4 *)((int)this + 0x128) = 0;
  *(undefined4 *)((int)this + 300) = 0;
  *(undefined4 *)((int)this + 0x130) = 0;
  return this;
}
#undef DAT_015f65fc
#undef DAT_015f6600
#undef DAT_015f6604
#define DAT_015f65fc (*(undefined4 *)GIMG(0x15f65fc))
#define DAT_015f6600 (*(undefined4 *)GIMG(0x15f6600))
#define DAT_015f6604 (*(undefined4 *)GIMG(0x15f6604))
