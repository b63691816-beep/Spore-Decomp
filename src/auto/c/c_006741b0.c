/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006741b0 @ 0x006741b0 (SporeApp(V2).c:341874) [code_label]
int FUN_006741b0(int *param_1, ushort *param_2)
{
  extern uint LAB_0067420a();
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  iVar2 = *param_1;
  do {
    if (iVar2 == param_1[1]) {
      return 0;
    }
    for (puVar6 = *(undefined4 **)(iVar2 + 900); puVar6 != *(undefined4 **)(iVar2 + 0x388);
        puVar6 = puVar6 + 0x15) {
      puVar3 = (ushort *)*puVar6;
      puVar5 = param_2;
      do {
        uVar1 = *puVar3;
        bVar7 = uVar1 < *puVar5;
        if (uVar1 != *puVar5) {
LAB_0067420a: ;
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_0067420f;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar7 = uVar1 < puVar5[1];
        if (uVar1 != puVar5[1]) goto LAB_0067420a;
        puVar3 = puVar3 + 2;
        puVar5 = puVar5 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_0067420f: ;
      if (iVar4 == 0) {
        return iVar2;
      }
    }
    iVar2 = iVar2 + 0x63c;
  } while( true );
}

// FUN_00674230 @ 0x00674230 (SporeApp(V2).c:341921)
uint * FUN_00674230(void *this, uint param_1, uint param_2_)
{
  undefined2 param_2 = (undefined2)param_2_;
  undefined4 *puVar1;
  void *_Src;
  uint uVar2;
  uint uVar3;
  void *_Dst;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)this;
  uVar2 = *(int *)((int)this + 4) - (int)puVar4 >> 1;
  if (uVar2 < param_1) {
    puVar1 = (undefined4 *)((int)puVar4 + uVar2 * 2);
    if (puVar4 < puVar1) {
      uVar2 = ((uint)((int)puVar1 + (-1 - (int)puVar4)) >> 1) + 1;
      for (uVar3 = uVar2 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar4 = CONCAT22(param_2,param_2);
        puVar4 = puVar4 + 1;
      }
      for (uVar2 = (uint)((uVar2 & 1) != 0); uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined2 *)puVar4 = param_2;
        puVar4 = (undefined4 *)((int)puVar4 + 2);
      }
    }
    FUN_0042d2e0(this,param_1 - (*(int *)((int)this + 4) - *(int *)this >> 1),param_2);
  }
  else {
    puVar1 = (undefined4 *)(param_1 * 2 + (int)puVar4);
    if (puVar4 < puVar1) {
      uVar2 = ((uint)((int)puVar1 + (-1 - (int)puVar4)) >> 1) + 1;
      for (uVar3 = uVar2 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar4 = CONCAT22(param_2,param_2);
        puVar4 = puVar4 + 1;
      }
      for (uVar2 = (uint)((uVar2 & 1) != 0); uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined2 *)puVar4 = param_2;
        puVar4 = (undefined4 *)((int)puVar4 + 2);
      }
    }
    _Src = *(void **)((int)this + 4);
    _Dst = (void *)(*(int *)this + param_1 * 2);
    if (_Dst != _Src) {
      memmove(_Dst,_Src,2);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 1) * -2;
      return this;
    }
  }
  return this;
}

// FUN_006742f0 @ 0x006742f0 (SporeApp(V2).c:341974)
undefined4 * FUN_006742f0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *this;
  undefined4 *puVar1;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -0x15;
    this = param_3 + -0x15;
    if (this != puVar1) {
      if ((undefined2 *)*this != (undefined2 *)param_3[-0x14]) {
        *(undefined2 *)*this = 0;
        param_3[-0x14] = *this;
      }
      FUN_00672750(this,(int *)*puVar1,(int *)param_2[-0x14]);
    }
    param_3 = this;
    param_2 = puVar1;
  } while (puVar1 != param_1);
  return this;
}

// FUN_00674340 @ 0x00674340 (SporeApp(V2).c:342001)
undefined4 * FUN_00674340(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 != param_2) {
    puVar1 = param_3 + 5;
    do {
      if (param_3 != (undefined4 *)0x0) {
        puVar1[-1] = puVar1;
        puVar1[-4] = puVar1;
        *param_3 = puVar1;
        puVar1[-3] = puVar1 + 0x10;
        *(undefined2 *)puVar1 = 0;
        FUN_00672750(param_3,(int *)*param_1,(int *)param_1[1]);
      }
      param_1 = param_1 + 0x15;
      param_3 = param_3 + 0x15;
      puVar1 = puVar1 + 0x15;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_006743a0 @ 0x006743a0 (SporeApp(V2).c:342028)
int FUN_006743a0(int *param_1, int *param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *param_1;
    if (((2 < (int)(param_1[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[4])) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x15;
    param_3 = param_3 + 0x54;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_006743f0 @ 0x006743f0 (SporeApp(V2).c:342049)
undefined4 * FUN_006743f0(void *this, int *param_1)
{
  undefined2 *puVar1;
  short sVar2;
  int *piVar3;
  
  puVar1 = (undefined2 *)((int)this + 0x14);
  *(undefined2 **)((int)this + 0x10) = puVar1;
  *(int *)((int)this + 8) = (int)this + 0x54;
  *(undefined2 **)((int)this + 4) = puVar1;
  *(undefined2 **)this = puVar1;
  *puVar1 = 0;
  sVar2 = (short)*param_1;
  piVar3 = param_1;
  while (sVar2 != 0) {
    piVar3 = (int *)((int)piVar3 + 2);
    sVar2 = *(short *)piVar3;
  }
  FUN_00672750(this,param_1,(int *)((int)param_1 + ((int)piVar3 - (int)param_1 >> 1) * 2));
  return this;
}

// FUN_00674440 @ 0x00674440 (SporeApp(V2).c:342074)
void FUN_00674440(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *this_00;
  undefined4 *puVar4;
  undefined4 *local_8;
  int local_4;
  
  piVar2 = *(int **)((int)this + 4);
  if (piVar2 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar2)) {
      param_2 = param_2 + 0x15;
    }
    if (piVar2 != (int *)0x0) {
      piVar1 = piVar2 + 5;
      piVar2[4] = (int)piVar1;
      piVar2[2] = (int)(piVar2 + 0x15);
      piVar2[1] = (int)piVar1;
      *piVar2 = (int)piVar1;
      *(undefined2 *)piVar1 = 0;
      FUN_00672750(piVar2,(int *)piVar2[-0x15],(int *)piVar2[-0x14]);
    }
    FUN_006742f0(param_1,*(undefined4 **)((int)this + 4) + -0x15,*(undefined4 **)((int)this + 4));
    if (param_1 != param_2) {
      if ((undefined2 *)*param_1 != (undefined2 *)param_1[1]) {
        *(undefined2 *)*param_1 = 0;
        param_1[1] = *param_1;
      }
      FUN_00672750(param_1,(int *)*param_2,(int *)param_2[1]);
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x54;
    return;
  }
  local_4 = ((int)piVar2 - *(int *)this) / 0x54;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00674527;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x54,"Editor",0);
LAB_00674527: ;
  piVar2 = *(int **)this;
  this_00 = FUN_00674340(piVar2,param_1,local_8);
  FUN_006743a0(piVar2,param_1,(int)local_8);
  if (this_00 != (undefined4 *)0x0) {
    puVar4 = this_00 + 5;
    this_00[4] = puVar4;
    this_00[1] = puVar4;
    *this_00 = puVar4;
    this_00[2] = this_00 + 0x15;
    *(undefined2 *)puVar4 = 0;
    FUN_00672750(this_00,(int *)*param_2,(int *)param_2[1]);
  }
  piVar2 = *(int **)((int)this + 4);
  puVar4 = FUN_00674340(param_1,piVar2,this_00 + 0x15);
  FUN_006743a0(param_1,piVar2,(int)(this_00 + 0x15));
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar3);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 0x15;
  return;
}

// FUN_006745d0 @ 0x006745d0 (SporeApp(V2).c:342150)
void FUN_006745d0(void *this, int *param_1)
{
  int *piVar1;
  int *this_00;
  
  this_00 = *(int **)((int)this + 4);
  if (this_00 < *(int **)((int)this + 8)) {
    *(int **)((int)this + 4) = this_00 + 0x15;
    if (this_00 != (int *)0x0) {
      piVar1 = this_00 + 5;
      this_00[4] = (int)piVar1;
      this_00[2] = (int)(this_00 + 0x15);
      this_00[1] = (int)piVar1;
      *this_00 = (int)piVar1;
      *(undefined2 *)piVar1 = 0;
      FUN_00672750(this_00,(int *)*param_1,(int *)param_1[1]);
      return;
    }
  }
  else {
    FUN_00674440(this,this_00,param_1);
  }
  return;
}

// FUN_00674620 @ 0x00674620 (SporeApp(V2).c:342178)
undefined4 * FUN_00674620(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00673710(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00674d30 @ 0x00674d30 (SporeApp(V2).c:342190)
void FUN_00674d30(void *this, short *param_1, undefined4 param_2)
{
  short sVar1;
  short *psVar2;
  
  *(undefined4 *)((int)this + 0x94) = 0;
  FUN_00429520((void *)((int)this + 0x84),0);
  FUN_00429520((void *)((int)this + 0x74),0);
  FUN_00673a90((void *)((int)this + 0xa0),*(void **)((int)this + 0xa0),
               *(undefined4 **)((int)this + 0xa4));
  *(undefined4 *)((int)this + 0x60) = 0;
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0x84),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  *(undefined4 *)((int)this + 0x94) = param_2;
  FUN_006729d0(this);
  return;
}

// FUN_00674dc0 @ 0x00674dc0
/* GHIDRA-STUB: body failed to compile as C: invalid type argument of unary '*' (have 'undefined4' {aka 'unsigned int'}) @@ uVar6 = (*_DAT_01667bb0)(); */
uint FUN_00674dc0_ghidra(undefined4 param_1, void *param_2)
{
  ghidra_unimplemented("FUN_00674dc0_ghidra");
  return (uint)0;
}
#if 0
  short sVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  short *psVar5;
  undefined4 uVar6;
  undefined4 unaff_EBX;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  short *psStack_c8cc;
  int *piStack_c8c8;
  int *piStack_c8c4;
  undefined4 uStack_c8c0;
  int iStack_c8bc;
  undefined4 uStack_c8b8;
  int **ppiVar10;
  int *local_c8a4;
  undefined *puStack_c8a0;
  int *piStack_c89c;
  undefined2 *puStack_c898;
  undefined2 *puStack_c894;
  undefined4 auStack_c880 [3];
  undefined1 auStack_c874 [12];
  int iStack_c868;
  undefined4 uStack_c864;
  undefined4 uStack_c860;
  int iStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x674dca;
  uStack_c8b8 = 0x674dde;
  FUN_006726f0(param_2,0);
  local_c8a4 = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar9 = local_c8a4;
  if (local_c8a4 != (int *)0x0) {
    local_c8a4 = (int *)0x0;
    (**(code **)(*piVar9 + 4))();
  }
  ppiVar10 = &local_c8a4;
  uStack_c8b8 = 0x41bbeb9;
  iStack_c8bc = 0x3bc56e83;
  uStack_c8c0 = 0x674e14;
  (**(code **)(*piVar3 + 0x2c))();
  iStack_c868 = iStack_8;
  uStack_c864 = 0x2fac0b6;
  uStack_c860 = 0x2fabf01;
  uStack_c8c0 = 0x674e38;
  piVar3 = (int *)FUN_008de1a0();
  uStack_c8c0 = 0;
  piStack_c8c4 = (int *)0x0;
  piStack_c8c8 = (int *)0x0;
  psStack_c8cc = (short *)0x0;
  piVar9 = &iStack_c868;
  uVar4 = (**(code **)(*piVar3 + 0xc))();
  if (piStack_c8c4 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piStack_c8c4 + 0xc))(0x30410fc);
    if (piVar3 != (int *)0x0) {
      FUN_00673c50(auStack_c874,piStack_c8c8);
      puStack_c8a0 = &_Src_01667bac;
      piStack_c89c = (int *)&_Src_01667bac;
      puStack_c898 = &DAT_01667bae;
      FUN_006a1400(piStack_c8c8,0x14d9cf40,&stack0xffff3750,unaff_EBX,piVar9);
      psVar5 = (short *)&_Src_01667bac;
      sVar1 = __Src_01667bac;
      while (sVar1 != 0) {
        psVar5 = psVar5 + 1;
        sVar1 = *psVar5;
      }
      FUN_00672750(param_2,(int *)&_Src_01667bac,
                   (int *)(&_Src_01667bac + ((int)(psVar5 + -0xb33dd6) >> 1) * 2));
      FUN_00b90720((undefined1 *)&uStack_c8b8);
      puVar8 = &uStack_c8c0;
      uStack_c8c0 = 0;
      iStack_c8bc = 0;
      puVar7 = &uStack_c8b8;
      cVar2 = (**(code **)(*piVar3 + 0x1c))(puVar7,puVar8,&iStack_c8bc);
      while (cVar2 != '\0') {
        FUN_00674d30(auStack_c880,psStack_c8cc,&stack0xffff3754);
        psVar5 = (short *)&_Src_01667bac;
        sVar1 = __Src_01667bac;
        while (sVar1 != 0) {
          psVar5 = psVar5 + 1;
          sVar1 = *psVar5;
        }
        FUN_00672750(param_2,(int *)&_Src_01667bac,
                     (int *)(&_Src_01667bac + ((int)(psVar5 + -0xb33dd6) >> 1) * 2));
        cVar2 = (**(code **)(*piVar3 + 0x1c))(&piStack_c8c4,&psStack_c8cc,&piStack_c8c8);
      }
      piStack_c89c = (int *)&_Src_01667bac;
      puStack_c898 = (undefined2 *)&_Src_01667bac;
      puStack_c894 = &DAT_01667bae;
      FUN_006a1400(piVar9,0x1f92fc44,&piStack_c89c,puVar7,puVar8);
      sVar1 = (short)*piStack_c89c;
      piVar3 = piStack_c89c;
      while (sVar1 != 0) {
        piVar3 = (int *)((int)piVar3 + 2);
        sVar1 = *(short *)piVar3;
      }
      FUN_00672750(param_2,piStack_c89c,
                   (int *)((int)piStack_c89c + ((int)piVar3 - (int)piStack_c89c >> 1) * 2));
      if ((2 < (int)((int)puStack_c894 - (int)piStack_c89c & 0xfffffffeU)) &&
         (piStack_c89c != (int *)0x0)) {
        FUN_00f47380((int)piStack_c89c);
      }
      if ((2 < (int)((int)ppiVar10 - iStack_c8bc & 0xfffffffeU)) && (iStack_c8bc != 0)) {
        FUN_00f47380(iStack_c8bc);
      }
      if (2 < (int)((uint)(local_c8a4 + -0x599eeb) & 0xfffffffe)) {
        FUN_00f47380(0x1667bac);
      }
      uVar6 = FUN_00673710(auStack_c880);
      if (&stack0x00000000 != (undefined1 *)0xc8ac) {
        uVar6 = (*_DAT_01667bb0)();
      }
      if (piVar9 != (int *)0x0) {
        uVar6 = (**(code **)(*piVar9 + 4))();
      }
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    uVar4 = 0;
    if (piStack_c8c4 != (int *)0x0) {
      uVar4 = (**(code **)(*piStack_c8c4 + 4))();
    }
  }
  if (piStack_c8c8 != (int *)0x0) {
    uVar4 = (**(code **)(*piStack_c8c8 + 4))();
  }
  return uVar4 & 0xffffff00;
#endif

// SP_cSPUISporeGuidePage_LoadSporeGuidePage @ 0x00675080 (SporeApp(V2).c:342358) [ci_lift, frame, regvars, stackref]
void SP_cSPUISporeGuidePage_LoadSporeGuidePage_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x828);
  undefined4 stack0x00000000;
  ushort uVar1;
  undefined4 uVar2;
  ushort *puVar3;
  int *piVar4;
#define local_824 GHIDRA_FARR(float, [2], 0x824)
#define local_81c GHIDRA_FVAR(int, 0x81c)
#define local_814 GHIDRA_FVAR(ushort *, 0x814)
#define local_810 GHIDRA_FVAR(ushort *, 0x810)
#define local_800 GHIDRA_FARR(ushort, [1024], 0x800)
  
  if (*(int *)((int)this + 0x6c) != 0) {
    local_800[0] = 0;
    local_814 = local_800;
    local_810 = local_800;
    uVar2 = FUN_00674dc0(param_1,&local_814);
    if ((char)uVar2 != '\0') {
      puVar3 = local_814;
      do {
        uVar1 = *puVar3;
        puVar3 = puVar3 + 1;
      } while (uVar1 != 0);
      FUN_00837360(local_824,local_814,((int)puVar3 - (int)(local_814 + 1) >> 1) * 2,L"text/html",
                   0x10,'\0');
      if (*(int *)((int)this + 0x6c) == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(*(int *)((int)this + 0x6c) + 4);
      }
      FUN_00997730((void *)((int)this + 8),piVar4,local_824[0],(ushort *)0x0,0);
      if ((2 < (int)(local_81c - (int)local_824[0] & 0xfffffffeU)) && (local_824[0] != 0.0)) {
        FUN_00f47380((int)local_824[0]);
      }
    }
    local_824[0] = 0.0;
    local_824[1] = 0.0;
    FUN_00993490(*(void **)((int)this + 0x6c),local_824);
    if (((2 < (int)((int)&stack0x00000000 - (int)local_814 & 0xfffffffeU)) &&
        (local_814 != (ushort *)0x0)) && (local_814 != local_800)) {
      FUN_00f47380((int)local_814);
    }
  }
  return;
}
#undef local_824
#undef local_81c
#undef local_814
#undef local_810
#undef local_800

// FUN_006751a0 @ 0x006751a0 (SporeApp(V2).c:342408) [vcall_this]
void FUN_006751a0(undefined4 param_1, undefined4 param_2)
{
  int *piVar1;
  
  piVar1 = (int *)PropertyManager();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1,0x5befd27,param_2);
  return;
}

// FUN_006751c0 @ 0x006751c0 (SporeApp(V2).c:342420)
bool FUN_006751c0(uint *param_1)
{
  switch(*param_1 >> 8 & 7) {
  case 0: ;
    return (bool)('\x01' - (param_1[1] < param_1[2]));
  case 1: ;
    return param_1[2] < param_1[1];
  case 2: ;
    return param_1[1] == param_1[2];
  case 3: ;
    return param_1[1] < param_1[2];
  case 4: ;
    return (bool)('\x01' - (param_1[2] < param_1[1]));
  case 5: ;
    return param_1[1] != param_1[2];
  default: ;
    return false;
  }
}

// FUN_00675250 @ 0x00675250 (SporeApp(V2).c:342443)
undefined4 FUN_00675250(void)
{
  return DAT_015fc250;
}

// FUN_00675370 @ 0x00675370 (SporeApp(V2).c:342451)
int FUN_00675370(int param_1)
{
  if (*(char *)(param_1 + 0x24) == '\0') {
    return *(int *)(param_1 + 8) + 0x3c;
  }
  return param_1 + 0x28;
}

// FUN_006753a0 @ 0x006753a0 (SporeApp(V2).c:342462) [vcall_this]
void FUN_006753a0(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)GetServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1,0x212d3e7,0xffffd8f1);
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1,0x238de9c,0xffffd8f1);
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1,0x4bef1e3,0xffffd8f1);
  piVar1 = (int *)FUN_0067de20();
  (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), PTR_s_achievement_test_0152906c);
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0067cbe0(0);
    FUN_005fe1d0(*(int *)(param_1 + 4));
    piVar1 = *(int **)(param_1 + 4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 4) = 0;
                    // WARNING: Could not recover jumptable at 0x00675436. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00675440 @ 0x00675440 (SporeApp(V2).c:342495) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00675440_ghidra(void *this, int *param_1)
{
  undefined4 stack0xfffffffc;
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = (**(code **)(*param_1 + 0x38))((void *)(param_1), &DAT_014010d4,4);
  iVar1 = *(int *)((int)this + 0x10);
  cVar2 = (char)uVar3;
  for (iVar4 = *(int *)((int)this + 0xc); (cVar2 != '\0' && (iVar4 != iVar1)); iVar4 = iVar4 + 0x10)
  {
    if (((char)uVar3 == '\0') ||
       ((uVar3 = (**(code **)(*param_1 + 0x38))((void *)(param_1), iVar4,4), (char)uVar3 == '\0' ||
        (uVar3 = (**(code **)(*param_1 + 0x38))((void *)(param_1), iVar4 + 8,4), (char)uVar3 == '\0')))) {
      uVar3 = uVar3 & 0xffffff00;
    }
    else {
      uVar3 = CONCAT31((int3)(uVar3 >> 8),1);
    }
    cVar2 = (char)uVar3;
  }
  if (((char)uVar3 != '\0') &&
     (uVar3 = (**(code **)(*param_1 + 0x38))((void *)(param_1), &stack0xfffffffc,4), (char)uVar3 != '\0')) {
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  return uVar3 & 0xffffff00;
}

// FUN_006754d0 @ 0x006754d0 (SporeApp(V2).c:342527) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_006754d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  char cVar1;
  undefined *puVar2;
  undefined4 *this;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define auStack_14 GHIDRA_FARR(undefined1, [4], 0x14)
#define auStack_10 GHIDRA_FARR(undefined1, [16], 0x10)
  
  puVar2 = FUN_006b1f90();
  this = FUN_00926020(0x24,"Simulator",0);
  if (this == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_0069fa60(this,(int)puVar2);
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
  }
  FUN_0069e210(&local_18);
  cVar1 = FUN_0069e260(auStack_10,piVar3,&DAT_01529498,'\x01');
  if (cVar1 == '\0') {
    uVar4 = FUN_0069d860(&local_18);
    if (piVar3 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    return uVar4 & 0xffffff00;
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x10))((void *)(*(int *)(param_1 + 8)), auStack_10);
  Close_e49fe0((int)auStack_14);
  uVar5 = FUN_0069d860((undefined4 *)&stack0xffffffe4);
  if (piVar3 != (int *)0x0) {
    uVar5 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef local_18
#undef auStack_14
#undef auStack_10

// FUN_00675590 @ 0x00675590 (SporeApp(V2).c:342571)
void FUN_00675590(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  for (iVar2 = *(int *)(param_1 + 0xc); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    if ((*(byte *)(iVar2 + 4) & 2) != 0) {
      *(undefined4 *)(iVar2 + 8) = 0;
    }
  }
  *(undefined1 *)(param_1 + 0x24) = 0;
  return;
}

// FUN_006755c0 @ 0x006755c0 (SporeApp(V2).c:342589) [frame, vcall_this]
undefined4 FUN_006755c0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
  undefined4 uVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  uVar1 = FUN_006754d0((int)this);
  local_4 = (void *)(uint)(*(char *)((int)this + 0x24) != '\0');
  (**(code **)(*param_1 + 0x38))((void *)(param_1), &local_4,4);
  uVar2 = FUN_00675440(this,param_1);
  if (((char)uVar2 != '\0') && ((char)uVar1 != '\0')) {
    return 1;
  }
  return 0;
}
#undef local_4

// FUN_00675620 @ 0x00675620 (SporeApp(V2).c:342609) [vcall_this]
#undef DAT_015fc250
#define DAT_015fc250 (*(undefined4 * *)GIMG(0x15fc250))
void FUN_00675620(void)
{
  if (DAT_015fc250 != (undefined4 *)0x0) {
    FUN_006753a0((int)DAT_015fc250);
    if (DAT_015fc250 != (undefined4 *)0x0) {
      (**(code **)*DAT_015fc250)((void *)(DAT_015fc250), 1);
    }
  }
  return;
}
#undef DAT_015fc250
#define DAT_015fc250 (*(undefined4 *)GIMG(0x15fc250))

// FUN_00675650 @ 0x00675650 (SporeApp(V2).c:342623)
void FUN_00675650(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Editor",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[1];
        puVar1[1] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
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

// FUN_00675700 @ 0x00675700 (SporeApp(V2).c:342662) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined1 FUN_00675700_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000000;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  int unaff_EBX;
  int *piVar5;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0;
  piVar2 = (int *)PropertyManager();
  piVar5 = (int *)0x5befd27;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x5befd27,&local_4);
  uVar4 = 0;
  if (piVar5 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5), 0x5bef2cd);
    if ((cVar1 != '\0') && (*(short *)((int)piVar5 + 0x12) == 1)) {
      puVar3 = FUN_0041e920(piVar5);
      uVar4 = *(undefined1 *)puVar3;
    }
    if (&stack0x00000000 != &DAT_00000008) {
      (**(code **)(unaff_EBX + 4))();
    }
  }
  return uVar4;
}
#undef local_4

// FUN_00675770 @ 0x00675770 (SporeApp(V2).c:342693) [ci_lift, unknown_ret]
undefined4 FUN_00675770_ghidra(int param_1)
{
  FUN_006b6570(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00675850 @ 0x00675850 (SporeApp(V2).c:342703)
undefined4 FUN_00675850(undefined4 param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar2 = *(int **)(param_2 + 4);
  iVar3 = *piVar2;
  piVar4 = piVar2;
  if (iVar3 == 0) {
    piVar4 = piVar2 + 1;
    iVar3 = piVar2[1];
    while (iVar3 == 0) {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
    }
    iVar3 = *piVar4;
  }
  while (iVar3 != piVar2[*(int *)(param_2 + 8)]) {
    iVar3 = *(int *)(iVar3 + 4);
    while (iVar3 == 0) {
      piVar1 = piVar4 + 1;
      piVar4 = piVar4 + 1;
      iVar3 = *piVar1;
    }
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}

// FUN_006758a0 @ 0x006758a0 (SporeApp(V2).c:342736) [ci_lift, frame, unknown_ret]
undefined4 FUN_006758a0_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = (uint *)*puVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (uint *)DoAllocateBuckets_e68c90(8,"Editor",0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
      }
      puVar5[1] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_00675650(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[1] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      param_1[1] = iVar4 + iVar2;
      *(undefined1 *)(param_1 + 2) = 1;
      return GHIDRA_UNKNOWN_RET;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[1];
  }
  *param_1 = puVar5;
  param_1[1] = puVar1;
  *(undefined1 *)(param_1 + 2) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4

// FUN_00675990 @ 0x00675990 (SporeApp(V2).c:342786) [ci_lift, code_label, frame, vcall_this]
undefined1 FUN_00675990_ghidra(int *param_1, LPCWSTR param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00675a97();
  extern uint LAB_00675acf();
  extern uint LAB_00675aea();
  extern uint LAB_00675afb();
  undefined *puVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined **ppuVar4;
  undefined1 uVar5;
  bool bVar6;
#define local_50 GHIDRA_FVAR(undefined *, 0x50)
#define local_4c GHIDRA_FVAR(undefined *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined *, 0x48)
#define local_40 GHIDRA_FVAR(undefined *, 0x40)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined2 *, 0x38)
#define local_30 GHIDRA_FARR(int, [2], 0x30)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar5 = 1;
  local_50 = &_Src_01667bac;
  local_4c = &_Src_01667bac;
  local_48 = &DAT_01667bad;
  FUN_00694f00(&local_50);
  if (local_50 != local_4c) {
    bVar6 = param_2 == (LPCWSTR)0x0;
    if (bVar6) {
      local_40 = &_Src_01667bac;
      local_3c = &_Src_01667bac;
      local_38 = &DAT_01667bae;
      ppuVar4 = &local_40;
    }
    else {
      ppuVar4 = (undefined **)EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    puVar2 = local_38;
    puVar1 = local_40;
    FUN_0056e2d0(&local_20,ppuVar4);
    if (((bVar6) && (2 < (int)((int)puVar2 - (int)puVar1 & 0xfffffffeU))) &&
       (puVar1 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar1);
    }
    if (((!bVar6) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    FUN_0093c6d0(local_30,&local_50);
    if (local_20 == local_1c) {
      cVar3 = (**(code **)*param_1)((void *)(param_1), param_4);
  LAB_00675a93: ;
      if (cVar3 == '\0') goto LAB_00675a97;
  LAB_00675acf: ;
      cVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), local_30[0]);
      if (cVar3 == '\0') goto LAB_00675a97;
      bVar6 = true;
    }
    else {
      cVar3 = (**(code **)*param_1)((void *)(param_1), local_20);
      if (DAT_015d8b51 == '\0') {
        if (cVar3 != '\0') goto LAB_00675acf;
      }
      else if (cVar3 != '\0') {
        cVar3 = (**(code **)(*param_1 + 8))((void *)(param_1), &DAT_013f36bc,param_4);
        goto LAB_00675a93;
      }
  LAB_00675a97: ;
      bVar6 = false;
    }
    if (local_20 == local_1c) {
      if (!bVar6) goto LAB_00675afb;
  LAB_00675aea: ;
      cVar3 = (**(code **)(*param_1 + 4))((void *)(param_1), param_4);
      if (cVar3 == '\0') goto LAB_00675afb;
      uVar5 = 1;
    }
    else {
      param_4 = local_20;
      if (bVar6) goto LAB_00675aea;
  LAB_00675afb: ;
      uVar5 = 0;
    }
    if ((2 < (int)(iStack_28 - local_30[0] & 0xfffffffeU)) && (local_30[0] != 0)) {
      FUN_00f47380(local_30[0]);
    }
    if ((2 < (int)(iStack_18 - local_20 & 0xfffffffeU)) && (local_20 != 0)) {
      FUN_00f47380(local_20);
    }
  }
  if ((1 < (int)local_48 - (int)local_50) && (local_50 != (undefined *)0x0)) {
    FUN_00f47380((int)local_50);
  }
  return uVar5;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef iStack_28
#undef local_20
#undef local_1c
#undef iStack_18
#undef local_10
#undef local_8

// FUN_00675b60 @ 0x00675b60 (SporeApp(V2).c:342885) [ci_lift]
undefined4 * FUN_00675b60_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  FUN_006758a0(this,param_1,param_2);
  return param_1;
}

// FUN_00675b90 @ 0x00675b90 (SporeApp(V2).c:342894)
void FUN_00675b90(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 4;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-4];
      puVar2[1] = puVar2[-3];
      puVar2[2] = puVar2[-2];
      puVar2[3] = puVar2[-1];
    }
    do_copy_c7ead0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -4),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    return;
  }
  iVar1 = (int)puVar2 - *(int *)this >> 4;
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = iVar1 * 2;
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00675c3a;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar1 << 4,"Editor",0);
LAB_00675c3a: ;
  puVar3 = (undefined4 *)do_move_start_1c1e80(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
  }
  uVar4 = do_move_start_1c1e80(param_1,*(undefined4 **)((int)this + 4),puVar3 + 4);
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar1 * 4;
  *(undefined4 **)this = puVar2;
  return;
}

// FUN_00675cc0 @ 0x00675cc0 (SporeApp(V2).c:342954)
void FUN_00675cc0(int param_1)
{
  FUN_006b6570(*(int *)(param_1 + 100),*(uint *)(param_1 + 0x68));
  *(undefined4 *)(param_1 + 0x6c) = 0;
  if (1 < *(uint *)(param_1 + 0x68)) {
    FUN_00f47380(*(int *)(param_1 + 100));
  }
  FUN_006b6570(*(int *)(param_1 + 0x44),*(uint *)(param_1 + 0x48));
  *(undefined4 *)(param_1 + 0x4c) = 0;
  if (1 < *(uint *)(param_1 + 0x48)) {
    FUN_00f47380(*(int *)(param_1 + 0x44));
  }
  FUN_006b6570(*(int *)(param_1 + 0x24),*(uint *)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (1 < *(uint *)(param_1 + 0x28)) {
    FUN_00f47380(*(int *)(param_1 + 0x24));
  }
  FUN_006b6570(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return;
}

// FUN_00675d70 @ 0x00675d70 (SporeApp(V2).c:342982) [ci_lift, unknown_ret]
undefined4 FUN_00675d70_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01401178;
  param_1[1] = &PTR_LAB_01401174;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0x13] = 0x3f800000;
  param_1[0x14] = 0x40000000;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x10] = &DAT_0154df28;
  param_1[0x11] = 1;
  param_1[0x1b] = 0x3f800000;
  param_1[0x1c] = 0x40000000;
  param_1[0x19] = 1;
  param_1[0x18] = &DAT_0154df28;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x23] = 0x3f800000;
  param_1[0x24] = 0x40000000;
  param_1[0x21] = 1;
  param_1[0x20] = &DAT_0154df28;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x2b] = 0x3f800000;
  param_1[0x2c] = 0x40000000;
  param_1[0x29] = 1;
  param_1[0x28] = &DAT_0154df28;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00675e80 @ 0x00675e80 (SporeApp(V2).c:343024)
bool FUN_00675e80(void *this, uint param_1)
{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)(*(int *)((int)this + 8) + 0x28);
  puVar2 = FUN_00555a20(*(uint **)(*(int *)((int)this + 8) + 0x24),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 1)) {
    puVar2 = puVar1;
  }
  return puVar2 != puVar1;
}

// FUN_00675ed0 @ 0x00675ed0 (SporeApp(V2).c:343040) [ci_lift, frame, vcall_this]
char FUN_00675ed0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  char cVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define auStack_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define auStack_14 GHIDRA_FARR(undefined1, [20], 0x14)
  
  puVar3 = FUN_006b1f90();
  puVar4 = FUN_00926020(0x24,"Simulator",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_0069fa60(puVar4,(int)puVar3);
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
  }
  FUN_0069e040(&local_1c);
  cVar2 = FUN_0069e090(auStack_14,piVar5,&DAT_01529498);
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x14))((void *)(*(int *)(param_1 + 8)), auStack_14);
    if (cVar2 == '\0') {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xbc,"Simulator",0);
      if (puVar4 == (undefined4 *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)FUN_00675d70(puVar4);
      }
      piVar1 = *(int **)(param_1 + 8);
      if (piVar6 != piVar1) {
        if (piVar6 != (int *)0x0) {
          (**(code **)*piVar6)((void *)(piVar6));
        }
        *(int **)(param_1 + 8) = piVar6;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
    }
    Close_e49e10((int)auStack_18);
    FUN_0069d400(&uStack_20);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    return cVar2;
  }
  FUN_0069d400(&local_1c);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  return '\0';
}
#undef uStack_20
#undef local_1c
#undef auStack_18
#undef auStack_14

// FUN_00675ff0 @ 0x00675ff0 (SporeApp(V2).c:343104) [ci_lift, code_label, frame, regvars, reloc_const, vcall_this]
undefined1 FUN_00675ff0_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_006760f1();
  int iVar1;
  undefined *puVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  undefined *puVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*param_3 != param_3[1]) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    puVar2 = local_20;
    puVar8 = local_20;
    if (local_20 == local_1c) {
      puVar8 = &DAT_014011d0;
    }
    (**(code **)*param_1)((void *)(param_1), puVar8);
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 4) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_006760f1: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00675990(param_1,(LPCWSTR)0x0,iVar6,((int)GIMG(0x1401158)));
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_006760f1;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    puVar8 = puVar2;
    if (puVar2 == local_20) {
      puVar8 = &DAT_014011d0;
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), puVar8);
    if ((2 < (int)((int)local_20 - (int)puVar2 & 0xfffffffeU)) && (puVar2 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar2);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00676140 @ 0x00676140 (SporeApp(V2).c:343178) [ci_lift, frame, vcall_this]
void FUN_00676140_ghidra(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x10);
  void *this;
  int *piVar1;
  void *pvVar2;
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define auStack_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  this = param_2;
  FUN_006b6570(*(int *)((int)param_2 + 4),*(uint *)((int)param_2 + 8));
  *(undefined4 *)((int)this + 0xc) = 0;
  param_2 = (void *)0x0;
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,(uint *)&param_2,1,0);
  pvVar2 = (void *)0x0;
  if (param_2 != (void *)0x0) {
    do {
      piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
      FUN_0093a780(piVar1,&uStack_10,1,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      FUN_006758a0(this,auStack_c,&uStack_10);
      pvVar2 = (void *)((int)pvVar2 + 1);
    } while (pvVar2 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x006761ed. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef uStack_10
#undef auStack_c

// FUN_00676370 @ 0x00676370 (SporeApp(V2).c:343213)
int FUN_00676370(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = (int)param_1 - *(int *)this >> 4;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      puVar1[3] = param_2[3];
      return iVar2 * 0x10 + *(int *)this;
    }
  }
  else {
    FUN_00675b90(this,param_1,param_2);
  }
  return iVar2 * 0x10 + *(int *)this;
}

// FUN_006763e0 @ 0x006763e0 (SporeApp(V2).c:343239) [ci_lift, unknown_ret]
undefined4 FUN_006763e0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0140116c;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[0xe] = 0x3f800000;
  param_1[0xf] = 0x40000000;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0xb] = &DAT_0154df28;
  param_1[0xc] = 1;
  param_1[0x16] = 0x3f800000;
  param_1[0x17] = 0x40000000;
  param_1[0x14] = 1;
  param_1[0x13] = &DAT_0154df28;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x1e] = 0x3f800000;
  param_1[0x1f] = 0x40000000;
  param_1[0x1c] = 1;
  param_1[0x1b] = &DAT_0154df28;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  param_1[0x26] = 0x3f800000;
  param_1[0x27] = 0x40000000;
  param_1[0x24] = 1;
  param_1[0x23] = &DAT_0154df28;
  param_1[0x25] = 0;
  param_1[0x28] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00676490 @ 0x00676490 (SporeApp(V2).c:343278) [vcall_this]
undefined4 * FUN_00676490(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0140116c;
  FUN_00675cc0((int)this + 0x28);
  if (*(int *)((int)this + 0xc) != 0) {
    FUN_00f47380(*(int *)((int)this + 0xc));
  }
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 4))((void *)(*(int *)((int)this + 8)));
  }
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 8))((void *)(*(int *)((int)this + 4)));
  }
  *(undefined ***)this = &PTR_FUN_013eb394;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_006764f0 @ 0x006764f0 (SporeApp(V2).c:343301)
undefined4 * FUN_006764f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00675cc0((int)this + 0x3c);
  if (*(int *)((int)this + 0x24) != 0) {
    FUN_00f47380(*(int *)((int)this + 0x24));
  }
  if (*(int *)((int)this + 0xc) != 0) {
    FUN_00f47380(*(int *)((int)this + 0xc));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00676660 @ 0x00676660 (SporeApp(V2).c:343321) [ci_lift, frame]
uint * FUN_00676660_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  char cVar2;
  uint *puVar3;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = local_10 & 0xfffff800;
  local_8 = 0;
  local_10 = param_1;
  local_4 = 0;
  cVar2 = FUN_00675700(param_1);
  if (cVar2 == '\0') {
    this = *(void **)((int)this + 8);
  }
  puVar1 = *(uint **)((int)this + 0x10);
  puVar3 = (uint *)FUN_00e23ee0(*(uint **)((int)this + 0xc),(int)puVar1,&local_10);
  if ((puVar3 == puVar1) || (param_1 < *puVar3)) {
    puVar3 = (uint *)FUN_00676370((void *)((int)this + 0xc),puVar3,&local_10);
  }
  return puVar3 + 1;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_006766e0 @ 0x006766e0 (SporeApp(V2).c:343350)
uint FUN_006766e0(void *this, uint param_1)
{
  uint *puVar1;
  
  puVar1 = FUN_00676660(this,param_1);
  return puVar1[2];
}

// FUN_006766f0 @ 0x006766f0 (SporeApp(V2).c:343361) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_006766f0_ghidra(void *this, uint param_1)
{
  uint *puVar1;
  
  puVar1 = FUN_00676660(this,param_1);
  return (undefined4)FUN_006751c0(puVar1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00676710 @ 0x00676710 (SporeApp(V2).c:343373) [frame, vcall_this]
char FUN_00676710(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  void *this_00;
#define local_1c GHIDRA_FARR(uint, [2], 0x1c)
#define local_14 GHIDRA_FARR(undefined4, [4], 0x14)
#define local_4 GHIDRA_FVAR(ushort, 0x4)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  uVar3 = param_1;
  iVar1 = *(int *)((int)this + 8);
  puVar2 = *(uint **)(iVar1 + 0x28);
  local_1c[0] = param_1;
  puVar4 = FUN_00555a20(*(uint **)(iVar1 + 0x24),(int)puVar2,local_1c);
  if (((puVar4 == puVar2) || (uVar3 < *puVar4)) || (puVar4 == puVar4 + 1)) {
    puVar4 = puVar2;
  }
  if (*(char *)((int)this + 0x24) == '\0') {
    piVar5 = FUN_00554020((void *)(iVar1 + 0x24),(int *)local_1c,&param_1);
    iVar1 = piVar5[1];
    if ((char)iVar1 != '\0') {
      if ((puVar4 == puVar2) && (piVar5 = (int *)GetServer(), piVar5 != (int *)0x0)) {
        (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x5c6930e,&param_1,0);
      }
      this_00 = (void *)FUN_0061df20();
      if (this_00 != (void *)0x0) {
        local_2 = 0;
        local_4 = 0;
        FUN_00427fd0(local_14,&param_1);
        FUN_0061fdb0(this_00,(undefined4 *)0x1edc82b0,local_14);
        if ((local_4 & 4) != 0) {
          FUN_0093db80(local_14,'\0');
        }
      }
      FUN_006754d0((int)this);
      return (char)iVar1;
    }
  }
  return '\0';
}
#undef local_1c
#undef local_14
#undef local_4
#undef local_2

// FUN_00676810 @ 0x00676810 (SporeApp(V2).c:343421) [ci_lift, regvars, stackref, vcall_this]
bool FUN_00676810_ghidra(void *param_1, int *param_2)
{
  undefined4 stack0x00000000;
  undefined4 stack0xfffffff0;
  undefined4 stack0xfffffff4;
  int *piVar1;
  int iVar2;
  uint *puVar3;
  uint unaff_EBX;
  uint unaff_ESI;
  int iStack_4;
  
  piVar1 = param_2;
  iVar2 = (**(code **)(*param_2 + 0x30))((void *)(param_2), &param_2,4);
  if ((iVar2 != 4) || (iStack_4 != 1)) {
    return &stack0x00000000 == &DAT_00000008;
  }
  while ((iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), &stack0xfffffff0,4), iVar2 == 4 &&
         (unaff_ESI != 0xffffffff))) {
    puVar3 = FUN_00676660(param_1,unaff_ESI);
    iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), &stack0xfffffff4,4);
    if (iVar2 != 4) break;
    if ((*puVar3 & 2) != 0) {
      puVar3[1] = unaff_EBX;
    }
  }
  return &stack0x00000000 == &DAT_00000008;
}

// FUN_006768b0 @ 0x006768b0 (SporeApp(V2).c:343450) [ci_lift, vcall_this]
void FUN_006768b0_ghidra(void *this, int *param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)this + 0x10);
  for (iVar2 = *(int *)((int)this + 0xc); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    if ((*(byte *)(iVar2 + 4) & 2) != 0) {
      *(undefined4 *)(iVar2 + 8) = 0;
    }
  }
  *(undefined1 *)((int)this + 0x24) = 0;
  if (0x230000 < param_2) {
    (**(code **)(*param_1 + 0x30))((void *)(param_1), &param_2,4);
    *(bool *)((int)this + 0x24) = param_2 != 0;
  }
  FUN_00676810(this,param_1);
  return;
}

// FUN_00676a20 @ 0x00676a20 (SporeApp(V2).c:343473) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00676a20_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x40);
  uint uVar1;
  char cVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  char *pcVar8;
  byte bVar9;
  int *unaff_EBX;
  int *unaff_EBP;
  int *unaff_ESI;
  uint uVar10;
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define puStack_3c GHIDRA_FVAR(uint *, 0x3c)
#define local_38 GHIDRA_FARR(int *, [4], 0x38)
#define puStack_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define puStack_24 GHIDRA_FVAR(uint *, 0x24)
#define local_20 GHIDRA_FVAR(undefined **, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  piVar4 = (int *)PropertyManager();
  local_38[0] = piVar4;
  piVar5 = (int *)FUN_008de1a0();
  local_14 = (uint *)0x0;
  local_10 = (uint *)0x0;
  local_c = 0;
  local_20 = &PTR_LAB_013f662c;
  local_1c = &DAT_00b1b104;
  local_18 = 0x5befd27;
  puVar7 = (uint *)0x0;
  if (piVar5 != (int *)0x0) {
    iVar6 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5), &local_14,&local_20,0);
    puVar7 = (uint *)0x0;
    if (iVar6 != 0) {
      puStack_3c = local_14;
      puStack_24 = local_10;
      puVar7 = local_10;
      if (local_14 != local_10) {
        do {
          uVar1 = *puStack_3c;
          piStack_40 = (int *)0x0;
          puVar7 = (uint *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4), uVar1,0x5befd27,&piStack_40);
          if ((char)puVar7 != '\0') {
            cVar2 = (**(code **)(*piStack_40 + 0x1c))((void *)(piStack_40), 0x5bef2bb);
            if (cVar2 != '\0') {
              cVar2 = '\0';
              if (((unaff_EBX != (int *)0x0) &&
                  (cVar3 = (**(code **)(*unaff_EBX + 0x24))((void *)(unaff_EBX), 0x5bef2bb,local_38), cVar3 != '\0')) &&
                 (*(short *)((int)local_38[0] + 0x12) == 1)) {
                pcVar8 = (char *)FUN_0041e920(local_38[0]);
                cVar2 = *pcVar8;
              }
              puVar7 = FUN_00676660(param_1,uVar1);
              if (cVar2 == '\0') {
                bVar9 = (byte)*puVar7 & 0xfe;
              }
              else {
                bVar9 = (byte)*puVar7 | 1;
              }
              *(byte *)puVar7 = bVar9;
            }
            cVar2 = (**(code **)(*unaff_EBX + 0x1c))((void *)(unaff_EBX), 0x5bef2cd);
            if (cVar2 != '\0') {
              cVar2 = '\0';
              if (((unaff_EBP != (int *)0x0) &&
                  (cVar3 = (**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0x5bef2cd,local_38), cVar3 != '\0')) &&
                 (*(short *)((int)local_38[0] + 0x12) == 1)) {
                pcVar8 = (char *)FUN_0041e920(local_38[0]);
                cVar2 = *pcVar8;
              }
              puVar7 = FUN_00676660(param_1,uVar1);
              if (cVar2 == '\0') {
                bVar9 = (byte)*puVar7 & 0xfd;
              }
              else {
                bVar9 = (byte)*puVar7 | 2;
              }
              *(byte *)puVar7 = bVar9;
            }
            cVar2 = (**(code **)(*unaff_EBP + 0x1c))((void *)(unaff_EBP), 0x5bef2f7);
            if (cVar2 != '\0') {
              iVar6 = 0;
              if (((unaff_ESI != (int *)0x0) &&
                  (cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x5bef2f7,local_38), cVar2 != '\0')) &&
                 (*(short *)((int)local_38[0] + 0x12) == 10)) {
                piVar4 = FUN_0041ea00(local_38[0]);
                iVar6 = *piVar4;
              }
              puVar7 = FUN_00676660(param_1,uVar1);
              *puVar7 = *puVar7 ^ (iVar6 << 8 ^ *puVar7) & 0x700;
            }
            puVar7 = (uint *)(**(code **)(*unaff_ESI + 0x1c))((void *)(unaff_ESI), 0x5bef305);
            if ((char)puVar7 != '\0') {
              uVar10 = 0;
              if (((piStack_40 != (int *)0x0) &&
                  (cVar2 = (**(code **)(*piStack_40 + 0x24))((void *)(piStack_40), 0x5bef305,&puStack_28), cVar2 != '\0'))
                 && (*(short *)((int)puStack_28 + 0x12) == 10)) {
                puVar7 = FUN_0041ea00(puStack_28);
                uVar10 = *puVar7;
              }
              puVar7 = FUN_00676660(param_1,uVar1);
              puVar7[2] = uVar10;
            }
          }
          if (piStack_40 != (int *)0x0) {
            puVar7 = (uint *)(**(code **)(*piStack_40 + 4))((void *)(piStack_40));
          }
          puStack_3c = puStack_3c + 3;
          piVar4 = local_38[0];
        } while (puStack_3c != puStack_24);
      }
    }
  }
  local_20 = &PTR_FUN_013eb394;
  if ((local_14 != (uint *)0x0) && (local_14[-1] != 0)) {
    puVar7 = (uint *)FUN_00f47380((int)local_14);
  }
  return CONCAT31((int3)((uint)puVar7 >> 8),1);
}
#undef piStack_40
#undef puStack_3c
#undef local_38
#undef puStack_28
#undef puStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00676c80 @ 0x00676c80 (SporeApp(V2).c:343605) [ci_lift, regvars, stackref, vcall_this]
uint FUN_00676c80_ghidra(void *param_1)
{
  undefined4 stack0xffffffcc;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  void *this;
  void *pvVar6;
  int iVar7;
  
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xbc,"AchievementsSerializer",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_00675d70(puVar3);
  }
  piVar1 = *(int **)((int)param_1 + 8);
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)((int)param_1 + 8) = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  uVar5 = FUN_00676a20(param_1);
  if ((char)uVar5 != '\0') {
    FUN_00675ed0((int)param_1);
    FUN_0067de20();
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"AchievementsTestCheat",0);
    if (puVar3 != (undefined4 *)0x0) {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar3);
      *puVar3 = &PTR_LAB_014010d8;
    }
    piVar4 = (int *)GetServer();
    (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    (**(code **)(*piVar4 + 0x24))((void *)(piVar4), param_1);
    (**(code **)(*piVar4 + 0x24))((void *)(piVar4), param_1,0x9421c619);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(100,"UI/AchievementNotifier",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_005fdeb0(puVar3);
    }
    piVar1 = *(int **)((int)param_1 + 4);
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      *(int **)((int)param_1 + 4) = piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    FUN_005fe050(*(int *)((int)param_1 + 4));
    FUN_0067cbe0(*(undefined4 *)((int)param_1 + 4));
    this = (void *)FUN_0061df20();
    pvVar6 = this;
    if (this != (void *)0x0) {
      iVar2 = *(int *)(*(int *)((int)param_1 + 8) + 0x28);
      for (iVar7 = *(int *)(*(int *)((int)param_1 + 8) + 0x24); iVar7 != iVar2; iVar7 = iVar7 + 4) {
        pvVar6 = (void *)FUN_0061fdb0(this,(undefined4 *)0x1edc82b0,(undefined4 *)&stack0xffffffcc);
      }
    }
    return CONCAT31((int3)((uint)pvVar6 >> 8),1);
  }
  piVar4 = *(int **)((int)param_1 + 8);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 8) = 0;
    uVar5 = (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  return uVar5 & 0xffffff00;
}

// FUN_00676e40 @ 0x00676e40 (SporeApp(V2).c:343687) [vcall_this]
#undef DAT_015fc250
#define DAT_015fc250 (*(undefined4 * *)GIMG(0x15fc250))
void FUN_00676e40(void)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xa8,"Pollinator",0);
  if (puVar1 == (undefined4 *)0x0) {
    DAT_015fc250 = (undefined4 *)0x0;
  }
  else {
    DAT_015fc250 = (undefined4 *)FUN_006763e0(puVar1);
  }
  uVar2 = FUN_00676c80(DAT_015fc250);
  if (((char)uVar2 == '\0') && (DAT_015fc250 != (undefined4 *)0x0)) {
    (**(code **)*DAT_015fc250)((void *)(DAT_015fc250), 1);
  }
  return;
}
#undef DAT_015fc250
#define DAT_015fc250 (*(undefined4 *)GIMG(0x15fc250))

// FUN_00676e90 @ 0x00676e90 (SporeApp(V2).c:343709) [ci_lift, unknown_ret]
undefined4 FUN_00676e90_ghidra(void *this, uint param_1, int param_2)
{
  bool bVar1;
  uint *puVar2;
  
  if (*(char *)((int)this + 0x24) == '\0') {
    puVar2 = FUN_00676660(this,param_1);
    puVar2[1] = puVar2[1] + param_2;
    if (((*puVar2 & 1) != 0) && (bVar1 = FUN_006751c0(puVar2), bVar1)) {
      FUN_00676710(this,param_1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00676ed0 @ 0x00676ed0 (SporeApp(V2).c:343727)
void FUN_00676ed0(void *this, uint param_1, uint param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  bool bVar1;
  uint *puVar2;
  
  if (*(char *)((int)this + 0x24) == '\0') {
    puVar2 = FUN_00676660(this,param_1);
    if (param_3 == '\0') {
      puVar2[1] = puVar2[1] & ~param_2;
    }
    else {
      puVar2[1] = puVar2[1] | param_2;
    }
    if (((*puVar2 & 1) != 0) && (bVar1 = FUN_006751c0(puVar2), bVar1)) {
      FUN_00676710(this,param_1);
    }
  }
  return;
}

// FUN_00676f20 @ 0x00676f20 (SporeApp(V2).c:343750)
void FUN_00676f20(void *param_1)
{
  bool bVar1;
  uint *puVar2;
  
  if (*(char *)((int)param_1 + 0x24) == '\0') {
    puVar2 = FUN_00676660(param_1,0xa3434a32);
    puVar2[1] = puVar2[1] + 1;
    if ((*puVar2 & 1) != 0) {
      bVar1 = FUN_006751c0(puVar2);
      if (bVar1) {
        FUN_00676710(param_1,0xa3434a32);
      }
    }
    *(undefined1 *)((int)param_1 + 0x24) = 1;
  }
  return;
}

// FUN_00676f60 @ 0x00676f60 (SporeApp(V2).c:343772)
void FUN_00676f60(void *this, int param_1)
{
  bool bVar1;
  uint *puVar2;
  
  if ((*(int *)(param_1 + 4) == 0x366a930d) && (*(char *)((int)this + 0x24) == '\0')) {
    puVar2 = FUN_00676660(this,0xcccf91a1);
    puVar2[1] = puVar2[1] + 1;
    if ((*puVar2 & 1) != 0) {
      bVar1 = FUN_006751c0(puVar2);
      if (bVar1) {
        FUN_00676710(this,0xcccf91a1);
      }
    }
  }
  return;
}

// FUN_00677190 @ 0x00677190 (SporeApp(V2).c:343793) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00677190_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffec;
  char cVar1;
  int *piVar2;
  int *piVar3;
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined1 *, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
  
  uStack_1c = 0x6771a3;
  piVar2 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xc),0x6679bc8,'\x01');
  if (piVar2 != (int *)0x0) {
    uStack_1c = 0x6771cf;
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
    uStack_1c = 0x6771d4;
    piVar3 = (int *)FUN_0067dcd0();
    uStack_1c = 0;
    uStack_20 = 0;
    uStack_24 = 0;
    uStack_28 = 0;
    uStack_2c = 0;
    puStack_30 = &stack0xffffffec;
    fStack_34 = 9.499924e-39;
    cVar1 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
    if (cVar1 != '\0') {
      fStack_34 = 1.4013e-45;
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1);
      FUN_00807bb0(piVar2,&fStack_34,0xffffffff);
    }
  }
  return;
}
#undef fStack_34
#undef puStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c

// FUN_00677220 @ 0x00677220 (SporeApp(V2).c:343833) [vcall_this]
uint FUN_00677220(void *this, int *param_1, uint param_2_, int param_3_)
{
  undefined1 param_2 = (undefined1)param_2_;
  char param_3 = (char)param_3_;
  uint uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  *(undefined1 *)((int)this + 0x98) = param_2;
  uVar1 = FUN_00828250((int)this);
  if ((char)uVar1 != '\0') {
    FUN_00828020(this,'\0');
    piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),0x125f2c4f,'\x01');
    piVar5 = *(int **)((int)this + 0x78);
    piVar3 = piVar2;
    if (piVar2 != piVar5) {
      if (piVar2 != (int *)0x0) {
        piVar3 = (int *)(**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 0x78) = piVar2;
      if (piVar5 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    if ((*(int **)((int)this + 0x78) != (int *)0x0) && (param_1 != (int *)0x0)) {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x78) + 0x10))((void *)(*(int *)((int)this + 0x78)));
      if (piVar3 == (int *)0x0) {
        (**(code **)(*param_1 + 0xd8))((void *)(param_1), *(undefined4 *)((int)this + 0x78));
        (**(code **)(*param_1 + 0xe8))((void *)(param_1), *(undefined4 *)((int)this + 0x78));
        (**(code **)(**(int **)((int)this + 0x78) + 0x70))((void *)(*(int *)((int)this + 0x78)), 0,0);
        piVar3 = (int *)FUN_00806bf0(*(int **)((int)this + 0x78));
      }
    }
    if (param_3 != '\0') {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xb0,"Editor",0);
      if (puVar4 == (undefined4 *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = FUN_005994d0(puVar4);
      }
      piVar3 = *(int **)((int)this + 0x7c);
      if (piVar5 != piVar3) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        *(int **)((int)this + 0x7c) = piVar5;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      EA_UTFWinTools_SerializationService_SetErrorCallback(*(void **)((int)this + 0x7c),0x14e46c34,DAT_0152976c);
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x7c) + 0x1c))((void *)(*(int *)((int)this + 0x7c)));
    }
    return CONCAT31((int3)((uint)piVar3 >> 8),(char)uVar1);
  }
  return uVar1;
}

// FUN_00677360 @ 0x00677360 (SporeApp(V2).c:343895) [vcall_this]
void FUN_00677360(void *this, undefined4 param_1)
{
  if (*(int **)((int)this + 0x78) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x78) + 0x7c))((void *)(*(int *)((int)this + 0x78)), 2,param_1);
  }
  return;
}

// FUN_00677380 @ 0x00677380 (SporeApp(V2).c:343906) [vcall_this]
void FUN_00677380(int param_1)
{
  int *piVar1;
  
  if (*(int **)(param_1 + 0x7c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x7c) + 0x24))((void *)(*(int *)(param_1 + 0x7c)));
    piVar1 = *(int **)(param_1 + 0x7c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x7c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00828be0(param_1);
  return;
}

// FUN_006773b0 @ 0x006773b0 (SporeApp(V2).c:343925) [ci_lift, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_006773b0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 unaff_EDI;
  char cVar4;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar1 = param_1;
  if (((param_1 != (int *)0x0) && (*(int *)((int)this + 0x7c) != 0)) &&
     (*(int **)((int)this + 0x80) != (int *)0x0)) {
    param_1 = (int *)0x0;
    local_4 = 0;
    FUN_006a0ae0(*(int **)((int)this + 0x80),(int *)0x54d95163,(int)&local_4,&param_1,unaff_EDI);
    if (param_1 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
      if ((uint)(iVar2 + -0x4c01bc2 + local_4) < 4) {
        FUN_00599c40(*(void **)((int)this + 0x7c),*(undefined4 *)((int)this + 0x9c));
      }
    }
    (**(code **)(**(int **)((int)this + 0x7c) + 0x20))((void *)(*(int *)((int)this + 0x7c)));
    FUN_00599530(*(void **)((int)this + 0x7c));
    cVar4 = '\x01';
    piVar3 = (int *)FUN_00828100(*(int *)((int)this + 0x7c));
    FUN_00808b20(piVar1,piVar3,cVar4);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_00677470 @ 0x00677470 (SporeApp(V2).c:343958) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00677470_ghidra(void *this, int *param_1)
{
  int *piVar1;
  char cVar2;
  
  if (*(void **)((int)this + 0x7c) != (void *)0x0) {
    FUN_00599be0(*(void **)((int)this + 0x7c),*(undefined4 *)((int)this + 0x9c));
    (**(code **)(**(int **)((int)this + 0x7c) + 0x20))((void *)(*(int *)((int)this + 0x7c)));
    FUN_00599530(*(void **)((int)this + 0x7c));
    cVar2 = '\x01';
    piVar1 = (int *)FUN_00828100(*(int *)((int)this + 0x7c));
    FUN_00808b20(param_1,piVar1,cVar2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006774c0 @ 0x006774c0 (SporeApp(V2).c:343977) [ci_lift, vcall_this]
uint FUN_006774c0_ghidra(void *this, undefined4 param_1, int param_2)
{
  uint uVar1;
  int iVar2;
  
  if (*(int *)(param_2 + 8) == 0x1b) {
    uVar1 = 0;
    if (*(int *)(param_2 + 4) != 0) {
      iVar2 = (**(code **)(**(int **)(param_2 + 4) + 0x1c))((void *)(*(int *)(param_2 + 4)));
      if (iVar2 == 0x54f63a3e) {
        uVar1 = FUN_00677470(this,*(int **)(param_2 + 4));
        return uVar1 & 0xffffff00;
      }
      uVar1 = FUN_006773b0(this,*(int **)(param_2 + 4));
    }
  }
  else {
    uVar1 = *(int *)(param_2 + 8) - 0x1c;
    if ((uVar1 == 0) && (*(void **)((int)this + 0x7c) != (void *)0x0)) {
      uVar1 = FUN_00599560(*(void **)((int)this + 0x7c));
      return uVar1 & 0xffffff00;
    }
  }
  return uVar1 & 0xffffff00;
}

// FUN_00677530 @ 0x00677530 (SporeApp(V2).c:344006) [ci_lift, code_label, vcall_this, vcall_unknown_this]
void FUN_00677530_ghidra(void *this, int *param_1, float *param_2)
{
  extern uint LAB_006775c8();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  
  pfVar5 = param_2;
  param_2 = (float *)FUN_008061c0((void *)((int)this + 0xc),(int)*param_2);
  if (param_2 != (float *)0x0) {
    (**(code **)ghidra_f2p(*param_2))((void *)(param_2));
    if (param_2 != (float *)0x0) goto LAB_006775c8;
  }
  pfVar7 = (float *)(**(code **)(*param_1 + 0x34))((void *)(param_1));
  pfVar6 = param_2;
  fVar1 = pfVar7[3];
  fVar2 = pfVar7[1];
  fVar3 = pfVar7[2];
  fVar4 = *pfVar7;
  if (param_2 != (float *)0x0) {
    param_2 = (float *)0x0;
    (**(code **)((int)*pfVar6 + 4))();
  }
  FUN_00806230(pfVar5,(int *)&param_2,'\0',(float)(int)ROUND(fVar3 - fVar4),
               (float)(int)ROUND(fVar1 - fVar2));
LAB_006775c8: ;
  FUN_008068d0(param_1,(int)param_2,0xffffffff);
  if (param_2 != (float *)0x0) {
    (**(code **)((int)*param_2 + 4))();
  }
  return;
}

// FUN_006775f0 @ 0x006775f0 (SporeApp(V2).c:344045)
undefined4 * FUN_006775f0(undefined4 *param_1)
{
  undefined4 uVar1;
  
  FUN_008286d0(param_1);
  *param_1 = &PTR_FUN_0140133c;
  param_1[1] = &PTR_LAB_0140132c;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = &_Src_01667bac;
  param_1[0x22] = &_Src_01667bac;
  param_1[0x23] = &DAT_01667bae;
  param_1[0x27] = 0;
  uVar1 = DAT_0152976c;
  *(undefined1 *)(param_1 + 0x26) = 1;
  EA_UTFWinTools_SerializationService_SetErrorCallback(param_1,0x646739ac,uVar1);
  FUN_00c87bc0(param_1,0x125f2c4f);
  return param_1;
}

// FUN_00677670 @ 0x00677670 (SporeApp(V2).c:344069) [ci_lift, vcall_unknown_this]
void FUN_00677670_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0140133c;
  param_1[1] = &PTR_LAB_0140132c;
  iVar1 = param_1[0x21];
  if ((2 < (int)(param_1[0x23] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x20] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x20] + 4))();
  }
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 4))();
  }
  if ((int *)param_1[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e] + 4))();
  }
  FUN_00828670(param_1);
  return;
}

// FUN_006776e0 @ 0x006776e0 (SporeApp(V2).c:344095)
undefined4 * FUN_006776e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00677670(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00677700 @ 0x00677700 (SporeApp(V2).c:344107) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_00677700_ghidra(void *this, int param_1_, int *param_2)
{
  GHIDRA_FRAME(0x58);
  char param_1 = (char)param_1_;
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  short *psVar6;
  uint uVar7;
  int *piVar8;
  float *pfVar9;
  undefined1 unaff_BL;
  int iVar10;
  void *pvVar11;
  float unaff_EBP;
  int *unaff_ESI;
  int iVar12;
  float fVar13;
  int *unaff_retaddr;
  int iVar14;
#define local_58 GHIDRA_FVAR(void *, 0x58)
#define pvStack_54 GHIDRA_FVAR(void *, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define bStack_44 GHIDRA_FVAR(byte, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define aiStack_20 GHIDRA_FARR(int, [6], 0x20)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  *(int *)((int)this + 0x9c) = *param_2;
  if (*(int *)((int)this + 0x78) == 0) {
    return GHIDRA_UNKNOWN_RET;
  }
  local_58 = this;
  FUN_00828020(this,param_1);
  if (param_1 == '\0') {
    return GHIDRA_UNKNOWN_RET;
  }
  iVar2 = (**(code **)(**(int **)((int)this + 0x78) + 0x10))((void *)(*(int *)((int)this + 0x78)));
  if (iVar2 != 0) {
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x78) + 0x10))((void *)(*(int *)((int)this + 0x78)));
    (**(code **)(*piVar3 + 0xe8))((void *)(piVar3), *(undefined4 *)((int)this + 0x78));
  }
  piVar4 = (int *)PropertyManager();
  piVar8 = *(int **)((int)this + 0x80);
  piVar3 = (int *)((int)this + 0x80);
  if (piVar8 != (int *)0x0) {
    *piVar3 = 0;
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  iVar2 = param_2[2];
  iVar14 = *param_2;
  cVar1 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), iVar14,iVar2,piVar3);
  if (cVar1 != '\0') {
    FUN_006b5060(aiStack_20);
    if (*(undefined2 **)((int)this + 0x84) != *(undefined2 **)((int)this + 0x88)) {
      **(undefined2 **)((int)this + 0x84) = 0;
      *(undefined4 *)((int)this + 0x88) = *(undefined4 *)((int)this + 0x84);
    }
    uVar5 = FUN_006a1360((int *)*piVar3,0x54d95160,aiStack_20,iVar14,iVar2);
    if ((char)uVar5 != '\0') {
      psVar6 = (short *)SP_cString_c_str((int)aiStack_20);
      fStack_40 = 0.0;
      fStack_3c = 0.0;
      fStack_38 = 0.0;
      FUN_00579a90(&fStack_40,psVar6);
      FUN_005a74a0(&pvStack_54,&fStack_40);
      FUN_00828c30(this,0x6036c70,&pvStack_54,1,(int *)0x0);
      if ((bStack_44 & 4) != 0) {
        FUN_0093db80(&pvStack_54,'\0');
      }
      if ((2 < (int)((int)fStack_38 - (int)fStack_40 & 0xfffffffeU)) && (fStack_40 != 0.0)) {
        FUN_00f47380((int)fStack_40);
      }
      psVar6 = (short *)SP_cString_c_str((int)aiStack_20);
      FUN_005c3d90((undefined4 *)((int)this + 0x84),psVar6);
    }
    uVar7 = FUN_006a11b0((int *)*piVar3,0xd4f639cd,&fStack_30,iVar14,iVar2);
    if ((char)uVar7 != '\0') {
      uVar7 = FUN_00458a40(&fStack_30);
      piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),0x54f63a3e,'\x01');
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), uVar7);
      }
      piVar8 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),0x667d3f8,'\x01');
      piVar3 = piStack_4;
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 0x5c))((void *)(piVar8), uVar7);
        piVar3 = piStack_4;
      }
    }
    pvStack_54 = (void *)((int)this + 0xc);
    piVar8 = cSPUILayout_FindWindowByID(pvStack_54,0x603a678,'\x01');
    if (piVar8 != (int *)0x0) {
      fStack_40 = 0.0;
      fStack_3c = 0.0;
      fStack_38 = 0.0;
      uVar7 = FUN_006a1250((int *)*piVar3,0x54d95162,&fStack_40,iVar14,iVar2);
      if ((char)uVar7 != '\0') {
        FUN_00677530(this,piVar8,&fStack_40);
      }
    }
    piVar4 = (int *)*piVar3;
    piVar8 = (int *)((int)this + 0x94);
    *piVar8 = 0;
    uVar5 = FUN_006a12a0(piVar4,0x54d95164,piVar8,iVar14,iVar2);
    if ((char)uVar5 != '\0') {
      iVar12 = *piVar8;
      iVar10 = 0;
      if (iVar12 < -0x414ad734) {
        if (iVar12 == -0x414ad735) {
          iVar10 = 0x6133603;
        }
        else if (iVar12 == -0x5bd98cf5) {
          iVar10 = 0x6133600;
        }
        else if (iVar12 == -0x52a9f7f4) {
          iVar10 = 0x6133601;
        }
      }
      else if (iVar12 == -0x8e05cef) {
        iVar10 = 0x6133602;
      }
      else if (iVar12 == 0x2db6dad3) {
        iVar10 = 0x6133604;
      }
      iVar12 = 0x6133600;
      do {
        piVar3 = cSPUILayout_FindWindowByID(pvStack_54,iVar12,'\x01');
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,iVar12 == iVar10);
        }
        iVar12 = iVar12 + 1;
        piVar3 = piStack_4;
      } while (iVar12 < 0x6133605);
    }
    unaff_EBP = 0.0;
    local_58 = (void *)0x0;
    fStack_8 = 0.0;
    FUN_006a0ae0((int *)*piVar3,(int *)0x54d95163,(int)&fStack_8,&local_58,iVar14);
    pvVar11 = (void *)(4 - (int)fStack_8);
    iVar10 = 0;
    iVar12 = (int)pvVar11 * -0xc;
    pvStack_54 = pvVar11;
    do {
      unaff_BL = (int)pvVar11 <= iVar10;
      piVar3 = cSPUILayout_FindWindowByID(unaff_ESI + 3,iVar10 + 0x4c01bbe,'\x01');
      if (piVar3 != (int *)0x0) {
        pfVar9 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
        unaff_EBP = pfVar9[2] - *pfVar9;
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,unaff_BL);
      }
      if ((bool)unaff_BL) {
        piStack_4 = (int *)0x0;
        piVar4 = (int *)PropertyManager();
        piVar8 = piStack_4;
        if (piStack_4 != (int *)0x0) {
          piStack_4 = (int *)0x0;
          (**(code **)(*piVar8 + 4))((void *)(piVar8));
        }
        cVar1 = (**(code **)(*piVar4 + 0x2c))
                          ((void *)(piVar4), *(undefined4 *)((int)local_58 + iVar12),0x449505af,&piStack_4);
        if (cVar1 != '\0') {
          fStack_40 = 0.0;
          fStack_3c = 0.0;
          fStack_38 = 0.0;
          uVar7 = FUN_006a1250(piStack_4,0xd4d959e2,&fStack_40,iVar14,iVar2);
          if ((char)uVar7 != '\0') {
            FUN_00677530(unaff_ESI,piVar3,&fStack_40);
          }
          if (unaff_ESI[0x1f] != 0) {
            (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 0x10,0);
          }
        }
        pvVar11 = pvStack_54;
        if (piStack_4 != (int *)0x0) {
          (**(code **)(*piStack_4 + 4))((void *)(piStack_4));
          pvVar11 = pvStack_54;
        }
      }
      iVar10 = iVar10 + 1;
      iVar12 = iVar12 + 0xc;
    } while (iVar10 < 4);
    piVar3 = cSPUILayout_FindWindowByID(unaff_ESI + 3,0x54f63a3e,'\x01');
    if (fStack_8 == 1.4013e-45) {
      iVar2 = -0x2a8f121e;
  LAB_00677b5e: ;
      piVar8 = cSPUILayout_FindWindowByID(unaff_ESI + 3,iVar2,'\x01');
      if (((piVar8 != (int *)0x0) && (piVar3 != (int *)0x0)) && (0.0 < unaff_EBP)) {
        pfVar9 = (float *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
        fStack_40 = *pfVar9;
        fStack_3c = pfVar9[1];
        fStack_38 = pfVar9[2];
        fStack_34 = pfVar9[3];
        pfVar9 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
        fStack_50 = fStack_3c;
        fStack_48 = fStack_34;
        pvStack_54 = (void *)ghidra_f2p((((pfVar9[2] - *pfVar9) - (fStack_38 - fStack_40)) * 0.5 -
                             (float)(3 - (int)fStack_8) * unaff_EBP));
        fStack_4c = (fStack_38 - fStack_40) + ghidra_p2f((void *)(pvStack_54));
        (**(code **)(*piVar8 + 0x6c))((void *)(piVar8), &pvStack_54);
      }
    }
    else {
      if (fStack_8 == 2.8026e-45) {
        iVar2 = -0x2a8f121f;
        goto LAB_00677b5e;
      }
      if (fStack_8 == 4.2039e-45) {
        iVar2 = -0x2a8f1220;
        goto LAB_00677b5e;
      }
    }
    SP_cString_cString(aiStack_20);
    this = unaff_ESI;
  }
  if (((unaff_retaddr != (int *)0x0) && (*(int **)((int)this + 0x78) != (int *)0x0)) &&
     (iVar2 = (**(code **)(**(int **)((int)this + 0x78) + 0x10))((void *)(*(int *)((int)this + 0x78))), iVar2 != 0)) {
    if ((char)*(int *)((int)this + 0x98) != '\0') {
      FUN_00808b20(unaff_retaddr,*(int **)((int)this + 0x78),'\0');
      (**(code **)(*(int *)this + 0x20))((void *)(this));
      return GHIDRA_UNKNOWN_RET;
    }
    FUN_00808d20(&fStack_30,unaff_retaddr,'\0');
    pfVar9 = (float *)(**(code **)(**(int **)((int)this + 0x78) + 0x38))((void *)(*(int *)((int)this + 0x78)));
    fVar13 = (pfVar9[2] - *pfVar9) + 5.0;
    if (fStack_30 < fVar13) {
      piStack_4 = (int *)ghidra_f2p((fStack_28 + 5.0));
    }
    else {
      piStack_4 = (int *)ghidra_f2p((fStack_30 - fVar13));
    }
    fStack_8 = (fStack_2c + (fStack_24 - fStack_2c) * 0.5) - (pfVar9[3] - pfVar9[1]) * 0.5;
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x78) + 0x10))((void *)(*(int *)((int)this + 0x78)));
    (**(code **)(*piVar3 + 0xc4))((void *)(piVar3), &pvStack_54,piStack_4,fStack_8);
    (**(code **)(**(int **)((int)this + 0x78) + 0x70))((void *)(*(int *)((int)this + 0x78)), unaff_EBP,unaff_BL);
  }
  (**(code **)(*(int *)this + 0x20))((void *)(this));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_58
#undef pvStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef bStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef aiStack_20
#undef fStack_8
#undef piStack_4

// FUN_00677d90 @ 0x00677d90 (SporeApp(V2).c:344360) [ci_lift, frame]
uint FUN_00677d90_ghidra(void *this, int *param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  undefined4 uVar2;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = FUN_00677220(this,param_1,1,'\x01');
  FUN_00677190((int)this);
  local_c = param_4;
  local_8 = &DAT_00b1b104;
  local_4 = 0xf865c777;
  uVar2 = FUN_00677700(this,'\x01',&local_c);
  return CONCAT31((int3)((uint)uVar2 >> 8),(char)uVar1);
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00677df0 @ 0x00677df0 (SporeApp(V2).c:344381) [ci_lift, frame]
uint FUN_00677df0_ghidra(void *this, int *param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  undefined4 uVar2;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = FUN_00677220(this,param_1,1,'\x01');
  FUN_00677190((int)this);
  local_c = param_3;
  local_8 = &DAT_00b1b104;
  local_4 = 0xf865c777;
  uVar2 = FUN_00677700(this,'\x01',&local_c);
  return CONCAT31((int3)((uint)uVar2 >> 8),(char)uVar1);
}
#undef local_c
#undef local_8
#undef local_4

// EA_RectT_float_Contains @ 0x00677e80 (SporeApp(V2).c:344401)
undefined4 EA_RectT_float_Contains(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  if ((((*(float *)this <= param_1) && (*(float *)((int)this + 4) <= param_2)) &&
      (param_1 < *(float *)((int)this + 8))) && (param_2 < *(float *)((int)this + 0xc))) {
    return 1;
  }
  return 0;
}

// FUN_00677f30 @ 0x00677f30 (SporeApp(V2).c:344413) [ci_lift, vcall_this]
undefined1 FUN_00677f30_ghidra(int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0xb4))((void *)(param_1), 0x64e5a6a);
  if (piVar1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x6ed3e59b);
  }
  iVar4 = 0x64e5a6b;
  piVar1 = (int *)(**(code **)(*param_1 + 0xb4))((void *)(param_1));
  if (piVar1 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x6ed3e59b);
  }
  if (iVar2 != 0) {
    (**(code **)(*param_1 + 0x8c))((void *)(param_1), uVar3);
  }
  (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x64e5a6a,0);
  (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x64e5a6b,0);
  (**(code **)(*param_1 + 0x90))((void *)(param_1));
  return *(undefined1 *)(iVar4 + 4);
}

// FUN_006780a0 @ 0x006780a0 (SporeApp(V2).c:344447) [regvars]
void FUN_006780a0(void *this, uint param_1, int param_2)
{
  BADSPACEBASE *register0x00000010 = 0;
  int iVar1;
  int *_Src;
  uint uVar2;
  void *_Src_00;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int *_Dst;
  
  _Src = *(int **)((int)this + 0x14);
  iVar4 = *(int *)((int)this + 0x24) - (int)_Src;
  iVar5 = (iVar4 >> 2) + 1;
  iVar1 = iVar5 + param_1;
  uVar2 = *(uint *)((int)this + 4);
  if ((uint)(iVar1 * 2) < uVar2) {
    _Dst = (int *)(*(int *)this + ((uVar2 - iVar1 >> 1) + (~-(uint)(param_2 != 0) & param_1)) * 4);
    if (_Dst < _Src) {
      memcpy(_Dst,_Src,iVar4 + 4);
    }
    else {
      memmove(_Dst + (iVar5 - ((int)(iVar4 + 4U) >> 2)),_Src,iVar4 + 4U);
    }
  }
  else {
    puVar3 = this;
    if (*(uint *)((int)this + 4) < param_1) {
      puVar3 = (undefined1 *)register0x00000010;
    }
    iVar1 = *(int *)(puVar3 + 4) + 2 + uVar2;
    iVar5 = DoAllocateBuckets_e68c90(iVar1 * 4,"Editor",0);
    _Src_00 = *(void **)((int)this + 0x14);
    _Dst = (int *)(iVar5 + (((int)_Src_00 - *(int *)this >> 2) + (~-(uint)(param_2 != 0) & param_1))
                           * 4);
    if (*(int *)this != 0) {
      memcpy(_Dst,_Src_00,(*(int *)((int)this + 0x24) - (int)_Src_00) + 4);
    }
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(int *)this = iVar5;
    *(int *)((int)this + 4) = iVar1;
  }
  *(int **)((int)this + 0x14) = _Dst;
  iVar1 = *_Dst;
  *(int *)((int)this + 0xc) = iVar1;
  *(int *)((int)this + 0x10) = iVar1 + 0x4d0;
  *(int **)((int)this + 0x24) = _Dst + (iVar4 >> 2);
  iVar1 = _Dst[iVar4 >> 2];
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)((int)this + 0x20) = iVar1 + 0x4d0;
  return;
}

// FUN_006781d0 @ 0x006781d0 (SporeApp(V2).c:344505) [frame]
void FUN_006781d0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar6 = (param_1 >> 2) + 1;
  local_8 = (param_1 >> 2) + 3;
  local_4 = 8;
  puVar4 = &local_8;
  if (local_8 < 9) {
    puVar4 = &local_4;
  }
  uVar3 = *puVar4;
  *(uint *)((int)this + 4) = uVar3;
  iVar5 = DoAllocateBuckets_e68c90(uVar3 * 4,"Editor",0);
  piVar1 = (int *)(iVar5 + ((uint)(*(int *)((int)this + 4) - iVar6) >> 1) * 4);
  piVar2 = piVar1 + iVar6;
  *(int *)this = iVar5;
  for (piVar7 = piVar1; piVar7 < piVar2; piVar7 = piVar7 + 1) {
    iVar6 = DoAllocateBuckets_e68c90(0x4d0,"Editor",0);
    *piVar7 = iVar6;
  }
  *(int **)((int)this + 0x14) = piVar1;
  iVar6 = *piVar1;
  *(int *)((int)this + 0xc) = iVar6;
  *(int *)((int)this + 0x10) = iVar6 + 0x4d0;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
  *(int **)((int)this + 0x24) = piVar2 + -1;
  iVar6 = piVar2[-1];
  *(int *)((int)this + 0x1c) = iVar6;
  *(int *)((int)this + 0x20) = iVar6 + 0x4d0;
  *(uint *)((int)this + 0x18) = (param_1 & 3) * 0x134 + *(int *)((int)this + 0x1c);
  return;
}
#undef local_8
#undef local_4

// FUN_006782c0 @ 0x006782c0 (SporeApp(V2).c:344550) [vcall_this]
int * FUN_006782c0(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = (int *)*param_1;
    piVar2 = (int *)*param_3;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00678310 @ 0x00678310 (SporeApp(V2).c:344579) [code_label, frame, vcall_this]
void FUN_00678310(int *param_1, int *param_2, uint param_3_)
{
  GHIDRA_FRAME(0x8);
  undefined1 param_3 = (undefined1)param_3_;
  extern uint LAB_00677ec0();
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  local_8 = (int *)0x0;
  local_4 = param_3;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
    local_8 = param_1;
  }
  FUN_00807d30(param_2,&LAB_00677ec0,&local_8);
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00678370 @ 0x00678370 (SporeApp(V2).c:344600) [code_label, frame, vcall_this]
void FUN_00678370(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00677fe0();
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
    local_4 = param_1;
  }
  FUN_00807d30(param_2,&LAB_00677fe0,&local_4);
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 4))((void *)(local_4));
  }
  return;
}
#undef local_4

// FUN_006783c0 @ 0x006783c0 (SporeApp(V2).c:344619) [ci_lift, frame, regvars, vcall_this]
void FUN_006783c0_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x38);
  float param_1 = (float)param_1_;
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  char cVar7;
  float unaff_EBP;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define local_34 GHIDRA_FVAR(float, 0x34)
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
  
  piVar2 = *(int **)((int)param_1 + 0xb4);
  if ((*(int *)((int)param_1 + 0xac) != 0) && (piVar2 != (int *)0x0)) {
    piVar4 = (int *)FUN_00816ca0(*(int *)((int)param_1 + 0xac));
    FUN_00807340(piVar4);
    FUN_00808d20(&local_10,piVar4,'\0');
    local_24 = *(float *)((int)param_1 + 0xc0);
    local_28 = *(float *)((int)param_1 + 0xbc);
    fVar14 = local_24 - (local_4 + local_c) * 0.5;
    fVar12 = local_28 - (local_8 + local_10) * 0.5;
    fVar10 = SQRT(fVar12 * fVar12 + fVar14 * fVar14);
    fVar12 = (1.0 / fVar10) * fVar12;
    fVar14 = (1.0 / fVar10) * fVar14;
    *(float *)((int)param_1 + 0xd0) = fVar12;
    *(float *)((int)param_1 + 0xd4) = fVar14;
    puVar1 = (undefined4 *)((int)param_1 + 0xb0);
    param_1 = fVar10;
    local_34 = fVar10;
    if ((int *)*puVar1 != (int *)0x0) {
      FUN_00808d20(&local_20,(int *)*puVar1,'\0');
      local_18 = local_18 + 1.0;
      fVar13 = fVar10 * -0.1;
      local_14 = local_14 + 1.0;
      cVar7 = '\x01';
      iVar6 = 0x14;
      fVar9 = local_28;
      fVar11 = local_24;
      local_34 = fVar13;
      do {
        fVar9 = fVar12 * fVar13 + fVar9;
        fVar11 = fVar14 * fVar13 + fVar11;
        fVar10 = fVar13 + fVar10;
        if ((((fVar9 < local_20 - 1.0) || (fVar11 < local_1c - 1.0)) || (local_18 <= fVar9)) ||
           (local_14 <= fVar11)) {
          cVar3 = '\0';
        }
        else {
          cVar3 = '\x01';
        }
        if (cVar3 != cVar7) {
          fVar13 = fVar13 * -0.25;
          cVar7 = cVar3;
          local_34 = fVar13;
        }
        param_1 = fVar10;
      } while ((1.0 < ABS(local_34)) && (iVar6 = iVar6 + -1, 0 < iVar6));
    }
    pfVar5 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    DAT_015fc748 = param_1 - (pfVar5[2] - *pfVar5) * 0.5;
    (**(code **)(*piVar2 + 0x70))((void *)(piVar2), fVar12 * DAT_015fc748 + *pfVar5,fVar14 * DAT_015fc748 + pfVar5[1])
    ;
    fVar8 = (float10)fpatan((float10)local_34,(float10)unaff_EBP);
    local_28 = 0.0;
    local_24 = 0.0;
    local_20 = 1.0;
    local_1c = (float)fVar8;
    FUN_00808230(piVar2,&local_28);
  }
  return;
}
#undef local_34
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

// FUN_00678670 @ 0x00678670
/* GHIDRA-STUB: body failed to compile as C: pointer value used where a floating-point was expected @@ FUN_006783c0((float)(param_1 + 0xf)); */
void FUN_00678670_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_00678670_ghidra");
}
#if 0
  int *this;
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  uint uVar7;
  float10 fVar8;
  float fVar9;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
  }
  if (((((char)param_1[0xf] != '\0') && (param_1[0x3c] != 0)) && (param_1[0x3a] != 0)) &&
     (iVar4 = FUN_00816ca0(param_1[0x3a]), iVar4 != 0)) {
    this = param_1 + 0x65;
    piVar5 = FUN_0082f6e0();
    FUN_00b5f950(this,piVar5);
    if (param_1[0x46] - param_1[0x45] >> 1 != 0) {
      piVar5 = (int *)FUN_0082f630();
      FUN_00b5f950(this,piVar5);
      FUN_0082f9a0((void *)*this,(LPCWSTR)param_1[0x45]);
      uVar7 = 0;
      if (param_1[0x15] - param_1[0x14] >> 2 != 0) {
        do {
          piVar5 = *(int **)(param_1[0x14] + uVar7 * 4);
          if (piVar5 != (int *)0x0) {
            FUN_00678310((int *)*this,piVar5,(char)param_1[0x5a]);
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < (uint)(param_1[0x15] - param_1[0x14] >> 2));
      }
    }
    (**(code **)(*(int *)param_1[0x69] + 0x24))();
    (**(code **)(*(int *)param_1[0x6a] + 0x24))();
    (**(code **)(*(int *)param_1[0x6b] + 0x24))();
    (**(code **)(*(int *)param_1[0x6c] + 0x24))();
    FUN_006783c0((float)(param_1 + 0xf));
    (**(code **)(*(int *)param_1[0x3c] + 0x7c))(1,1);
    pfVar6 = (float *)(**(code **)(*(int *)param_1[0x3c] + 0x38))();
    fVar1 = *pfVar6;
    fVar2 = pfVar6[1];
    fVar9 = pfVar6[2];
    param_1[0x5f] = (int)fVar1;
    fVar9 = fVar9 - fVar1;
    param_1[0x60] = (int)fVar2;
    param_1[0x5d] = (int)((float)param_1[0x5f] - (float)param_1[0x43] * fVar9);
    param_1[0x5e] = (int)((float)param_1[0x60] - (float)param_1[0x44] * fVar9);
    fVar8 = FUN_0082e360(*this,4);
    param_1[100] = (int)(float)fVar8;
    piVar5 = (int *)FUN_0082e3f0((void *)*this,0);
    iVar4 = piVar5[1];
    iVar3 = piVar5[2];
    param_1[0x61] = *piVar5;
    param_1[0x62] = iVar4;
    param_1[99] = iVar3;
    uStack_14 = 0x3f800000;
    uStack_10 = 0x3f800000;
    uStack_c = 0x3f800000;
    FUN_0082e340((void *)*this,0x3f800000,4);
    FUN_0082e380((void *)*this,&uStack_14,0,3);
    (**(code **)(*(int *)param_1[0x3c] + 0x70))
              ((float)param_1[0x5f] - (float)param_1[0x43] * DAT_015fc748,
               (float)param_1[0x60] - DAT_015fc748 * (float)param_1[0x44]);
    *(undefined1 *)(param_1 + 0x68) = 1;
    FUN_0092a7a0(param_1 + 0x76,0);
  }
  FUN_00929c60((int)(param_1 + 0x6d));
  if (param_1 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x006788fe. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 8))();
  return;
#endif

// FUN_00678910 @ 0x00678910
/* GHIDRA-STUB: body failed to compile as C: pointer value used where a floating-point was expected @@ FUN_006783c0((float)(param_1 + 0xf)); */
void FUN_00678910_ghidra(int *param_1, undefined4 param_2, int param_3)
{
  ghidra_unimplemented("FUN_00678910_ghidra");
}
#if 0
  char cVar1;
  int iVar2;
  float *pfVar3;
  undefined4 uVar4;
  int *piVar5;
  float unaff_ESI;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  undefined4 unaff_retaddr;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
  }
  if (((((char)param_1[0xf] == '\0') || (param_1[0x3c] == 0)) || (param_1[0x3a] == 0)) ||
     (iVar2 = FUN_00816ca0(param_1[0x3a]), iVar2 == 0)) goto LAB_00678eb3;
  if ((int *)param_1[0x3b] != (int *)0x0) {
    FUN_00808d20(&fStack_10,(int *)param_1[0x3b],'\0');
    fStack_10 = fStack_10 - 1.0;
    fStack_8 = fStack_8 + 1.0;
    fStack_4 = fStack_4 + 1.0;
    fStack_c = fStack_c - 1.0;
    fVar8 = (fStack_8 + fStack_10) * 0.5;
    fVar9 = (fStack_4 + fStack_c) * 0.5;
    fStack_20 = fVar8 - (float)param_1[0x41];
    fStack_1c = fVar9 - (float)param_1[0x42];
    if ((0.0 < ABS(fStack_20)) || (0.0 < ABS(fStack_1c))) {
      param_1[0x3e] = (int)fVar8;
      param_1[0x41] = (int)fVar8;
      param_1[0x3f] = (int)fVar9;
      param_1[0x42] = (int)fVar9;
      fStack_20 = 0.0;
      fStack_1c = 0.0;
      fStack_18 = 1.0;
      fStack_14 = 0.0;
      FUN_00808230((int *)param_1[0x3c],&fStack_20);
      FUN_006783c0((float)(param_1 + 0xf));
      pfVar3 = (float *)(**(code **)(*(int *)param_1[0x3c] + 0x38))();
      fStack_20 = *pfVar3;
      fStack_1c = pfVar3[1];
      fVar8 = pfVar3[2];
      param_1[0x5f] = (int)fStack_20;
      param_1[0x60] = (int)fStack_1c;
      param_1[0x5d] = (int)((float)param_1[0x5f] - (float)param_1[0x43] * (fVar8 - fStack_20));
      param_1[0x5e] = (int)((float)param_1[0x60] - (float)param_1[0x44] * (fVar8 - fStack_20));
    }
  }
  fVar8 = (float)param_3;
  if (param_3 < 0) {
    fVar8 = fVar8 + 4.2949673e+09;
  }
  cVar1 = (**(code **)(*(int *)param_1[0x69] + 0x3c))();
  if (cVar1 == '\0') {
    fStack_20 = (float)param_1[0x5d];
    fStack_1c = (float)param_1[0x5e];
    if ((char)param_1[0x68] != '\0') {
      fStack_20 = (float)param_1[0x5f] - (float)param_1[0x43] * DAT_015fc748;
      fStack_1c = (float)param_1[0x60] - (float)param_1[0x44] * DAT_015fc748;
      fStack_10 = fStack_20;
      fStack_c = fStack_1c;
    }
    (**(code **)(*(int *)param_1[0x69] + 0x2c))(fVar8 * 0.001);
    fVar6 = (float10)(**(code **)(*(int *)param_1[0x69] + 0x18))();
    unaff_ESI = ((float)param_1[0x5f] - unaff_ESI) * (float)fVar6 + unaff_ESI;
    fStack_20 = ((float)param_1[0x60] - fStack_20) * (float)fVar6 + fStack_20;
    cVar1 = (**(code **)(*(int *)param_1[0x69] + 0x3c))();
    if (cVar1 != '\0') {
      *(undefined1 *)(param_1 + 0x68) = 0;
      (**(code **)(*(int *)param_1[0x6a] + 0x24))();
      piVar5 = (int *)param_1[0x6b];
LAB_00678e8d:
      (**(code **)(*piVar5 + 0x24))();
    }
  }
  else {
    cVar1 = (**(code **)(*(int *)param_1[0x6a] + 0x3c))();
    if (cVar1 == '\0') {
      (**(code **)(*(int *)param_1[0x6a] + 0x2c))(unaff_retaddr);
      fVar6 = (float10)(**(code **)(*(int *)param_1[0x6a] + 0x18))();
      unaff_ESI = (float)param_1[0x60] +
                  ((float)param_1[0x5e] - (float)param_1[0x60]) * (float)fVar6;
      cVar1 = (**(code **)(*(int *)param_1[0x6b] + 0x3c))();
      if (cVar1 == '\0') {
        (**(code **)(*(int *)param_1[0x6b] + 0x2c))(fStack_4);
        fVar7 = (float10)(**(code **)(*(int *)param_1[0x6b] + 0x18))();
        fVar6 = (float10)1;
        fStack_1c = (float)(((float10)(float)param_1[0x61] - fVar6) * fVar7 + fVar6);
        fStack_18 = (float)(((float10)(float)param_1[0x62] - fVar6) * fVar7 + fVar6);
        fStack_14 = (float)(((float10)(float)param_1[99] - fVar6) * fVar7 + fVar6);
        FUN_0082e340((void *)param_1[0x65],
                     (float)(fVar6 + ((float10)(float)param_1[100] - fVar6) * fVar7),4);
        FUN_0082e380((void *)param_1[0x65],&fStack_1c,0,3);
        cVar1 = (**(code **)(*(int *)param_1[0x6b] + 0x3c))();
        if (cVar1 != '\0') {
          (**(code **)(*(int *)param_1[0x6c] + 0x24))();
        }
      }
      else {
        cVar1 = (**(code **)(*(int *)param_1[0x6c] + 0x3c))();
        if (cVar1 == '\0') {
          (**(code **)(*(int *)param_1[0x6c] + 0x2c))(fStack_8);
          fVar6 = (float10)(**(code **)(*(int *)param_1[0x6c] + 0x18))();
          fStack_8 = (float)fVar6;
          fStack_1c = (1.0 - (float)param_1[0x61]) * fStack_8 + (float)param_1[0x61];
          fStack_18 = (1.0 - (float)param_1[0x62]) * fStack_8 + (float)param_1[0x62];
          fStack_14 = (1.0 - (float)param_1[99]) * fStack_8 + (float)param_1[99];
          FUN_0082e340((void *)param_1[0x65],
                       (1.0 - (float)param_1[100]) * fStack_8 + (float)param_1[100],4);
          FUN_0082e380((void *)param_1[0x65],&fStack_1c,0,3);
        }
      }
      cVar1 = (**(code **)(*(int *)param_1[0x6a] + 0x3c))();
      if (cVar1 != '\0') {
        uVar4 = FUN_00435e90();
        FUN_00435ed0(0x1104b3ab,uVar4);
        piVar5 = (int *)param_1[0x69];
        goto LAB_00678e8d;
      }
    }
  }
  (**(code **)(*(int *)param_1[0x3c] + 0x70))(unaff_ESI,fStack_20);
LAB_00678eb3:
  if (param_1 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00678ec3. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 8))();
  return;
#endif

// FUN_00678ed0 @ 0x00678ed0 (SporeApp(V2).c:344942)
undefined4 FUN_00678ed0(int param_1)
{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x18) >> 8),
                  *(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x28));
}

// FUN_00678ee0 @ 0x00678ee0 (SporeApp(V2).c:344951)
int * FUN_00678ee0(void *this, void *param_1, int *param_2)
{
  void *pvVar1;
  size_t _Size;
  uint uVar2;
  uint uVar3;
  void *_Dst;
  
  pvVar1 = *(void **)this;
  uVar2 = (int)param_2 - (int)param_1 >> 1;
  uVar3 = *(int *)((int)this + 4) - (int)pvVar1 >> 1;
  if (uVar3 < uVar2) {
    memcpy(pvVar1,param_1,uVar3 * 2);
    FUN_00672750(this,(int *)((int)param_1 + (*(int *)((int)this + 4) - *(int *)this >> 1) * 2),
                 param_2);
  }
  else {
    _Size = uVar2 * 2;
    memcpy(pvVar1,param_1,_Size);
    pvVar1 = *(void **)((int)this + 4);
    _Dst = (void *)(*(int *)this + _Size);
    if (_Dst != pvVar1) {
      memmove(_Dst,pvVar1,2);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar1 - (int)_Dst >> 1) * -2;
      return this;
    }
  }
  return this;
}

// FUN_00678f70 @ 0x00678f70 (SporeApp(V2).c:344984) [vcall_this]
void FUN_00678f70(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xd8);
  if (((2 < (int)(*(int *)(param_1 + 0xe0) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
     (iVar1 != *(int *)(param_1 + 0xe8))) {
    FUN_00f47380(iVar1);
  }
  if (*(int **)(param_1 + 0xb8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb8) + 4))((void *)(*(int *)(param_1 + 0xb8)));
  }
  if (*(int **)(param_1 + 0xb4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb4) + 4))((void *)(*(int *)(param_1 + 0xb4)));
  }
  if (*(int **)(param_1 + 0xb0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb0) + 4))((void *)(*(int *)(param_1 + 0xb0)));
  }
  if (*(int **)(param_1 + 0xac) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xac) + 4))((void *)(*(int *)(param_1 + 0xac)));
  }
  FUN_008e2b20((int *)(param_1 + 0x14));
  return;
}

// FUN_00678ff0 @ 0x00678ff0 (SporeApp(V2).c:345012)
void FUN_00678ff0(void *this, short *param_1)
{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00678ee0(this,param_1,(int *)(param_1 + ((int)psVar2 - (int)param_1 >> 1)));
  return;
}

// FUN_00679020 @ 0x00679020 (SporeApp(V2).c:345030)
int FUN_00679020(int param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 4,"Editor",0);
  }
  FUN_00829110(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00679080 @ 0x00679080 (SporeApp(V2).c:345047) [ci_lift, unknown_ret]
undefined4 FUN_00679080_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  undefined2 *puVar2;
  
  *(undefined4 *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = param_2;
  *(undefined4 *)((int)this + 0xc) = param_3;
  *(undefined4 *)((int)this + 0x10) = param_4;
  iVar1 = (int)this + 0x2c;
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x18) = iVar1;
  *(int *)((int)this + 0x14) = iVar1;
  *(int *)((int)this + 0x1c) = (int)this + 0xac;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0xbf800000;
  *(undefined4 *)((int)this + 0xc0) = 0xbf800000;
  puVar2 = (undefined2 *)((int)this + 0xec);
  *(undefined4 *)((int)this + 0xc4) = 0;
  *(undefined2 **)((int)this + 0xe8) = puVar2;
  *(int *)((int)this + 0xe0) = (int)this + 300;
  *(undefined2 **)((int)this + 0xdc) = puVar2;
  *(undefined2 **)((int)this + 0xd8) = puVar2;
  *puVar2 = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00679120 @ 0x00679120 (SporeApp(V2).c:345081)
void FUN_00679120(int *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = param_1[2];
  iVar2 = param_1[4];
  iVar1 = param_1[5];
  if (iVar3 != param_1[6]) {
    do {
      FUN_00678f70(iVar3);
      iVar3 = iVar3 + 0x134;
      if (iVar3 == iVar2) {
        iVar3 = *(int *)(iVar1 + 4);
        iVar1 = iVar1 + 4;
        iVar2 = iVar3 + 0x4d0;
      }
    } while (iVar3 != param_1[6]);
  }
  if (*param_1 != 0) {
    iVar2 = param_1[9];
    for (piVar4 = (int *)param_1[5]; piVar4 < (int *)(iVar2 + 4); piVar4 = piVar4 + 1) {
      if (*piVar4 != 0) {
        FUN_00f47380(*piVar4);
      }
    }
    if (*param_1 != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_006791a0 @ 0x006791a0 (SporeApp(V2).c:345119) [vcall_this]
void FUN_006791a0(void *this, int *param_1, int *param_2)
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
    CopyPtrsBackward(param_1,*(int **)((int)this + 4) + -1,*(int **)((int)this + 4));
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
    return;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_0067926c;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Editor",0);
LAB_0067926c: ;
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
  return;
}

// FUN_006792f0 @ 0x006792f0 (SporeApp(V2).c:345195)
void FUN_006792f0(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 + 0x134 != *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 8) = iVar1 + 0x134;
    FUN_00678f70(iVar1);
    return;
  }
  FUN_00678f70(iVar1);
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00f47380(*(int *)(param_1 + 0xc));
  }
  piVar2 = (int *)(*(int *)(param_1 + 0x14) + 4);
  *(int **)(param_1 + 0x14) = piVar2;
  iVar1 = *piVar2;
  *(int *)(param_1 + 0xc) = iVar1;
  *(int *)(param_1 + 0x10) = iVar1 + 0x4d0;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0xc);
  return;
}

// FUN_00679340 @ 0x00679340 (SporeApp(V2).c:345222)
void FUN_00679340(void *this, int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  piVar2 = param_2;
  piVar4 = *(int **)this;
  uVar6 = (int)param_2 - (int)param_1 >> 2;
  if ((uint)(*(int *)((int)this + 8) - (int)piVar4 >> 2) < uVar6) {
    iVar3 = FUN_00679020(uVar6,param_1,param_2);
    FUN_00b007f0(*(int **)this,*(int **)((int)this + 4));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    iVar1 = iVar3 + uVar6 * 4;
    *(int *)this = iVar3;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1;
    return;
  }
  uVar5 = *(int *)((int)this + 4) - (int)piVar4 >> 2;
  if (uVar6 <= uVar5) {
    piVar4 = FUN_006782c0(param_1,param_2,piVar4);
    FUN_00b007f0(piVar4,*(int **)((int)this + 4));
    *(int **)((int)this + 4) = piVar4;
    return;
  }
  FUN_006782c0(param_1,param_1 + uVar5,piVar4);
  FUN_00829110((int *)&param_2,param_1 + uVar5,piVar2,*(int *)((int)this + 4));
  *(int **)((int)this + 4) = param_2;
  return;
}

// FUN_00679400 @ 0x00679400 (SporeApp(V2).c:345263) [ci_lift, vcall_unknown_this]
void FUN_00679400_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014013f0;
  param_1[2] = &PTR_FUN_014013d4;
  param_1[3] = &PTR_LAB_014013c4;
  FUN_00929d50(param_1 + 0x7f);
  FUN_00929d50(param_1 + 0x76);
  FUN_00929d50(param_1 + 0x6d);
  if ((int *)param_1[0x6c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6c] + 4))();
  }
  if ((int *)param_1[0x6b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6b] + 4))();
  }
  if ((int *)param_1[0x6a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6a] + 4))();
  }
  if ((int *)param_1[0x69] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x69] + 4))();
  }
  if ((int *)param_1[0x65] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x65] + 4))();
  }
  FUN_00678f70((int)(param_1 + 0xf));
  FUN_00679120(param_1 + 4);
  param_1[3] = &PTR_FUN_013eb394;
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_006794e0 @ 0x006794e0 (SporeApp(V2).c:345297) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_006794e0_ghidra(void *this, int *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    *(int **)((int)this + 4) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_1;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
        return GHIDRA_UNKNOWN_RET;
      }
    }
  }
  else {
    FUN_006791a0(this,piVar1,param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00679520 @ 0x00679520 (SporeApp(V2).c:345323)
undefined4 * FUN_00679520(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_01442690;
  param_1[3] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_014013f0;
  param_1[2] = &PTR_FUN_014013d4;
  param_1[3] = &PTR_LAB_014013c4;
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
  FUN_006781d0(param_1 + 4,0);
  FUN_00679080(param_1 + 0xf,0,0,0,0);
  param_1[0x5c] = &PTR_pfnAPC_010829f0_014013b4;
  param_1[0x65] = 0;
  *(undefined1 *)((int)param_1 + 0x1a1) = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  FUN_00929e70(param_1 + 0x6d,0,0,500,0,2,0,(int *)0x0);
  FUN_00929e70(param_1 + 0x76,0,0,0x19,0,2,0,(int *)0x0);
  FUN_00929e70(param_1 + 0x7f,0,0,1,0,2,1,(int *)0x0);
  return param_1;
}

// FUN_00679610 @ 0x00679610 (SporeApp(V2).c:345359)
undefined4 * FUN_00679610(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00679400(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00679630 @ 0x00679630 (SporeApp(V2).c:345385) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
uint FUN_00679630_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00678000();
  extern uint LAB_00678050();
  extern uint LAB_00679785();
  extern uint LAB_00679933();
  extern uint LAB_0067994a();
  extern uint LAB_00679ae3();
  undefined4 stack0xffffffcc;
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined2 uVar9;
  uint uVar5;
  undefined *puVar6;
  float *pfVar7;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int **ppiVar8;
  int iVar10;
  uint unaff_EBX;
  int *unaff_ESI;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define auStack_1c GHIDRA_FARR(undefined4, [5], 0x1c)
#define apiStack_8 GHIDRA_FARR(int *, [2], 0x8)
  
  local_24 = (int *)0x0;
  local_2c = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar3 = local_2c;
  if (local_2c != (int *)0x0) {
    local_2c = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  uVar13 = *(undefined4 *)(param_1 + 4);
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), uVar13,*(undefined4 *)(param_1 + 0xc),&local_2c);
  piVar3 = (int *)FUN_00957f30();
  piVar2 = (int *)(**(code **)(*piVar3 + 4))((void *)(piVar3));
  piVar3 = piVar2;
  piStack_28 = piVar2;
  if (((unaff_ESI != (int *)0x0) &&
      (piVar3 = (int *)(**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x64bd8e9,apiStack_8), (char)piVar3 != '\0')
      ) && (*(short *)((int)apiStack_8[0] + 0x12) == 10)) {
    piVar4 = FUN_0041ea00(apiStack_8[0]);
    piVar3 = (int *)0x0;
    if ((*piVar4 != 0) &&
       (piVar3 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), *piVar4,1), piVar3 != (int *)0x0)) {
      piVar2 = piVar3;
      piStack_28 = piVar3;
    }
  }
  uVar9 = (undefined2)((uint)piVar3 >> 0x10);
  if (((*(float *)(param_1 + 0xbc) == -1.0) && (*(float *)(param_1 + 0xc0) == -1.0)) &&
     (piVar3 = (int *)(param_1 + 0xb0), *(int *)(param_1 + 0xb0) == 0)) {
    if (unaff_ESI != (int *)0x0) {
      apiStack_8[0] = (int *)0x0;
      FUN_004af210(unaff_ESI,0x615a45e,apiStack_8);
      piVar4 = apiStack_8[0];
      if ((apiStack_8[0] == (int *)0x0) && (*(code **)(param_1 + 0x130) != (code *)0x0)) {
        piVar4 = (int *)(**(code **)(param_1 + 0x130))(unaff_ESI);
      }
      apiStack_8[0] = (int *)((uint)apiStack_8[0] & 0xffffff00);
      uVar5 = FUN_00407190(unaff_ESI,0x761fbbd,(undefined1 *)apiStack_8);
      if ((piVar4 == (int *)0x0) && ((char)apiStack_8[0] == '\0')) goto LAB_00679785;
      cVar1 = FUN_0064f350(unaff_ESI,0x6280c2f,0);
      piStack_20 = (int *)0x0;
      puVar6 = &LAB_00678000;
      if (cVar1 == '\0') {
        puVar6 = &LAB_00678050;
      }
      local_24 = piVar4;
      FUN_00807d30(piVar2,puVar6,&local_24);
      FUN_00ac9480(piVar3,(int *)&piStack_20);
      uVar9 = 0;
      if ((int *)*piVar3 != (int *)0x0) {
        pfVar7 = (float *)FUN_00808d20(auStack_1c,(int *)*piVar3,'\0');
        fVar11 = (pfVar7[2] + *pfVar7) * 0.5;
        fVar12 = (pfVar7[3] + pfVar7[1]) * 0.5;
        *(float *)(param_1 + 0xbc) = fVar11;
        *(float *)(param_1 + 200) = fVar11;
        *(float *)(param_1 + 0xc0) = fVar12;
        *(float *)(param_1 + 0xcc) = fVar12;
        FUN_006794e0((void *)(param_1 + 0x14),piVar3);
        uVar9 = extraout_var;
      }
      if (piStack_20 != (int *)0x0) {
        (**(code **)(*piStack_20 + 4))((void *)(piStack_20));
        uVar9 = extraout_var_00;
      }
      goto LAB_0067985a;
    }
LAB_0067994e: ;
    fVar11 = *(float *)(param_1 + 0xbc);
    uVar5 = (uint)CONCAT21(uVar9,(fVar11 == -1.0) << 6 | NAN(fVar11) << 2 | 2U | fVar11 < -1.0) << 8
    ;
    if (fVar11 == -1.0) {
LAB_00679785: ;
      if (unaff_ESI != (int *)0x0) {
        uVar5 = (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
      }
      return uVar5 & 0xffffff00;
    }
    fVar11 = *(float *)(param_1 + 0xc0);
    uVar5 = (uint)CONCAT21(uVar9,(fVar11 == -1.0) << 6 | NAN(fVar11) << 2 | 2U | fVar11 < -1.0) << 8
    ;
    if (fVar11 == -1.0) goto LAB_00679785;
    local_2c = (int *)0x0;
    FUN_006a0840(unaff_ESI,(int *)0x64bd8e8,(int)&stack0xffffffcc,&local_2c,uVar13);
    apiStack_8[0] = (int *)0x0;
    if (((unaff_ESI == (int *)0x0) ||
        (cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x64becee,apiStack_8), cVar1 == '\0')) ||
       (*(short *)((int)apiStack_8[0] + 0x12) != 1)) {
      *(undefined1 *)(param_1 + 300) = 1;
    }
    else {
      piVar3 = apiStack_8[0];
      if ((*(byte *)(apiStack_8[0] + 4) & 0x30) != 0) {
        piVar3 = (int *)*apiStack_8[0];
      }
      *(char *)(param_1 + 300) = (char)*piVar3;
    }
    if (((unaff_ESI == (int *)0x0) ||
        (cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x652468f,apiStack_8), cVar1 == '\0')) ||
       (*(short *)((int)apiStack_8[0] + 0x12) != 10)) {
LAB_00679ae3: ;
      piVar3 = (int *)0x0;
      if ((*(int **)(param_1 + 0xb0) == (int *)0x0) ||
         (piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0xb0) + 0xc))((void *)(*(int *)(param_1 + 0xb0)), 0x8ed27e7a),
         piVar3 == (int *)0x0)) goto LAB_00679933;
      piVar2 = *(int **)(param_1 + 0xb0);
    }
    else {
      piVar3 = apiStack_8[0];
      if ((*(byte *)(apiStack_8[0] + 4) & 0x30) != 0) {
        piVar3 = (int *)*apiStack_8[0];
      }
      if (*piVar3 == 0) goto LAB_00679ae3;
      piVar3 = (int *)(**(code **)(*piStack_28 + 0xf0))((void *)(piStack_28), *piVar3,1);
      piVar2 = piVar3;
    }
    piVar4 = *(int **)(param_1 + 0xb8);
    if (piVar2 == piVar4) goto LAB_00679933;
    if (piVar2 != (int *)0x0) {
      piVar3 = (int *)(**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0xb8) = piVar2;
    if (piVar4 == (int *)0x0) goto LAB_00679933;
    iVar10 = *piVar4;
  }
  else {
LAB_0067985a: ;
    if (unaff_ESI == (int *)0x0) goto LAB_0067994e;
    ppiVar8 = (int **)(**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x75e3dbd,apiStack_8);
    if (((char)ppiVar8 == '\0') || (*(short *)((int)apiStack_8[0] + 0x12) != 10)) {
LAB_0067994a: ;
      uVar9 = (undefined2)((uint)ppiVar8 >> 0x10);
      goto LAB_0067994e;
    }
    ppiVar8 = (int **)FUN_0041ea00(apiStack_8[0]);
    piVar3 = *ppiVar8;
    if (piVar3 == (int *)0x0) goto LAB_0067994a;
    if (*(int **)(param_1 + 0xb0) == (int *)0x0) goto LAB_0067994a;
    piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0xb0) + 0x1c))((void *)(*(int *)(param_1 + 0xb0)));
    ppiVar8 = (int **)(param_1 + 0xb0);
    piVar2 = apiStack_8[0];
    if (piVar4 != piVar3) {
      unaff_EBX = 1;
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xb0) + 0xf0))((void *)(*(int *)(param_1 + 0xb0)), piVar3,1);
      apiStack_8[0] = piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      ppiVar8 = apiStack_8;
    }
    piVar3 = *ppiVar8;
    if (((unaff_EBX & 1) != 0) && (piVar2 != (int *)0x0)) {
      ppiVar8 = (int **)(**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    if (piVar3 == (int *)0x0) goto LAB_0067994a;
    apiStack_8[0] = piVar3;
    (**(code **)*piVar3)((void *)(piVar3));
    piVar3 = (int *)FUN_006794e0((void *)(param_1 + 0x14),(int *)apiStack_8);
    if (apiStack_8[0] == (int *)0x0) goto LAB_00679933;
    iVar10 = *apiStack_8[0];
  }
  piVar3 = (int *)(**(code **)(iVar10 + 4))();
LAB_00679933: ;
  if (unaff_ESI != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return CONCAT31((int3)((uint)piVar3 >> 8),1);
}
#undef local_2c
#undef piStack_28
#undef local_24
#undef piStack_20
#undef auStack_1c
#undef apiStack_8

// FUN_00679b40 @ 0x00679b40 (SporeApp(V2).c:345581) [vcall_this]
undefined1 * FUN_00679b40(void *this, undefined1 *param_1)
{
  int iVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  
  *(undefined1 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  iVar1 = (int)this + 0x2c;
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x18) = iVar1;
  *(int *)((int)this + 0x14) = iVar1;
  *(int *)((int)this + 0x1c) = (int)this + 0xac;
  FUN_00679340((int *)((int)this + 0x14),*(int **)(param_1 + 0x14),*(int **)(param_1 + 0x18));
  puVar3 = *(undefined4 **)(param_1 + 0xac);
  *(undefined4 **)((int)this + 0xac) = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)*puVar3)((void *)(puVar3));
  }
  puVar3 = *(undefined4 **)(param_1 + 0xb0);
  *(undefined4 **)((int)this + 0xb0) = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)*puVar3)((void *)(puVar3));
  }
  puVar3 = *(undefined4 **)(param_1 + 0xb4);
  *(undefined4 **)((int)this + 0xb4) = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)*puVar3)((void *)(puVar3));
  }
  puVar3 = *(undefined4 **)(param_1 + 0xb8);
  *(undefined4 **)((int)this + 0xb8) = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)*puVar3)((void *)(puVar3));
  }
  *(undefined4 *)((int)this + 0xbc) = *(undefined4 *)(param_1 + 0xbc);
  puVar2 = (undefined2 *)((int)this + 0xec);
  *(undefined4 *)((int)this + 0xc0) = *(undefined4 *)(param_1 + 0xc0);
  *(undefined4 *)((int)this + 0xc4) = *(undefined4 *)(param_1 + 0xc4);
  *(undefined4 *)((int)this + 200) = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)((int)this + 0xcc) = *(undefined4 *)(param_1 + 0xcc);
  *(undefined4 *)((int)this + 0xd0) = *(undefined4 *)(param_1 + 0xd0);
  *(undefined4 *)((int)this + 0xd4) = *(undefined4 *)(param_1 + 0xd4);
  *(undefined2 **)((int)this + 0xe8) = puVar2;
  *(int *)((int)this + 0xe0) = (int)this + 300;
  *(undefined2 **)((int)this + 0xdc) = puVar2;
  *(undefined4 *)((int)this + 0xd8) = puVar2;
  *puVar2 = 0;
  FUN_00672750((undefined4 *)((int)this + 0xd8),*(int **)(param_1 + 0xd8),*(int **)(param_1 + 0xdc))
  ;
  *(undefined1 *)((int)this + 300) = param_1[300];
  *(undefined1 *)((int)this + 0x12d) = param_1[0x12d];
  *(undefined4 *)((int)this + 0x130) = *(undefined4 *)(param_1 + 0x130);
  return this;
}

// FUN_00679c90 @ 0x00679c90 (SporeApp(V2).c:345642) [vcall_this]
undefined1 * FUN_00679c90(void *this, undefined1 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  *(undefined1 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  puVar1 = (undefined4 *)((int)this + 0x14);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  if (puVar1 != (undefined4 *)(param_1 + 0x14)) {
    FUN_00e25bd0(puVar1,(int *)*puVar1,*(int **)((int)this + 0x18));
    FUN_00679340(puVar1,*(int **)(param_1 + 0x14),*(int **)(param_1 + 0x18));
  }
  piVar2 = *(int **)(param_1 + 0xac);
  piVar3 = *(int **)((int)this + 0xac);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0xac) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar2 = *(int **)(param_1 + 0xb0);
  piVar3 = *(int **)((int)this + 0xb0);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0xb0) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar2 = *(int **)(param_1 + 0xb4);
  piVar3 = *(int **)((int)this + 0xb4);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0xb4) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar2 = *(int **)(param_1 + 0xb8);
  piVar3 = *(int **)((int)this + 0xb8);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0xb8) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  *(undefined4 *)((int)this + 0xbc) = *(undefined4 *)(param_1 + 0xbc);
  puVar1 = (undefined4 *)((int)this + 0xd8);
  *(undefined4 *)((int)this + 0xc0) = *(undefined4 *)(param_1 + 0xc0);
  *(undefined4 *)((int)this + 0xc4) = *(undefined4 *)(param_1 + 0xc4);
  *(undefined4 *)((int)this + 200) = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)((int)this + 0xcc) = *(undefined4 *)(param_1 + 0xcc);
  *(undefined4 *)((int)this + 0xd0) = *(undefined4 *)(param_1 + 0xd0);
  *(undefined4 *)((int)this + 0xd4) = *(undefined4 *)(param_1 + 0xd4);
  if (puVar1 != (undefined4 *)(param_1 + 0xd8)) {
    if ((undefined2 *)*puVar1 != *(undefined2 **)((int)this + 0xdc)) {
      *(undefined2 *)*puVar1 = 0;
      *(undefined4 *)((int)this + 0xdc) = *puVar1;
    }
    FUN_00672750(puVar1,*(int **)(param_1 + 0xd8),*(int **)(param_1 + 0xdc));
  }
  *(undefined1 *)((int)this + 300) = param_1[300];
  *(undefined1 *)((int)this + 0x12d) = param_1[0x12d];
  *(undefined4 *)((int)this + 0x130) = *(undefined4 *)(param_1 + 0x130);
  return this;
}

// FUN_00679e50 @ 0x00679e50 (SporeApp(V2).c:345728) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00679e50_ghidra(int param_1)
{
  GHIDRA_FRAME(0x140);
  undefined4 stack0xfffffebc;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  uint uVar6;
  char *unaff_retaddr;
#define iStack_13c GHIDRA_FVAR(int, 0x13c)
#define local_138 GHIDRA_FARR(int, [78], 0x138)
  
  local_138[0] = param_1;
  piVar3 = (int *)FUN_00957f30();
  cVar2 = (**(code **)(*piVar3 + 0x80))((void *)(piVar3), *(undefined4 *)(param_1 + 0xf4));
  if (cVar2 != '\0') {
    FUN_00809c50(*(int **)(param_1 + 0xf4),0);
  }
  if (*(undefined4 **)(unaff_retaddr + 0x10) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(unaff_retaddr + 0x10))((void *)(*(int *)(unaff_retaddr + 0x10)));
  }
  *(undefined1 *)(param_1 + 0x1a1) = 0;
  FUN_00929c60(param_1 + 0x1b4);
  uVar4 = FUN_00929c60(param_1 + 0x1d8);
  if (*unaff_retaddr != '\0') {
    piVar3 = (int *)(unaff_retaddr + 0x14);
    uVar6 = 0;
    if (*(int *)(unaff_retaddr + 0x18) - *(int *)(unaff_retaddr + 0x14) >> 2 != 0) {
      do {
        piVar1 = *(int **)(*piVar3 + uVar6 * 4);
        if (piVar1 != (int *)0x0) {
          FUN_00807d30(piVar1,FUN_00677f30,&stack0xfffffebc);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(*(int *)(unaff_retaddr + 0x18) - *piVar3 >> 2));
    }
    if (*(int *)(unaff_retaddr + 0xac) != 0) {
      if (*(int *)(param_1 + 0xe8) == *(int *)(unaff_retaddr + 0xac)) {
        puVar5 = (undefined1 *)FUN_00679080(local_138,0,0,0,0);
        FUN_00679c90((undefined1 *)(iStack_13c + 0x3c),puVar5);
        FUN_00678f70((int)local_138);
        *(undefined1 *)(iStack_13c + 0x3c) = 0;
      }
      FUN_00816990(*(int *)(unaff_retaddr + 0xac));
    }
    piVar1 = *(int **)(unaff_retaddr + 0xb8);
    if (piVar1 != (int *)0x0) {
      unaff_retaddr[0xb8] = '\0';
      unaff_retaddr[0xb9] = '\0';
      unaff_retaddr[0xba] = '\0';
      unaff_retaddr[0xbb] = '\0';
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = *(int **)(unaff_retaddr + 0xb0);
    if (piVar1 != (int *)0x0) {
      unaff_retaddr[0xb0] = '\0';
      unaff_retaddr[0xb1] = '\0';
      unaff_retaddr[0xb2] = '\0';
      unaff_retaddr[0xb3] = '\0';
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = *(int **)(unaff_retaddr + 0xac);
    if (piVar1 != (int *)0x0) {
      unaff_retaddr[0xac] = '\0';
      unaff_retaddr[0xad] = '\0';
      unaff_retaddr[0xae] = '\0';
      unaff_retaddr[0xaf] = '\0';
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    uVar4 = FUN_00e25bd0(piVar3,(int *)*piVar3,*(int **)(unaff_retaddr + 0x18));
    *unaff_retaddr = '\0';
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef iStack_13c
#undef local_138

// FUN_00679ff0 @ 0x00679ff0 (SporeApp(V2).c:345806) [frame]
void FUN_00679ff0(void *this, undefined1 *param_1)
{
  GHIDRA_FRAME(0x138);
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
#define local_134 GHIDRA_FARR(undefined1, [308], 0x134)
  
  FUN_00679b40(local_134,param_1);
  if (*(int *)((int)this + 4) <= (*(int *)((int)this + 0x24) - *(int *)this >> 2) + 1) {
    FUN_006780a0(this,1,1);
  }
  uVar2 = DoAllocateBuckets_e68c90(0x4d0,"Editor",0);
  *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = uVar2;
  if (*(void **)((int)this + 0x18) != (void *)0x0) {
    FUN_00679b40(*(void **)((int)this + 0x18),local_134);
  }
  piVar3 = (int *)(*(int *)((int)this + 0x24) + 4);
  *(int **)((int)this + 0x24) = piVar3;
  iVar1 = *piVar3;
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)((int)this + 0x20) = iVar1 + 0x4d0;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
  FUN_00678f70((int)local_134);
  return;
}
#undef local_134

// FUN_0067a090 @ 0x0067a090 (SporeApp(V2).c:345835) [ci_lift, frame, vcall_this]
void FUN_0067a090_ghidra(int param_1)
{
  GHIDRA_FRAME(0x140);
  int *piVar1;
  int iVar2;
#define uStack_140 GHIDRA_FVAR(undefined4, 0x140)
#define iStack_94 GHIDRA_FVAR(int, 0x94)
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0xc;
  }
  uStack_140 = 0x67a0aa;
  piVar1 = (int *)SP_MessageServer();
  uStack_140 = 0xffffd8f1;
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x670eccd);
  FUN_00929c60(param_1 + 0x1b4);
  FUN_00929c60(param_1 + 0x1d8);
  FUN_00929c60(param_1 + 0x1fc);
  if (*(undefined1 **)(param_1 + 0x18) != *(undefined1 **)(param_1 + 0x28)) {
    FUN_00679b40(&uStack_140,*(undefined1 **)(param_1 + 0x18));
    if (iStack_94 != 0) {
      FUN_00816990(iStack_94);
    }
    FUN_00678f70((int)&uStack_140);
  }
  return;
}
#undef uStack_140
#undef iStack_94

// FUN_0067a120 @ 0x0067a120 (SporeApp(V2).c:345868) [ci_lift, frame]
void FUN_0067a120_ghidra(int param_1)
{
  GHIDRA_FRAME(0x138);
  int iVar1;
  int *piVar2;
#define local_134 GHIDRA_FARR(undefined1, [308], 0x134)
  
  if (*(int *)(param_1 + 0x18) != *(int *)(param_1 + 0x28)) {
    do {
      FUN_00679b40(local_134,*(undefined1 **)(param_1 + 0x18));
      iVar1 = *(int *)(param_1 + 0x18);
      if (iVar1 + 0x134 == *(int *)(param_1 + 0x20)) {
        FUN_00678f70(iVar1);
        if (*(int *)(param_1 + 0x1c) != 0) {
          FUN_00f47380(*(int *)(param_1 + 0x1c));
        }
        piVar2 = (int *)(*(int *)(param_1 + 0x24) + 4);
        *(int **)(param_1 + 0x24) = piVar2;
        iVar1 = *piVar2;
        *(int *)(param_1 + 0x1c) = iVar1;
        *(int *)(param_1 + 0x20) = iVar1 + 0x4d0;
        *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x1c);
      }
      else {
        *(int *)(param_1 + 0x18) = iVar1 + 0x134;
        FUN_00678f70(iVar1);
      }
      FUN_00679e50(param_1);
      FUN_00678f70((int)local_134);
    } while (*(int *)(param_1 + 0x18) != *(int *)(param_1 + 0x28));
  }
  return;
}
#undef local_134

// FUN_0067a1b0 @ 0x0067a1b0 (SporeApp(V2).c:345904) [ci_lift, frame, regvars, vcall_this]
char FUN_0067a1b0_ghidra(void *this, char *param_1)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  void *this_00;
  int *piVar6;
  undefined4 uVar7;
  float *pfVar8;
  int *piVar9;
  int *unaff_EBP;
  undefined4 unaff_ESI;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  short *psVar13;
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define psStack_1c GHIDRA_FVAR(short *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined2 *, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define cStack_8 GHIDRA_FVAR(char, 0x8)
  
  local_14 = this;
  uVar4 = FUN_00679630((int)param_1);
  uStack_24 = (undefined4 *)CONCAT13((char)uVar4,(undefined3)uStack_24);
  local_20 = (int *)0x0;
  piVar5 = (int *)PropertyManager();
  piVar6 = local_20;
  if (local_20 != (int *)0x0) {
    local_20 = (int *)0x0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  uVar12 = *(undefined4 *)(param_1 + 4);
  (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), uVar12,uVar4,&local_20);
  this_00 = (void *)DoAllocateBuckets_e68c90(0x78,"UI/CalloutMessageBox",0);
  if (this_00 == (void *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = FUN_00816cb0(this_00,(int)this + 0x170);
  }
  piVar5 = *(int **)(param_1 + 0xac);
  if (piVar6 != piVar5) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)(param_1 + 0xac) = piVar6;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  cStack_8 = FUN_00817040(*(void **)(param_1 + 0xac),(undefined4 *)(param_1 + 4),1);
  piVar6 = local_20;
  if (cStack_8 != '\0') {
    piVar6 = (int *)EA_Audio_GetSystemAT();
    if (piVar6 == (int *)0x0) {
      uVar7 = 0;
    }
    else {
      uVar7 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
    }
    FUN_00435ed0(0x2c1b3216,uVar7);
    FUN_00816a20(*(int *)(param_1 + 0xac));
    if (((unaff_EBP == (int *)0x0) ||
        (cVar3 = (**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0x678b195,&uStack_24), cVar3 == '\0')) ||
       (*(short *)((int)uStack_24 + 0x12) != 0xd)) {
      fVar11 = 0.5;
    }
    else {
      pfVar8 = (float *)FUN_0041ea70(uStack_24);
      fVar11 = *pfVar8;
    }
    if (((unaff_EBP == (int *)0x0) ||
        (cVar3 = (**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0x64bd8ef,&uStack_24), cVar3 == '\0')) ||
       (*(short *)((int)uStack_24 + 0x12) != 0xd)) {
      uStack_24 = (undefined4 *)0x3f000000;
    }
    else {
      pfVar8 = (float *)FUN_0041ea70(uStack_24);
      uStack_24 = (undefined4 *)ghidra_f2p(*pfVar8);
    }
    piVar5 = (int *)FUN_00816ca0(*(int *)(param_1 + 0xac));
    piVar6 = local_20;
    if (local_20 == (int *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = local_20 + 2;
    }
    FUN_00678370(piVar9,piVar5);
    pfVar8 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
    psStack_1c = (short *)ghidra_f2p(*pfVar8);
    puStack_18 = (undefined4 *)ghidra_f2p(pfVar8[1]);
    local_14 = (undefined2 *)ghidra_f2p(pfVar8[2]);
    fStack_10 = pfVar8[3];
    piVar9 = (int *)(**(code **)(*piVar5 + 0x10))((void *)(piVar5));
    pfVar8 = (float *)(**(code **)(*piVar9 + 0x38))((void *)(piVar9));
    fVar1 = *pfVar8;
    fVar2 = pfVar8[1];
    fVar10 = pfVar8[2] - (ghidra_p2f((void *)(local_14)) - ghidra_p2f((void *)(psStack_1c)));
    psVar13 = psStack_1c;
    if (fVar1 < fVar10) {
      psVar13 = (short *)ghidra_f2p(((fVar10 - fVar1) * (1.0 - fVar11) + fVar1));
    }
    fVar11 = pfVar8[3] - (fStack_10 - ghidra_p2f((void *)(puStack_18)));
    if (fVar11 <= fVar2) {
      uStack_24 = puStack_18;
    }
    else {
      uStack_24 = (undefined4 *)ghidra_f2p(((fVar11 - fVar2) * (1.0 - (float)uStack_24) + fVar2));
    }
    (**(code **)(*piVar5 + 0x70))((void *)(piVar5), psVar13,uStack_24);
    if ((char)((uint)unaff_ESI >> 0x18) != '\0') {
      piVar5 = (int *)(**(code **)(*piVar5 + 0xf0))((void *)(piVar5), 0x64be838,1);
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      piVar9 = *(int **)(param_1 + 0xb4);
      if (piVar5 != piVar9) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        *(int **)(param_1 + 0xb4) = piVar5;
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 4))((void *)(piVar9));
        }
      }
      if (piVar5 != (int *)0x0) {
        psStack_1c = (short *)&_Src_01667bac;
        puStack_18 = (undefined4 *)&_Src_01667bac;
        local_14 = &DAT_01667bae;
        uVar4 = FUN_006a1400(unaff_EBP,0x64bd9ca,&psStack_1c,uVar12,uVar4);
        if ((char)uVar4 != '\0') {
          FUN_00678ff0(param_1 + 0xd8,psStack_1c);
        }
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
        if (*(int **)(param_1 + 0xb8) != (int *)0x0) {
          if (piVar6 == (int *)0x0) {
            piVar9 = (int *)0x0;
          }
          else {
            piVar9 = piVar6 + 2;
          }
          (**(code **)(**(int **)(param_1 + 0xb8) + 0x104))((void *)(*(int *)(param_1 + 0xb8)), piVar9);
        }
        FUN_0092a7a0(piVar6 + 0x6d,1);
        if ((2 < (int)((int)psStack_1c - (int)uStack_24 & 0xfffffffeU)) &&
           (uStack_24 != (undefined4 *)0x0)) {
          FUN_00f47380((int)uStack_24);
        }
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
  }
  *param_1 = cStack_8;
  FUN_00679c90(piVar6 + 0xf,param_1);
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
  }
  return cStack_8;
}
#undef uStack_24
#undef local_20
#undef psStack_1c
#undef puStack_18
#undef local_14
#undef fStack_10
#undef cStack_8

// FUN_0067a590 @ 0x0067a590 (SporeApp(V2).c:346074) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0067a590_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x1c0);
  char param_1 = (char)param_1_;
  undefined4 stack0xfffffd94;
  char cVar1;
  int *piVar2;
  int iVar3;
#define iStack_1c0 GHIDRA_FVAR(int, 0x1c0)
#define auStack_138 GHIDRA_FARR(undefined1, [312], 0x138)
  
  piVar2 = (int *)FUN_0067dd30();
  iVar3 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x4ea96cb);
  if (iVar3 == 0) {
    FUN_0067a120((int)this);
  }
  if (param_1 != '\0') {
    FUN_0092a7a0((void *)((int)this + 0x1fc),1);
    return;
  }
  if (*(int *)((int)this + 0x18) != *(int *)((int)this + 0x28)) {
    FUN_00679b40(&stack0xfffffd94,*(undefined1 **)((int)this + 0x18));
    if (iStack_1c0 != 0) {
      FUN_006792f0((int)this + 0x10);
      FUN_00679e50((int)this);
    }
    while (*(int *)((int)this + 0x18) != *(int *)((int)this + 0x28)) {
      cVar1 = FUN_0067a1b0(this,*(char **)((int)this + 0x18));
      if (cVar1 != '\0') break;
      FUN_00679b40(auStack_138,*(undefined1 **)((int)this + 0x18));
      FUN_006792f0((int)this + 0x10);
      FUN_00679e50((int)this);
      FUN_00678f70((int)auStack_138);
    }
    FUN_00678f70((int)&stack0xfffffd94);
  }
  return;
}
#undef iStack_1c0
#undef auStack_138

// FUN_0067a6e0 @ 0x0067a6e0 (SporeApp(V2).c:346113) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_0067a6e0_ghidra(void *this, int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffd0;
  uint in_EAX;
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  if (*(int **)((int)this + 0xec) != (int *)0x0) {
    in_EAX = param_2[2];
    if (in_EAX != 8) {
      if (((in_EAX == 6) || (in_EAX == 0x287259f6)) && (param_1 == *(int **)((int)this + 0xec))) {
        *(undefined1 *)((int)this + 0x199) = 1;
        FUN_0067a590((void *)((int)this + -8),'\0');
        in_EAX = FUN_00929c60((int)this + 500);
      }
      return in_EAX & 0xffffff00;
    }
    uVar3 = param_2[4];
    (**(code **)(*param_1 + 0xc0))((void *)(param_1), local_24,param_2[3],uVar3);
    piVar1 = (int *)(**(code **)(*param_1 + 0x14))((void *)(param_1));
    piVar2 = (int *)(**(code **)(*piVar1 + 0x44))((void *)(piVar1), &stack0xffffffc8);
    piVar1 = (int *)FUN_00957f30();
    in_EAX = (**(code **)(*piVar1 + 0x80))((void *)(piVar1), *(undefined4 *)((int)this + 0xec));
    piVar1 = *(int **)((int)this + 0xec);
    if (piVar1 != param_1) {
      if ((char)in_EAX == '\0') {
        if (piVar2 != piVar1) return in_EAX & 0xffffff00;
        FUN_008099a0(piVar1,0,'\0');
        goto LAB_0067a7ac;
      }
      if (piVar1 != param_1) return in_EAX & 0xffffff00;
    }
    if (((char)in_EAX != '\0') && (piVar2 != piVar1)) {
      FUN_00809c50(piVar1,0);
LAB_0067a7ac: ;
      puVar5 = (undefined4 *)&stack0xffffffd0;
      for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *param_2;
        param_2 = param_2 + 1;
        puVar5 = puVar5 + 1;
      }
      local_24[0] = uVar3;
      piVar1 = (int *)FUN_00957f30();
      uVar3 = (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0,0,&stack0xffffffd0);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_24

// FUN_0067a850 @ 0x0067a850 (SporeApp(V2).c:346170) [vcall_this]
void FUN_0067a850(int *param_1)
{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  FUN_0067a590(param_1,'\0');
  if (param_1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0067a879. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 8))((void *)(param_1));
    return;
  }
  return;
}

// FUN_0067a880 @ 0x0067a880 (SporeApp(V2).c:346188) [reloc_const_func, vcall_this]
void FUN_0067a880(int param_1)
{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  
  if (param_1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(param_1 + 8);
  }
  FUN_00929da0((void *)(param_1 + 0x1b4),((int)FUN_00678670),param_1,piVar2);
  if (param_1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(param_1 + 8);
  }
  FUN_00929da0((void *)(param_1 + 0x1d8),((int)FUN_00678910),param_1,piVar2);
  if (param_1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(param_1 + 8);
  }
  FUN_00929da0((void *)(param_1 + 0x1fc),((int)FUN_0067a850),param_1,piVar2);
  piVar2 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x48,4,"CalloutTimer",piVar2);
  if (puVar3 == (uint *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_007fd570(puVar3,0,0x3dcccccd);
  }
  piVar1 = *(int **)(param_1 + 0x1a4);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0x1a4) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  (**(code **)(**(int **)(param_1 + 0x1a4) + 0x40))((void *)(*(int *)(param_1 + 0x1a4)), 0,0x3e4ccccd);
  piVar2 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x48,4,"CalloutTimer",piVar2);
  if (puVar3 == (uint *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_007fd570(puVar3,0x3dcccccd,0x3dcccccd);
  }
  piVar1 = *(int **)(param_1 + 0x1a8);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0x1a8) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  (**(code **)(**(int **)(param_1 + 0x1a8) + 0x40))((void *)(*(int *)(param_1 + 0x1a8)), 0,0x3f4ccccd);
  piVar2 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x48,4,"CalloutTimer",piVar2);
  if (puVar3 == (uint *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_007fd570(puVar3,0x3dcccccd,0x3dcccccd);
  }
  piVar1 = *(int **)(param_1 + 0x1ac);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0x1ac) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  (**(code **)(**(int **)(param_1 + 0x1ac) + 0x40))((void *)(*(int *)(param_1 + 0x1ac)), 0,0x3e23d70a);
  piVar2 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x48,4,"CalloutTimer",piVar2);
  if (puVar3 == (uint *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_007fd570(puVar3,0x3dcccccd,0x3dcccccd);
  }
  piVar1 = *(int **)(param_1 + 0x1b0);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0x1b0) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  (**(code **)(**(int **)(param_1 + 0x1b0) + 0x40))((void *)(*(int *)(param_1 + 0x1b0)), 0,0x3ef5c290);
  FUN_0067a120(param_1);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), param_1 + 0xc,0x670eccd);
  return;
}

// PackARGB @ 0x0067ac80 (SporeApp(V2).c:346364)
uint PackARGB(int param_1, uint param_2, uint param_3, uint param_4)
{
  return ((param_2 & 0xff | param_1 << 8) << 8 | param_3 & 0xff) << 8 | param_4 & 0xff;
}

// FUN_0067acc0 @ 0x0067acc0 (SporeApp(V2).c:346372) [vcall_this]
undefined4 FUN_0067acc0(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0x4c) != 0) && (*(int *)(*(int *)(param_1 + 0x4c) + 0x6c) != 0)) {
    piVar1 = (int *)FUN_00957f30();
    piVar1 = (int *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
    uVar2 = (**(code **)(*piVar1 + 0xf0))((void *)(piVar1), *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x6c),1);
    return uVar2;
  }
  return 0;
}

// FUN_0067ad00 @ 0x0067ad00 (SporeApp(V2).c:346389) [ci_lift, regvars, vcall_this]
void FUN_0067ad00_ghidra(void *this, int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int *piVar1;
  uint uVar2;
  int *unaff_EBX;
  float10 fVar3;
  float fVar4;
  undefined4 uStack_18;
  int *uStack_10;
  
  if ((*(int *)((int)this + 0x4c) != 0) && (*(int *)(*(int *)((int)this + 0x4c) + 0x6c) != 0)) {
    piVar1 = (int *)FUN_00957f30();
    piVar1 = (int *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
    piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))
                              ((void *)(piVar1), *(undefined4 *)(*(int *)((int)this + 0x4c) + 0x6c),1);
    if (piVar1 != (int *)0x0) {
      fVar4 = *(float *)((int)this + 0x50) + param_2;
      *(float *)((int)this + 0x50) = fVar4;
      fVar3 = (float10)fsin((float10)fVar4 * (float10)10.0);
      (**(code **)(*piVar1 + 0x5c))
                ((void *)(piVar1), (int)ROUND((fVar3 + (float10)1.0) * (float10)0.5 * (float10)255.0) << 0x18 |
                 0xffffff);
      (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
    }
  }
  fVar4 = 1.0;
  if (*(int *)(param_1 + 0x90) == 4) {
    fVar4 = *(float *)(param_1 + 0x94) / *(float *)(param_1 + 0x54);
  }
  else if (*(int *)(param_1 + 0x90) - 6U < 2) {
    fVar4 = 1.0 - *(float *)(param_1 + 0x94) / *(float *)(param_1 + 0x58);
  }
  uStack_18 = (int)(longlong)ROUND(fVar4 * 255.0);
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x3c),0x52432e0,'\x01');
  cSPUILayout_FindWindowByID(*(void **)((int)this + 0x3c),0x5244c68,'\x01');
  cSPUILayout_FindWindowByID(*(void **)((int)this + 0x3c),0x5244c08,'\x01');
  uVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1));
  uVar2 = uVar2 & 0xffffff | uStack_18 << 0x18;
  (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), uVar2);
  (**(code **)(*uStack_10 + 0x5c))((void *)(uStack_10), uVar2);
  (**(code **)(*unaff_EBX + 0x5c))((void *)(unaff_EBX), uVar2);
  return;
}

// FUN_0067aee0 @ 0x0067aee0 (SporeApp(V2).c:346436)
int FUN_0067aee0(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x20);
  while( true ) {
    if (piVar1 == *(int **)((int)this + 0x24)) {
      return 0;
    }
    if (*(int *)(*piVar1 + 8) == param_1) break;
    piVar1 = piVar1 + 1;
  }
  return *piVar1;
}

// FUN_0067af10 @ 0x0067af10 (SporeApp(V2).c:346454) [regvars, vcall_this]
undefined4 FUN_0067af10(void *this, int *param_1)
{
  uint in_EAX;
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  uVar2 = param_1[1] - *param_1 >> 2;
  if (uVar2 != 0) {
    do {
      in_EAX = *(uint *)(*param_1 + uVar1 * 4);
      if ((*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2 == 0) ||
         (in_EAX = (**(code **)**(undefined4 **)(*(int *)((int)this + 0x10) + -4))((void *)(*(int *)(*(int *)((int)this + 0x10) + -4)), in_EAX),
         (char)in_EAX == '\0')) {
        return in_EAX & 0xffffff00;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < uVar2);
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}

// FUN_0067af70 @ 0x0067af70 (SporeApp(V2).c:346479) [regvars, vcall_this]
undefined4 FUN_0067af70(void *this, int *param_1)
{
  uint in_EAX;
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  uVar2 = param_1[1] - *param_1 >> 2;
  if (uVar2 != 0) {
    do {
      in_EAX = *(uint *)(*param_1 + uVar1 * 4);
      if ((*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2 != 0) &&
         (in_EAX = (**(code **)**(undefined4 **)(*(int *)((int)this + 0x10) + -4))((void *)(*(int *)(*(int *)((int)this + 0x10) + -4)), in_EAX),
         (char)in_EAX != '\0')) {
        return in_EAX & 0xffffff00;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < uVar2);
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}

// FUN_0067afd0 @ 0x0067afd0 (SporeApp(V2).c:346504) [code_label]
undefined4 FUN_0067afd0(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_0067af10(this,(int *)(param_1 + 0xc));
  if ((char)piVar1 != '\0') {
    if ((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) & 0xfffffffcU) != 0) {
      piVar1 = (int *)FUN_0067af70(this,(int *)(param_1 + 0x20));
      if ((char)piVar1 == '\0') return (uint)piVar1 & 0xffffff00;
    }
    piVar1 = (int *)(param_1 + 0x34);
    if ((*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34) & 0xfffffffcU) != 0) {
      piVar1 = (int *)FUN_0067af10(this,piVar1);
      if ((char)piVar1 != '\0') return (uint)piVar1 & 0xffffff00;
    }
    return CONCAT31((int3)((uint)piVar1 >> 8),1);
  }
  return (uint)piVar1 & 0xffffff00;
}

// FUN_0067b030 @ 0x0067b030 (SporeApp(V2).c:346528) [ci_lift, frame]
int * FUN_0067b030_ghidra(void *this, int *param_1, size_t param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  size_t _Size;
  int *_Src;
  int **ppiVar2;
  void *_Dst;
  uint uVar3;
  int *piVar4;
  void *_Dst_00;
  undefined2 *puVar5;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  _Src = param_1;
  puVar5 = (undefined2 *)(*(int *)((int)this + 4) + 2);
  if (puVar5 < *(undefined2 **)((int)this + 8)) {
    *puVar5 = 0;
    local_4 = this;
    memmove((void *)((int)param_1 + 2),param_1,(*(int *)((int)this + 4) - (int)param_1 >> 1) * 2);
    *(undefined2 *)_Src = (undefined2)param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 2;
    return _Src;
  }
  uVar3 = ((int)*(undefined2 **)((int)this + 8) - *(int *)this >> 1) - 1;
  local_4 = (int *)((*(int *)((int)this + 4) - *(int *)this >> 1) + 1);
  if (uVar3 < 9) {
    piVar4 = (int *)&DAT_00000008;
  }
  else {
    piVar4 = (int *)(uVar3 * 2);
  }
  ppiVar2 = &local_4;
  if (local_4 <= piVar4) {
    ppiVar2 = &param_1;
  }
  param_1 = (int *)(((int)*ppiVar2 + 1) * 2);
  _Dst = (void *)DoAllocateBuckets_e68c90((uint)param_1,"Editor",0);
  _Size = ((int)_Src - (int)*(void **)this >> 1) * 2;
  memcpy(_Dst,*(void **)this,_Size);
  local_4 = (int *)(_Size + (int)_Dst);
  *(undefined2 *)local_4 = (undefined2)param_2;
  param_2 = (*(int *)((int)this + 4) - (int)_Src >> 1) * 2;
  _Dst_00 = (void *)((int)local_4 + 2);
  memcpy(_Dst_00,_Src,param_2);
  puVar5 = (undefined2 *)((int)_Dst_00 + param_2);
  *puVar5 = 0;
  iVar1 = *(int *)this;
  if ((2 < (int)(*(int *)((int)this + 8) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined2 **)((int)this + 4) = puVar5;
  *(void **)this = _Dst;
  *(int *)((int)this + 8) = (int)param_1 + (int)_Dst;
  return local_4;
}
#undef local_4

// FUN_0067b150 @ 0x0067b150 (SporeApp(V2).c:346587)
undefined4 * FUN_0067b150(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_014014ec;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0x501502f9;
  param_1[0x13] = 0x3f800000;
  param_1[0x15] = 0x3f800000;
  param_1[0x14] = 0;
  param_1[0x16] = 0x40000000;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0x1f9e21e8;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  *(undefined1 *)((int)param_1 + 0x75) = 0;
  *(undefined1 *)((int)param_1 + 0x76) = 0;
  FUN_006b5060(param_1 + 0x1e);
  param_1[0x23] = 0xffffffff;
  param_1[0x25] = 0;
  return param_1;
}

// FUN_0067b1f0 @ 0x0067b1f0 (SporeApp(V2).c:346623)
void FUN_0067b1f0(undefined4 *param_1)
{
  int iVar1;
  
  SP_cString_cString(param_1 + 0x1e);
  iVar1 = param_1[0xd];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[8];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[3];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_0067b250 @ 0x0067b250 (SporeApp(V2).c:346647)
undefined4 * FUN_0067b250(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0067b1f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0067b270 @ 0x0067b270 (SporeApp(V2).c:346659)
void FUN_0067b270(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_01442690;
  *param_1 = &PTR_FUN_01401510;
  param_1[2] = &PTR_FUN_014014f4;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 3;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  return;
}

// FUN_0067b2f0 @ 0x0067b2f0 (SporeApp(V2).c:346685)
void FUN_0067b2f0(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01401510;
  param_1[2] = &PTR_FUN_014014f4;
  FUN_00a693f0((int *)param_1[8],(int *)param_1[9]);
  iVar1 = param_1[8];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[3];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_0067b350 @ 0x0067b350 (SporeApp(V2).c:346708)
undefined4 * FUN_0067b350(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0067b2f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0067b370 @ 0x0067b370 (SporeApp(V2).c:346720) [vcall_this]
void FUN_0067b370(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *_Dst;
  void *pvVar5;
  size_t sVar6;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      iVar2 = piVar1[-1];
      *piVar1 = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
    }
    EA_XHTML_Resource_Factory_0a8d90((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    puVar3 = (undefined4 *)*param_2;
    puVar4 = (undefined4 *)*param_1;
    if (puVar3 != puVar4) {
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[1] = puVar3[1] + 1;
      }
      *param_1 = (int)puVar3;
      if ((puVar4 != (undefined4 *)0x0) &&
         (iVar2 = puVar4[1], puVar4[1] = iVar2 + -1, iVar2 + -1 == 0)) {
        puVar4[1] = 1;
        (**(code **)*puVar4)((void *)(puVar4), 1);
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_0067b43e;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Editor",0);
LAB_0067b43e: ;
  sVar6 = (int)param_1 - (int)*(void **)this;
  pvVar5 = memcpy(_Dst,*(void **)this,sVar6);
  piVar1 = (int *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    iVar2 = *param_2;
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
  }
  sVar6 = *(int *)((int)this + 4) - (int)param_1;
  pvVar5 = memcpy(piVar1 + 1,param_1,sVar6);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return;
}

// FUN_0067b4c0 @ 0x0067b4c0 (SporeApp(V2).c:346876) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0067b4c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x58);
  extern undefined4 _DAT_00000008;
  undefined4 stack0xffffffa4;
  undefined4 stack0xffffffa8;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 unaff_EBP;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define puStack_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define pvStack_24 GHIDRA_FVAR(void *, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  piVar4 = *(int **)(param_1 + 0x24);
  puVar5 = (undefined4 *)(param_1 + 0x20);
  piVar1 = (int *)*puVar5;
  local_1c = puVar5;
  piVar3 = EA_XHTML_Resource_Factory_0a8d00(piVar4,piVar4,piVar1);
  FUN_00a693f0(piVar3,*(int **)(param_1 + 0x24));
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + ((int)piVar4 - (int)piVar1 >> 2) * -4;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  piVar4 = (int *)PropertyManager();
  uVar12 = 0x522de06;
  (**(code **)(*piVar4 + 0x48))((void *)(piVar4), 0x522de06,&local_14);
  uVar7 = iStack_18 - (int)local_1c >> 2;
  uStack_20 = uVar7;
  FUN_00646c00(puVar5,uVar7);
  iStack_4c = 0;
  if (0 < (int)uVar7) {
    do {
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x98,&DAT_013f6b3c,0);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        puVar5 = FUN_0067b150(puVar5);
      }
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = puVar5[1] + 1;
      }
      uStack_54 = 0;
      puStack_50 = puVar5;
      piVar4 = (int *)PropertyManager();
      (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), local_1c[iStack_4c],0x522de06,&stack0xffffffa4);
      puVar5[2] = _DAT_00000008;
      FUN_006a0ae0((int *)0x0,(int *)0x522de07,(int)&stack0xffffffa8,&uStack_54,unaff_EBP);
      FUN_004e0880(puVar5 + 3,0);
      FUN_006a0ae0((int *)0x0,(int *)0x522de08,(int)&stack0xffffffa8,&uStack_54,unaff_EBP);
      FUN_004e0880(puVar5 + 8,0);
      FUN_006a0ae0((int *)0x0,(int *)0x522de09,(int)&stack0xffffffa8,&uStack_54,unaff_EBP);
      FUN_004e0880(puVar5 + 0xd,0);
      uVar11 = 0x522de0e;
      uVar10 = 0;
      uVar6 = FUN_006a1360((int *)0x0,0x522de0e,puVar5 + 0x1e,unaff_EBP,uVar12);
      *(char *)(puVar5 + 0x1d) = (char)uVar6;
      uVar9 = 0x522de11;
      uVar8 = 0;
      FUN_006a12a0((int *)0x0,0x522de11,puVar5 + 0x1b,uVar10,uVar11);
      uVar10 = 0x5234ce1;
      uVar6 = 0;
      FUN_006a12a0((int *)0x0,0x5234ce1,puVar5 + 0x1c,uVar8,uVar9);
      uVar7 = FUN_006a1250((int *)0x0,0x522de10,puVar5 + 0x18,uVar6,uVar10);
      if ((char)uVar7 != '\0') {
        puVar5[0x19] = 0x2f7d0004;
      }
      puVar5[0x24] = (uint)(puVar5[0x1c] != 0x1f9e21e8);
      piVar4 = *(int **)((int)pvStack_24 + 4);
      if (piVar4 < *(int **)((int)pvStack_24 + 8)) {
        *(int **)((int)pvStack_24 + 4) = piVar4 + 1;
        if (piVar4 != (int *)0x0) {
          *piVar4 = (int)puVar5;
          puVar5[1] = puVar5[1] + 1;
        }
      }
      else {
        FUN_0067b370(pvStack_24,piVar4,(int *)&puStack_50);
        puVar5 = puStack_50;
      }
      if ((puVar5 != (undefined4 *)0x0) &&
         (iVar2 = puVar5[1], puVar5[1] = iVar2 + -1, iVar2 + -1 == 0)) {
        puVar5[1] = 1;
        (**(code **)*puVar5)((void *)(puVar5), 1);
      }
      iStack_4c = iStack_4c + 1;
    } while (iStack_4c < (int)uStack_20);
  }
  if ((local_1c != (undefined4 *)0x0) && (local_1c[-1] != 0)) {
    FUN_00f47380((int)local_1c);
  }
  return;
}
#undef uStack_54
#undef puStack_50
#undef iStack_4c
#undef pvStack_24
#undef uStack_20
#undef local_1c
#undef iStack_18
#undef local_14
#undef local_10
#undef local_c

// FUN_0067ba10 @ 0x0067ba10 (SporeApp(V2).c:346986) [vcall_this]
void FUN_0067ba10(int param_1)
{
  void *_Dst;
  undefined4 *puVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  
  pvVar2 = *(void **)(param_1 + 0x10);
  _Dst = *(void **)(param_1 + 0xc);
  memcpy(_Dst,pvVar2,0);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + ((int)pvVar2 - (int)_Dst >> 2) * -4;
  FUN_0067b4c0(param_1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar1 == (undefined4 *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = (void *)cSPUILayout_cSPUILayout(puVar1);
  }
  *(void **)(param_1 + 0x3c) = pvVar2;
  cSPUILayout_Init_fb5740(pvVar2,L"Hint",0x40464100,'\x01',0xcbdf6e1d);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x3c),-1,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), param_1 + 8);
  }
  FUN_00810590(*(void **)(param_1 + 0x3c),0);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x3c),0x5244c08,'\x01');
  puVar1 = (undefined4 *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  *(undefined4 *)(param_1 + 0x58) = *puVar1;
  *(undefined4 *)(param_1 + 0x5c) = puVar1[1];
  *(undefined4 *)(param_1 + 0x60) = puVar1[2];
  *(undefined4 *)(param_1 + 100) = puVar1[3];
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x3c),0x5246048,'\x01');
  if (piVar3 != (int *)0x0) {
    iVar4 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    *(float *)(param_1 + 0x40) = *(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x3c),0x52432e0,'\x01');
  if (piVar3 != (int *)0x0) {
    iVar4 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    *(float *)(param_1 + 0x44) = *(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4);
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,&DAT_013f6b3c,0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_LAB_014014b4;
  }
  piVar3 = (int *)FUN_0067de20();
  (**(code **)(*piVar3 + 0x18))((void *)(piVar3), "killallhints",puVar1,0);
  return;
}

// FUN_0067bb80 @ 0x0067bb80 (SporeApp(V2).c:347046) [vcall_this]
void FUN_0067bb80(int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x20);
  piVar1 = *(int **)(param_1 + 0x24);
  piVar2 = EA_XHTML_Resource_Factory_0a8d00(piVar1,piVar1,piVar3);
  FUN_00a693f0(piVar2,*(int **)(param_1 + 0x24));
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + ((int)piVar1 - (int)piVar3 >> 2) * -4;
  if (*(void **)(param_1 + 0x3c) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x3c),'\x01');
    if (*(undefined4 **)(param_1 + 0x3c) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x3c))((void *)(*(int *)(param_1 + 0x3c)), 1);
    }
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  piVar3 = (int *)FUN_0067de20();
  (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), "killallhints");
  return;
}

// FUN_0067bbf0 @ 0x0067bbf0 (SporeApp(V2).c:347072)
int * FUN_0067bbf0(void *this, int *param_1, size_t param_2)
{
  int *piVar1;
  
  if (param_1 == *(int **)((int)this + 4)) {
    FUN_004f6510(this,(short)param_2);
    return (int *)(*(int *)((int)this + 4) + -2);
  }
  piVar1 = FUN_0067b030(this,param_1,param_2);
  return piVar1;
}

// cUIHints_SetVisibility @ 0x0067bc30 (SporeApp(V2).c:347089) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void cUIHints_SetVisibility_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0xa8);
  extern undefined4 _DAT_00000001;
  undefined4 stack0xffffff68;
  undefined4 stack0xffffffa4;
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  short *psVar7;
  int iVar8;
  int *piVar9;
  float *pfVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  code *pcVar15;
  int *unaff_EBX;
  bool bVar16;
  float in_stack_ffffff44;
  char cVar17;
  float fVar18;
  float fVar19;
  float fVar20;
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
  int *piVar21;
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined *, 0x48)
#define apuStack_44 GHIDRA_FARR(undefined2 *, [2], 0x44)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
  
  FUN_00810590(*(void **)((int)this + 0x3c),param_1);
  *(undefined4 *)((int)this + 0x50) = 0;
  if ((char)param_1 == '\0') {
    if (*(int *)((int)this + 0x4c) != 0) {
      piVar2 = (int *)FUN_0067acc0((int)this);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x5c))((void *)(piVar2));
      }
    }
    *(undefined4 *)((int)this + 0x4c) = 0;
    return;
  }
  if (param_2 != 0) {
    *(int *)((int)this + 0x4c) = param_2;
    if (*(int *)(param_2 + 0x6c) == 0) {
      local_38 = (int *)0x0;
    }
    else {
      local_38 = (int *)FUN_0067acc0((int)this);
      if (local_38 != (int *)0x0) {
        uVar3 = (**(code **)(*local_38 + 0x30))((void *)(local_38));
        *(undefined4 *)((int)this + 0x54) = uVar3;
      }
    }
    piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x3c),-1,'\x01');
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x3c),0x52432e0,'\x01');
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x3c),0x5244c68,'\x01');
    cSPUILayout_FindWindowByID(*(void **)((int)this + 0x3c),0x52432e1,'\x01');
    piStack_4c = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x3c),0x52432e2,'\x01');
    piVar6 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x3c),0x5244c08,'\x01');
    piStack_34 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x3c),0x6525790,'\x01');
    bVar16 = *(char *)(param_2 + 0x76) == '\0';
    if (bVar16) {
      piVar21 = (int *)&DAT_00000001;
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
      (**(code **)(*piStack_c + 0x7c))((void *)(piStack_c));
      iVar8 = *piVar21;
    }
    else {
      piVar21 = (int *)0x0;
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
      piVar5 = piVar21;
      (**(code **)(*piStack_c + 0x7c))((void *)(piStack_c));
      iVar8 = *piVar5;
      piVar2 = piStack_c;
    }
    fStack_7c = (float)(uint)!bVar16;
    (**(code **)(iVar8 + 0x7c))();
    bVar1 = *(byte *)(iStack_18 + 0x76);
    (**(code **)(*unaff_EBX + 0x7c))((void *)(unaff_EBX));
    piVar21 = (int *)(**(code **)(_DAT_00000001 + 0x10))();
    (**(code **)(*piVar21 + 0xe8))((void *)(piVar21));
    apuStack_44[0] = &DAT_01667bae;
    piVar21 = (int *)&_Src_01667bac;
    piStack_4c = (int *)&_Src_01667bac;
    puStack_48 = &_Src_01667bac;
    uStack_28 = uStack_28 & 0xffffff00;
    FUN_00423650(&piStack_4c,&DAT_013ec468,&DAT_013ec468);
    if (*(char *)(iStack_24 + 0x74) == '\0') {
      pcVar15 = *(code **)(*piVar2 + 0x80);
      piVar21 = (int *)&DAT_013ec468;
    }
    else {
      psVar7 = (short *)SP_cString_c_str(iStack_24 + 0x78);
      FUN_005c3d90(&stack0xffffffa4,psVar7);
      iVar8 = eastl_allocator_find_da5480(&stack0xffffffa4,L"<hinticon>",0);
      if (iVar8 != -1) {
        FUN_00423650(&piStack_4c,piVar21,(undefined2 *)&_Src_01667bac);
        uStack_28 = CONCAT31(GHIDRA_PART(uint3, uStack_28, 1),(short)*piStack_4c == -1);
        WString_Erase(&stack0xffffffa4,iVar8,(int)&_Src_01667bac - (int)piVar21 >> 1);
        WString_Erase(&piStack_4c,0,iVar8 + 10);
        if ((char)uStack_28 != '\0') {
          FUN_0067bbf0(&piStack_4c,piStack_4c,0xffff);
        }
        uStack_28 = CONCAT31(GHIDRA_PART(uint3, uStack_28, 1),1);
      }
      pcVar15 = *(code **)(*piVar2 + 0x80);
    }
    (*pcVar15)();
    (**(code **)(*piVar2 + 0x5c))((void *)(piVar2));
    fStack_9c = 9.527574e-39;
    GetMainWindowArea(apuStack_44);
    fStack_9c = 9.527598e-39;
    piVar9 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    fStack_9c = 0.0;
    fStack_a0 = 9.527613e-39;
    (**(code **)(*piVar9 + 0x1c))((void *)(piVar9));
    fStack_a0 = 9.527638e-39;
    pfVar10 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    if ((pfVar10[2] - *pfVar10) + 20.0 <= ghidra_p2f((void *)(apuStack_44[0])) - ghidra_p2f((void *)(piStack_4c))) {
      fStack_a0 = 9.527773e-39;
      pfVar10 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      fStack_a0 = *(float *)((int)this + 0x44);
      fStack_a4 = pfVar10[2] - *pfVar10;
      (**(code **)(*piVar2 + 0x74))((void *)(piVar2));
    }
    else {
      fStack_a0 = *(float *)((int)this + 0x44) * 2.0;
      fStack_a4 = (ghidra_p2f((void *)(apuStack_44[0])) - ghidra_p2f((void *)(piStack_4c))) - 20.0;
      (**(code **)(*piVar2 + 0x74))((void *)(piVar2));
    }
    iVar8 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    fVar18 = *(float *)(iVar8 + 8);
    if (((*(int *)(iStack_3c + 0x60) == 0) && (*(int *)(iStack_3c + 100) == 0)) &&
       (*(int *)(iStack_3c + 0x68) == 0)) {
      iVar8 = 1;
      (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
    }
    else {
      fVar20 = 1.4013e-45;
      iVar8 = 1;
      (**(code **)(*piVar6 + 0x7c))((void *)(piVar6));
      piVar9 = (int *)0x0;
      iVar11 = (**(code **)(*piVar6 + 0xa8))((void *)(piVar6));
      if (iVar11 != 0) {
        piVar12 = (int *)(**(code **)(*piVar6 + 0xa8))((void *)(piVar6));
        if (piVar12 == (int *)0x0) {
          piVar12 = (int *)0x0;
        }
        else {
          piVar12 = (int *)(**(code **)(*piVar12 + 0xc))((void *)(piVar12), 0xef3c47cf);
        }
        if (*(int *)(apuStack_44[0] + 0x30) != 0) {
          fVar19 = -ghidra_nanf;
          fVar18 = -ghidra_nanf;
          cVar17 = '\0';
          piVar13 = FUN_00a16f40((int *)&stack0xffffff68);
          FUN_00806230((float *)(apuStack_44[0] + 0x30),piVar13,cVar17,fVar18,fVar19);
          (**(code **)(*piVar12 + 0x14))((void *)(piVar12), piVar9);
        }
        (**(code **)(*piVar6 + 0x90))((void *)(piVar6));
        (**(code **)(*piVar6 + 0x6c))((void *)(piVar6), (int)this + 0x58);
        fStack_a0 = fStack_a0 + 3.0;
        iVar11 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
        fVar18 = (*(float *)(iVar11 + 0xc) + *(float *)(iVar11 + 4)) * 0.5;
        iVar11 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6));
        (**(code **)(*piVar6 + 0x70))
                  ((void *)(piVar6), fStack_a0,fVar18 - (*(float *)(iVar11 + 0xc) - *(float *)(iVar11 + 4)) * 0.5);
        if (piVar21 != (int *)0x0) {
          pfVar10 = (float *)(**(code **)(*piVar21 + 0x38))((void *)(piVar21));
          fVar19 = ((pfVar10[3] - pfVar10[1]) *
                    (*(float *)((int)this + 0x60) - *(float *)((int)this + 0x58)) * 0.5) /
                   (pfVar10[2] - *pfVar10);
          fVar18 = (*(float *)((int)this + 100) + *(float *)((int)this + 0x5c)) * 0.5;
          fStack_9c = fVar18 - fVar19;
          piVar9 = (int *)ghidra_f2p(((*(float *)((int)this + 0x60) - *(float *)((int)this + 0x58)) + fVar20));
          fVar18 = fVar18 + fVar19;
          fStack_a0 = fVar20;
          (**(code **)(*piVar6 + 0x6c))((void *)(piVar6), &fStack_a0);
        }
        in_stack_ffffff44 = 9.528502e-39;
        pfVar10 = (float *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
        fStack_9c = (pfVar10[2] - *pfVar10) + fStack_9c + 3.0;
      }
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
      }
    }
    if ((char)puStack_48 == '\0') {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
    }
    else {
      uVar3 = 1;
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
      (**(code **)(*piVar5 + 0x80))((void *)(piVar5), !bVar16);
      in_stack_ffffff44 = (float)piVar4[0x23];
      (**(code **)(*piVar5 + 0x5c))((void *)(piVar5), in_stack_ffffff44);
      piVar2 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0xf15f4bd);
      (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0);
      iVar11 = *piVar5;
      iVar14 = (**(code **)(iVar11 + 0x38))();
      (**(code **)(iVar11 + 0x70))(uVar3,*(undefined4 *)(iVar14 + 4));
      pfVar10 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
      in_stack_ffffff44 = (pfVar10[2] - *pfVar10) + in_stack_ffffff44;
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x3c),0x5246048,'\x01');
    (**(code **)(*piVar2 + 0x74))((void *)(piVar2), in_stack_ffffff44 + 10.0,*(float *)((int)this + 0x40) + fStack_a0)
    ;
    pfVar10 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    iVar11 = *piVar2;
    floor((double)(((fStack_7c - (float)(uint)bVar1) - (pfVar10[2] - *pfVar10)) * 0.5 +
                  (float)(uint)bVar1));
    (**(code **)(iVar11 + 100))();
    if ((2 < (int)((int)fVar18 - (int)fStack_9c & 0xfffffffeU)) && (fStack_9c != 0.0)) {
      FUN_00f47380((int)fStack_9c);
    }
    if ((2 < (int)((int)fStack_a4 - iVar8 & 0xfffffffeU)) && (iVar8 != 0)) {
      FUN_00f47380(iVar8);
    }
  }
  return;
}
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_7c
#undef piStack_4c
#undef puStack_48
#undef apuStack_44
#undef iStack_3c
#undef local_38
#undef piStack_34
#undef uStack_28
#undef iStack_24
#undef iStack_18
#undef piStack_c

// FUN_0067c350 @ 0x0067c350 (SporeApp(V2).c:347327) [ci_lift, unknown_ret]
undefined4 FUN_0067c350_ghidra(void *this, int param_1_, int param_2_)
{
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)((int)this + 0x4c);
  if (iVar1 != 0) {
    if ((param_2 == '\0') || (cVar2 = '\x01', *(int *)(iVar1 + 0x70) != 0x1f9e21e8)) {
      cVar2 = param_1;
    }
    *(uint *)(iVar1 + 0x90) = (uint)(cVar2 == '\0');
    *(undefined4 *)(*(int *)((int)this + 0x4c) + 0x94) = 0;
    cUIHints_SetVisibility(this,0,*(int *)((int)this + 0x4c));
  }
  *(undefined4 *)((int)this + 0x4c) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0067c3b0 @ 0x0067c3b0 (SporeApp(V2).c:347348)
void FUN_0067c3b0(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0x20);
  if (piVar2 != *(int **)((int)this + 0x24)) {
    while (iVar1 = *piVar2, *(int *)(iVar1 + 8) != param_1) {
      piVar2 = piVar2 + 1;
      if (piVar2 == *(int **)((int)this + 0x24)) {
        return;
      }
    }
    if (param_2 == '\0') {
      if (*(int *)(iVar1 + 0x90) == 0) {
        return;
      }
      if (*(int *)((int)this + 0x4c) == iVar1) {
        FUN_0067c350(this,'\0','\x01');
      }
      *(undefined4 *)(iVar1 + 0x90) = 0;
    }
    else {
      if (*(int *)(iVar1 + 0x90) == 1) {
        return;
      }
      *(undefined4 *)(iVar1 + 0x90) = 1;
    }
    *(undefined4 *)(iVar1 + 0x94) = 0;
  }
  return;
}

// FUN_0067c420 @ 0x0067c420 (SporeApp(V2).c:347384) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0067c420_ghidra(void *this, int param_1_, int param_2_)
{
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  if (*(uint *)((int)this + 0x48) < 3) {
    if (param_1 == '\0') {
      *(undefined4 *)((int)this + 0x48) = 2;
      return (undefined4)FUN_0067c350(this,'\0',param_2);
    }
    *(undefined4 *)((int)this + 0x48) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0067c450 @ 0x0067c450 (SporeApp(V2).c:347402) [ci_lift, code_label]
void FUN_0067c450_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  extern uint LAB_0067c6b2();
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  int local_c;
  
  piVar4 = *(int **)((int)this + 0x20);
  piVar1 = *(int **)((int)this + 0x24);
  iVar6 = 0;
  iVar7 = 0;
  local_c = -1;
  if (piVar4 != piVar1) {
    do {
      iVar2 = *piVar4;
      switch(*(undefined4 *)(iVar2 + 0x90)) {
      case 1: ;
        fVar8 = *(float *)(iVar2 + 0x94) + param_1;
        *(float *)(iVar2 + 0x94) = fVar8;
        if (*(float *)(iVar2 + 0x48) <= fVar8 && fVar8 != *(float *)(iVar2 + 0x48)) {
          uVar5 = FUN_0067afd0(this,iVar2);
          if ((char)uVar5 != '\0') {
            *(undefined4 *)(iVar2 + 0x90) = 2;
          }
LAB_0067c4d3: ;
          *(undefined4 *)(iVar2 + 0x94) = 0;
        }
        goto switchD_0067c498_default;
      case 2: ;
        fVar8 = *(float *)(iVar2 + 0x94) + param_1;
        *(float *)(iVar2 + 0x94) = fVar8;
        if (*(float *)(iVar2 + 0x4c) <= fVar8 && fVar8 != *(float *)(iVar2 + 0x4c)) {
          uVar5 = FUN_0067afd0(this,iVar2);
          *(uint *)(iVar2 + 0x90) = (uint)((char)uVar5 != '\0') * 2 + 1;
          goto LAB_0067c4d3;
        }
        goto switchD_0067c498_default;
      case 3: ;
        if (((*(int *)(iVar2 + 0x38) - *(int *)(iVar2 + 0x34) & 0xfffffffcU) != 0) &&
           (uVar5 = FUN_0067af10(this,(int *)(iVar2 + 0x34)), (char)uVar5 != '\0')) {
          *(uint *)(iVar2 + 0x90) = (uint)(*(int *)(iVar2 + 0x70) != 0x1f9e21e8);
          goto LAB_0067c4d3;
        }
        break;
      case 4: ;
        fVar8 = *(float *)(iVar2 + 0x94) + param_1;
        *(float *)(iVar2 + 0x94) = fVar8;
        if (*(float *)(iVar2 + 0x54) <= fVar8 && fVar8 != *(float *)(iVar2 + 0x54)) {
          *(undefined4 *)(iVar2 + 0x90) = 5;
          *(undefined4 *)(iVar2 + 0x94) = 0;
        }
        break;
      case 5: ;
        fVar8 = *(float *)(iVar2 + 0x94) + param_1;
        *(float *)(iVar2 + 0x94) = fVar8;
        if ((fVar8 <= *(float *)(iVar2 + 0x50)) || (*(float *)(iVar2 + 0x50) == 0.0)) {
          if (((*(int *)(iVar2 + 0x38) - *(int *)(iVar2 + 0x34) & 0xfffffffcU) != 0) &&
             (uVar5 = FUN_0067af10(this,(int *)(iVar2 + 0x34)), (char)uVar5 != '\0')) {
            *(undefined4 *)(iVar2 + 0x90) = 6;
            *(undefined4 *)(iVar2 + 0x94) = 0;
          }
        }
        else {
          *(undefined4 *)(iVar2 + 0x90) = 7;
          *(undefined4 *)(iVar2 + 0x94) = 0;
        }
        break;
      case 6: ;
        fVar8 = *(float *)(iVar2 + 0x94) + param_1;
        *(float *)(iVar2 + 0x94) = fVar8;
        if (*(float *)(iVar2 + 0x58) <= fVar8 && fVar8 != *(float *)(iVar2 + 0x58)) {
          *(uint *)(iVar2 + 0x90) = (uint)(*(int *)(iVar2 + 0x70) == 0x4527c498);
          cUIHints_SetVisibility(this,0,iVar2);
          goto LAB_0067c4d3;
        }
        break;
      case 7: ;
        fVar8 = *(float *)(iVar2 + 0x94) + param_1;
        *(float *)(iVar2 + 0x94) = fVar8;
        if (*(float *)(iVar2 + 0x58) <= fVar8 && fVar8 != *(float *)(iVar2 + 0x58)) {
          *(uint *)(iVar2 + 0x90) = (uint)(*(int *)(iVar2 + 0x70) != 0x1f9e21e8);
          cUIHints_SetVisibility(this,0,iVar2);
          goto LAB_0067c4d3;
        }
        break;
      default: ;
        goto switchD_0067c498_default;
      }
      if ((*(int *)((int)this + 0x48) == 0) || (*(char *)(iVar2 + 0x75) != '\0')) {
        if (*(int *)(iVar2 + 0x70) == 2) {
          if (iVar6 == 2) {
LAB_0067c6b2: ;
            iVar3 = *(int *)(iVar2 + 0x5c);
            if (*(int *)(iVar2 + 0x5c) <= local_c) goto switchD_0067c498_default;
          }
          else {
            iVar3 = *(int *)(iVar2 + 0x5c);
          }
          local_c = iVar3;
          iVar6 = *(int *)(iVar2 + 0x70);
          iVar7 = iVar2;
        }
        else if (iVar6 != 2) goto LAB_0067c6b2;
      }
switchD_0067c498_default: ;
      piVar4 = piVar4 + 1;
    } while (piVar4 != piVar1);
    if (iVar7 != 0) {
      if ((*(int *)(iVar7 + 0x70) == 0x1f9e21e8) ||
         (fVar8 = *(float *)((int)this + 0x34) - 20.0,
         *(float *)((int)this + 0x38) <= fVar8 && fVar8 != *(float *)((int)this + 0x38))) {
        iVar6 = *(int *)((int)this + 0x4c);
        if ((iVar6 != 0) && (iVar6 != iVar7)) {
          *(undefined4 *)(iVar6 + 0x90) = 3;
          cUIHints_SetVisibility(this,0,*(int *)((int)this + 0x4c));
        }
        if (*(int *)(iVar7 + 0x90) == 3) {
          *(undefined4 *)(iVar7 + 0x90) = 4;
          cUIHints_SetVisibility(this,1,iVar7);
          *(undefined4 *)(iVar7 + 0x94) = 0;
          *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x34);
        }
      }
      FUN_0067ad00(this,iVar7,param_1);
    }
  }
  return;
}

// FUN_0067c830 @ 0x0067c830 (SporeApp(V2).c:347539) [ci_lift, unknown_ret]
undefined4 FUN_0067c830_ghidra(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)((int)this + 0x20);
  if (piVar3 != *(int **)((int)this + 0x24)) {
    while ((iVar1 = *piVar3, *(int *)(iVar1 + 8) != param_1 || (iVar1 == *(int *)((int)this + 0x4c))
           )) {
      piVar3 = piVar3 + 1;
      if (piVar3 == *(int **)((int)this + 0x24)) {
        return GHIDRA_UNKNOWN_RET;
      }
    }
    iVar2 = *(int *)((int)this + 0x4c);
    if (iVar2 != 0) {
      *(uint *)(iVar2 + 0x90) = (uint)(*(int *)(iVar2 + 0x70) != 0x1f9e21e8);
      *(undefined4 *)(*(int *)((int)this + 0x4c) + 0x94) = 0;
      cUIHints_SetVisibility(this,0,*(int *)((int)this + 0x4c));
    }
    *(undefined4 *)((int)this + 0x4c) = 0;
    *(undefined4 *)(iVar1 + 0x90) = 3;
    *(undefined4 *)(iVar1 + 0x94) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0067c8c0 @ 0x0067c8c0 (SporeApp(V2).c:347570) [ci_lift]
void FUN_0067c8c0_ghidra(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)((int)this + 0x20);
  if (piVar3 != *(int **)((int)this + 0x24)) {
    while (iVar1 = *piVar3, *(int *)(iVar1 + 8) != param_1) {
      piVar3 = piVar3 + 1;
      if (piVar3 == *(int **)((int)this + 0x24)) {
        return;
      }
    }
    iVar2 = *(int *)((int)this + 0x4c);
    if (iVar2 == iVar1) {
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0x70) == 0x1f9e21e8) {
          param_2 = '\x01';
        }
        *(uint *)(iVar2 + 0x90) = (uint)(param_2 == '\0');
        *(undefined4 *)(*(int *)((int)this + 0x4c) + 0x94) = 0;
        cUIHints_SetVisibility(this,0,*(int *)((int)this + 0x4c));
      }
      *(undefined4 *)((int)this + 0x4c) = 0;
      return;
    }
    *(undefined4 *)(iVar1 + 0x94) = 0;
    *(uint *)(iVar1 + 0x90) = (uint)(param_2 == '\0');
  }
  return;
}

// FUN_0067c960 @ 0x0067c960 (SporeApp(V2).c:347606) [ci_lift, regvars, vcall_this]
void FUN_0067c960_ghidra(void *param_1)
{
  int *piVar1;
  int iVar2;
  float unaff_ESI;
  float10 fVar3;
  
  fVar3 = FUN_00805080();
  *(float *)((int)param_1 + 0x34) = (float)fVar3;
  if (*(uint *)((int)param_1 + 0x48) < 2) {
    piVar1 = (int *)FUN_0067dd30();
    iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), 0x5b5bb5e);
    *(uint *)((int)param_1 + 0x48) = (uint)(iVar2 == 0);
    FUN_0067c450(param_1,unaff_ESI);
  }
  return;
}

// FUN_0067c9b0 @ 0x0067c9b0 (SporeApp(V2).c:347627) [ci_lift]
void FUN_0067c9b0_ghidra(void *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = *(int *)((int)param_1 + 0x4c);
  if (iVar1 != 0) {
    *(uint *)(iVar1 + 0x90) = (uint)(*(int *)(iVar1 + 0x70) != 0x1f9e21e8);
    *(undefined4 *)(*(int *)((int)param_1 + 0x4c) + 0x94) = 0;
    cUIHints_SetVisibility(param_1,0,*(int *)((int)param_1 + 0x4c));
  }
  piVar3 = *(int **)((int)param_1 + 0x20);
  *(undefined4 *)((int)param_1 + 0x4c) = 0;
  piVar2 = *(int **)((int)param_1 + 0x24);
  do {
    if (piVar3 == piVar2) {
      return;
    }
    iVar1 = *piVar3;
    if (*(int *)(iVar1 + 0x90) == 1) {
LAB_0067ca2a: ;
      *(undefined4 *)(iVar1 + 0x94) = 0;
    }
    else if (*(int *)(iVar1 + 0x90) - 2U < 2) {
      *(uint *)(iVar1 + 0x90) = (uint)(*(int *)(iVar1 + 0x70) != 0x1f9e21e8);
      goto LAB_0067ca2a;
    }
    piVar3 = piVar3 + 1;
  } while( true );
}

// FUN_0067ca40 @ 0x0067ca40 (SporeApp(V2).c:347662)
void FUN_0067ca40(void *param_1)
{
  *(int *)((int)param_1 + 0x10) = *(int *)((int)param_1 + 0x10) + -4;
  FUN_0067c9b0(param_1);
  return;
}

// FUN_0067ca50 @ 0x0067ca50 (SporeApp(V2).c:347672)
void FUN_0067ca50(void *this, undefined4 param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x10);
  if (puVar1 < *(undefined4 **)((int)this + 0x14)) {
    *(undefined4 **)((int)this + 0x10) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      FUN_0067c9b0(this);
      return;
    }
  }
  else {
    FUN_00630b30((void *)((int)this + 0xc),puVar1,&param_1);
  }
  FUN_0067c9b0(this);
  return;
}

// FUN_0067ca90 @ 0x0067ca90 (SporeApp(V2).c:347695)
undefined4 FUN_0067ca90(void)
{
  return DAT_015fcc48;
}

// WindowManager @ 0x0067caa0 (SporeApp(V2).c:347703)
undefined4 WindowManager(void)
{
  return DAT_015fcc4c;
}

// FUN_0067cab0 @ 0x0067cab0 (SporeApp(V2).c:347711)
undefined4 FUN_0067cab0(void)
{
  return DAT_015fcc50;
}

// FUN_0067cac0 @ 0x0067cac0 (SporeApp(V2).c:347719)
undefined4 FUN_0067cac0(void)
{
  return DAT_015fcc54;
}

// FUN_0067cad0 @ 0x0067cad0 (SporeApp(V2).c:347727)
undefined4 FUN_0067cad0(void)
{
  return DAT_015fcc58;
}

// FUN_0067cae0 @ 0x0067cae0 (SporeApp(V2).c:347735)
undefined4 FUN_0067cae0(void)
{
  return DAT_015fcc5c;
}

// FUN_0067caf0 @ 0x0067caf0 (SporeApp(V2).c:347743)
undefined4 FUN_0067caf0(void)
{
  return DAT_015fcc60;
}

// FUN_0067cb00 @ 0x0067cb00 (SporeApp(V2).c:347751)
undefined4 FUN_0067cb00(void)
{
  return DAT_015fcc64;
}

// FUN_0067cb10 @ 0x0067cb10 (SporeApp(V2).c:347759)
undefined4 FUN_0067cb10(void)
{
  return DAT_015fcc68;
}

// FUN_0067cb20 @ 0x0067cb20 (SporeApp(V2).c:347767)
undefined4 FUN_0067cb20(void)
{
  return DAT_015fcc6c;
}

// FUN_0067cb30 @ 0x0067cb30 (SporeApp(V2).c:347775)
undefined4 FUN_0067cb30(void)
{
  return DAT_015fcc70;
}

// FUN_0067cb40 @ 0x0067cb40 (SporeApp(V2).c:347783)
undefined4 FUN_0067cb40(void)
{
  return DAT_015fcc74;
}

// FUN_0067cb50 @ 0x0067cb50 (SporeApp(V2).c:347791)
undefined4 FUN_0067cb50(void)
{
  return DAT_015fcc7c;
}

// FUN_0067cb60 @ 0x0067cb60 (SporeApp(V2).c:347799)
undefined4 FUN_0067cb60(void)
{
  return DAT_015fcc80;
}

// FUN_0067cb70 @ 0x0067cb70 (SporeApp(V2).c:347807)
undefined4 FUN_0067cb70(void)
{
  return DAT_015fcc84;
}

// FUN_0067cb80 @ 0x0067cb80 (SporeApp(V2).c:347815)
undefined4 FUN_0067cb80(void)
{
  return DAT_015fcc88;
}

// FUN_0067cb90 @ 0x0067cb90 (SporeApp(V2).c:347823)
void FUN_0067cb90(undefined4 param_1)
{
  DAT_015fcc48 = param_1;
  return;
}
