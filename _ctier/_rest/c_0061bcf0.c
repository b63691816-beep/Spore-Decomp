/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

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
  
  puVar1 = CopyAmbRefPairs(param_2,*(undefined4 **)((int)this + 4),param_1);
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

// FUN_00625350 @ 0x00625350 (SporeApp(V2).c:285204)
void FUN_00625350(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 500) = param_1;
  *(undefined4 *)((int)this + 0x1f8) = param_2;
  *(undefined4 *)((int)this + 0x1fc) = 0;
  return;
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
