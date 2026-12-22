/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c1ffb0 @ 0x00c1ffb0 (SporeApp(V2).c:1308272) [ci_lift, frame, regvars]
void FUN_00c1ffb0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x20);
  float param_1 = (float)param_1_;
  int *piVar1;
  int iVar2;
  float fVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *this_00;
  int iVar6;
  float *pfVar7;
  undefined2 in_FPUControlWord;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(longlong, 0x18)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  if (GHIDRA_PART(uchar, param_1, 0) == '\0') {
    *(undefined4 *)((int)this + 0x19c) = 8;
    puVar5 = DAT_0168e820;
    if (DAT_0168e820 < DAT_0168e824) {
      puVar4 = DAT_0168e820 + 3;
      if (DAT_0168e820 != (undefined4 *)0x0) {
        *DAT_0168e820 = *(undefined4 *)((int)this + 0xd4);
        DAT_0168e820 = puVar4;
        puVar5[1] = *(undefined4 *)((int)this + 0xd8);
        puVar5[2] = *(undefined4 *)((int)this + 0xdc);
        puVar4 = DAT_0168e820;
      }
    }
    else {
      FUN_004b5ad0(&DAT_0168e81c,DAT_0168e820,(undefined4 *)((int)this + 0xd4));
      puVar4 = DAT_0168e820;
    }
    DAT_0168e820 = puVar4;
    puVar4 = DAT_0168e820;
    if (DAT_0168e820 < DAT_0168e824) {
      puVar5 = DAT_0168e820 + 3;
      if (DAT_0168e820 != (undefined4 *)0x0) {
        *DAT_0168e820 = *(undefined4 *)((int)this + 0xe0);
        DAT_0168e820 = puVar5;
        puVar4[1] = *(undefined4 *)((int)this + 0xe4);
        puVar4[2] = *(undefined4 *)((int)this + 0xe8);
        return;
      }
    }
    else {
      FUN_004b5ad0(&DAT_0168e81c,DAT_0168e820,(undefined4 *)((int)this + 0xe0));
      puVar5 = DAT_0168e820;
    }
  }
  else {
    puVar5 = DAT_0168e820;
    if (*(int *)((int)this + 0xa2c) != *(int *)((int)this + 0xa30)) {
      *(uint *)((int)this + 0x19c) = *(uint *)((int)this + 0x19c) & 0xfffffffb;
      this_00 = (int *)FUN_00c41ec0((int)this + -0xd4);
      iVar6 = FUN_00c421f0((int)this + -0xd4);
      local_1c = *(float *)(iVar6 + 0xc);
      piVar1 = *(int **)((int)this + 0xa2c);
      this_00[5] = *piVar1;
      this_00[6] = piVar1[1];
      this_00[7] = piVar1[2];
      if (this_00[0x17] == 0) {
        this_00[0x17] = 1;
      }
      iVar2 = *(int *)((int)this + 0xa2c);
      FUN_00ac4570(this_00,(undefined4 *)*this_00,(undefined4 *)this_00[1]);
      iVar6 = (*(int *)((int)this + 0xa30) - *(int *)((int)this + 0xa2c)) / 0x3c + -1;
      fVar3 = (float)iVar6;
      local_10 = 0.0;
      if (0.0 <= fVar3) {
        local_10 = fVar3;
      }
      param_1 = (float)CONCAT22((short)((uint)iVar6 >> 0x10),in_FPUControlWord);
      local_18 = (longlong)ROUND(local_10);
      FUN_00c199e0(this_00,(uint)local_18);
      FUN_00b96360(this_00,(undefined4 *)this_00[1],(undefined4 *)(iVar2 + 0x3c),
                   *(undefined4 **)((int)this + 0xa30));
      if (*this_00 != this_00[1]) {
        param_1 = 1.0;
        pfVar7 = &param_1;
        if (1.0 <= local_1c) {
          pfVar7 = &local_1c;
        }
        *(float *)(this_00[1] + -0x30) = *pfVar7;
      }
      FUN_00c0cff0((void *)((int)this + -0x194),*(float *)((int)this + 0xe08));
      return;
    }
  }
  DAT_0168e820 = puVar5;
  return;
}
#undef local_1c
#undef local_18
#undef local_10

// sym_1_insert_c81ae0 @ 0x00c20210 (SporeApp(V2).c:1308391)
void sym_1_insert_c81ae0(void *this, int param_1_, undefined4 param_2)
{
  char param_1 = (char)param_1_;
  FUN_00c201a0(this,param_1,param_2,param_2);
  return;
}

// FUN_00c21260 @ 0x00c21260 (SporeApp(V2).c:1308940) [frame, vcall_this]
void FUN_00c21260(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x28);
  void *pvVar1;
  uint *puVar2;
  undefined4 *this;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(undefined1, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  this = param_2;
  pvVar1 = (void *)*param_2;
  puVar6 = (undefined4 *)param_2[1];
  pvVar3 = FUN_00c0ff80(puVar6,puVar6,pvVar1);
  FUN_00c144b0((uint)pvVar3,this[1]);
  iVar5 = (int)((ulonglong)((longlong)((int)puVar6 - (int)pvVar1) * -0x38e38e39) >> 0x20);
  this[1] = this[1] + ((iVar5 >> 3) - (iVar5 >> 0x1f)) * 0x24;
  param_2 = (undefined4 *)0x0;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093a780(piVar4,(uint *)&param_2,1,0);
  FUN_00c19aa0(this,(uint)param_2);
  puVar6 = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      uStack_24 = 0xffffffff;
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      uStack_c = 0;
      uStack_8 = 0;
      piStack_4 = (int *)0x0;
      FUN_00c141b0(param_1,&uStack_24);
      puVar2 = (uint *)this[1];
      if (puVar2 < (uint *)this[2]) {
        this[1] = puVar2 + 9;
        if (puVar2 == (uint *)0x0) goto LAB_00c21397;
        *puVar2 = uStack_24;
        puVar2[1] = uStack_20;
        puVar2[2] = uStack_1c;
        puVar2[3] = uStack_18;
        puVar2[4] = uStack_14;
        puVar2[5] = uStack_10;
        *(undefined1 *)(puVar2 + 6) = uStack_c;
        puVar2[7] = uStack_8;
        puVar2[8] = (uint)piStack_4;
        if (piStack_4 != (int *)0x0) {
          (**(code **)(*piStack_4 + 0xbc))((void *)(piStack_4));
          goto LAB_00c21397;
        }
      }
      else {
        FUN_00c1b990(this,puVar2,&uStack_24);
LAB_00c21397: ;
        if (piStack_4 != (int *)0x0) {
          (**(code **)(*piStack_4 + 0xc0))((void *)(piStack_4));
        }
      }
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    } while (puVar6 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00c213c2. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef piStack_4

// FUN_00c22210 @ 0x00c22210 (SporeApp(V2).c:1309527) [vcall_this]
void FUN_00c22210(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xb34) = param_1;
  FUN_00c21bf0(this,'\x01','\x01');
  (**(code **)(*(int *)((int)this + 0x58) + 0x34))((void *)((int)this + 0x58));
  return;
}

// FUN_00c22240 @ 0x00c22240 (SporeApp(V2).c:1309538) [ci_lift, regvars, vcall_this, vcall_unknown_this]
void FUN_00c22240_ghidra(int *param_1)
{
  int iVar1;
  void *this;
  float unaff_EBP;
  float10 fVar2;
  
  (**(code **)(param_1[0x16a] + 0x58))((void *)(param_1 + 0x16a));
  param_1[0x2cd] = 1;
  FUN_00c21bf0(param_1,'\x01','\x01');
  (**(code **)(param_1[0x16] + 0x34))((void *)(param_1 + 0x16));
  iVar1 = param_1[0x30];
  fVar2 = (float10)(**(code **)(*param_1 + 0x80))((void *)(param_1), 0);
  (**(code **)(iVar1 + 0x40))((float)fVar2);
  this = (void *)FUN_00b3d310();
  FUN_00b48770(this,param_1);
  fVar2 = (float10)(**(code **)(param_1[0x16a] + 0x58))((void *)(param_1 + 0x16a));
  FUN_00f924e0(param_1 + 0x16a,(float)(fVar2 * (float10)unaff_EBP));
  *(undefined1 *)((int)param_1 + 0xbd) = 1;
  FUN_00bc9fe0(param_1[0x2d2]);
  return;
}

// FUN_00c22530 @ 0x00c22530 (SporeApp(V2).c:1309681) [vcall_this]
void FUN_00c22530(int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_00cee330((int)param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_00cee330((int)param_1);
    uVar2 = *(undefined4 *)(iVar1 + 300);
  }
  (**(code **)(*param_1 + 0x38))((void *)(param_1), uVar2);
  return;
}

// FUN_00c226c0 @ 0x00c226c0 (SporeApp(V2).c:1309754) [vcall_this]
void FUN_00c226c0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  char cVar1;
  
  cVar1 = (**(code **)(*(int *)this + 0x50))((void *)(this));
  if (cVar1 == '\0') {
    if (param_1 != '\0') {
      (**(code **)(*(int *)((int)this + -0xc0) + 0xf0))((void *)((int)this + -0xc0), 0x29b);
    }
    *(char *)((int)this + 0x6c) = param_1;
    return;
  }
  *(char *)((int)this + 0x6c) = param_1;
  return;
}

// FUN_00c22720 @ 0x00c22720 (SporeApp(V2).c:1309773) [vcall_this]
float10 FUN_00c22720(int *param_1)
{
  uint uVar1;
  float10 fVar2;
  
  uVar1 = (**(code **)(*param_1 + 0xd8))((void *)(param_1));
  fVar2 = FUN_004d12a0(uVar1);
  return fVar2 + (float10)*(float *)(param_1[0x2c8] + 0x56c);
}

// FUN_00c22750 @ 0x00c22750 (SporeApp(V2).c:1309786) [regvars, vcall_this]
uint FUN_00c22750(int param_1)
{
  bool bVar1;
  undefined3 extraout_var;
  undefined *puVar2;
  
  bVar1 = FUN_00c0c2d0(param_1);
  puVar2 = (undefined *)CONCAT31(extraout_var,bVar1);
  if (!bVar1) {
    puVar2 = (undefined *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x58))((void *)(param_1 + 0xc0));
    if ((char)puVar2 == '\0') {
      puVar2 = (undefined *)FUN_00b5b800();
      if (puVar2 != &DAT_01654c02) {
        puVar2 = (undefined *)FUN_00b5b800();
        if (puVar2 != &DAT_01654c04) {
          return (uint)puVar2 & 0xffffff00;
        }
      }
    }
  }
  return CONCAT31((int3)((uint)puVar2 >> 8),1);
}

// FUN_00c227b0 @ 0x00c227b0 (SporeApp(V2).c:1309821)
undefined4 FUN_00c227b0(int param_1)
{
  return *(undefined4 *)(param_1 + 0xff8);
}

// FUN_00c227d0 @ 0x00c227d0 (SporeApp(V2).c:1309838)
void FUN_00c227d0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xff4) = param_1;
  return;
}

// FUN_00c227e0 @ 0x00c227e0 (SporeApp(V2).c:1309847)
undefined4 FUN_00c227e0(int param_1)
{
  return *(undefined4 *)(param_1 + 0xff4);
}

// FUN_00c227f0 @ 0x00c227f0 (SporeApp(V2).c:1309855)
void FUN_00c227f0(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  *(undefined4 *)((int)this + 0x1004) = param_1;
  *(undefined4 *)((int)this + 0x1008) = param_2;
  *(undefined4 *)((int)this + 0x100c) = param_3;
  return;
}

// FUN_00c22830 @ 0x00c22830 (SporeApp(V2).c:1309874)
undefined4 FUN_00c22830(void *this, int param_1)
{
  if (param_1 != -1) {
    *(int *)((int)this + 0xfc4) = param_1;
  }
  return *(undefined4 *)((int)this + 0xfc4);
}

// FUN_00c22850 @ 0x00c22850 (SporeApp(V2).c:1309885)
undefined1 FUN_00c22850(int param_1)
{
  return *(undefined1 *)(param_1 + 0x1002);
}

// FUN_00c22860 @ 0x00c22860 (SporeApp(V2).c:1309893)
void FUN_00c22860(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x1002) = param_1;
  return;
}

// FUN_00c22870 @ 0x00c22870 (SporeApp(V2).c:1309902) [ci_lift, vcall_unknown_this]
void FUN_00c22870_ghidra(void *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)((int)param_1 + 0x34);
  iVar2 = FUN_00cee330((int)piVar1);
  if (iVar2 != 0) {
    iVar2 = FUN_00cee330((int)piVar1);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = iVar2 + 0x34;
    }
    FUN_00c15d50(param_1,iVar2,'\0');
    iVar2 = *piVar1;
    uVar3 = FUN_00cee330((int)piVar1);
    (**(code **)(iVar2 + 0x30))(uVar3);
  }
  return;
}

// FUN_00c229a0 @ 0x00c229a0 (SporeApp(V2).c:1309929) [frame, regvars]
uint FUN_00c229a0(int param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  void *in_EAX;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = (uint *)(param_1 + 0xb28);
  if (*puVar1 != 0) {
    puVar7 = puVar1;
    pvVar2 = (void *)FUN_00401090();
    in_EAX = FUN_004df550(pvVar2,puVar7);
    if (in_EAX == (void *)0x0) {
      iVar3 = *(int *)(param_1 + 0xe80);
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      if (iVar3 == 0) {
        iVar3 = -0x44551312;
      }
      puVar7 = &local_c;
      puVar6 = puVar1;
      pvVar2 = (void *)FUN_00401090();
      uVar4 = FUN_004df7d0(pvVar2,puVar6,iVar3,puVar7);
      uVar5 = uVar4;
      if ((char)uVar4 != '\0') {
        FUN_00ba5df0((int *)puVar1,&local_c);
        *puVar1 = local_c;
        *(undefined4 *)(param_1 + 0xb2c) = local_8;
        *(undefined4 *)(param_1 + 0xb30) = local_4;
        uVar5 = local_c;
      }
      return CONCAT31((int3)(uVar5 >> 8),(char)uVar4);
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00c22a30 @ 0x00c22a30 (SporeApp(V2).c:1309977)
void FUN_00c22a30(int *param_1)
{
  FUN_00c42350(param_1);
  *(uint *)(param_1[0x2a3] + 0x5fc) = *(uint *)(param_1[0x2a3] + 0x5fc) | 0x80;
  return;
}

// FUN_00c22a80 @ 0x00c22a80 (SporeApp(V2).c:1309995) [ci_lift, code_label, regvars, vcall_this]
uint FUN_00c22a80_ghidra(void *this, int param_1)
{
  uint in_EAX;
  float10 extraout_ST0;
  float unaff_retaddr;
  
  if (4 < *(int *)(param_1 + 300)) {
    return in_EAX & 0xffffff00;
  }
  in_EAX = FUN_00c35b60(param_1);
  if ((in_EAX != 6) && (*(int *)(param_1 + 0x130) != 1)) {
    in_EAX = (**(code **)(*(int *)((int)this + 0x34) + 0x38))((void *)((int)this + 0x34), *(undefined4 *)(param_1 + 300));
    if ((float10)unaff_retaddr < extraout_ST0) return in_EAX & 0xffffff00;
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}

// FUN_00c22ae0 @ 0x00c22ae0 (SporeApp(V2).c:1310018) [frame, vcall_this]
#undef DAT_01687a00
#undef _DAT_0158129c
#define DAT_01687a00 (*(undefined4 *)GIMG(0x1687a00))
#define _DAT_0158129c (*(undefined4 *)GIMG(0x158129c))
void FUN_00c22ae0(void *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  float *pfVar2;
  float10 fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar5 = (int)param_1 + 0x34;
  iVar1 = FUN_00cee330(iVar5);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 300) != 6)) {
    fVar3 = FUN_00c0b9c0((int)param_1);
    if (((float10)DAT_01687a14 <= fVar3) &&
       (fVar3 = FUN_00bfc490((int *)((int)param_1 + 0x5a8)),
       (float10)DAT_01687a14 <= fVar3 * (float10)100.0)) {
      return;
    }
    local_4 = *(float *)((int)param_1 + 0x5e0);
    fVar3 = (float10)(**(code **)(*(int *)((int)param_1 + 0x5a8) + 0x58))((void *)((int)param_1 + 0x5a8));
    local_4 = (float)(fVar3 - (float10)local_4);
    fStack_8 = local_4 / DAT_015812a0;
    fVar3 = FUN_00c0b9c0((int)param_1);
    pfVar2 = &local_4;
    local_4 = (float)((float10)DAT_01687a00 - fVar3) / _DAT_0158129c;
    if (local_4 <= fStack_8) {
      pfVar2 = &fStack_8;
    }
    fStack_8 = *pfVar2;
    fVar3 = FUN_00cee380(iVar5);
    local_4 = (float)fVar3;
    pfVar2 = &local_4;
    if (fStack_8 <= (float)fVar3) {
      pfVar2 = &fStack_8;
    }
    local_4 = *pfVar2;
    fVar3 = FUN_00c0b9c0((int)param_1);
    FUN_00c0b9d0(param_1,(float)((float10)_DAT_0158129c * (float10)fStack_8 + fVar3));
    FUN_00bfd1a0((void *)((int)param_1 + 0x5a8),DAT_015812a0 * fStack_8);
    piVar6 = (int *)0x0;
    fVar4 = local_4;
    FUN_00b3d2b0();
    FUN_00ac7d10(fVar4,iVar5,piVar6);
  }
  return;
}
#undef fStack_8
#undef local_4
#undef DAT_01687a00
#undef _DAT_0158129c
#define DAT_01687a00 (*(float *)GIMG(0x1687a00))

// FUN_00c22c40 @ 0x00c22c40 (SporeApp(V2).c:1310070)
undefined4 FUN_00c22c40(undefined4 param_1)
{
  switch(param_1) {
  case 0: ;
    return 10;
  case 1: ;
    return 7;
  case 2: ;
    return 9;
  case 3: ;
    return 8;
  case 4: ;
    return 0x17;
  default: ;
    return 0;
  }
}

// FUN_00c22df0 @ 0x00c22df0 (SporeApp(V2).c:1310125) [vcall_this]
undefined4 FUN_00c22df0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x581147f);
    return uVar1;
  }
  return 0;
}

// FUN_00c22e10 @ 0x00c22e10 (SporeApp(V2).c:1310139) [vcall_this]
undefined4 FUN_00c22e10(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0xee3f516e);
    return uVar1;
  }
  return 0;
}

// FUN_00c22ee0 @ 0x00c22ee0 (SporeApp(V2).c:1310153) [vcall_this]
void FUN_00c22ee0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)((int)this + 0x1014);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x1014) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  (**(code **)(*(int *)this + 0x34))((void *)(this), param_1);
  piVar2 = (int *)(**(code **)(*(int *)this + 0x30))((void *)(this));
  piVar1 = *(int **)((int)this + 0x4c);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0x4c) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00c23290 @ 0x00c23290 (SporeApp(V2).c:1310291)
int FUN_00c23290(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1010);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x1014);
  }
  return iVar1;
}

// FUN_00c23300 @ 0x00c23300 (SporeApp(V2).c:1310336) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00c23300_ghidra(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
  
  piVar6 = param_1 + 0xd;
  iVar1 = (**(code **)(param_1[0xd] + 0xac))((void *)(param_1 + 0xd));
  if ((iVar1 != 0) && (*(char *)((int)this + 0x1002) != '\0')) {
    iVar1 = param_2;
    if (param_2 == -1) {
      iVar1 = *(int *)((int)this + 0xfc8);
    }
    param_1 = (int *)0x0;
    iVar2 = FUN_00c0fa10(this,(int)piVar6,(uint *)&param_1);
    if ((((iVar2 == 0) && (piVar3 = FUN_00c0f9b0(this,iVar1,(uint *)&param_1), piVar3 != (int *)0x0)
         ) && ((int *)piVar3[8] != piVar6)) && (iVar1 = FUN_00c0dfd0(this,(uint)piVar6), iVar1 == 0)
       ) {
      FUN_00c159c0(this,piVar6,param_1,'\x01');
      piVar7 = &param_2;
      piVar3[2] = 0x5f08f08;
      piVar3[1] = 0x1f;
      param_2 = 0;
      iVar1 = *(int *)((int)this + 0xb54);
      puVar4 = FUN_00c0e040((int)this);
      FUN_009ff7c0(*(int *)(iVar1 + 0x184),(int)puVar4,piVar7);
      piStack_20 = param_1;
      iStack_1c = param_2;
      uStack_18 = 0;
      FUN_00bca810(*(void **)((int)this + 0xb48),5,0,this,3.4028235e+38,&piStack_20,(int *)0x0);
      iVar1 = FUN_00c0dfb0(this,(uint)piVar6);
      if (iVar1 != 0) {
        if ((char)piVar3[6] != '\0') {
          *(undefined4 *)(iVar1 + 0x18) = 0x3f800000;
          *(undefined4 *)(iVar1 + 0x1c) = 0;
          *(undefined4 *)(iVar1 + 0x20) = 0;
          *(undefined4 *)(iVar1 + 0x24) = 0;
        }
        uVar5 = FUN_009b3050((void *)(*(int *)(*(int *)(iVar1 + 8) * 700 +
                                              *(int *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c)
                                                      + 0x2e4)) + 0x150),0x74756f6d,0);
        if ((char)uVar5 != '\0') {
          *(undefined4 *)(iVar1 + 0x18) = 0;
          *(undefined4 *)(iVar1 + 0x1c) = 0;
          *(undefined4 *)(iVar1 + 0x20) = 0x3f800000;
          *(undefined4 *)(iVar1 + 0x24) = 0;
        }
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef piStack_20
#undef iStack_1c
#undef uStack_18

// FUN_00c234a0 @ 0x00c234a0 (SporeApp(V2).c:1310399) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c234a0_ghidra(void *this, double param_1_, double param_2_, double param_3_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  int *piVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  
  fVar5 = (float10)(**(code **)(*(int *)((int)this + 0xc0) + 0x74))((void *)((int)this + 0xc0));
  fVar2 = (float)(fVar5 + (float10)0.2);
  *(float *)((int)this + 0x1004) = param_1 * fVar2;
  *(float *)((int)this + 0x1008) = param_2 * fVar2;
  piVar1 = (int *)((int)this + 0x34);
  *(undefined1 *)((int)this + 0x1002) = 0;
  *(float *)((int)this + 0x100c) = param_3 * fVar2;
  iVar3 = FUN_00cee330((int)piVar1);
  if (iVar3 != 0) {
    iVar3 = FUN_00cee330((int)piVar1);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = iVar3 + 0x34;
    }
    FUN_00c15d50(this,iVar3,'\0');
    iVar3 = *piVar1;
    uVar4 = FUN_00cee330((int)piVar1);
    (**(code **)(iVar3 + 0x30))(uVar4);
  }
  return;
}

// FUN_00c23750 @ 0x00c23750 (SporeApp(V2).c:1310511) [vcall_this]
undefined4 FUN_00c23750(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  float10 fVar12;
  
  puVar7 = (undefined4 *)FUN_00bca2c0(*(int *)(param_1 + 0xb4c));
  if (puVar7 != (undefined4 *)0x0) {
    switch(*puVar7) {
    case 7: ;
      piVar8 = (int *)FUN_00c0ee60(param_1);
      iVar9 = FUN_00ae3390(piVar8);
      if ((iVar9 != 0) && (piVar8 = *(int **)(iVar9 + 0x1014), piVar8 != (int *)0x0)) {
        pfVar10 = (float *)(**(code **)(piVar8[0x48] + 0x2c))((void *)(piVar8 + 0x48));
        pfVar11 = (float *)(**(code **)(*(int *)(iVar9 + 0xc0) + 0x2c))((void *)(iVar9 + 0xc0));
        fVar1 = *pfVar11;
        fVar2 = *pfVar10;
        fVar3 = pfVar11[1];
        fVar4 = pfVar10[1];
        fVar5 = pfVar11[2];
        fVar6 = pfVar10[2];
        fVar12 = (float10)(**(code **)(*piVar8 + 0x60))((void *)(piVar8));
        if ((fVar5 - fVar6) * (fVar5 - fVar6) + (fVar1 - fVar2) * (fVar1 - fVar2) +
            (fVar3 - fVar4) * (fVar3 - fVar4) < (float)fVar12 * (float)fVar12) {
          return 0xad1a17d;
        }
      }
      return 0;
    case 8: ;
      return 0x460fe7c5;
    case 9: ;
    case 0x15: ;
      return 0xf72dd75d;
    case 0xf: ;
      return 0xad1a17d;
    }
  }
  return 0;
}

// FUN_00c23e50 @ 0x00c23e50 (SporeApp(V2).c:1310758) [vcall_this]
void FUN_00c23e50(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x1010);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x1010) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00c23e90 @ 0x00c23e90 (SporeApp(V2).c:1310778) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
bool FUN_00c23e90_ghidra(void *this, float *param_1, uint param_2)
{
  undefined4 stack0xfffffff0;
  bool bVar1;
  char cVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint *puVar7;
  float10 fVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  fVar8 = FUN_00bfc490((int *)param_1);
  bVar1 = FUN_00c20230(this,param_1,param_2);
  if ((((bVar1) && ((float10)0 < fVar8)) &&
      (puVar3 = (undefined *)FUN_00b5b800(), puVar3 == &DAT_01654c02)) &&
     (((cVar2 = (**(code **)(*(int *)((int)this + 0xc0) + 0x58))((void *)((int)this + 0xc0)), cVar2 != '\0' &&
       (param_1 != (float *)0x0)) &&
      ((iVar4 = (**(code **)((int)*param_1 + 0x5c))(0xce9f6639), iVar4 != 0 &&
       (uVar5 = FUN_00c0c0e0(iVar4), (char)uVar5 != '\0')))))) {
    uVar5 = *(undefined4 *)(*(int *)((int)this + 0x1014) + 0x234);
    uVar11 = 0;
    uVar10 = 0;
    puVar9 = (undefined4 *)&stack0xfffffff0;
    puVar6 = (uint *)FUN_00c0bc00(iVar4);
    puVar7 = (uint *)FUN_00c0bc00((int)this);
    FUN_00e398e0(0x7ae0330d,puVar7,puVar6,puVar9,uVar5,uVar10,uVar11);
  }
  return bVar1;
}

// FUN_00c23f80 @ 0x00c23f80 (SporeApp(V2).c:1310814) [ci_lift, frame]
int * FUN_00c23f80_ghidra(void *this, int param_1, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
  
  local_24 = 0;
  piVar2 = FUN_00c0f9b0(this,param_3,&local_24);
  if (piVar2 != (int *)0x0) {
    piVar2[4] = param_2;
    piVar2[1] = param_1;
    if (param_4 != 0) {
      piVar4 = &param_3;
      piVar2[2] = param_4;
      iVar1 = *(int *)((int)this + 0xb54);
      param_3 = 0;
      puVar3 = FUN_00c0e040((int)this);
      FUN_009ff7c0(*(int *)(iVar1 + 0x184),(int)puVar3,piVar4);
      local_1c = param_3;
      local_20 = local_24;
      local_18 = 0;
      FUN_00bca810(*(void **)((int)this + 0xb48),5,0,this,3.4028235e+38,&local_20,(int *)0x0);
    }
  }
  return piVar2;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18

// FUN_00c24040 @ 0x00c24040 (SporeApp(V2).c:1310849) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00c24040_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)0x0;
  piVar1 = FUN_00c0f9b0(this,param_1,(uint *)&local_4);
  if (piVar1 != (int *)0x0) {
    uVar2 = 0;
    piVar5 = *(int **)((int)this + 0xb48);
    do {
      if (((piVar5[9] == 5) && (piVar5[10] == 0)) && ((int *)*piVar5 == local_4)) {
        FUN_00bca040(*(int **)((int)this + 0xb48),(uint)*(ushort *)(piVar5 + 8) | uVar2 << 0x10);
        break;
      }
      uVar2 = uVar2 + 1;
      piVar5 = piVar5 + 0x11;
    } while (uVar2 < 8);
    if ((int *)piVar1[8] == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(*(int *)piVar1[8] + 0xb8))(0x4ffcdeda);
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
    }
    FUN_00c15bd0(this,local_4,'\0');
    if (piVar1 != (int *)0x0) {
      iVar3 = FUN_00b3d2b0();
      piVar4 = (int *)FUN_00ac79d0(iVar3);
      piVar5 = piVar1;
      FUN_00b3d2b0();
      FUN_00ac7de0(piVar5,piVar4);
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}
#undef local_4

// FUN_00c24110 @ 0x00c24110 (SporeApp(V2).c:1310896) [frame]
int * FUN_00c24110(int *param_1)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
#define local_10 GHIDRA_FARR(uint, [4], 0x10)
  
  piVar3 = param_1;
  if (param_1[0x405] == 0) {
    piVar5 = (int *)FUN_004d9050((void *)param_1[0x2c8],param_1[0x2d5]);
    if (piVar5[1] - *piVar5 >> 2 == 0) {
      piVar5 = (int *)FUN_004d9030((void *)piVar3[0x2c8],piVar3[0x2d5]);
      if (piVar5[1] - *piVar5 >> 2 != 0) {
        puVar6 = (undefined4 *)FUN_004d9030((void *)piVar3[0x2c8],piVar3[0x2d5]);
        piVar5 = *(int **)*puVar6;
        if (piVar5 != (int *)0xffffffff) {
          piVar3[0x3f1] = (int)piVar5;
          return piVar5;
        }
      }
    }
    else {
      local_10[1] = 0x70737267;
      local_10[2] = 0;
      local_10[3] = 0;
      local_10[0] = 8;
      param_1 = (int *)0xffffffff;
      uVar4 = FUN_009b2340(&param_1,1,**(int **)(piVar3[0x2d5] + 0x17c),local_10,0,'\0');
      piVar5 = (int *)0x0;
      if ((uVar4 != 0) && (piVar5 = param_1, param_1 != (int *)0xffffffff)) {
        piVar3[0x3f1] = (int)param_1;
        return param_1;
      }
    }
  }
  else {
    uVar4 = FUN_00c0f4f0((int)param_1);
    piVar5 = (int *)0x0;
    if (uVar4 != 0) {
      uVar7 = (uint)piVar3[9] % uVar4;
      iVar2 = piVar3[0x390];
      cVar1 = *(char *)(iVar2 + 0x18 + uVar7 * 0x24);
      piVar3[0x3f1] = *(int *)(iVar2 + uVar7 * 0x24);
      uVar8 = (uVar7 + 1) % uVar4;
      piVar5 = *(int **)(iVar2 + uVar8 * 0x24);
      piVar3[0x3f2] = (int)piVar5;
      for (; uVar8 != uVar7; uVar8 = (uVar8 + 1) % uVar4) {
        if (cVar1 != *(char *)(iVar2 + 0x18 + uVar8 * 0x24)) {
          piVar3[0x3f2] = *(int *)(iVar2 + uVar8 * 0x24);
          return (int *)(uVar8 * 9);
        }
        piVar5 = (int *)((uVar8 + 1) / uVar4);
      }
    }
  }
  return piVar5;
}
#undef local_10

// FUN_00c24280 @ 0x00c24280 (SporeApp(V2).c:1310962) [vcall_this]
void FUN_00c24280(int *param_1)
{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
    if (iVar1 == 0x18eb4b7) {
      FUN_00c24110(param_1);
    }
  }
  return;
}

// FUN_00c24c50 @ 0x00c24c50 (SporeApp(V2).c:1311254)
int FUN_00c24c50(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  switch(*(undefined4 *)(param_1 + 0x102c)) {
  case 1: ;
  case 2: ;
  case 3: ;
  case 4: ;
  case 5: ;
  case 6: ;
    iVar2 = 2;
    break;
  case 9: ;
  case 0xb: ;
    iVar2 = 1;
  }
  iVar1 = *(int *)(param_1 + 0x1010);
  if (((iVar1 != 0) || (iVar1 = *(int *)(param_1 + 0x1014), iVar1 != 0)) &&
     (iVar1 = FUN_00c00650(iVar1), iVar1 == param_1)) {
    iVar2 = iVar2 + 6;
  }
  return (*(int *)(*(int *)(param_1 + 0xb20) + 0x6d8) - *(int *)(*(int *)(param_1 + 0xb20) + 0x6d4)
         >> 2) + iVar2;
}

// FUN_00c24ce0 @ 0x00c24ce0 (SporeApp(V2).c:1311285)
undefined4 FUN_00c24ce0(void *this, uint param_1)
{
  bool bVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  
  if (param_1 != 0xffffffff) {
    iVar4 = *(int *)((int)this + 0xb20);
    uVar2 = *(int *)(iVar4 + 0x6d8) - *(int *)(iVar4 + 0x6d4) >> 2;
    if (param_1 < uVar2) {
      return *(undefined4 *)(*(int *)(iVar4 + 0x6d4) + param_1 * 4);
    }
    iVar4 = param_1 - uVar2;
    if (iVar4 == 0) {
      iVar4 = FUN_00c9cec0(*(int *)((int)this + 0x102c));
      return *(undefined4 *)(iVar4 + 0x24);
    }
    bVar1 = FUN_00c232d0((int)this);
    if (bVar1) {
      if (iVar4 - 1U < 6) {
        puVar3 = FUN_00d1e660();
        return *(undefined4 *)(puVar3 + (iVar4 - 1U) * 4 + 0x1c);
      }
    }
    else if (iVar4 == 1) {
      switch(*(undefined4 *)((int)this + 0x102c)) {
      case 1: ;
        puVar3 = FUN_00d1e660();
        return *(undefined4 *)(puVar3 + 0x34);
      case 2: ;
        puVar3 = FUN_00d1e660();
        return *(undefined4 *)(puVar3 + 0x38);
      case 3: ;
        puVar3 = FUN_00d1e660();
        return *(undefined4 *)(puVar3 + 0x3c);
      case 4: ;
        puVar3 = FUN_00d1e660();
        return *(undefined4 *)(puVar3 + 0x40);
      case 5: ;
        puVar3 = FUN_00d1e660();
        return *(undefined4 *)(puVar3 + 0x44);
      case 6: ;
        puVar3 = FUN_00d1e660();
        return *(undefined4 *)(puVar3 + 0x48);
      }
    }
  }
  return 0;
}

// FUN_00c24e80 @ 0x00c24e80 (SporeApp(V2).c:1311339) [vcall_this]
// upstream: Simulator::cCreatureBase::func94h (vtable_names.txt)
void Simulator_cCreatureBase_func94h_824e80(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  char cVar1;
  float fVar2;
  
  if ((*(int *)((int)this + 0x1014) != 0) && (**(int **)((int)this + 0xb4c) != 0)) {
    cVar1 = (**(code **)(*(int *)((int)this + 0xc0) + 0x58))((void *)((int)this + 0xc0));
    if (cVar1 != '\0') {
      fVar2 = param_1 * 0.5;
      if (param_1 * 0.5 <= 3.0) {
        fVar2 = 3.0;
      }
      param_1 = fVar2;
      if (5.0 <= fVar2) {
        param_1 = 5.0;
      }
    }
    FUN_00c0bf10(this,0,0x10000,0,0x10000,(uint)param_1,0,0x10,0,0,(int *)0x0,'\0');
  }
  return;
}

// FUN_00c25a50 @ 0x00c25a50 (SporeApp(V2).c:1311759) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_0168dbb0
#undef DAT_0168dbb4
#undef DAT_0168dbb8
#undef _DAT_01581334
#define DAT_0168dbb0 (*(undefined4 *)GIMG(0x168dbb0))
#define DAT_0168dbb4 (*(float *)GIMG(0x168dbb4))
#define DAT_0168dbb8 (*(float *)GIMG(0x168dbb8))
#define _DAT_01581334 (*(undefined4 *)GIMG(0x1581334))
uint FUN_00c25a50_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00c25ae4();
  BADSPACEBASE *register0x00000010 = 0;
  int *piVar1;
  undefined4 uVar2;
  bool bVar3;
  uint uVar4;
  undefined4 *puVar5;
  float *pfVar6;
  uint extraout_EAX;
  int iVar7;
  void *this_00;
  int *piVar8;
  int iVar9;
  int *piVar10;
  float10 fVar11;
  float10 fVar12;
  int *piVar13;
  float fVar14;
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define auStack_38 GHIDRA_FARR(undefined2, [6], 0x38)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
  
  local_4c = FUN_00c0f4f0((int)this);
  if (*(float *)(*(int *)((int)this + 0xb20) + 0x590) == 0.0) {
    local_4c = 1;
  }
  piVar8 = (int *)((1 < local_4c) + 0x66897b4);
  local_48 = (int *)FUN_00c0fa70(this,0x800780,(uint *)0x0);
  piVar10 = param_1;
  if ((param_1 == (int *)0x0) || ((float)param_1[0x4d] <= 0.0)) {
LAB_00c25ae4: ;
    if (local_48 == (int *)0x0) {
      if (*(char *)((int)this + 0x1002) != '\0') {
        bVar3 = thunk_FUN_00c0e170(this,(int)piVar8);
        if (bVar3) {
          bVar3 = thunk_FUN_00c0e170(this,0x2796b30);
          if (bVar3) {
            return 1;
          }
        }
        return 0;
      }
      uVar4 = FUN_00c0e0c0((int)this);
      if ((char)uVar4 == '\0') {
        iVar9 = FUN_00cee330((int)this + 0x34);
        if (iVar9 == 0) {
          piVar10 = (int *)0x0;
        }
        else {
          piVar10 = (int *)(iVar9 + 0x34);
        }
        uVar4 = FUN_00c14940(this,(int *)0x2796b30,piVar10);
        return uVar4 & 0xffffff00;
      }
      piVar8 = (int *)FUN_00c14ef0(this,-0x405af4a6,&param_1,0x2796b30,0);
      uStack_3c = DAT_0168dbb8;
      uVar2 = DAT_0168dbb4;
      if ((char)piVar8 != '\0') {
        fStack_44 = DAT_0168dbb0;
        iStack_40 = DAT_0168dbb4;
        *(float *)((int)this + 0x1004) = DAT_0168dbb0;
        *(undefined4 *)((int)this + 0x1008) = uVar2;
        iVar9 = -1;
        *(undefined4 *)((int)this + 0x100c) = uStack_3c;
        *(undefined1 *)((int)this + 0x1002) = 1;
        piVar10 = (int *)FUN_00cee330((int)this + 0x34);
        piVar8 = (int *)FUN_00c23300(this,piVar10,iVar9);
      }
      return (uint)piVar8 & 0xffffff00;
    }
  }
  else {
    piVar1 = (int *)((int)this + 0x34);
    fVar11 = FUN_00cee380((int)piVar1);
    param_1 = (int *)ghidra_f2p((float)fVar11);
    fVar11 = (float10)(**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
    if (fVar11 <= (float10)ghidra_p2f((void *)(param_1))) goto LAB_00c25ae4;
    if (local_48 == (int *)0x0) {
      uVar4 = FUN_00c0e0c0((int)this);
      if ((char)uVar4 == '\0') {
        puVar5 = (undefined4 *)
                 (**(code **)(piVar10[0xd] + 0x2c))((void *)(piVar10 + 0xd), *(undefined4 *)((int)this + 0xfc4));
        piVar8 = (int *)FUN_00c14910(this,piVar8,puVar5);
        if (2 < local_4c) {
          uVar4 = FUN_00c0f6b0((int)this);
          fStack_44 = *(float *)((int)this + 0xfc8);
          iStack_40 = *(undefined4 *)(*(int *)((int)this + 0xe40) + uVar4 * 0x24);
          uVar4 = FUN_00c10330((int)this,piVar8,(int)&fStack_44,2,(int)&fStack_44,2);
          return uVar4 & 0xffffff00;
        }
      }
      else {
        piVar8 = (int *)FUN_00c14ef0(this,0x2109513e,&local_48,(int)piVar8,0);
        if ((char)piVar8 != '\0') {
          iVar9 = 7;
          if ((uint)piVar10[0x4b] < 5) {
            iVar9 = FUN_00c22c40(piVar10[0x4b]);
          }
          FUN_00c24f40(this,iVar9,local_48);
          piVar8 = FUN_00c0f9b0(this,(int)local_48,(uint *)0x0);
          fVar11 = (float10)(**(code **)(*piVar1 + 0x38))((void *)(piVar1), piVar10[0x4b]);
          fVar12 = FUN_00cee380((int)piVar1);
          local_48 = (int *)ghidra_f2p((float)fVar12);
          pfVar6 = (float *)&DAT_0146aa28;
          if ((float)piVar10[0x4d] <= 5.0) {
            pfVar6 = (float *)register0x00000010;
          }
          local_48 = (int *)ghidra_f2p(((float)fVar11 - (float)fVar12));
          if (ghidra_p2f((void *)(local_48)) <= *pfVar6) {
            register0x00000010 = (BADSPACEBASE *)&local_48;
          }
          piVar1 = *(int **)register0x00000010;
          iVar9 = piVar10[0x4a];
          piVar13 = piVar1;
          FUN_00b3d2b0();
          FUN_00ac7d10(ghidra_p2f((void *)(piVar13)),iVar9,piVar10);
          piVar8[5] = (int)piVar1;
          return extraout_EAX & 0xffffff00;
        }
      }
      return (uint)piVar8 & 0xffffff00;
    }
  }
  uVar4 = FUN_00c0e0c0((int)this);
  if ((char)uVar4 == '\0') {
    if (piVar10 == (int *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = piVar10 + 0xd;
    }
    piVar8 = (int *)FUN_00c14940(this,piVar8,piVar10);
    if (2 < local_4c) {
      fStack_44 = *(float *)((int)this + 0xfc8);
      iStack_40 = *local_48;
      uVar4 = FUN_00c10330((int)this,piVar8,(int)&fStack_44,2,(int)&fStack_44,2);
      return uVar4 & 0xffffff00;
    }
  }
  else {
    piVar8 = (int *)FUN_00c14ef0(this,-0x48625334,&param_1,(int)piVar8,0);
    if ((char)piVar8 != '\0') {
      piVar8 = (int *)((int)this + 0x34);
      iVar9 = 1;
      iVar7 = FUN_00cee330((int)piVar8);
      if (iVar7 == 0) {
        if (piVar10 != (int *)0x0) {
          iVar9 = piVar10[0x4b];
        }
      }
      else {
        iVar9 = FUN_00cee330((int)piVar8);
        iVar9 = *(int *)(iVar9 + 300);
      }
      fVar14 = (float)local_48[5];
      this_00 = (void *)FUN_00b3d2b0();
      FUN_00ac7ab0(this_00,fVar14,piVar8,iVar9);
      piVar10 = param_1;
      if (param_1 == (int *)0xffffffff) {
        piVar10 = *(int **)((int)this + 0xfc4);
      }
      FUN_00c24040(this,(int)piVar10);
      piVar8 = piVar10 + 0x9cd4c0;
      FUN_00c15150(this,(uint)piVar8,'\x01');
      if (piVar10 == *(int **)((int)this + 0xfc4)) {
        *(undefined4 *)((int)this + 0xffc) = 0;
      }
      iVar9 = (**(code **)(*(int *)((int)this + 0xc0) + 0x68))((void *)((int)this + 0xc0));
      fStack_44 = (*(float *)(iVar9 + 0x14) - *(float *)(iVar9 + 8)) * _DAT_01581334;
      FUN_00c17d60(this,'\0',piVar10,0,(uint)piVar8,'\x01');
      piVar10 = (int *)FUN_00c0dfb0(this,(uint)piVar8);
      piVar8 = piVar10;
      if ((piVar10 != (int *)0x0) && (*(int *)((int)this + 0x1014) != 0)) {
        FUN_00c0de60(this,*(int *)(*(int *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c) + 0x2e4) +
                                  piVar10[2] * 700),(int)piVar10);
        piVar8 = FUN_00c23f80(this,0,0,piVar10[2],0);
        if (piVar10[0x23] != 0) {
          FUN_00434040(auStack_38);
          (**(code **)(*(int *)piVar10[0x23] + 0x20))(auStack_38);
          uStack_3c = CONCAT22(GHIDRA_PART(ushort, uStack_3c, 2) + 1,(undefined2)uStack_3c);
          piStack_2c = local_48;
          uVar4 = (**(code **)(*(int *)piVar10[0x23] + 0x18))(&uStack_3c);
          return uVar4 & 0xffffff00;
        }
      }
    }
  }
  return (uint)piVar8 & 0xffffff00;
}
#undef local_4c
#undef local_48
#undef fStack_44
#undef iStack_40
#undef uStack_3c
#undef auStack_38
#undef piStack_2c
#undef DAT_0168dbb0
#undef DAT_0168dbb4
#undef DAT_0168dbb8
#undef _DAT_01581334
#define DAT_0168dbb0 (*(float *)GIMG(0x168dbb0))
#define DAT_0168dbb4 (*(undefined4 *)GIMG(0x168dbb4))
#define DAT_0168dbb8 (*(undefined4 *)GIMG(0x168dbb8))

// FUN_00c25f80 @ 0x00c25f80 (SporeApp(V2).c:1311959) [frame, vcall_this]
#undef _DAT_01581334
#define _DAT_01581334 (*(undefined4 *)GIMG(0x1581334))
void FUN_00c25f80(void *param_1)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  int *piVar2;
  int iVar3;
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined2, 0x38)
#define uStack_36 GHIDRA_FVAR(undefined2, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  piVar2 = (int *)FUN_00c0fa70(param_1,0x800780,(uint *)0x0);
  if (piVar2 != (int *)0x0) {
    do {
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0xffffffff) {
        piVar2 = *(int **)((int)param_1 + 0xfc4);
      }
      FUN_00c24040(param_1,(int)piVar2);
      piVar1 = piVar2 + 0x9cd4c0;
      FUN_00c15150(param_1,(uint)piVar1,'\x01');
      if (piVar2 == *(int **)((int)param_1 + 0xfc4)) {
        *(undefined4 *)((int)param_1 + 0xffc) = 0;
      }
      iVar3 = (**(code **)(*(int *)((int)param_1 + 0xc0) + 0x68))((void *)((int)param_1 + 0xc0));
      uStack_3c = (*(float *)(iVar3 + 0x14) - *(float *)(iVar3 + 8)) * _DAT_01581334;
      FUN_00c17d60(param_1,'\0',piVar2,0,(uint)piVar1,'\x01');
      iVar3 = FUN_00c0dfb0(param_1,(uint)piVar1);
      if ((iVar3 != 0) && (*(int *)((int)param_1 + 0x1014) != 0)) {
        FUN_00c0de60(param_1,*(int *)(*(int *)(*(int *)(*(int *)((int)param_1 + 0xb54) + 0x17c) +
                                              0x2e4) + *(int *)(iVar3 + 8) * 700),iVar3);
        FUN_00c23f80(param_1,0,0,*(int *)(iVar3 + 8),0);
        if (*(int *)(iVar3 + 0x8c) != 0) {
          uStack_34 = DAT_0168dcbc;
          uStack_30 = DAT_0168dcc0;
          uStack_36 = 0;
          uStack_2c = DAT_0168dcc4;
          uStack_38 = 0;
          uStack_28 = 0x3f800000;
          FUN_0041cb40(auStack_24,(undefined4 *)&DAT_0168dc98);
          (**(code **)(**(int **)(iVar3 + 0x8c) + 0x20))((void *)(*(int *)(iVar3 + 0x8c)), &uStack_38);
          uStack_3c = (float)CONCAT22(GHIDRA_PART(ushort, uStack_3c, 2) + 1,(undefined2)uStack_3c);
          (**(code **)(**(int **)(iVar3 + 0x8c) + 0x18))((void *)(*(int *)(iVar3 + 0x8c)), &uStack_3c);
        }
      }
      piVar2 = (int *)FUN_00c0fa70(param_1,0x800780,(uint *)0x0);
    } while (piVar2 != (int *)0x0);
  }
  return;
}
#undef uStack_3c
#undef uStack_38
#undef uStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef auStack_24
#undef _DAT_01581334

// FUN_00c26120 @ 0x00c26120 (SporeApp(V2).c:1312016)
undefined4 FUN_00c26120(void *param_1)
{
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  
  if (*(int *)((int)param_1 + 0x102c) != 0) {
    uVar1 = FUN_00c235e0(param_1,*(int *)((int)param_1 + 0x102c));
    return uVar1;
  }
  iVar3 = *(int *)((int)param_1 + 0x1010);
  if ((iVar3 != 0) || (iVar3 = *(int *)((int)param_1 + 0x1014), iVar3 != 0)) {
    pvVar2 = (void *)FUN_00c00650(iVar3);
    if (pvVar2 == param_1) {
      return 0x11;
    }
  }
  return 0;
}

// FUN_00c26170 @ 0x00c26170 (SporeApp(V2).c:1312039) [reloc_const]
int FUN_00c26170(void *param_1)
{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  
  puVar2 = (undefined4 *)FUN_00bca2c0(*(int *)((int)param_1 + 0xb4c));
  if (puVar2 == (undefined4 *)0x0) {
    return *(int *)((int)param_1 + 0xffc);
  }
  switch(*puVar2) {
  case 0: ;
  case 8: ;
  case 9: ;
  case 0xb: ;
  case 0xc: ;
  case 0xd: ;
  case 0xe: ;
  case 0x14: ;
  case 0x15: ;
  case 0x1b: ;
    break;
  case 1: ;
    bVar1 = FUN_00c232d0((int)param_1);
    return (-(uint)bVar1 & 0xd) + 4;
  case 2: ;
    bVar1 = FUN_00c232d0((int)param_1);
    return bVar1 + 0x10;
  case 4: ;
switchD_00c261a1_caseD_4: ;
    iVar4 = FUN_00c26120(param_1);
    return iVar4;
  case 5: ;
    if (*(int *)((int)param_1 + 0x102c) == 9) {
      return 0x12;
    }
  case 3: ;
  case 6: ;
  case 0x1c: ;
    return *(int *)((int)param_1 + 0xffc);
  case 7: ;
  case 10: ;
  case 0xf: ;
    bVar1 = FUN_00c232d0((int)param_1);
    if (bVar1) {
      return 0x11;
    }
    iVar4 = FUN_00c22dd0((int)param_1);
    if (iVar4 == 1) goto switchD_00c261a1_caseD_4;
    if (*(int *)((int)param_1 + 0x102c) == 9) {
      return 0x12;
    }
    break;
  case 0x16: ;
    return 0x11;
  case 0x18: ;
    piVar3 = (int *)FUN_00c0ee60((int)param_1);
    fVar5 = FUN_00bfc490(piVar3);
    fVar6 = SP_FIGHT_memory_block_GetAttackAngle(((int)GIMG(0x1581208)));
    if ((float10)(float)fVar5 < fVar6) {
      return 0;
    }
    return 0x13;
  case 0x19: ;
    return 0xc;
  case 0x1a: ;
    bVar1 = FUN_00c232d0((int)param_1);
    if (bVar1) {
      return 0x11;
    }
    iVar4 = FUN_00c22dd0((int)param_1);
    if (iVar4 == 2) goto switchD_00c261a1_caseD_4;
  }
  return 0;
}

// FUN_00c266c0 @ 0x00c266c0 (SporeApp(V2).c:1312348) [vcall_this]
int * FUN_00c266c0(int *param_1, undefined1 *param_2, undefined1 *param_3, int param_4)
{
  undefined1 *puVar1;
  undefined4 *puVar2;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x18) {
    puVar1 = (undefined1 *)*param_1;
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = *param_2;
      puVar2 = *(undefined4 **)(param_2 + 4);
      *(undefined4 **)(puVar1 + 4) = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
      *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(puVar1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)(puVar1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
      *(undefined4 *)(puVar1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
    }
    *param_1 = *param_1 + 0x18;
  }
  return param_1;
}

// FUN_00c26730 @ 0x00c26730 (SporeApp(V2).c:1312376) [vcall_this]
undefined4 * FUN_00c26730(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined1 *)((int)this + 0x20) = *(undefined1 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  piVar1 = (int *)param_1[10];
  piVar2 = *(int **)((int)this + 0x28);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x28) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined1 *)((int)this + 0x38) = *(undefined1 *)(param_1 + 0xe);
  FUN_00542b80((void *)((int)this + 0x39),(undefined4 *)((int)param_1 + 0x39));
  FUN_00542b80((void *)((int)this + 0x4d),(undefined4 *)((int)param_1 + 0x4d));
  FUN_00542b80((void *)((int)this + 0x61),(undefined4 *)((int)param_1 + 0x61));
  FUN_00542b80((void *)((int)this + 0x75),(undefined4 *)((int)param_1 + 0x75));
  return this;
}

// FUN_00c26c10 @ 0x00c26c10 (SporeApp(V2).c:1312590) [reloc_const_func]
void FUN_00c26c10(int param_1)
{
  void *this;
  int *piVar1;
  
  this = (void *)(param_1 + 0xc0);
  *(undefined4 *)(param_1 + 0x2b0) = 0;
  FUN_00c44040((int)this);
  if (*(int *)(param_1 + 0x1014) != 0) {
    FUN_00b3d310();
    piVar1 = FUN_00c06000();
    FUN_00c421b0(this,piVar1);
    return;
  }
  FUN_00c43fe0(this,((int)FUN_00b3e5e0));
  FUN_00c43fe0(this,((int)FUN_00b493e0));
  FUN_00b3d310();
  piVar1 = FUN_00c14350();
  FUN_00c421b0(this,piVar1);
  return;
}

// FUN_00c26c80 @ 0x00c26c80 (SporeApp(V2).c:1312615) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c26c80_ghidra(void *param_1)
{
  return (undefined4)FUN_00c26310(param_1,(int *)0xffffffff);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c26c90 @ 0x00c26c90 (SporeApp(V2).c:1312624) [ci_lift, code_label, ret_tailcall, unknown_ret]
undefined4 FUN_00c26c90_ghidra(void *this, uint param_1, int *param_2)
{
  extern uint LAB_00c26cf0();
  int iVar1;
  void *pvVar2;
  
  if (*(int *)((int)this + 0x102c) == 0) {
    iVar1 = *(int *)((int)this + 0x1010);
    if ((iVar1 == 0) && (iVar1 = *(int *)((int)this + 0x1014), iVar1 == 0)) goto LAB_00c26cf0;
    pvVar2 = (void *)FUN_00c00650(iVar1);
    if (pvVar2 != this) goto LAB_00c26cf0;
    iVar1 = 0x11;
  }
  else {
    iVar1 = FUN_00c235e0(this,*(int *)((int)this + 0x102c));
    if (iVar1 == 0) goto LAB_00c26cf0;
  }
  if ((param_1 & 1 << ((byte)iVar1 & 0x1f)) != 0) {
    return (undefined4)FUN_00c25480(this,iVar1,param_2);
  }
LAB_00c26cf0: ;
  return (undefined4)FUN_00c25480(this,0,param_2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c26d10 @ 0x00c26d10 (SporeApp(V2).c:1312652) [reloc_const, vcall_this]
void FUN_00c26d10(void *param_1)
{
  uint *puVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  void *pvVar5;
  
  if ((*(int *)((int)param_1 + 0x1014) == 0) && (*(char *)((int)param_1 + 0xb5e) == '\0')) {
    return;
  }
  if (DAT_0168dba9 == '\0') {
    FUN_00bc8fa0(((int)GIMG(0x159d3f0)));
    DAT_0168dba9 = '\x01';
  }
  FUN_00bcb660(*(void **)((int)param_1 + 0xb4c),((int)GIMG(0x159d3f0)));
  cVar2 = (**(code **)(*(int *)((int)param_1 + 0xc0) + 0x58))((void *)((int)param_1 + 0xc0));
  *(uint *)(*(int *)((int)param_1 + 0xb4c) + 0x5fc) =
       (uint)(cVar2 != '\0') | *(uint *)(*(int *)((int)param_1 + 0xb4c) + 0x5fc);
  bVar3 = FUN_00c0b770((int)param_1);
  *(uint *)(*(int *)((int)param_1 + 0xb4c) + 0x5fc) =
       -(uint)bVar3 & 2 | *(uint *)(*(int *)((int)param_1 + 0xb4c) + 0x5fc);
  iVar4 = *(int *)((int)param_1 + 0x1010);
  if ((iVar4 == 0) && (iVar4 = *(int *)((int)param_1 + 0x1014), iVar4 == 0)) {
    bVar3 = false;
  }
  else {
    pvVar5 = (void *)FUN_00c00650(iVar4);
    bVar3 = pvVar5 == param_1;
  }
  puVar1 = (uint *)(*(int *)((int)param_1 + 0xb4c) + 0x5fc);
  *puVar1 = *puVar1 | -(uint)bVar3 & 0x20;
  (**(code **)(*(int *)((int)param_1 + 0x58) + 0x14))((void *)((int)param_1 + 0x58), 1);
  FUN_00c26450(param_1);
  return;
}

// FUN_00c26e00 @ 0x00c26e00 (SporeApp(V2).c:1312694)
#undef DAT_0168dbb0
#undef DAT_0168dbb4
#undef DAT_0168dbb8
#undef _DAT_0168dc34
#undef _DAT_0168dc78
#define DAT_0168dbb0 (*(undefined4 *)GIMG(0x168dbb0))
#define DAT_0168dbb4 (*(float *)GIMG(0x168dbb4))
#define DAT_0168dbb8 (*(float *)GIMG(0x168dbb8))
#define _DAT_0168dc34 (*(undefined4 *)GIMG(0x168dc34))
#define _DAT_0168dc78 (*(undefined4 *)GIMG(0x168dc78))
undefined4 * FUN_00c26e00(undefined4 *param_1)
{
  FUN_00c1f8d0(param_1);
  *param_1 = &PTR_FUN_0146ad58;
  param_1[1] = &PTR_LAB_0146ad44;
  param_1[0xd] = &PTR_LAB_0146ad00;
  param_1[0x16] = &PTR_LAB_0146ac98;
  param_1[0x30] = &PTR_LAB_0146ab98;
  param_1[0x65] = &PTR_LAB_0146ab8c;
  param_1[0x164] = &PTR_LAB_0146ab70;
  param_1[0x16a] = &PTR_LAB_0146ab08;
  param_1[0x19c] = &PTR_LAB_0146aaf0;
  param_1[0x3ee] = 0;
  *(undefined1 *)(param_1 + 0x3ef) = 1;
  param_1[0x3f0] = 3;
  param_1[0x3f1] = 0xffffffff;
  param_1[0x3f2] = 0xffffffff;
  FUN_00b63890(param_1 + 0x3f4);
  param_1[0x3fc] = 0;
  param_1[0x3fd] = 0xffffffff;
  param_1[0x3fe] = 0xffffffff;
  param_1[0x3ff] = 0;
  *(undefined1 *)(param_1 + 0x400) = 0;
  *(undefined1 *)((int)param_1 + 0x1002) = 1;
  param_1[0x401] = DAT_0168dbb0;
  param_1[0x402] = DAT_0168dbb4;
  param_1[0x403] = DAT_0168dbb8;
  param_1[0x404] = 0;
  param_1[0x405] = 0;
  param_1[0x406] = 0;
  param_1[0x407] = 0;
  param_1[0x408] = 0;
  param_1[0x40b] = 0;
  param_1[0x40c] = 0;
  FUN_00c0ba10((int)param_1);
  FUN_00c26c10((int)param_1);
  FUN_00bc3130((int)(param_1 + 0x3f4));
  param_1[0x2e2] = 5;
  if (DAT_0168dba8 == '\0') {
    DAT_0168dba8 = '\x01';
    _DAT_0168dc34 = 0;
    _DAT_0168dc78 = 1;
  }
  if ((void *)param_1[0x2d2] != (void *)0x0) {
    FUN_00bc9a30((void *)param_1[0x2d2],2,&DAT_0168dc10);
  }
  return param_1;
}
#undef DAT_0168dbb0
#undef DAT_0168dbb4
#undef DAT_0168dbb8
#undef _DAT_0168dc34
#undef _DAT_0168dc78
#define DAT_0168dbb0 (*(float *)GIMG(0x168dbb0))
#define DAT_0168dbb4 (*(undefined4 *)GIMG(0x168dbb4))
#define DAT_0168dbb8 (*(undefined4 *)GIMG(0x168dbb8))

// FUN_00c27120 @ 0x00c27120 (SporeApp(V2).c:1312746) [ci_lift, vcall_unknown_this]
void FUN_00c27120_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0146ad58;
  param_1[1] = &PTR_LAB_0146ad44;
  param_1[0xd] = &PTR_LAB_0146ad00;
  param_1[0x16] = &PTR_LAB_0146ac98;
  param_1[0x30] = &PTR_LAB_0146ab98;
  param_1[0x65] = &PTR_LAB_0146ab8c;
  param_1[0x164] = &PTR_LAB_0146ab70;
  param_1[0x16a] = &PTR_LAB_0146ab08;
  param_1[0x19c] = &PTR_LAB_0146aaf0;
  if ((int *)param_1[0x40c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x40c] + 4))();
  }
  FUN_00ae6970(param_1 + 0x406);
  if ((int *)param_1[0x405] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x405] + 4))();
  }
  if ((int *)param_1[0x404] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x404] + 4))();
  }
  FUN_00b638b0(param_1 + 0x3f4);
  FUN_00c1bbd0(param_1);
  return;
}

// FUN_00c271d0 @ 0x00c271d0 (SporeApp(V2).c:1312775) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015812d0
#undef DAT_0168dbb0
#undef DAT_0168dbb4
#undef DAT_0168dbb8
#define DAT_015812d0 (*(float *)GIMG(0x15812d0))
#define DAT_0168dbb0 (*(undefined4 *)GIMG(0x168dbb0))
#define DAT_0168dbb4 (*(float *)GIMG(0x168dbb4))
#define DAT_0168dbb8 (*(float *)GIMG(0x168dbb8))
void FUN_00c271d0_ghidra(void *this, float *param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffcc;
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  float *pfVar6;
  void *pvVar7;
  undefined4 *puVar8;
  undefined *puVar9;
  int *piVar10;
  float10 fVar11;
  float fVar12;
  float *pfVar13;
  undefined1 uVar14;
  float fVar15;
  undefined1 *puVar16;
#define afStack_28 GHIDRA_FARR(float, [2], 0x28)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define afStack_1c GHIDRA_FARR(float, [5], 0x1c)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar13 = *(float **)((int)this + 0x1010);
  if (param_1 != pfVar13) {
    if (param_1 != (float *)0x0) {
      (**(code **)ghidra_f2p(*param_1))((void *)(param_1));
    }
    *(float **)((int)this + 0x1010) = param_1;
    if (pfVar13 != (float *)0x0) {
      (**(code **)((int)*pfVar13 + 4))();
    }
  }
  piVar10 = *(int **)((int)this + 0x1014);
  if (param_2 != piVar10) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)((int)this + 0x1014) = param_2;
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 4))((void *)(piVar10));
    }
  }
  piVar10 = *(int **)((int)this + 0x1010);
  if (piVar10 == (int *)0x0) {
    piVar10 = *(int **)((int)this + 0x1014);
  }
  *(int *)((int)this + 0xb34) = param_3;
  if (param_1 == (float *)0x0) {
    if (param_2 == (int *)0x0) {
      (**(code **)(*(int *)this + 0x48))((void *)(this), 0xffffffff);
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)this;
      uVar4 = (**(code **)(*param_2 + 0x4c))((void *)(param_2));
      (**(code **)(iVar5 + 0x48))(uVar4);
      iVar5 = FUN_00c8e820(param_2,0);
    }
  }
  else {
    iVar5 = *(int *)this;
    uVar4 = (**(code **)((int)*param_1 + 0x4c))();
    (**(code **)(iVar5 + 0x48))(uVar4);
    iVar5 = FUN_00bd9e40((int)param_1);
  }
  FUN_00c222f0(this,iVar5);
  iVar5 = *(int *)((int)this + 0xc0);
  piVar1 = (int *)((int)this + 0xc0);
  fVar11 = (float10)(**(code **)(*(int *)this + 0x80))((void *)(this), 0);
  (**(code **)(iVar5 + 0x40))((float)fVar11);
  FUN_00c0bbe0(this);
  FUN_00b18550(this,piVar10);
  FUN_00cee2c0((void *)((int)this + 0x34),piVar10,1,DAT_015812d0,0.0,1);
  if (((*param_1 == DAT_0168dbb0) && (param_1[1] == DAT_0168dbb4)) && (param_1[2] == DAT_0168dbb8))
  {
    if (piVar10 == (int *)0x0) {
      pfVar13 = afStack_1c;
      pvVar7 = (void *)FUN_00b3d350();
      FUN_00b84730(pvVar7,pfVar13);
    }
    else {
      (**(code **)(*piVar10 + 100))((void *)(piVar10));
      if (*(int *)((int)this + 0x1014) == 0) {
        fStack_4 = 5.0;
        fVar12 = 60.0;
      }
      else {
        fStack_4 = 10.0;
        fVar12 = 15.0;
      }
      pfVar13 = (float *)&stack0xffffffcc;
      pfVar6 = afStack_28;
      fVar15 = fStack_4;
      fStack_8 = fVar12;
      pvVar7 = (void *)FUN_00b3d350();
      pfVar6 = (float *)FUN_00b815a0(pvVar7,pfVar6,pfVar13);
      pfVar13 = afStack_1c;
      pvVar7 = (void *)FUN_00b3d350();
      FUN_00b81780(pvVar7,pfVar13,pfVar6,fVar15,fVar12);
    }
  }
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), &stack0xffffffcc);
  iVar5 = *piVar1;
  puVar16 = &stack0xffffffc8;
  puVar8 = &uStack_20;
  pvVar7 = (void *)FUN_00b3d350();
  puVar8 = FUN_00b7f190(pvVar7,puVar8,puVar16);
  (**(code **)(iVar5 + 0x3c))(puVar8);
  FUN_00c0cf50(this);
  FUN_00c0b710((int)this);
  cVar3 = (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  if (cVar3 == '\0') {
    if (*(int *)((int)this + 0x1014) == 0) {
      if (*(int *)((int)this + 0x1010) != 0) {
        iVar5 = *(int *)this;
        puVar9 = FUN_00bd99e0(*(int *)((int)this + 0x1010));
        (**(code **)(iVar5 + 0xe4))(puVar9);
      }
    }
    else {
      uVar4 = FUN_00b6f0c0();
      (**(code **)(*(int *)this + 0xe4))((void *)(this), uVar4);
    }
    uVar14 = 1;
  }
  else {
    (**(code **)(*(int *)this + 0xe4))((void *)(this), &DAT_01572074);
    uVar14 = 0;
  }
  FUN_00c0d950(this,uVar14);
  FUN_00c1c9f0(this,'\0');
  (**(code **)(*(int *)this + 0x54))((void *)(this));
  if (*(int *)((int)this + 0x1014) != 0) {
    FUN_00c21090(this);
  }
  FUN_00c24110(this);
  FUN_00c26d10(this);
  if (*(int *)((int)this + 0xb34) == 0) {
    pvVar7 = (void *)FUN_00b3d300();
    piVar10 = FUN_00b20c60(pvVar7,0x2e72cae);
    if (piVar10 == (int *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = (int *)(**(code **)(*piVar10 + 0xc))((void *)(piVar10), 0x2e71a5a);
    }
    piVar2 = *(int **)((int)this + 0x1030);
    if (piVar10 != piVar2) {
      if (piVar10 != (int *)0x0) {
        (**(code **)*piVar10)((void *)(piVar10));
      }
      *(int **)((int)this + 0x1030) = piVar10;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    pvVar7 = *(void **)((int)this + 0x1030);
    uVar4 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x40000000);
    FUN_00c3f160(pvVar7,uVar4);
    FUN_00c3f2d0(*(void **)((int)this + 0x1030),this);
  }
  *(bool *)((int)this + 0xb64) = *(int *)((int)this + 0x1014) != 0;
  return;
}
#undef afStack_28
#undef uStack_20
#undef afStack_1c
#undef fStack_8
#undef fStack_4
#undef DAT_015812d0
#undef DAT_0168dbb0
#undef DAT_0168dbb4
#undef DAT_0168dbb8
#define DAT_015812d0 (*(int *)GIMG(0x15812d0))
#define DAT_0168dbb0 (*(float *)GIMG(0x168dbb0))
#define DAT_0168dbb4 (*(undefined4 *)GIMG(0x168dbb4))
#define DAT_0168dbb8 (*(undefined4 *)GIMG(0x168dbb8))

// FUN_00c276d0 @ 0x00c276d0 (SporeApp(V2).c:1312999) [ci_lift, code_label, regvars, vcall_this]
undefined4 FUN_00c276d0_ghidra(int *param_1)
{
  extern uint LAB_00c277aa();
  extern uint LAB_00c277bc();
  void *pvVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  void *pvVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar6;
  uint *puVar7;
  
  puVar7 = (uint *)(param_1 + 0x2ca);
  pvVar5 = (void *)FUN_00401090();
  pvVar5 = FUN_004df550(pvVar5,puVar7);
  bVar4 = FUN_00c22470(param_1);
  uVar6 = extraout_var;
  if (bVar4) {
    pvVar1 = (void *)param_1[0x2c8];
    if (pvVar1 != (void *)0x0) {
      if (param_1[0x405] == 0) {
        if (pvVar5 != pvVar1) goto LAB_00c277bc;
      }
      else if (pvVar5 == pvVar1) {
        iVar3 = (param_1[0x391] - param_1[0x390]) / 0x24;
        fVar2 = (float)iVar3;
        if (iVar3 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        if (*(float *)((int)pvVar1 + 0x590) != fVar2) {
          iVar3 = (param_1[0x391] - param_1[0x390]) / 0x24;
          fVar2 = (float)iVar3;
          if (iVar3 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          if (*(float *)((int)pvVar1 + 0x594) != fVar2) goto LAB_00c277aa;
        }
        FUN_00c13eb0(param_1);
      }
      else {
  LAB_00c277aa: ;
        FUN_00c21090(param_1);
  LAB_00c277bc: ;
        FUN_00c24110(param_1);
      }
    }
    (**(code **)(*param_1 + 0xcc))((void *)(param_1), 1);
    (**(code **)(*param_1 + 0x54))((void *)(param_1));
    FUN_00c26d10(param_1);
    uVar6 = extraout_var_00;
  }
  return CONCAT31(uVar6,bVar4);
}

// FUN_00c277f0 @ 0x00c277f0 (SporeApp(V2).c:1313056)
int * FUN_00c277f0(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_1;
  iVar1 = (param_1[1] - *param_1) / 0x18;
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = DoAllocateBuckets_e68c90(iVar1 * 0x18,"Simulator",0);
  }
  *(int *)((int)this + 8) = iVar3 + iVar1 * 0x18;
  *(int *)this = iVar3;
  *(int *)((int)this + 4) = iVar3;
  FUN_00c266c0((int *)&param_1,(undefined1 *)*piVar2,(undefined1 *)piVar2[1],iVar3);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00c27880 @ 0x00c27880 (SporeApp(V2).c:1313081)
undefined4 * FUN_00c27880(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c27120(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c278e0 @ 0x00c278e0 (SporeApp(V2).c:1313093)
undefined4 * FUN_00c278e0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = param_1;
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined1 *)((int)this + 0x28) = *(undefined1 *)(param_1 + 10);
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  FUN_00b93c60((int *)((int)this + 0x3c),(int)(param_1[0x10] - param_1[0xf]) >> 2);
  FUN_00dc6730((int *)&param_1,(int *)puVar1[0xf],(int *)puVar1[0x10],*(int *)((int)this + 0x3c));
  *(undefined4 **)((int)this + 0x40) = param_1;
  FUN_00c277f0((void *)((int)this + 0x50),puVar1 + 0x14);
  return this;
}

// FUN_00c27a80 @ 0x00c27a80 (SporeApp(V2).c:1313164) [frame]
void FUN_00c27a80(void *this, undefined4 *param_1, uint *param_2)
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
      puVar5 = (uint *)DoAllocateBuckets_e68c90(0x6c,"Simulator",0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
        FUN_00c278e0(puVar5 + 1,param_2 + 1);
      }
      puVar5[0x1a] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_00ac9260(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[0x1a] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[0x1a];
  }
  *param_1 = puVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_00c27b70 @ 0x00c27b70 (SporeApp(V2).c:1313215) [vcall_this]
void FUN_00c27b70(int *param_1)
{
  int *piVar1;
  
  FUN_00c1fe80(param_1);
  piVar1 = (int *)param_1[0x404];
  if (piVar1 != (int *)0x0) {
    param_1[0x404] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0x405];
  if (piVar1 != (int *)0x0) {
    param_1[0x405] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00e25bd0(param_1 + 0x406,(int *)param_1[0x406],(int *)param_1[0x407]);
  param_1[0x40b] = 0;
  return;
}

// FUN_00c27be0 @ 0x00c27be0 (SporeApp(V2).c:1313238) [vcall_this]
void FUN_00c27be0(int *param_1)
{
  void *this;
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[0x40c];
  if (piVar1 != (int *)0x0) {
    this = (void *)FUN_00b3d300();
    FUN_00b225d0(this,piVar1);
  }
  piVar1 = (int *)param_1[0x40c];
  if (piVar1 != (int *)0x0) {
    param_1[0x40c] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (param_1[0x405] != 0) {
    FUN_00c0d3a0((int)param_1);
  }
  piVar1 = (int *)FUN_00cee330((int)(param_1 + 0xd));
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_00b3d2b0();
    iVar2 = FUN_00ac79d0(iVar2);
    if (iVar2 == 0) {
      FUN_00b3d2b0();
      FUN_00ac79e0(piVar1);
    }
    else {
      iVar2 = FUN_00b3d2b0();
      piVar3 = (int *)FUN_00ac79d0(iVar2);
      FUN_00b3d2b0();
      FUN_00ac7de0(piVar1,piVar3);
    }
  }
  piVar1 = (int *)FUN_00b3d260();
  (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), param_1 + 0x16);
  FUN_00c1c8e0(param_1);
  FUN_00e25bd0(param_1 + 0x406,(int *)param_1[0x406],(int *)param_1[0x407]);
  piVar1 = (int *)param_1[0x404];
  if (piVar1 != (int *)0x0) {
    param_1[0x404] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0x405];
  if (piVar1 != (int *)0x0) {
    param_1[0x405] = 0;
                    // WARNING: Could not recover jumptable at 0x00c27cdc. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00c27d20 @ 0x00c27d20 (SporeApp(V2).c:1313296) [frame]
int FUN_00c27d20(void *this, uint *param_1)
{
  GHIDRA_FRAME(0xd8);
  undefined4 *puVar1;
#define local_d8 GHIDRA_FARR(uint, [3], 0xd8)
#define local_cc GHIDRA_FVAR(uint, 0xcc)
#define local_c8 GHIDRA_FARR(undefined1, [100], 0xc8)
#define local_64 GHIDRA_FARR(undefined4, [25], 0x64)
  
  FUN_00ac9d30(this,local_d8,param_1);
  if (local_d8[0] == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    puVar1 = (undefined4 *)FUN_00afba10(local_64);
    local_cc = *param_1;
    FUN_00c278e0(local_c8,puVar1);
    local_d8[0] = local_d8[0] & 0xffffff00;
    FUN_00c27a80(this,local_d8,&local_cc);
    FUN_00afbad0((int)local_c8);
    FUN_00afbad0((int)local_64);
  }
  return local_d8[0] + 4;
}
#undef local_d8
#undef local_cc
#undef local_c8
#undef local_64

// FUN_00c27db0 @ 0x00c27db0 (SporeApp(V2).c:1313320) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c27db0_ghidra(void *this, uint param_1)
{
  return (undefined4)FUN_00c27d20((void *)((int)this + 0x394),&param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c27dd0 @ 0x00c27dd0 (SporeApp(V2).c:1313329) [frame, vcall_this]
int FUN_00c27dd0(void *this, double param_1_)
{
  GHIDRA_FRAME(0x30);
  float param_1 = (float)param_1_;
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  fVar4 = param_1;
  local_2c = -1;
  pfVar1 = FUN_00c986d0(*(void **)((int)param_1 + 0x10c),0xd,&local_2c,this);
  if (-1 < local_2c) {
    param_1 = 1.82169e-44;
    iVar2 = FUN_00c27d20((void *)(*(int *)((int)fVar4 + 0x10c) + 0x394),(uint *)&param_1);
    fVar3 = (float10)(**(code **)(*(int *)((int)this + 0xc0) + 0x74))((void *)((int)this + 0xc0));
    fStack_28 = (float)fVar3;
    fStack_20 = *(float *)(iVar2 + 0x18);
    fStack_1c = *(float *)(iVar2 + 0x1c);
    fStack_24 = *(float *)(iVar2 + 0x14);
    fVar5 = *pfVar1 - fStack_24;
    fVar6 = pfVar1[1] - fStack_20;
    fVar7 = pfVar1[2] - fStack_1c;
    param_1 = 1.0 / SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7 + 1e-08);
    fVar4 = *(float *)(iVar2 + 0xc) + fStack_28 + DAT_01572070;
    fStack_14 = fVar6 * param_1 * fVar4 + fStack_20;
    fStack_18 = param_1 * fVar5 * fVar4 + fStack_24;
    fStack_10 = fVar7 * param_1 * fVar4 + fStack_1c;
    if ((fStack_10 - fStack_1c) * (fStack_10 - fStack_1c) +
        (fStack_14 - fStack_20) * (fStack_14 - fStack_20) +
        (fStack_18 - fStack_24) * (fStack_18 - fStack_24) <
        fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5) {
      fStack_18 = *pfVar1;
      fStack_14 = pfVar1[1];
      fStack_10 = pfVar1[2];
    }
    fStack_c = -(param_1 * fVar5);
    fStack_8 = -(fVar6 * param_1);
    fStack_4 = -(fVar7 * param_1);
    FUN_00c1c5c0(this,2,&fStack_18,&fStack_c,DAT_01572070,DAT_0157206c);
  }
  return local_2c;
}
#undef local_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00c28000 @ 0x00c28000 (SporeApp(V2).c:1313388)
undefined4 * FUN_00c28000(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined *param_4)
{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    cVar1 = (*(code *)param_4)(param_1);
    if (cVar1 == '\0') {
      puVar3 = param_1;
      puVar4 = param_3;
      for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      param_3 = param_3 + 0xf;
    }
    param_1 = param_1 + 0xf;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00c28290 @ 0x00c28290 (SporeApp(V2).c:1313489) [code_label, frame, vcall_this]
void FUN_00c28290(double param_1_, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  extern uint LAB_00c2830c();
  uint uVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  bool bVar5;
  char cVar6;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  fVar2 = param_1;
  uVar1 = (int)param_1 + 0xc0;
  pfVar3 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
  fStack_18 = *pfVar3;
  cVar6 = *(char *)((int)fVar2 + 0x137);
  fStack_14 = pfVar3[1];
  fStack_10 = pfVar3[2];
  bVar5 = (*(uint *)((int)fVar2 + 0x110) & 0x1000) == 0x1000;
  iVar4 = FUN_00b532b0(uVar1);
  if ((cVar6 != '\0') && (iVar4 != 0)) {
    param_1 = (float)CONCAT31(GHIDRA_PART(uint3, param_1, 1),1);
    if (*(int *)(iVar4 + 0xcc) == 3) goto LAB_00c2830c;
  }
  param_1 = (float)((uint)param_1 & 0xffffff00);
LAB_00c2830c: ;
  fStack_4 = 1.0 / SQRT(fStack_14 * fStack_14 + fStack_10 * fStack_10 + fStack_18 * fStack_18 +
                        1e-08);
  fStack_c = fStack_4 * fStack_18;
  fStack_8 = fStack_4 * fStack_14;
  fStack_4 = fStack_4 * fStack_10;
  if (!bVar5) {
    if (cVar6 == '\0') {
      return;
    }
    iVar4 = FUN_00b3d310();
    if (*(int *)(iVar4 + 0x20) != 0) {
      return;
    }
  }
  cVar6 = SUB41(param_1,0);
  FUN_00c28050(&fStack_18,&fStack_c,bVar5,cVar6,param_2,param_2,param_3);
  if (*(char *)((int)fVar2 + 0x25c) != '\0') {
    FUN_00c28050(&fStack_18,&fStack_c,bVar5,cVar6,(float *)((int)fVar2 + 0x250),
                 (float *)((int)fVar2 + 0x250),&param_1);
  }
  return;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00c283d0 @ 0x00c283d0 (SporeApp(V2).c:1313545) [vcall_this]
#undef DAT_0168dd78
#undef DAT_0168dd7c
#undef DAT_0168dd80
#define DAT_0168dd78 (*(float *)GIMG(0x168dd78))
#define DAT_0168dd7c (*(float *)GIMG(0x168dd7c))
#define DAT_0168dd80 (*(float *)GIMG(0x168dd80))
undefined1 FUN_00c283d0(undefined4 *param_1, int *param_2)
{
  float fVar1;
  float fVar2;
  undefined *puVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  float *pfVar7;
  int *piVar8;
  int *piVar9;
  float10 fVar10;
  float fVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 local_26;
  uint uStack_24;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  
  local_26 = 0;
  puVar3 = (undefined *)FUN_00b5b800();
  uVar12 = param_2[0xcc];
  if ((uVar12 & 0xb) != 0) {
    piVar9 = param_2 + 0x30;
    local_26 = 1;
    piVar4 = (int *)FUN_00c41ec0((int)piVar9);
    if ((((uVar12 & 2) != 0) && (2.0 < (float)piVar4[0x1b])) && (puVar3 != &DAT_01654c10)) {
      param_2[0xcc] = uVar12 & 0xfffffffd;
      return 0;
    }
    if ((30.0 < (float)piVar4[0x1b]) && (puVar3 != &DAT_01654c10)) {
      return 0;
    }
    *param_1 = DAT_0168dd78;
    param_1[1] = DAT_0168dd7c;
    param_1[2] = DAT_0168dd80;
    iVar5 = (**(code **)(*param_2 + 0x20))((void *)(param_2));
    if (iVar5 == 0x18eb45e) {
      iVar5 = FUN_00c0c2f0((int)param_2);
      if (iVar5 == 2) {
        piVar8 = FUN_00ac80d0(param_2,0x18eb45e);
        iVar5 = FUN_00c04590((int)piVar8);
        if ((uVar12 & 0x10) == 0) {
          fVar10 = (float10)(**(code **)(*piVar9 + 0x74))((void *)(piVar9));
          fVar10 = fVar10 + fVar10;
          pfVar7 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
          fStack_18 = *pfVar7;
          fStack_14 = pfVar7[1];
          fStack_10 = pfVar7[2];
        }
        else {
          pfVar7 = (float *)FUN_00c423c0(piVar4);
          fStack_18 = *pfVar7;
          fStack_14 = pfVar7[1];
          fStack_10 = pfVar7[2];
          fVar10 = (float10)(**(code **)(piVar8[0x30] + 0x74))((void *)(piVar8 + 0x30));
          fVar10 = fVar10 + (float10)(float)piVar4[8];
        }
        param_2 = (int *)ghidra_f2p((float)fVar10);
        uVar12 = *(int *)(iVar5 + 0x44) - *(int *)(iVar5 + 0x40) >> 2;
        uStack_24 = 0;
        if (uVar12 != 0) {
          do {
            piVar9 = *(int **)(*(int *)(iVar5 + 0x40) + uStack_24 * 4);
            if (piVar8 != piVar9) {
              pfVar7 = (float *)(**(code **)(piVar9[0x30] + 0x2c))((void *)(piVar9 + 0x30));
              fVar11 = *pfVar7;
              fVar1 = pfVar7[1];
              fVar2 = pfVar7[2];
              fVar10 = (float10)(**(code **)(piVar9[0x30] + 0x74))((void *)(piVar9 + 0x30));
              if ((fStack_10 - fVar2) * (fStack_10 - fVar2) +
                  (fStack_14 - fVar1) * (fStack_14 - fVar1) +
                  (fStack_18 - fVar11) * (fStack_18 - fVar11) <
                  (float)(fVar10 + (float10)ghidra_p2f((void *)(param_2))) *
                  (float)(fVar10 + (float10)ghidra_p2f((void *)(param_2)))) {
                FUN_00bc97f0((void *)(piVar9[0x2d3] + 8),0x2000000,0,0x40a00000,piVar8);
              }
            }
            uStack_24 = uStack_24 + 1;
          } while (uStack_24 < uVar12);
        }
      }
    }
    else if (iVar5 == 0x18eb4b7) {
      iVar5 = (**(code **)(*param_2 + 0x20))((void *)(param_2));
      piVar9 = (int *)(~-(uint)(iVar5 != 0x18eb4b7) & (uint)param_2);
      pvVar6 = (void *)FUN_00c22f50((int)piVar9);
      if ((uVar12 & 0x10) == 0) {
        fVar10 = (float10)(**(code **)(piVar9[0x30] + 0x74))((void *)(piVar9 + 0x30));
        uVar14 = 0x40a00000;
        uVar13 = 0;
        uVar12 = 0x2000000;
        fVar11 = (float)(fVar10 + fVar10);
        piVar4 = piVar9;
        pfVar7 = (float *)(**(code **)(piVar9[0x30] + 0x2c))((void *)(piVar9 + 0x30));
        pvVar6 = (void *)FUN_00c22f50((int)piVar9);
        FUN_00c8f540(pvVar6,pfVar7,fVar11,uVar12,uVar13,uVar14,piVar4);
        return 1;
      }
      fVar10 = (float10)(**(code **)(piVar9[0x30] + 0x74))((void *)(piVar9 + 0x30));
      uVar14 = 0x40a00000;
      uVar13 = 0;
      uVar12 = 0x2000000;
      fVar11 = (float)(fVar10 + (float10)(float)piVar4[8]);
      pfVar7 = (float *)FUN_00c423c0(piVar4);
      FUN_00c8f540(pvVar6,pfVar7,fVar11,uVar12,uVar13,uVar14,piVar9);
      return 1;
    }
  }
  return local_26;
}
#undef DAT_0168dd78
#undef DAT_0168dd7c
#undef DAT_0168dd80
#define DAT_0168dd78 (*(undefined4 *)GIMG(0x168dd78))
#define DAT_0168dd7c (*(undefined4 *)GIMG(0x168dd7c))
#define DAT_0168dd80 (*(undefined4 *)GIMG(0x168dd80))

// FUN_00c28870 @ 0x00c28870 (SporeApp(V2).c:1313729) [code_label]
uint FUN_00c28870(undefined4 *param_1, void *param_2, float *param_3, int *param_4)
{
  extern uint LAB_00c288ad();
  int iVar1;
  undefined *puVar2;
  float *pfVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  char cVar10;
  
  pfVar3 = (float *)*param_4;
  if ((float *)*param_4 == (float *)param_4[1]) {
    puVar2 = (undefined *)FUN_00c0c0e0((int)param_2);
    if ((char)puVar2 == '\0') {
  LAB_00c288ad: ;
      pfVar3 = (float *)((uint)puVar2 & 0xffffff00);
    }
    else {
      puVar2 = (undefined *)FUN_00b5b800();
      if (puVar2 != &DAT_01654c04) {
        puVar2 = (undefined *)FUN_00b5b800();
        if (puVar2 != &DAT_01654c05) goto LAB_00c288ad;
      }
      pfVar3 = (float *)CONCAT31((int3)((uint)puVar2 >> 8),1);
    }
    fVar8 = (float)param_4[8];
    fVar9 = (float)param_4[0x18];
    fVar6 = fVar8 + fVar9 + 100.0;
    if (((char)pfVar3 == '\0') && ((*(byte *)((int)param_2 + 0x330) & 4) == 0)) {
      pfVar7 = (float *)(param_4 + 5);
      pfVar3 = param_3;
      if (fVar6 * fVar6 <
          ((float)param_4[7] - param_3[2]) * ((float)param_4[7] - param_3[2]) +
          ((float)param_4[5] - *param_3) * ((float)param_4[5] - *param_3) +
          ((float)param_4[6] - param_3[1]) * ((float)param_4[6] - param_3[1])) {
        iVar1 = param_4[0x17];
        cVar10 = '\0';
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        uVar4 = FUN_00c0b750((int)param_2);
        FUN_00c1c310(param_2,uVar4,pfVar7,fVar8,fVar9,cVar10);
        iVar5 = FUN_00c41ec0((int)param_2 + 0xc0);
        *(int *)(iVar5 + 0x5c) = iVar1;
        *(int *)(iVar5 + 0x50) = param_4[0x14];
        *(int *)(iVar5 + 0x54) = param_4[0x15];
        *(int *)(iVar5 + 0x58) = param_4[0x16];
        return (uint)(iVar5 + 0x50) & 0xffffff00;
      }
    }
  }
  return CONCAT31((int3)((uint)pfVar3 >> 8),1);
}

// FUN_00c289b0 @ 0x00c289b0 (SporeApp(V2).c:1313789) [frame, vcall_this]
void FUN_00c289b0(int param_1, int param_2, int param_3, int param_4_, double param_5_)
{
  GHIDRA_FRAME(0x18);
  char param_4 = (char)param_4_;
  float param_5 = (float)param_5_;
  void *this;
  float *pfVar1;
  float10 fVar2;
  float fVar3;
  float *pfVar4;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  if ((param_5 < *(float *)(param_3 + 0x68)) && ((*(byte *)(param_2 + 0x330) & 0xb) == 0)) {
    *(undefined4 *)(param_3 + 0x6c) = 0;
    return;
  }
  fVar3 = *(float *)(param_1 + 0x10) + *(float *)(param_3 + 0x6c);
  *(float *)(param_3 + 0x6c) = fVar3;
  if (0.25 < fVar3) {
    if ((*(uint *)(param_2 + 0x110) & 0x1000) == 0) {
      pfVar1 = &local_18;
      pfVar4 = (float *)(param_3 + 0x14);
      this = (void *)FUN_00b3d350();
      pfVar1 = FUN_00b816f0(this,pfVar1,pfVar4);
      *(float *)(param_3 + 0x14) = *pfVar1;
      *(float *)(param_3 + 0x18) = pfVar1[1];
      *(float *)(param_3 + 0x1c) = pfVar1[2];
    }
    if (2.0 < *(float *)(param_3 + 0x6c)) {
      if ((param_4 == '\0') || (*(int *)(param_3 + 0x5c) != 3)) {
        *(uint *)(param_2 + 0x330) = *(uint *)(param_2 + 0x330) | 1;
        return;
      }
      fVar2 = (float10)(**(code **)(*(int *)(param_2 + 0xc0) + 0x74))((void *)(param_2 + 0xc0));
      fVar3 = (float)fVar2;
      local_18 = *(float *)(param_3 + 0x14) + fVar3 * *(float *)(param_3 + 0x50);
      fStack_14 = *(float *)(param_3 + 0x18) + *(float *)(param_3 + 0x54) * fVar3;
      fStack_10 = *(float *)(param_3 + 0x1c) + *(float *)(param_3 + 0x58) * fVar3;
      pfVar1 = (float *)(**(code **)(*(int *)(param_2 + 0xc0) + 0x2c))((void *)(param_2 + 0xc0));
      local_18 = local_18 - *pfVar1;
      fStack_14 = fStack_14 - pfVar1[1];
      fStack_10 = fStack_10 - pfVar1[2];
      pfVar1 = FUN_00449c20(afStack_c,&local_18);
      *(float *)(param_3 + 0x50) = *pfVar1;
      *(float *)(param_3 + 0x54) = pfVar1[1];
      *(float *)(param_3 + 0x58) = pfVar1[2];
      *(uint *)(param_2 + 0x330) = *(uint *)(param_2 + 0x330) & 0xfffffff4;
    }
  }
  return;
}
#undef local_18
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_00c28b40 @ 0x00c28b40 (SporeApp(V2).c:1313844) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_0168dd78
#undef DAT_0168dd7c
#undef DAT_0168dd80
#define DAT_0168dd78 (*(float *)GIMG(0x168dd78))
#define DAT_0168dd7c (*(float *)GIMG(0x168dd7c))
#define DAT_0168dd80 (*(float *)GIMG(0x168dd80))
bool FUN_00c28b40_ghidra(float *param_1, int *param_2, float *param_3, int param_4_)
{
  GHIDRA_FRAME(0x18);
  char param_4 = (char)param_4_;
  extern uint LAB_00c28f66();
  extern uint LAB_00c28f71();
  extern uint LAB_00c290be();
  float fVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  void *this;
  float *pfVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  float *pfVar11;
  int **ppiVar12;
  undefined *puVar13;
  float10 fVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  bVar3 = false;
  this = (void *)FUN_00b3d350();
  piVar4 = param_2;
  pfVar5 = (float *)(**(code **)(param_2[0x30] + 0x2c))((void *)(param_2 + 0x30));
  iVar6 = FUN_00c0c2f0((int)piVar4);
  iVar7 = (**(code **)(*(int *)ghidra_f2p(param_1[5]) + 0x68))();
  fVar17 = *(float *)(iVar7 + 0x14);
  fVar1 = *(float *)(iVar7 + 8);
  if ((*(char *)((int)piVar4 + 0xb5e) == '\0') && ((piVar4[0x44] & 0x1000U) != 0)) {
    uVar8 = FUN_00c0c0e0((int)piVar4);
    piVar4[0xac] = (-(uint)((uVar8 & 0xff) != 0) & 0xfffffffd) + 3;
    *(undefined1 *)(*(int *)(piVar4[0x2d5] + 0x17c) + 0x168c) = *(undefined1 *)((int)piVar4 + 0x137)
    ;
    return true;
  }
  if (*(char *)((int)piVar4 + 0x137) != '\0') {
    piVar4[0xac] = 0;
  }
  if ((piVar4[0x44] & 0x1000U) == 0) {
    iVar7 = FUN_00b3d4d0();
    if (((*(int *)(iVar7 + 0x2c) == 1) || (*(int *)(iVar7 + 0x2c) == 2)) ||
       ((iVar6 < 2 && ((char)piVar4[0x3e4] == '\0')))) goto LAB_00c28f66;
    if (param_4 != '\0') goto LAB_00c290be;
    param_2 = (int *)ghidra_f2p(SQRT(pfVar5[2] * pfVar5[2] + *pfVar5 * *pfVar5 + pfVar5[1] * pfVar5[1]));
    fVar14 = FUN_00b7e390((int)this);
    fVar15 = (float10)ghidra_p2f((void *)(param_2));
    param_2 = (int *)0x0;
    uVar9 = FUN_00c0c0e0((int)piVar4);
    if (((char)uVar9 != '\0') && (iVar6 = FUN_00c0ee60((int)piVar4), iVar6 != 0)) {
      piVar10 = (int *)FUN_00c0ee60((int)piVar4);
      piVar10 = (int *)(**(code **)(*piVar10 + 8))((void *)(piVar10));
      pfVar11 = (float *)(**(code **)(*piVar10 + 0x2c))((void *)(piVar10));
      param_2 = (int *)ghidra_f2p(SQRT((pfVar11[1] - pfVar5[1]) * (pfVar11[1] - pfVar5[1]) +
                            (pfVar11[2] - pfVar5[2]) * (pfVar11[2] - pfVar5[2]) +
                            (*pfVar11 - *pfVar5) * (*pfVar11 - *pfVar5)));
    }
    iVar6 = FUN_00b3d310();
    if (*(int *)(iVar6 + 0x20) == 0) {
      fVar16 = 1.0;
    }
    else {
      fVar16 = 10.0;
    }
    if (fVar16 + ghidra_p2f((void *)(param_2)) + (fVar17 - fVar1) < (float)(fVar15 - fVar14)) {
      fVar17 = param_1[4];
      fStack_c = *pfVar5 + *param_1 * fVar17;
      fStack_8 = pfVar5[1] + param_1[1] * fVar17;
      fStack_4 = pfVar5[2] + param_1[2] * fVar17;
      iVar6 = (**(code **)(**(int **)((int)this + 0x24) + 0xc))((void *)(*(int *)((int)this + 0x24)));
      param_2 = *(int **)(iVar6 + 0x4c);
      ppiVar12 = &param_2;
      if (ghidra_p2f((void *)(*(int **)(iVar6 + 0x4c))) <= 45.0) {
        ppiVar12 = (int **)&DAT_0146af64;
      }
      param_2 = *ppiVar12;
      FUN_00b7ee70(this,&fStack_18,pfVar5);
      bVar2 = 0.3 < param_3[1] * fStack_14 + param_3[2] * fStack_10 + fStack_18 * *param_3;
      fVar15 = FUN_00b7ecc0((int)this,&fStack_c);
      fVar17 = (float)fVar15;
      iVar6 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      if (iVar6 == 0x18eb45e) {
        if (fVar17 <= ghidra_p2f((void *)(param_2)) + 13.0) {
          if (bVar2) {
            if (fVar17 <= ghidra_p2f((void *)(param_2)) + 10.0) {
              if (ghidra_p2f((void *)(param_2)) < fVar17) {
                fVar17 = 1.0 - (fVar17 - ghidra_p2f((void *)(param_2))) / ghidra_p2f((void *)(param_2));
                goto LAB_00c28f3c;
              }
            }
            else {
              bVar3 = true;
              puVar13 = (undefined *)FUN_00b5b800();
              if (puVar13 != &DAT_01654c10) {
                (**(code **)(*(int *)ghidra_f2p(param_1[5]) + 0xec))();
              }
              *param_1 = 0.0;
              param_1[1] = 0.0;
              param_1[2] = 0.0;
            }
          }
        }
        else {
          bVar3 = true;
          puVar13 = (undefined *)FUN_00b5b800();
          if (puVar13 != &DAT_01654c10) {
            (**(code **)(*(int *)ghidra_f2p(param_1[5]) + 0xec))();
          }
          *param_1 = fStack_18 * -30.0;
          param_1[1] = fStack_14 * -30.0;
          param_1[2] = fStack_10 * -30.0;
        }
      }
      else if (bVar2) {
        if (fVar17 <= ghidra_p2f((void *)(param_2)) + 13.0) {
          if (fVar17 <= ghidra_p2f((void *)(param_2)) + 10.0) {
            if (fVar17 <= ghidra_p2f((void *)(param_2))) goto LAB_00c28f71;
            fVar17 = 0.5;
          }
          else {
            fVar17 = 0.25;
          }
        }
        else {
          fVar17 = 0.1;
        }
LAB_00c28f3c: ;
        *param_1 = *param_1 * fVar17;
        param_1[1] = param_1[1] * fVar17;
        param_1[2] = param_1[2] * fVar17;
      }
    }
  }
  else {
LAB_00c28f66: ;
    if (param_4 != '\0') goto LAB_00c290be;
  }
LAB_00c28f71: ;
  if ((*(char *)((int)piVar4 + 0x137) != '\0') &&
     (((*param_1 != DAT_0168dd78 || (param_1[1] != DAT_0168dd7c)) || (param_1[2] != DAT_0168dd80))))
  {
    fVar17 = param_1[4];
    fStack_18 = *pfVar5 + fVar17 * *param_1;
    fStack_14 = pfVar5[1] + param_1[1] * fVar17;
    fStack_10 = pfVar5[2] + param_1[2] * fVar17;
    pfVar11 = FUN_00b816f0(this,&fStack_c,&fStack_18);
    fStack_18 = *pfVar11;
    fStack_14 = pfVar11[1];
    fStack_c = fStack_18 - *pfVar5;
    fStack_10 = pfVar11[2];
    fStack_8 = fStack_14 - pfVar5[1];
    fStack_4 = fStack_10 - pfVar5[2];
    FUN_00449c20(&fStack_18,&fStack_c);
    fVar17 = SQRT(param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1);
    *param_1 = fStack_18 * fVar17;
    param_1[1] = fStack_14 * fVar17;
    param_1[2] = fStack_10 * fVar17;
  }
LAB_00c290be: ;
  return !bVar3;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_0168dd78
#undef DAT_0168dd7c
#undef DAT_0168dd80
#define DAT_0168dd78 (*(undefined4 *)GIMG(0x168dd78))
#define DAT_0168dd7c (*(undefined4 *)GIMG(0x168dd7c))
#define DAT_0168dd80 (*(undefined4 *)GIMG(0x168dd80))

// FUN_00c290d0 @ 0x00c290d0 (SporeApp(V2).c:1314015) [ci_lift, regvars, vcall_this]
float * FUN_00c290d0_ghidra(void *this, float *param_1, int *param_2)
{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  float *in_EAX;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  *param_1 = *in_EAX;
  param_1[1] = in_EAX[1];
  iVar3 = *param_2;
  param_1[2] = in_EAX[2];
  if (iVar3 != param_2[1]) {
    piVar4 = *(int **)(*(int *)((int)this + 0xb54) + 0x17c);
    fVar10 = *(float *)(*piVar4 + 0x370) * (float)piVar4[0x1c];
    pfVar5 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0));
    fVar1 = pfVar5[2];
    fVar2 = pfVar5[1];
    fVar11 = *pfVar5 - (float)param_2[5];
    fVar12 = fVar1 - (float)param_2[7];
    fVar18 = fVar2 - (float)param_2[6];
    fVar13 = 0.0;
    fVar11 = SQRT(fVar11 * fVar11 + fVar18 * fVar18 + fVar12 * fVar12);
    if (fVar11 <= fVar10) {
      if (fVar10 * 0.2 <= fVar11) {
        if (fVar11 <= fVar10 * 0.8) {
          fVar13 = 1.0;
        }
        else {
          fVar13 = (fVar10 - fVar11) / (fVar10 - fVar10 * 0.8);
        }
      }
      else {
        fVar13 = fVar11 / (fVar10 * 0.2);
      }
      fVar13 = (3.0 - fVar13 * 2.0) * fVar13 * fVar13;
    }
    iVar8 = param_2[1] - *param_2;
    iVar3 = iVar8 >> 0x1f;
    iVar8 = iVar8 / 0x3c + iVar3;
    uVar9 = 0;
    fVar18 = (float)param_2[5] * fVar13;
    fVar17 = (float)param_2[6] * fVar13;
    fVar12 = (float)param_2[7] * fVar13;
    pfVar6 = (float *)(param_2 + 5);
    pfVar7 = (float *)*param_2;
    if (iVar8 != iVar3) {
      do {
        fVar14 = *pfVar7 - *pfVar6;
        fVar15 = pfVar7[1] - pfVar6[1];
        fVar16 = pfVar7[2] - pfVar6[2];
        fVar11 = SQRT(fVar14 * fVar14 + fVar15 * fVar15 + fVar16 * fVar16) + fVar11;
        if (fVar10 < fVar11) break;
        fVar14 = 0.0;
        if (fVar11 <= fVar10) {
          if (fVar10 * 0.2 <= fVar11) {
            if (fVar11 <= fVar10 * 0.8) {
              fVar14 = 1.0;
            }
            else {
              fVar14 = (fVar10 - fVar11) / (fVar10 - fVar10 * 0.8);
            }
          }
          else {
            fVar14 = fVar11 / (fVar10 * 0.2);
          }
          fVar14 = (3.0 - fVar14 * 2.0) * fVar14 * fVar14;
        }
        fVar13 = fVar14 + fVar13;
        uVar9 = uVar9 + 1;
        fVar18 = *pfVar7 * fVar14 + fVar18;
        fVar17 = pfVar7[1] * fVar14 + fVar17;
        fVar12 = pfVar7[2] * fVar14 + fVar12;
        pfVar6 = pfVar7;
        pfVar7 = pfVar7 + 0xf;
      } while (uVar9 < (uint)(iVar8 - iVar3));
    }
    if (1e-06 < fVar13) {
      fVar13 = 1.0 / fVar13;
      *param_1 = fVar18 * fVar13 - *pfVar5;
      param_1[1] = fVar17 * fVar13 - fVar2;
      param_1[2] = fVar12 * fVar13 - fVar1;
      return param_1;
    }
  }
  return param_1;
}

// FUN_00c293f0 @ 0x00c293f0 (SporeApp(V2).c:1314120) [frame, vcall_this]
float * FUN_00c293f0(float *param_1, int *param_2, float *param_3)
{
  GHIDRA_FRAME(0x18);
  float *pfVar1;
  void *this;
  float fVar2;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (0.0 < *param_3 * *param_3 + param_3[1] * param_3[1] + param_3[2] * param_3[2]) {
    pfVar1 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
    fStack_4 = param_3[2] - pfVar1[2];
    fStack_8 = param_3[1] - pfVar1[1];
    fStack_c = *param_3 - *pfVar1;
    fVar2 = SQRT(fStack_c * fStack_c + fStack_8 * fStack_8 + fStack_4 * fStack_4);
    fStack_18 = fStack_c;
    fStack_14 = fStack_8;
    fStack_10 = fStack_4;
    if (1.5258789e-05 < fVar2) {
      fVar2 = 1.0 / fVar2;
      fStack_18 = fVar2 * fStack_c;
      fStack_14 = fStack_8 * fVar2;
      fStack_10 = fStack_4 * fVar2;
      this = (void *)FUN_00b3d350();
      FUN_00b7f250(this,param_1,pfVar1,&fStack_18);
      return param_1;
    }
  }
  pfVar1 = (float *)(**(code **)(*param_2 + 0x30))((void *)(param_2));
  *param_1 = *pfVar1;
  param_1[1] = pfVar1[1];
  param_1[2] = pfVar1[2];
  param_1[3] = pfVar1[3];
  return param_1;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00c29530 @ 0x00c29530 (SporeApp(V2).c:1314162) [frame]
float10 FUN_00c29530(float *param_1, float *param_2, double param_3_)
{
  GHIDRA_FRAME(0x18);
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  void *this;
  float *pfVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  float *pfVar7;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  pfVar3 = local_c;
  pfVar7 = param_1;
  this = (void *)FUN_00b3d350();
  pfVar3 = (float *)FUN_00b81630(this,pfVar3,pfVar7);
  pfVar3 = (float *)ghidra_f2p((SQRT(*param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]) -
                    SQRT(*pfVar3 * *pfVar3 + pfVar3[1] * pfVar3[1] + pfVar3[2] * pfVar3[2])));
  if (0.0 < ghidra_p2f((void *)(pfVar3))) {
    FUN_00b3d350();
    fVar4 = FUN_00b7e490();
    fVar6 = (float)-fVar4;
    fVar1 = *param_1;
    fVar2 = 1.0 / SQRT(fVar1 * fVar1 + param_1[1] * param_1[1] + param_1[2] * param_1[2] + 1e-08);
    local_18 = param_2[2] * fVar2 * param_1[2] + param_2[1] * fVar2 * param_1[1] +
               *param_2 * fVar1 * fVar2;
    param_1 = pfVar3;
    if (0.0 < local_18) {
      param_1 = (float *)ghidra_f2p(((local_18 / fVar6) * local_18 * 0.5 + ghidra_p2f((void *)(pfVar3))));
      local_18 = 0.0;
    }
    if (0.0 < param_3) {
      fVar6 = fVar6 - param_3;
    }
    fVar4 = (float10)local_18;
    fVar5 = (float10)ghidra_p2f((void *)(param_1)) * (float10)fVar6;
    return (SQRT(fVar5 + fVar5 + fVar4 * fVar4) + fVar4) / (float10)fVar6;
  }
  return (float10)0.0;
}
#undef local_18
#undef local_c

// FUN_00c296b0 @ 0x00c296b0 (SporeApp(V2).c:1314207)
undefined4 * FUN_00c296b0(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 7;
  puVar2 = param_1;
  do {
    FUN_00af4da0(puVar2);
    puVar2 = puVar2 + 0x40;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  param_1[0x200] = 0;
  param_1[0x201] = 0;
  param_1[0x202] = 0;
  param_1[0x203] = 0;
  param_1[0x204] = 0;
  param_1[0x205] = 0;
  param_1[0x206] = 0;
  param_1[0x207] = 0;
  return param_1;
}

// FUN_00c29710 @ 0x00c29710 (SporeApp(V2).c:1314233)
void FUN_00c29710(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Simulator",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[0x209];
        puVar1[0x209] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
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

// FUN_00c297d0 @ 0x00c297d0 (SporeApp(V2).c:1314270)
float10 FUN_00c297d0(float *param_1, float *param_2, float *param_3, float *param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = param_2[2] - param_4[2];
  fVar1 = *param_2 - *param_4;
  fVar3 = param_2[1] - param_4[1];
  fVar2 = fVar1 * fVar1 + fVar4 * fVar4 + fVar3 * fVar3;
  if (fVar2 < 1.5258789e-05) {
    return (float10)0;
  }
  return ((float10)-1.0 / (float10)fVar2) *
         (((float10)param_1[1] - (float10)param_3[1]) * (float10)fVar3 +
         ((float10)param_1[2] - (float10)param_3[2]) * (float10)fVar4 +
         ((float10)*param_1 - (float10)*param_3) * (float10)fVar1);
}

// FUN_00c29880 @ 0x00c29880 (SporeApp(V2).c:1314293)
float10 FUN_00c29880(float *param_1, float *param_2, float *param_3, float *param_4, double param_5_)
{
  float param_5 = (float)param_5_;
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = (float10)((param_1[2] + param_2[2] * param_5) - (param_3[2] + param_4[2] * param_5));
  fVar2 = (float10)((param_1[1] + param_2[1] * param_5) - (param_3[1] + param_4[1] * param_5));
  fVar3 = (float10)((*param_1 + *param_2 * param_5) - (*param_3 + *param_4 * param_5));
  return SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1);
}

// FUN_00c29940 @ 0x00c29940 (SporeApp(V2).c:1314309) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00c29940_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffc4;
  int *piVar1;
  bool bVar2;
  float10 fVar3;
#define local_38 GHIDRA_FARR(undefined2, [6], 0x38)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
  
  bVar2 = (*(uint *)((int)param_1 + 0x110) & 0x1000) == 0x1000;
  FUN_00c201a0(param_1,bVar2,0x2775920e,0x48021ef);
  if (((bVar2) && (*(char *)((int)param_1 + 0xf90) != '\0')) &&
     (piVar1 = (int *)FUN_00c14e70((int)param_1), piVar1 != (int *)0x0)) {
    FUN_00434040(local_38);
    (**(code **)(*piVar1 + 0x20))((void *)(piVar1), local_38);
    fVar3 = (float10)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x74))((void *)((int)param_1 + 0xc0));
    fStack_2c = (float)fVar3;
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1), &stack0xffffffc4);
  }
  return;
}
#undef local_38
#undef fStack_2c

// FUN_00c299e0 @ 0x00c299e0 (SporeApp(V2).c:1314333) [vcall_this]
int FUN_00c299e0(void *this, uint *param_1)
{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  
  iVar2 = *(int *)((int)this + 0xc);
  uVar4 = *param_1 % *(uint *)((int)this + 8);
  puVar7 = (uint *)(*(int *)((int)this + 4) + uVar4 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar4 * 4) != 0) {
    do {
      puVar3 = (uint *)*puVar7;
      if (*param_1 == *puVar3) break;
      puVar7 = puVar3 + 0x209;
    } while (puVar3[0x209] != 0);
    uVar4 = *puVar7;
    while ((uVar4 != 0 && (puVar3 = (uint *)*puVar7, *param_1 == *puVar3))) {
      *puVar7 = puVar3[0x209];
      puVar6 = puVar3 + 0x209;
      iVar5 = 7;
      do {
        puVar1 = puVar6 + -1;
        puVar6 = puVar6 + -1;
        if ((int *)*puVar1 != (int *)0x0) {
          (**(code **)(*(int *)*puVar1 + 4))((void *)(*puVar1));
        }
        iVar5 = iVar5 + -1;
      } while (-1 < iVar5);
      iVar5 = 7;
      do {
        sys_gui();
        iVar5 = iVar5 + -1;
      } while (-1 < iVar5);
      FUN_00f47380((int)puVar3);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      uVar4 = *puVar7;
    }
  }
  return iVar2 - *(int *)((int)this + 0xc);
}

// FUN_00c29b00 @ 0x00c29b00 (SporeApp(V2).c:1314381) [ci_lift, regvars, stackref]
void FUN_00c29b00_ghidra(void)
{
  undefined4 stack0x00000004;
  FUN_00c299e0(&DAT_01572460,(uint *)&stack0x00000004);
  return;
}

// FUN_00c29d80 @ 0x00c29d80 (SporeApp(V2).c:1314482) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00c29d80_ghidra(void *this, float *param_1, double param_2_, undefined4 param_3, double param_4_)
{
  GHIDRA_FRAME(0x60);
  float param_2 = (float)param_2_;
  float param_4 = (float)param_4_;
  extern uint LAB_00c2a07e();
  float fVar1;
  code *pcVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  float *pfVar6;
  undefined4 uVar7;
  int unaff_EDI;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define afStack_20 GHIDRA_FARR(float, [7], 0x20)
  
  if (unaff_EDI == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(unaff_EDI + 0xc0);
  }
  FUN_00c293f0(&local_30,piVar4,this);
  piVar4 = (int *)(unaff_EDI + 0xc0);
  cVar3 = (**(code **)(*(int *)(unaff_EDI + 0xc0) + 0x48))((void *)(unaff_EDI + 0xc0));
  if ((cVar3 == '\0') && (uVar5 = FUN_00c0c2f0(unaff_EDI), uVar5 < 2)) {
    (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), &local_30);
    return;
  }
  pfVar6 = (float *)FUN_0059aed0(&fStack_40,(float *)&DAT_0168de1c,&local_30);
  fVar1 = *pfVar6;
  fVar11 = pfVar6[2];
  fVar12 = pfVar6[1];
  fStack_40 = *param_1 * fVar1 + param_1[2] * fVar11 + param_1[1] * fVar12;
  if (fStack_40 <= -1.0) {
    fStack_40 = -1.0;
  }
  if (1.0 <= fStack_40) {
    fStack_40 = 1.0;
  }
  if ((ABS(fStack_40) != 0.0) && (0x7effffff < ((int)fStack_40 - 0x800000U & 0x7f800000))) {
    return;
  }
  fVar8 = (float10)ghidra_CIacos();
  fVar13 = (float)fVar8;
  if ((ABS((float)fVar8) != 0.0) && (0x7effffff < ((int)(float)fVar8 - 0x800000U & 0x7f800000))) {
    return;
  }
  fStack_40 = param_1[2] * fVar12 - param_1[1] * fVar11;
  fStack_3c = *param_1 * fVar11 - param_1[2] * fVar1;
  fStack_38 = param_1[1] * fVar1 - *param_1 * fVar12;
  pfVar6 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
  if (pfVar6[2] * fStack_38 + pfVar6[1] * fStack_3c + *pfVar6 * fStack_40 < 0.0) {
    fVar13 = -fVar13;
  }
  if (ABS(fVar13) < 1e-06) {
    return;
  }
  fVar1 = *(float *)(unaff_EDI + 0x2ac);
  fVar11 = DAT_01572484 * param_4;
  fStack_60 = 0.0;
  if (1e-06 < param_4) {
    fVar12 = DAT_0168de28;
    if (fVar1 <= (DAT_01572420 - fVar13) * fVar11) {
      if ((-fVar13 - DAT_01572420) * fVar11 <= fVar1) goto LAB_00c2a07e;
      fVar12 = -DAT_0168de28;
    }
    uStack_24 = uStack_24 ^ 0x80000000;
    uStack_28 = uStack_28 ^ 0x80000000;
    uStack_2c = uStack_2c ^ 0x80000000;
    local_30 = -local_30;
    fStack_60 = fVar12;
  }
LAB_00c2a07e: ;
  fVar12 = fVar13 - fStack_60;
  if (1e-06 <= ABS(fVar12)) {
    pcVar2 = *(code **)(*piVar4 + 0x30);
    fVar10 = (fVar12 * fVar11 + fVar1) * param_2;
    fVar9 = (float10)1.4426950408889634 * -((float10)fVar11 * (float10)param_2);
    fVar8 = ROUND(fVar9);
    fVar9 = (float10)f2xm1(fVar9 - fVar8);
    fVar8 = (float10)fscale((float10)1 + fVar9,fVar8);
    *(float *)(unaff_EDI + 0x2ac) = (fVar1 - fVar10 * fVar11) * (float)fVar8;
    pfVar6 = (float *)(*pcVar2)();
    fStack_40 = *pfVar6;
    fStack_3c = pfVar6[1];
    fStack_38 = pfVar6[2];
    fStack_34 = pfVar6[3];
    FUN_005b26f0(afStack_20,&fStack_40,&local_30,
                 (fVar13 - ((fVar10 + fVar12) * (float)fVar8 + fStack_60)) / fVar12);
    uVar7 = FUN_00b3d550((uint *)afStack_20);
    if ((char)uVar7 != '\0') {
      (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), afStack_20);
    }
  }
  return;
}
#undef fStack_60
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef local_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef afStack_20

// FUN_00c2a190 @ 0x00c2a190 (SporeApp(V2).c:1314597) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_0168dd78
#undef DAT_0168dd7c
#undef DAT_0168dd80
#undef DAT_0169e388
#undef _DAT_01572488
#undef _DAT_0157248c
#undef _DAT_01572490
#define DAT_0168dd78 (*(float *)GIMG(0x168dd78))
#define DAT_0168dd7c (*(float *)GIMG(0x168dd7c))
#define DAT_0168dd80 (*(float *)GIMG(0x168dd80))
#define DAT_0169e388 (*(float *)GIMG(0x169e388))
#define _DAT_01572488 (*(undefined4 *)GIMG(0x1572488))
#define _DAT_0157248c (*(undefined4 *)GIMG(0x157248c))
#define _DAT_01572490 (*(undefined4 *)GIMG(0x1572490))
void FUN_00c2a190_ghidra(float *param_1, double param_2_)
{
  GHIDRA_FRAME(0x130);
  float param_2 = (float)param_2_;
  extern uint LAB_00c2a298();
  extern uint LAB_00c2a579();
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  void *this;
  undefined4 uVar7;
  undefined4 unaff_EBX;
  int *piVar8;
  int *piVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  ulonglong uVar13;
  char cVar14;
  char cVar15;
#define uStack_130 GHIDRA_FVAR(undefined4, 0x130)
#define local_12c GHIDRA_FVAR(undefined4, 0x12c)
#define uStack_128 GHIDRA_FVAR(undefined4, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define uStack_110 GHIDRA_FVAR(undefined4, 0x110)
#define uStack_10c GHIDRA_FVAR(undefined4, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(int *, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define afStack_88 GHIDRA_FARR(float, [3], 0x88)
#define iStack_7c GHIDRA_FVAR(int, 0x7c)
#define auStack_78 GHIDRA_FARR(undefined4, [30], 0x78)
  
  FUN_00b5b800();
  local_dc = (int *)FUN_00b3d350();
  fVar10 = FUN_00b7e490();
  local_12c = (float)fVar10;
  piVar8 = (int *)((int)param_2 + 0xc0);
  uStack_10c = (float)(CONCAT13(GHIDRA_PART(uchar, uStack_10c, 3),
                                CONCAT12((char)(*(uint *)((int)param_2 + 0xb58) >> 9),
                                         (undefined2)uStack_10c)) & 0xff01ffff);
  pfVar1 = (float *)(**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
  fStack_b8 = *pfVar1;
  fStack_b4 = pfVar1[1];
  fStack_b0 = pfVar1[2];
  fStack_bc = 1.0 / SQRT(fStack_b0 * fStack_b0 + fStack_b4 * fStack_b4 + fStack_b8 * fStack_b8 +
                         1e-08);
  fStack_118 = fStack_b8 * fStack_bc;
  fStack_114 = fStack_b4 * fStack_bc;
  uStack_110 = fStack_b0 * fStack_bc;
  fVar2 = (float)FUN_00c41ec0((int)piVar8);
  fStack_e8 = *(float *)((int)fVar2 + 0x20);
  uStack_130 = (float)CONCAT13(*(int *)((int)fVar2 + 0x5c) != 0,(uint3)uStack_130);
  fStack_d8 = fVar2;
  FUN_00c42e20(piVar8);
  if (*(int *)((int)fVar2 + 0x5c) == 3) {
LAB_00c2a298: ;
    GHIDRA_PART(uint3, uStack_130, 0) = (uint3)(ushort)uStack_130;
  }
  else {
    GHIDRA_PART(uint3, uStack_130, 0) = CONCAT12(1,(ushort)uStack_130);
    if (*(char *)((int)param_2 + 0xb5c) != '\0') goto LAB_00c2a298;
  }
  (**(code **)(*piVar8 + 200))((void *)(piVar8));
  fStack_bc = *(float *)((int)param_2 + 0x2a8);
  if ((*(int *)(*(int *)((int)param_2 + 0xb20) + 0x61c) != 0) ||
     (uStack_10c = (float)((uint)uStack_10c & 0xffffff),
     0.0 < *(float *)(*(int *)((int)param_2 + 0xb20) + 0x550))) {
    uStack_10c = (float)CONCAT13(1,(undefined3)uStack_10c);
  }
  pfVar3 = (float *)FUN_00d20610((int)piVar8);
  *param_1 = *pfVar3;
  param_1[1] = pfVar3[1];
  param_1[2] = pfVar3[2];
  FUN_00b81630(local_dc,&fStack_ac,pfVar1);
  RetailDynamicsFoot_SetClampedRestY((void *)(*(int *)(*(int *)((int)param_2 + 0xb54) + 0x17c) + 0x15b8),
               SQRT((fStack_a4 - pfVar1[2]) * (fStack_a4 - pfVar1[2]) +
                    (fStack_a8 - pfVar1[1]) * (fStack_a8 - pfVar1[1]) +
                    (fStack_ac - *pfVar1) * (fStack_ac - *pfVar1)));
  uVar5 = (uint)uStack_128;
  if (GHIDRA_PART(uchar, uStack_130, 3) == '\0') {
    fStack_108 = 0.0;
  }
  else {
    fVar2 = fStack_ac - *(float *)((int)fStack_d8 + 0x14);
    fVar11 = fStack_a8 - *(float *)((int)fStack_d8 + 0x18);
    fVar12 = fStack_a4 - *(float *)((int)fStack_d8 + 0x1c);
    fStack_108 = SQRT(fVar12 * fVar12 + fVar11 * fVar11 + fVar2 * fVar2);
  }
  fStack_c0 = *param_1 * fStack_118 + param_1[1] * fStack_114 + param_1[2] * uStack_110;
  uStack_128 = (float)CONCAT13(1,(undefined3)uStack_128);
  if (0.0 <= fStack_c0) {
    uStack_128 = (float)(uVar5 & 0xffffff);
  }
  fStack_c8 = fStack_118 * fStack_c0;
  fStack_c4 = fStack_114 * fStack_c0;
  fStack_c0 = uStack_110 * fStack_c0;
  fStack_f4 = *param_1 - fStack_c8;
  fStack_f0 = param_1[1] - fStack_c4;
  fStack_ec = param_1[2] - fStack_c0;
  fStack_f8 = fStack_ec * fStack_ec + fStack_f0 * fStack_f0 + fStack_f4 * fStack_f4;
  fStack_a0 = SQRT(fStack_f8);
  fStack_90 = fStack_c8;
  fStack_8c = fStack_c4;
  afStack_88[0] = fStack_c0;
  (**(code **)(*piVar8 + 0x5c))((void *)(piVar8), &fStack_d4);
  fVar2 = uStack_10c;
  afStack_88[0] = 10.0 / (uStack_10c + 10.0);
  uStack_10c = 0.0;
  if (afStack_88[0] <= 0.0) {
    afStack_88[0] = 0.0;
  }
  if (1.0 <= afStack_88[0]) {
    afStack_88[0] = 1.0;
  }
  cVar15 = (char)((uint)unaff_EBX >> 0x18);
  fStack_e0 = afStack_88[0] * 0.25 + 0.75;
  if (cVar15 != '\0') {
    GHIDRA_PART(uint3, local_12c, 0) = (uint3)(ushort)local_12c;
    if (fStack_ec * fStack_ec <=
        (fStack_a8 - (float)local_dc[7]) * (fStack_a8 - (float)local_dc[7]) +
        (fStack_ac - (float)local_dc[6]) * (fStack_ac - (float)local_dc[6]) +
        (fStack_b0 - (float)local_dc[5]) * (fStack_b0 - (float)local_dc[5])) goto LAB_00c2a579;
  }
  GHIDRA_PART(uint3, local_12c, 0) = CONCAT12(1,(ushort)local_12c);
LAB_00c2a579: ;
  if (GHIDRA_PART(uchar, local_12c, 3) == '\0') {
    fStack_100 = 0.0;
  }
  else {
    fStack_100 = *(float *)(*(int *)((int)param_2 + 0xb20) + 0x54c);
  }
  cVar14 = (char)((uint)unaff_EBX >> 0x10);
  if ((((GHIDRA_PART(uchar, uStack_110, 2) == '\0') && (GHIDRA_PART(uchar, local_12c, 2) != '\0')) && (cVar14 != '\0')) &&
     (*local_dc == local_dc[1])) {
    fStack_100 = 0.0;
  }
  if (((GHIDRA_PART(uchar, local_12c, 3) != '\0') && ((*(uint *)((int)param_2 + 0xb58) & 0x1000) != 0)) &&
     (10.0 < fVar2)) {
    uStack_10c = 0.0;
    fVar2 = 0.0;
    if (*(char *)((int)param_2 + 0xf90) != '\0') {
      iVar4 = FUN_00b3d380();
      uVar13 = FUN_00b316c0(iVar4);
      uVar5 = (uint)(uVar13 >> 0x20);
      fStack_e8 = (float)(uVar5 & 0x80000000);
      fVar10 = (float10)fcos((-(float10)(longlong)(((ulonglong)uVar5 & 0x80000000) << 0x20) +
                             (float10)(uVar13 & 0x7fffffffffffffff)) * (float10)0.001 *
                             (float10)_DAT_01572490);
      fVar2 = (float)(fVar10 * (float10)_DAT_01572490 * (float10)_DAT_0157248c);
      fStack_ec = fVar2;
    }
    fVar2 = fVar2 - uStack_130;
    fStack_100 = param_1[4];
    fStack_108 = fStack_100 * fStack_11c * fVar2;
    fStack_104 = fStack_100 * fStack_118 * fVar2;
    fStack_100 = fStack_100 * fStack_114 * fVar2;
    FUN_00c446d0(piVar8,&fStack_108,'\0');
    fStack_100 = uStack_10c;
  }
  fStack_100 = param_1[4] * fStack_100;
  fStack_108 = fStack_11c * fStack_100;
  fStack_104 = fStack_118 * fStack_100;
  fStack_100 = fStack_114 * fStack_100;
  FUN_00c44080(piVar8,&fStack_a0);
  fVar2 = fStack_9c * fStack_118 + fStack_98 * fStack_114 + fStack_a0 * fStack_11c;
  uStack_128 = fStack_a0 - fVar2 * fStack_11c;
  fStack_124 = fStack_9c - fVar2 * fStack_118;
  fVar2 = fStack_98 - fVar2 * fStack_114;
  if (((uStack_128 == DAT_0168dd78) && (fStack_124 == DAT_0168dd7c)) && (fVar2 == DAT_0168dd80)) {
    uStack_130 = 1.0 / SQRT(fStack_fc + 1e-08);
    uStack_128 = uStack_130 * fStack_f8;
    fStack_124 = uStack_130 * fStack_f4;
    fStack_f0 = uStack_130 * fStack_f0;
  }
  else {
    uStack_130 = 1.0 / SQRT(uStack_128 * uStack_128 + fStack_124 * fStack_124 + fVar2 * fVar2 +
                            1e-08);
    uStack_128 = uStack_130 * uStack_128;
    fStack_124 = uStack_130 * fStack_124;
    fStack_f0 = uStack_130 * fVar2;
  }
  fStack_120 = param_1[2];
  fStack_f4 = fStack_124;
  fStack_f8 = uStack_128;
  uStack_128 = *param_1;
  fStack_124 = param_1[1];
  fStack_11c = *pfVar1 + fStack_d8;
  fStack_118 = pfVar1[1] + fStack_d4;
  fStack_114 = pfVar1[2] + fStack_d0;
  fStack_fc = fStack_a4;
  if ((GHIDRA_PART(uchar, uStack_110, 3) == '\0') || (GHIDRA_PART(uchar, local_12c, 3) == '\0')) {
    fVar10 = (float10)(**(code **)(*piVar8 + 0xcc))((void *)(piVar8));
    uStack_10c = (float)(fVar10 * (float10)0.2);
  }
  else {
    uStack_10c = DAT_01582fc0;
  }
  if (fStack_a4 < uStack_10c) {
    uStack_130 = param_1[4] * _DAT_01572488;
    fStack_ec = 1.0;
    pfVar3 = (float *)&uStack_130;
    if (1.0 <= param_1[4] * _DAT_01572488) {
      pfVar3 = &fStack_ec;
    }
    fStack_fc = (uStack_10c - fStack_a4) * *pfVar3 + fStack_a4;
  }
  if ((GHIDRA_PART(uchar, uStack_110, 2) == '\0') || (DAT_0169e381 == '\0')) {
    fVar2 = uStack_128;
    fVar11 = fStack_124;
    fVar12 = fStack_120;
    if (cVar15 != '\0') {
      fStack_11c = *pfVar1 + fStack_f8;
      fStack_118 = pfVar1[1] + fStack_f4;
      fStack_114 = pfVar1[2] + fStack_f0;
      FUN_00c29b10(param_2,&fStack_d8,&fStack_11c,param_1[4],fStack_fc,fStack_e0 * fStack_c0,
                   (byte)(*(uint *)((int)param_2 + 0xb58) >> 9) & 1);
      fVar2 = fStack_d8 * fStack_fc + fStack_cc;
      fVar11 = fStack_d4 * fStack_fc + fStack_c8;
      fVar12 = fStack_d0 * fStack_fc + fStack_c4;
    }
  }
  else {
    if (DAT_0169e37f != '\0') {
      if (fStack_d8 * DAT_0169e388 + fStack_d4 * DAT_0169e38c + fStack_d0 * DAT_0169e390 <= 0.0) {
        fStack_11c = *pfVar1 - DAT_0169e388;
        fStack_118 = pfVar1[1] - DAT_0169e38c;
        fStack_114 = pfVar1[2] - DAT_0169e390;
      }
      else {
        fStack_11c = *pfVar1 + DAT_0169e388;
        fStack_118 = pfVar1[1] + DAT_0169e38c;
        fStack_114 = pfVar1[2] + DAT_0169e390;
      }
    }
    uStack_130 = 1.0 / SQRT(DAT_0169e388 * DAT_0169e388 +
                            DAT_0169e390 * DAT_0169e390 + DAT_0169e38c * DAT_0169e38c + 1e-08);
    uStack_128 = uStack_130 * DAT_0169e388 * fStack_fc + fStack_cc;
    fStack_124 = uStack_130 * DAT_0169e38c * fStack_fc + fStack_c8;
    fStack_120 = uStack_130 * DAT_0169e390 * fStack_fc + fStack_c4;
    fStack_cc = fStack_11c;
    fStack_c8 = fStack_118;
    fStack_c4 = fStack_114;
    if (((*(uint *)((int)param_2 + 0xb58) >> 9 & 1) != 0) &&
       (uVar5 = FUN_008d2fb0(0x3ea), (char)uVar5 != '\0')) {
      iVar4 = FUN_00b3d300();
      uStack_130 = (float)FUN_00b1fdb0(iVar4);
      piVar6 = (int *)FUN_0067dd10();
      piVar6 = (int *)(**(code **)(*piVar6 + 0x50))((void *)(piVar6));
      this = (void *)(**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
      FUN_007c3d30(this,(undefined4 *)0x0,&fStack_ec,(undefined4 *)0x0,(undefined4 *)0x0);
      pfVar3 = (float *)(**(code **)(*(int *)((int)uStack_130 + 0xc0) + 0x2c))((void *)((int)uStack_130 + 0xc0));
      FUN_00449c20(&fStack_f8,pfVar3);
      fVar2 = fStack_e8 * fStack_f4 + fStack_e4 * fStack_f0 + fStack_f8 * fStack_ec;
      fStack_f8 = fStack_ec - fStack_f8 * fVar2;
      fStack_f4 = fStack_e8 - fVar2 * fStack_f4;
      fStack_f0 = fStack_e4 - fVar2 * fStack_f0;
      pfVar3 = FUN_00449c20(afStack_88,&fStack_f8);
      fStack_ec = *pfVar3;
      fStack_e8 = pfVar3[1];
      fStack_cc = fStack_ec + *pfVar1;
      fStack_e4 = pfVar3[2];
      fStack_c8 = pfVar1[1] + fStack_e8;
      fStack_c4 = pfVar1[2] + fStack_e4;
    }
    FUN_00c29b10(param_2,&fStack_d8,&fStack_cc,param_1[4],fStack_fc,fStack_e0 * fStack_c0,
                 (byte)(*(uint *)((int)param_2 + 0xb58) >> 9) & 1);
    fVar2 = uStack_128;
    fVar11 = fStack_124;
    fVar12 = fStack_120;
  }
  *param_1 = fVar2 + fStack_108;
  param_1[1] = fVar11 + fStack_104;
  param_1[2] = fVar12 + fStack_100;
  if (cVar15 != '\0') {
    if (cVar14 == '\0') {
      fStack_124 = fStack_118 - (float)local_dc[6];
      fStack_120 = fStack_114 - (float)local_dc[7];
      uStack_128 = fStack_11c - (float)local_dc[5];
      fStack_b4 = pfVar1[2];
      fVar2 = 1.0 / SQRT(uStack_128 * uStack_128 + fStack_124 * fStack_124 + fStack_120 * fStack_120
                         + 1e-08);
      fStack_124 = fStack_124 * fVar2;
      uStack_128 = fVar2 * uStack_128;
      fStack_bc = *pfVar1;
      fStack_120 = fStack_120 * fVar2;
      fStack_b8 = pfVar1[1];
      uStack_130 = 1.0 / SQRT(fStack_b4 * fStack_b4 + fStack_b8 * fStack_b8 + fStack_bc * fStack_bc)
      ;
      fVar2 = fStack_b4 * uStack_130 * fStack_120 + fStack_b8 * uStack_130 * fStack_124 +
              fStack_bc * uStack_130 * uStack_128;
      fStack_108 = uStack_128 - fVar2 * fStack_bc * uStack_130;
      fStack_104 = fStack_124 - fStack_b8 * uStack_130 * fVar2;
      fStack_100 = fStack_120 - fStack_b4 * uStack_130 * fVar2;
      if (((fStack_108 != DAT_0168dd78) || (fStack_104 != DAT_0168dd7c)) ||
         (fStack_100 != DAT_0168dd80)) {
        uStack_130 = 1.0 / SQRT(fStack_108 * fStack_108 +
                                fStack_104 * fStack_104 + fStack_100 * fStack_100);
        uStack_128 = uStack_130 * fStack_108;
        fStack_124 = fStack_104 * uStack_130;
        fStack_120 = fStack_100 * uStack_130;
        fStack_108 = uStack_128;
        fStack_104 = fStack_124;
        fStack_100 = fStack_120;
      }
      fVar2 = fStack_120 * fStack_d0 + fStack_124 * fStack_d4 + fStack_d8 * uStack_128;
      if (fVar2 < (float)local_dc[0x19] || fVar2 == (float)local_dc[0x19]) {
        unaff_EBX = 0;
      }
      else {
        unaff_EBX = CONCAT13(cVar15,0x10000);
      }
    }
    if (GHIDRA_PART(uchar, local_12c, 2) != '\0') {
      piVar6 = (int *)*local_dc;
      if (piVar6 != (int *)local_dc[1]) {
        piVar8 = piVar6;
        piVar9 = local_dc + 5;
        for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar9 = *piVar8;
          piVar8 = piVar8 + 1;
          piVar9 = piVar9 + 1;
        }
        FUN_00b47520(local_dc,piVar6);
        return;
      }
      if ((char)((uint)unaff_EBX >> 0x10) != '\0') {
        iVar4 = *piVar8;
        uVar7 = FUN_00ac9850(auStack_78);
        (**(code **)(iVar4 + 0xdc))(uVar7);
        if ((iStack_7c != 0) && (*(int *)(iStack_7c + -4) != 0)) {
          FUN_00f47380(iStack_7c);
        }
        (**(code **)(*piVar8 + 0xc4))((void *)(piVar8), 0,1);
        *param_1 = fStack_a0;
        param_1[1] = fStack_9c;
        param_1[2] = fStack_98;
        return;
      }
    }
  }
  return;
}
#undef uStack_130
#undef local_12c
#undef uStack_128
#undef fStack_124
#undef fStack_120
#undef fStack_11c
#undef fStack_118
#undef fStack_114
#undef uStack_110
#undef uStack_10c
#undef fStack_108
#undef fStack_104
#undef fStack_100
#undef fStack_fc
#undef fStack_f8
#undef fStack_f4
#undef fStack_f0
#undef fStack_ec
#undef fStack_e8
#undef fStack_e4
#undef fStack_e0
#undef local_dc
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_90
#undef fStack_8c
#undef afStack_88
#undef iStack_7c
#undef auStack_78
#undef DAT_0168dd78
#undef DAT_0168dd7c
#undef DAT_0168dd80
#undef DAT_0169e388
#undef _DAT_01572488
#undef _DAT_0157248c
#undef _DAT_01572490
#define DAT_0168dd78 (*(undefined4 *)GIMG(0x168dd78))
#define DAT_0168dd7c (*(undefined4 *)GIMG(0x168dd7c))
#define DAT_0168dd80 (*(undefined4 *)GIMG(0x168dd80))
#define DAT_0169e388 (*(undefined4 *)GIMG(0x169e388))

// FUN_00c2b030 @ 0x00c2b030 (SporeApp(V2).c:1314975) [code_label]
undefined4 * FUN_00c2b030(void *this, undefined4 *param_1, int param_2)
{
  extern uint LAB_00c29ab0();
  *(undefined4 *)this = *param_1;
  FUN_00406540((int)this + 4,param_2,0x100,8,&LAB_00c29ab0);
  FUN_00406540((int)this + 0x804,param_2 + 0x800,4,8,FUN_00ac8980);
  return this;
}

// FUN_00c2b080 @ 0x00c2b080 (SporeApp(V2).c:1314988) [ci_lift, frame]
int FUN_00c2b080_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x1050);
  undefined4 *puVar1;
  uint *puVar2;
#define local_1050 GHIDRA_FARR(uint, [3], 0x1050)
#define local_1044 GHIDRA_FARR(undefined4, [520], 0x1044)
#define local_824 GHIDRA_FARR(undefined1, [4], 0x824)
#define local_820 GHIDRA_FARR(undefined1, [2076], 0x820)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xc2b08a;
  FUN_00cb00d0(this,local_1050,param_1);
  if (local_1050[0] == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    puVar1 = FUN_00c296b0(local_1044);
    puVar2 = FUN_00c2b030(local_824,param_1,(int)puVar1);
    local_1050[0] = local_1050[0] & 0xffffff00;
    FUN_00cb1110(this,local_1050,puVar2);
    FUN_00cadb00((int)local_820);
    FUN_00cadb00((int)local_1044);
  }
  return local_1050[0] + 4;
}
#undef local_1050
#undef local_1044
#undef local_824
#undef local_820
#undef uStack_4

// FUN_00c2b110 @ 0x00c2b110 (SporeApp(V2).c:1315014) [ci_lift, frame, regvars, stackref]
void * FUN_00c2b110_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  void *pvVar1;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  FUN_00cb00d0(&DAT_01572460,local_8,(uint *)&stack0x00000004);
  if (local_8[0] == *(int *)(PTR_DAT_01572464 + DAT_01572468 * 4)) {
    pvVar1 = (void *)FUN_00c2b080(&DAT_01572460,(uint *)&stack0x00000004);
    FUN_00cadb50(pvVar1);
    return pvVar1;
  }
  return (void *)(local_8[0] + 4);
}
#undef local_8

// rw_audio_core_SndPlayer1_UnpackHeader @ 0x00c2c7b0 (SporeApp(V2).c:1315031) [ci_lift, code_label, frame, vcall_this]
#undef DAT_0168dd78
#undef DAT_0168dd7c
#undef DAT_0168dd80
#define DAT_0168dd78 (*(float *)GIMG(0x168dd78))
#define DAT_0168dd7c (*(float *)GIMG(0x168dd7c))
#define DAT_0168dd80 (*(float *)GIMG(0x168dd80))
undefined1 FUN_00c2c7b0_ghidra(int param_1, int param_2, float *param_3, float *param_4, undefined4 *param_5)
{
  GHIDRA_FRAME(0x848);
  extern uint LAB_00c2b170();
  float fVar1;
  float fVar2;
  void *pvVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  undefined1 uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  float10 fVar11;
#define iStack_844 GHIDRA_FVAR(int, 0x844)
#define fStack_840 GHIDRA_FVAR(float, 0x840)
#define fStack_83c GHIDRA_FVAR(float, 0x83c)
#define fStack_838 GHIDRA_FVAR(float, 0x838)
#define fStack_834 GHIDRA_FVAR(float, 0x834)
#define fStack_830 GHIDRA_FVAR(float, 0x830)
#define fStack_82c GHIDRA_FVAR(float, 0x82c)
#define fStack_828 GHIDRA_FVAR(float, 0x828)
#define iStack_824 GHIDRA_FVAR(int, 0x824)
#define fStack_820 GHIDRA_FVAR(float, 0x820)
#define fStack_81c GHIDRA_FVAR(float, 0x81c)
#define fStack_818 GHIDRA_FVAR(float, 0x818)
#define fStack_814 GHIDRA_FVAR(float, 0x814)
#define uStack_810 GHIDRA_FVAR(undefined4, 0x810)
#define uStack_80c GHIDRA_FVAR(undefined4, 0x80c)
#define fStack_808 GHIDRA_FVAR(float, 0x808)
#define uStack_804 GHIDRA_FVAR(undefined1, 0x804)
#define fStack_800 GHIDRA_FVAR(float, 0x800)
#define iStack_7fc GHIDRA_FVAR(int, 0x7fc)
#define fStack_7f8 GHIDRA_FVAR(float, 0x7f8)
#define uStack_7f4 GHIDRA_FVAR(undefined4, 0x7f4)
  
  pvVar3 = FUN_00c2b110();
  if (*(int *)((int)pvVar3 + 4) != 0) {
    return 1;
  }
  uVar9 = 0;
  piVar8 = (int *)((int)pvVar3 + 0x800);
  pfVar6 = (float *)((int)pvVar3 + 0x30);
  do {
    if (pfVar6[-4] == 0.0) break;
    if (((int *)*piVar8 != (int *)0x0) && (*(char *)(pfVar6 + 4) != '\0')) {
      piVar4 = (int *)(**(code **)(*(int *)*piVar8 + 0xc))((void *)(*piVar8), 0x1186577);
      pfVar5 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
      if (0.1 < (pfVar5[2] - *pfVar6) * (pfVar5[2] - *pfVar6) +
                (pfVar5[1] - pfVar6[-1]) * (pfVar5[1] - pfVar6[-1]) +
                (*pfVar5 - pfVar6[-2]) * (*pfVar5 - pfVar6[-2])) {
        return 1;
      }
    }
    uVar9 = uVar9 + 1;
    piVar8 = piVar8 + 1;
    pfVar6 = pfVar6 + 0x40;
  } while (uVar9 < 8);
  iStack_844 = 0;
  fStack_840 = 0.0;
  pfVar6 = &fStack_800;
  iVar10 = 7;
  do {
    FUN_00af4da0(pfVar6);
    pfVar6 = pfVar6 + 0x40;
    iVar10 = iVar10 + -1;
  } while (-1 < iVar10);
  piVar8 = (int *)(param_1 + 0xc0);
  pfVar6 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
  pfVar5 = (float *)FUN_00d20610((int)piVar8);
  if (((*pfVar5 != DAT_0168dd78) || (pfVar5[1] != DAT_0168dd7c)) || (pfVar5[2] != DAT_0168dd80)) {
    pfVar5 = (float *)FUN_00d20610((int)piVar8);
    fVar1 = *pfVar5;
    param_3 = &fStack_83c;
    fVar2 = 1.0 / SQRT(fVar1 * fVar1 + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2] + 1e-08);
    fStack_83c = fVar1 * fVar2;
    fStack_838 = pfVar5[1] * fVar2;
    fStack_834 = pfVar5[2] * fVar2;
  }
  fStack_830 = *param_3;
  fStack_82c = param_3[1];
  fStack_828 = param_3[2];
  fVar11 = (float10)(**(code **)(*piVar8 + 0x74))((void *)(piVar8));
  uStack_804 = (**(code **)(*piVar8 + 0x58))((void *)(piVar8));
  iStack_824 = param_1;
  fStack_820 = *pfVar6;
  fStack_81c = pfVar6[1];
  fStack_818 = pfVar6[2];
  fStack_814 = *(float *)(param_2 + 0x14);
  uStack_810 = *(undefined4 *)(param_2 + 0x18);
  uStack_80c = *(undefined4 *)(param_2 + 0x1c);
  fStack_808 = (float)fVar11;
  iVar10 = FUN_00af6bf0(&iStack_824,&fStack_830,0.25,&LAB_00c2b170,pfVar6,(float *)(param_2 + 0x14),
                        &fStack_800,1,&iStack_844,&fStack_840,(int)pvVar3);
  if ((iVar10 == 1) && (iStack_844 == 3)) {
    uVar7 = 0;
    if ((iStack_7fc != 0) && (fStack_7f8 < *param_4)) {
      *param_4 = fStack_7f8;
      *param_5 = uStack_7f4;
    }
    *(uint *)(param_1 + 0x330) = *(uint *)(param_1 + 0x330) & 0xfffffff4;
  }
  else {
    uVar7 = 1;
  }
  iVar10 = 7;
  do {
    sys_gui();
    iVar10 = iVar10 + -1;
  } while (-1 < iVar10);
  return uVar7;
}
#undef iStack_844
#undef fStack_840
#undef fStack_83c
#undef fStack_838
#undef fStack_834
#undef fStack_830
#undef fStack_82c
#undef fStack_828
#undef iStack_824
#undef fStack_820
#undef fStack_81c
#undef fStack_818
#undef fStack_814
#undef uStack_810
#undef uStack_80c
#undef fStack_808
#undef uStack_804
#undef fStack_800
#undef iStack_7fc
#undef fStack_7f8
#undef uStack_7f4
#undef DAT_0168dd78
#undef DAT_0168dd7c
#undef DAT_0168dd80
#define DAT_0168dd78 (*(undefined4 *)GIMG(0x168dd78))
#define DAT_0168dd7c (*(undefined4 *)GIMG(0x168dd7c))
#define DAT_0168dd80 (*(undefined4 *)GIMG(0x168dd80))

// FUN_00c2e4b0 @ 0x00c2e4b0 (SporeApp(V2).c:1315569) [vcall_this]
undefined4 FUN_00c2e4b0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1[0x1f] != 5) {
    param_1[0x1f] = 5;
    (**(code **)(*param_1 + 0xbc))((void *)(param_1));
    uVar1 = (**(code **)(*param_1 + 0x6c))((void *)(param_1));
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}

// sys_gui @ 0x00c2e4e0 (SporeApp(V2).c:1315585) [ci_lift, unknown_ret]
undefined4 sys_gui_ghidra(void)
{
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c2e780 @ 0x00c2e780 (SporeApp(V2).c:1315689) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c2e780_ghidra(int param_1)
{
  void *this;
  uint *puVar1;
  
  puVar1 = (uint *)(param_1 + 0x80);
  this = (void *)FUN_00401090();
  return (undefined4)FUN_004df550(this,puVar1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c2e7a0 @ 0x00c2e7a0 (SporeApp(V2).c:1315703)
int FUN_00c2e7a0(int param_1)
{
  return param_1 + 0x80;
}

// FUN_00c2e9b0 @ 0x00c2e9b0 (SporeApp(V2).c:1315729)
float10 FUN_00c2e9b0(int param_1)
{
  char cVar1;
  
  cVar1 = FUN_00feba90(param_1 + 0x38);
  if ((cVar1 == '\0') && (*(int *)(param_1 + 0x7c) == 5)) {
    return (float10)0;
  }
  return (float10)*(float *)(param_1 + 0x88);
}

// FUN_00c2e9e0 @ 0x00c2e9e0 (SporeApp(V2).c:1315743) [vcall_this]
undefined4 FUN_00c2e9e0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1[0x1f] != 5) {
    param_1[0x1f] = 5;
    (**(code **)(*param_1 + 0xbc))((void *)(param_1));
    (**(code **)(*param_1 + 0x6c))((void *)(param_1));
    uVar1 = FUN_00bc3130((int)(param_1 + 0xe));
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}

// SP_cSPCreatureSpeciesMission_ReportCounts @ 0x00c2eb60 (SporeApp(V2).c:1315760)
void SP_cSPCreatureSpeciesMission_ReportCounts(int param_1)
{
  FUN_00b6e270(*(undefined4 *)(param_1 + 0x8c));
  FUN_00b6e290(*(undefined4 *)(param_1 + 0x90));
  return;
}

// FUN_00c2ebc0 @ 0x00c2ebc0 (SporeApp(V2).c:1315770)
void FUN_00c2ebc0(int param_1)
{
  if (*(int *)(param_1 + 0x7c) != 5) {
    *(undefined4 *)(param_1 + 0x7c) = 4;
  }
  return;
}

// FUN_00c2ebf0 @ 0x00c2ebf0 (SporeApp(V2).c:1315781)
undefined4 * FUN_00c2ebf0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0146afe8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0146afd4;
  *(undefined ***)((int)this + 0x34) = &PTR_LAB_0146afc4;
  C45140_ctor(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c2ec30 @ 0x00c2ec30 (SporeApp(V2).c:1315798) [ci_lift, frame, vcall_this]
undefined4 FUN_00c2ec30_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  pvStack_4 = this;
  piVar2 = (int *)(**(code **)(*(int *)this + 0xc0))((void *)(this));
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x63ff8cc5);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 10)) {
      puVar3 = FUN_0041ea00(&pvStack_4);
      return *puVar3;
    }
  }
  return 0;
}
#undef pvStack_4

// FUN_00c2ec80 @ 0x00c2ec80 (SporeApp(V2).c:1315823) [ci_lift, frame, vcall_this]
undefined4 FUN_00c2ec80_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  pvStack_4 = this;
  piVar2 = (int *)(**(code **)(*(int *)this + 0xc0))((void *)(this));
  if (piVar2 != (int *)0x0) {
    uVar4 = 0;
    cVar1 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x5d6796fd);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 10)) {
      puVar3 = FUN_0041ea00(&pvStack_4);
      uVar4 = *puVar3;
    }
    return uVar4;
  }
  return 0;
}
#undef pvStack_4

// FUN_00c2f090 @ 0x00c2f090 (SporeApp(V2).c:1315979) [vcall_this]
void FUN_00c2f090(int *param_1)
{
  int *piVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 uVar4;
  uint *puVar5;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0xc0))((void *)(param_1));
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x58))((void *)(param_1));
  *(uint *)(DAT_0169e3e8 + 0x14) = uVar2;
  puVar5 = (uint *)(param_1 + 0x20);
  *(uint *)(DAT_0169e3e8 + 0x10) = uVar2;
  pvVar3 = (void *)FUN_00401090();
  pvVar3 = FUN_004df550(pvVar3,puVar5);
  if (pvVar3 != (void *)0x0) {
    *(void **)(DAT_0169e3e8 + 0x1c) = pvVar3;
  }
  uVar4 = (**(code **)(*param_1 + 0xa4))((void *)(param_1));
  *(undefined4 *)(DAT_0169e3e8 + 0x20) = uVar4;
  if (piVar1 == (int *)param_1[0x29]) {
    *(int *)(DAT_0169e3e8 + 0xc) = param_1[0x23];
    if ((uint)param_1[0x23] < uVar2) {
      *(uint *)(DAT_0169e3e8 + 0x18) = uVar2 - param_1[0x23];
    }
    else {
      *(undefined4 *)(DAT_0169e3e8 + 0x18) = 0;
    }
  }
  else if (piVar1 == (int *)param_1[0x2a]) {
    *(int *)(DAT_0169e3e8 + 0xc) = param_1[0x24];
    if ((uint)param_1[0x24] < uVar2) {
      *(uint *)(DAT_0169e3e8 + 0x18) = uVar2 - param_1[0x24];
    }
    else {
      *(undefined4 *)(DAT_0169e3e8 + 0x18) = 0;
    }
  }
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00c2f186. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00c2f190 @ 0x00c2f190 (SporeApp(V2).c:1316032) [vcall_this]
int FUN_00c2f190(int *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0xc0))((void *)(param_1));
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  if (piVar1 == (int *)param_1[0x29]) {
    iVar2 = param_1[0x23];
  }
  else {
    if (piVar1 != (int *)param_1[0x2a]) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      return 0;
    }
    iVar2 = param_1[0x24];
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return iVar2;
}

// SP_cSPCreatureSpeciesMission_GetCurrentGoalCount @ 0x00c2f1f0 (SporeApp(V2).c:1316062) [vcall_this]
int SP_cSPCreatureSpeciesMission_GetCurrentGoalCount(int *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0xc0))((void *)(param_1));
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  if (piVar1 == (int *)param_1[0x29]) {
    iVar2 = param_1[0x2f];
  }
  else {
    iVar2 = param_1[0x2c];
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return iVar2;
}

// SP_cSPCreatureSpeciesMission_HasLoadedIcon @ 0x00c2f300 (SporeApp(V2).c:1316086)
undefined4 SP_cSPCreatureSpeciesMission_HasLoadedIcon(int param_1)
{
  if ((*(int *)(param_1 + 200) != 0) && ((*(byte *)(*(int *)(param_1 + 200) + 4) & 1) != 0)) {
    return 1;
  }
  return 0;
}

// SP_cSPCreatureSpeciesMission_GetLoadedIcon @ 0x00c2f320 (SporeApp(V2).c:1316097)
int SP_cSPCreatureSpeciesMission_GetLoadedIcon(void *this, int *param_1)
{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = *(int *)((int)this + 200);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 != 0) && ((*(byte *)(iVar1 + 4) & 1) != 0)) {
    *param_1 = iVar1;
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}

// FUN_00c2f340 @ 0x00c2f340 (SporeApp(V2).c:1316114)
undefined4 * FUN_00c2f340(undefined4 *param_1)
{
  FUN_00c46500(param_1);
  param_1[0x1e] = 0;
  param_1[0x1f] = 3;
  *param_1 = &PTR_FUN_0146b0f0;
  param_1[1] = &PTR_LAB_0146b0e0;
  param_1[0xd] = &PTR_LAB_0146b0d0;
  param_1[0x20] = 0;
  return param_1;
}

// FUN_00c2f3e0 @ 0x00c2f3e0 (SporeApp(V2).c:1316129) [ci_lift, vcall_unknown_this]
void FUN_00c2f3e0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0146b0f0;
  param_1[1] = &PTR_LAB_0146b0e0;
  param_1[0xd] = &PTR_LAB_0146b0d0;
  if ((int *)param_1[0x20] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x20] + 4))();
  }
  *param_1 = &PTR_FUN_0146afe8;
  param_1[1] = &PTR_LAB_0146afd4;
  param_1[0xd] = &PTR_LAB_0146afc4;
  C45140_ctor(param_1);
  return;
}

// FUN_00c2f470 @ 0x00c2f470 (SporeApp(V2).c:1316170)
undefined4 * FUN_00c2f470(undefined4 *param_1)
{
  FUN_00c46500(param_1);
  param_1[0x1e] = 0;
  param_1[0x1f] = 3;
  *param_1 = &PTR_FUN_0146b208;
  param_1[1] = &PTR_LAB_0146b1f8;
  param_1[0xd] = &PTR_LAB_0146b1e8;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  return param_1;
}
