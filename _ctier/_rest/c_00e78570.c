/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e78b20 @ 0x00e78b20 (SporeApp(V2).c:1666574) [frame]
void FUN_00e78b20(float *param_1, int param_2, double param_3_, uint param_4)
{
  GHIDRA_FRAME(0x800);
  float param_3 = (float)param_3_;
  int iVar1;
  int iVar2;
#define local_800 GHIDRA_FARR(uint, [512], 0x800)
  
  iVar1 = FUN_00e87260(param_2,param_1,param_3,(int)local_800,0x200,(undefined4 *)0x0);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      if (local_800[iVar2] != param_4) {
        FUN_00e780a0(local_800[iVar2],'\0',0.0,'\0');
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}
#undef local_800

// FUN_00e78b80 @ 0x00e78b80 (SporeApp(V2).c:1666596) [ci_lift, frame, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e78b80_ghidra(float *param_1, int param_2, double param_3_)
{
  GHIDRA_FRAME(0x800);
  float param_3 = (float)param_3_;
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint unaff_EDI;
#define local_800 GHIDRA_FARR(uint, [512], 0x800)
  
  iVar1 = FUN_00e87260(param_2,param_1,param_3,(int)local_800,0x200,(undefined4 *)0x0);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      puVar2 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),local_800[iVar3]);
      if ((*puVar2 != unaff_EDI) && (puVar2[0x3f] != 0)) {
        FUN_00e780a0(*puVar2,'\0',0.0,'\0');
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}
#undef local_800
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e78d10 @ 0x00e78d10 (SporeApp(V2).c:1666668) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e78d10(void)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x51d4));
  uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if ((uVar1 != 0) && (uVar2 != 0)) {
    FUN_00743b50(&local_8);
    iVar3 = FUN_00e4ce40(&local_8);
    local_4 = *(float *)(iVar3 + 0x10c);
    FUN_00e82130(&local_8);
    fVar4 = *(float *)(uVar1 + 0x4c) - *(float *)(uVar2 + 0x4c);
    fVar5 = *(float *)(uVar1 + 0x50) - *(float *)(uVar2 + 0x50);
    fVar6 = *(float *)(uVar1 + 0x54) - *(float *)(uVar2 + 0x54);
    if (fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6 <= local_4 * local_4) {
      FUN_00e75ea0();
      return;
    }
  }
  return;
}
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e78de0 @ 0x00e78de0 (SporeApp(V2).c:1666700) [ci_lift, unknown_ret]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
undefined4 FUN_00e78de0_ghidra(void)
{
  void *this;
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  this = (void *)FUN_00b3d4d0();
  FUN_00ad7e40(this,uVar2);
  *(undefined1 *)(DAT_016b3c0c + 0x936) = 0;
  *(undefined1 *)(DAT_016b3c0c + 0xe4) = 0;
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  *(undefined1 *)(DAT_016b3c04 + 0x51dc) = 0;
  if (uVar1 != 0) {
    FUN_00e77930();
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e791a0 @ 0x00e791a0 (SporeApp(V2).c:1666812) [ci_lift, regvars, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e791a0_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  uint *in_EAX;
  int *unaff_ESI;
  
  if (*unaff_ESI == *(int *)(DAT_016b3c04 + 0x411c)) {
    FUN_00e514c0();
  }
  if ((in_EAX[0x92] != 0) && (unaff_ESI[0x92] != 0)) {
    FUN_00e780a0(*in_EAX,'\x01',param_1,'\0');
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e79460 @ 0x00e79460 (SporeApp(V2).c:1666942) [ci_lift, frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e79460_ghidra(float *param_1, int param_2, double param_3_, uint param_4)
{
  GHIDRA_FRAME(0x800);
  float param_3 = (float)param_3_;
  bool bVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
#define local_800 GHIDRA_FARR(uint, [512], 0x800)
  
  iVar2 = FUN_00e87260(param_2,param_1,param_3,(int)local_800,0x200,(undefined4 *)0x0);
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      puVar3 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),local_800[iVar4]);
      if (((*puVar3 != param_4) && (puVar3[0x3f] != 0)) && (bVar1 = FUN_00e5cde0(), bVar1)) {
        FUN_00e780a0(*puVar3,'\0',0.0,'\0');
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  return;
}
#undef local_800
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e794f0 @ 0x00e794f0 (SporeApp(V2).c:1666967) [ci_lift, unknown_ret]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
undefined4 FUN_00e794f0_ghidra(uint param_1, uint param_2, double param_3_, int param_4_)
{
  float param_3 = (float)param_3_;
  char param_4 = (char)param_4_;
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  iVar2 = *(int *)(DAT_016b3c04 + 0x5190);
  *(undefined4 *)(iVar2 + 0x90) = 1;
  *(undefined4 *)(iVar2 + 0x94) = 0;
  *(undefined4 *)(iVar2 + 0x98) = 0;
  *(undefined4 *)(iVar2 + 0x9c) = 0;
  iVar2 = FUN_00b3d4d0();
  FUN_00ad7df0(iVar2);
  uVar3 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if (uVar3 != 0) {
    *(undefined4 *)(DAT_016b3c0c + 0xe0) = 0;
    *(undefined4 *)(DAT_016b3c0c + 0xf4) = 0x40600000;
    uVar4 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_2);
    if (uVar4 != 0) {
      *(undefined1 *)(uVar4 + 0x354) = 0;
    }
    puVar5 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
    if (puVar5 != (uint *)0x0) {
      bVar1 = FUN_00e5cde0();
      if (bVar1) {
        FUN_00e5f010(*puVar5,*(uint *)(DAT_016b3c04 + 0x411c),4.5,'\0');
      }
      FUN_00e780a0(param_1,'\x01',param_3,'\0');
    }
    FUN_00e79460((float *)(uVar3 + 0x4c),*(int *)(DAT_016b3c04 + 0x40fc),10.0,
                 *(uint *)(DAT_016b3c04 + 0x411c));
    if (param_4 == '\0') {
      *(undefined4 *)(uVar3 + 0x170) = *(undefined4 *)(DAT_016b3c04 + 0x516c);
      *(undefined4 *)(DAT_016b3c0c + 0xe0) = *(undefined4 *)(DAT_016b3c04 + 0x411c);
      *(undefined4 *)(DAT_016b3c0c + 0xf4) = 0x40a00000;
      *(undefined4 *)(DAT_016b3c0c + 0x80) = 0x41a00000;
      uVar3 = *(uint *)(DAT_016b3c04 + 0x411c);
      uVar4 = *(uint *)(DAT_016b3c04 + 0x516c);
    }
    else {
      *(undefined4 *)(DAT_016b3c0c + 0x80) = 0x41a00000;
      iVar2 = DAT_016b3c0c;
      *(float *)(DAT_016b3c0c + 0x48) = *(float *)(uVar3 + 0x4c);
      *(undefined4 *)(iVar2 + 0x4c) = *(undefined4 *)(uVar3 + 0x50);
      *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(uVar3 + 0x54);
      iVar2 = DAT_016b3c0c;
      *(undefined4 *)(DAT_016b3c0c + 0x54) = *(undefined4 *)(DAT_016b3c0c + 0x48);
      *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(iVar2 + 0x4c);
      *(undefined4 *)(iVar2 + 0x5c) = *(undefined4 *)(iVar2 + 0x50);
      iVar2 = DAT_016b3c0c;
      *(undefined4 *)(DAT_016b3c0c + 0x60) = *(undefined4 *)(DAT_016b3c0c + 0x48);
      *(undefined4 *)(iVar2 + 100) = *(undefined4 *)(iVar2 + 0x4c);
      *(undefined4 *)(iVar2 + 0x68) = *(undefined4 *)(iVar2 + 0x50);
      uVar3 = *(uint *)(DAT_016b3c04 + 0x516c);
      uVar4 = *(uint *)(DAT_016b3c04 + 0x411c);
    }
    FUN_00e5f010(uVar3,uVar4,4.5,'\0');
    *(undefined1 *)(DAT_016b3c04 + 0x518c) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e79af0 @ 0x00e79af0 (SporeApp(V2).c:1667141) [code_label]
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e79af0(uint *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  extern uint LAB_00e79a00();
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  float10 fVar5;
  
  if (((*(char *)((int)param_1 + 0x112) == '\0') && (*(char *)((int)param_1 + 0x113) == '\0')) &&
     ((char)param_1[0x60] == '\0')) {
    puVar2 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*param_1);
    fVar5 = FUN_00e6d200(puVar2,0,0x2a,puVar2[0x6c]);
    uVar1 = *param_1;
    uVar3 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
    iVar4 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar3);
    *(float *)(iVar4 + 0x1c) = (float)fVar5;
    *(undefined4 *)(iVar4 + 0x40) = param_3;
    *(float *)(iVar4 + 0x20) = (float)fVar5;
    *(undefined4 *)(iVar4 + 0x24) = 0x32;
    *(uint *)(iVar4 + 0x28) = uVar1;
    *(undefined4 *)(iVar4 + 0x2c) = 0;
    *(undefined4 *)(iVar4 + 0x30) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x34) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x38) = 0;
    *(undefined4 *)(iVar4 + 0x3c) = 0;
    *(undefined4 *)(iVar4 + 0x44) = param_4;
    *(undefined4 *)(iVar4 + 0x48) = DAT_016b3c28;
    *(undefined4 *)(iVar4 + 0x4c) = DAT_016b3c2c;
    *(undefined4 *)(iVar4 + 0x50) = DAT_016b3c30;
    *(undefined4 *)(iVar4 + 0x54) = DAT_016b3c28;
    *(undefined4 *)(iVar4 + 0x58) = DAT_016b3c2c;
    *(undefined4 *)(iVar4 + 0x5c) = DAT_016b3c30;
    *(undefined4 *)(iVar4 + 0x60) = DAT_015a7c4c;
    *(undefined4 *)(iVar4 + 100) = DAT_015a7c50;
    *(undefined4 *)(iVar4 + 0x68) = DAT_015a7c54;
    *(undefined4 *)(iVar4 + 0x6c) = DAT_015a7c58;
    *(undefined4 *)(iVar4 + 0x70) = param_2;
    *(undefined1 *)(iVar4 + 0x74) = 0;
    *(undefined4 *)(iVar4 + 0x78) = 0;
    *(undefined4 *)(iVar4 + 4) = 0;
    *(undefined1 *)(iVar4 + 8) = 0;
    iVar4 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar3);
    *(undefined1 **)(iVar4 + 4) = &LAB_00e79a00;
  }
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e7a0a0 @ 0x00e7a0a0 (SporeApp(V2).c:1667337) [ci_lift, unknown_ret]
undefined4 FUN_00e7a0a0_ghidra(uint *param_1, int param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  FUN_00e70e30(param_1,param_2,param_3);
  FUN_00e79c30(param_1,param_2,param_3);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e7a0d0 @ 0x00e7a0d0 (SporeApp(V2).c:1667347) [ci_lift, regvars, ret_tailcall, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e7a0d0_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  uint uVar1;
  uint *unaff_ESI;
  
  unaff_ESI[0x52] = (uint)(param_1 + (float)unaff_ESI[0x52]);
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),unaff_ESI[0x53]);
  if (((uVar1 == 0) || (*(char *)(uVar1 + 0x113) != '\0')) || (*(char *)(uVar1 + 0x112) != '\0')) {
    FUN_00e780a0(*unaff_ESI,'\0',param_1,'\0');
  }
  else if (4.0 < (float)unaff_ESI[0x52]) {
    return (undefined4)FUN_00e780a0(*unaff_ESI,'\0',param_1,'\0');
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7a160 @ 0x00e7a160 (SporeApp(V2).c:1667367) [ci_lift, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e7a160_ghidra(uint param_1)
{
  uint uVar1;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (uVar1 != 0) {
    FUN_00e780a0(param_1,'\0',0.0,'\0');
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7aee0 @ 0x00e7aee0 (SporeApp(V2).c:1667880) [ci_lift]
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e7aee0_ghidra(uint *param_1, int *param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  
  uVar2 = param_1[99];
  if ((((uVar2 != 7) && (uVar2 != 8)) && (uVar2 != 9)) && ((char)param_1[0x5f] == '\0')) {
    uVar2 = EA_Hash_FNV1_String8((byte *)"cell_death_break",0x811c9dc5,1);
    FUN_00e66840((int)param_1,uVar2);
    if (param_1[0x3f] == 0) {
      FUN_00e7add0(*param_1,'\0',param_3);
      return;
    }
    if ((*param_2 == *(int *)(DAT_016b3c04 + 0x411c)) && (*(char *)((int)param_1 + 0x112) == '\0'))
    {
      FUN_00e514c0();
      piVar1 = (int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x6c);
      *piVar1 = *piVar1 + 1;
    }
    if (*param_1 == *(uint *)(DAT_016b3c04 + 0x411c)) {
      FUN_00e5c8e0();
      piVar1 = (int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x70);
      *piVar1 = *piVar1 + 1;
    }
    puVar3 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*param_1);
    fVar6 = FUN_00e6d200(puVar3,0,8,puVar3[0x6c]);
    uVar2 = *param_1;
    uVar4 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
    iVar5 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar4);
    *(float *)(iVar5 + 0x1c) = (float)fVar6;
    *(float *)(iVar5 + 0x20) = (float)fVar6;
    *(undefined4 *)(iVar5 + 0x24) = 5;
    *(uint *)(iVar5 + 0x28) = uVar2;
    *(undefined4 *)(iVar5 + 0x2c) = 0;
    *(undefined4 *)(iVar5 + 0x38) = 0;
    *(undefined4 *)(iVar5 + 0x3c) = 0;
    *(undefined4 *)(iVar5 + 0x40) = 0;
    *(undefined4 *)(iVar5 + 0x44) = 0;
    *(undefined4 *)(iVar5 + 0x30) = 0xffffffff;
    *(undefined4 *)(iVar5 + 0x34) = 0xffffffff;
    *(undefined4 *)(iVar5 + 0x48) = DAT_016b3c28;
    *(undefined4 *)(iVar5 + 0x4c) = DAT_016b3c2c;
    *(undefined4 *)(iVar5 + 0x50) = DAT_016b3c30;
    *(undefined4 *)(iVar5 + 0x54) = DAT_016b3c28;
    *(undefined4 *)(iVar5 + 0x58) = DAT_016b3c2c;
    *(undefined4 *)(iVar5 + 0x5c) = DAT_016b3c30;
    *(undefined4 *)(iVar5 + 0x60) = DAT_015a7c4c;
    *(undefined4 *)(iVar5 + 100) = DAT_015a7c50;
    *(undefined4 *)(iVar5 + 0x68) = DAT_015a7c54;
    *(undefined4 *)(iVar5 + 0x6c) = DAT_015a7c58;
    *(undefined4 *)(iVar5 + 0x70) = 0;
    *(undefined1 *)(iVar5 + 0x74) = 0;
    *(undefined4 *)(iVar5 + 0x78) = 0;
    *(undefined4 *)(iVar5 + 4) = 0;
    *(undefined1 *)(iVar5 + 8) = 0;
    FUN_00e59260(*param_1);
  }
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e7b240 @ 0x00e7b240 (SporeApp(V2).c:1668005) [ci_lift, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e7b240_ghidra(uint param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (puVar1 != (uint *)0x0) {
    FUN_00e7a4a0(puVar1,0,0,'\x01',3,param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7b410 @ 0x00e7b410 (SporeApp(V2).c:1668019)
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
void FUN_00e7b410(uint param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  void *this;
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 == *(uint *)(DAT_016b3c04 + 0x411c)) {
    this = (void *)FUN_00b3d4d0();
    FUN_00ad7e40(this,uVar1);
    *(undefined1 *)(DAT_016b3c0c + 0x936) = 0;
    *(undefined1 *)(DAT_016b3c04 + 0x51d8) = 1;
    *(undefined1 *)(DAT_016b3c04 + 0x51d9) = param_2;
    return;
  }
  FUN_00e780a0(param_1,'\x01',0.0,'\0');
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e7b470 @ 0x00e7b470 (SporeApp(V2).c:1668040) [ci_lift, code_label, regvars, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e7b470_ghidra(uint *param_1, int param_2, undefined4 *param_3)
{
  extern uint LAB_00e7b280();
  undefined4 *in_EAX;
  undefined4 uVar1;
  uint *puVar2;
  uint *unaff_ESI;
  float10 fVar3;
  
  if (((((char)param_1[0x5f] == '\0') && (*(char *)((int)param_1 + 0x17b) == '\0')) &&
      ((char)unaff_ESI[0x5e] == '\0')) && (*(char *)((int)unaff_ESI + 0x17f) == '\0')) {
    uVar1 = FUN_00e57460((int)unaff_ESI,(int *)param_1);
    if ((char)uVar1 == '\0') {
      puVar2 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*unaff_ESI);
      fVar3 = FUN_00e6d200(puVar2,0,5,puVar2[0x6c]);
      FUN_00e51ee0(4,(float)fVar3,*unaff_ESI,*param_1,param_2,0xffffffff,0,0,0,0,in_EAX,param_3,
                   (undefined4 *)0x0,0,0,0);
      FUN_00e528d0(&LAB_00e7b280);
      FUN_00e59560(*param_1,param_2);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7b540 @ 0x00e7b540 (SporeApp(V2).c:1668066)
undefined4 FUN_00e7b540(int param_1, int param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = 0;
  switch(*(undefined4 *)(param_1 + 0x24)) {
  case 10: ;
    if (param_2 == 0) {
      uVar2 = FUN_00e7b0a0(*(uint *)(param_1 + 0x28),*(uint *)(param_1 + 0x2c),
                           (float *)(param_1 + 0x48),(uint *)(param_1 + 0x54),
                           *(undefined4 *)(param_1 + 0x38),param_3);
      return uVar2;
    }
    break;
  case 0x12: ;
  case 0x13: ;
  case 0x14: ;
    iVar1 = param_2;
    if (param_2 != 0) {
      iVar1 = param_2 + -1;
    }
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

// FUN_00e7b5d0 @ 0x00e7b5d0 (SporeApp(V2).c:1668095) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00e7b5d0_ghidra(int param_1, uint *param_2)
{
  uint *puVar1;
  
  if ((*(char *)(param_1 + 0x112) != '\x01') && (*(char *)(param_1 + 0x113) != '\x01')) {
    FUN_00743b50(&param_1);
    puVar1 = param_2;
    thunk_FUN_00e823a0((uint *)param_2[0x42],&param_1);
    FUN_00e780a0(*puVar1,'\x01',0.0,'\0');
    return (undefined4)FUN_00e82130(&param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e7b630 @ 0x00e7b630 (SporeApp(V2).c:1668113) [ci_lift, frame, regvars, unknown_ret]
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
undefined4 FUN_00e7b630_ghidra(uint *param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint *unaff_ESI;
  float10 fVar5;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if ((((*(char *)((int)unaff_ESI + 0x112) != '\x01') &&
       (*(char *)((int)unaff_ESI + 0x113) != '\x01')) && ((char)unaff_ESI[0x5e] == '\0')) &&
     ((*(char *)((int)unaff_ESI + 0x17f) == '\0' && (*(char *)((int)param_1 + 0x17b) == '\0')))) {
    puVar2 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*unaff_ESI);
    fVar5 = FUN_00e6d200(puVar2,0,0x31,puVar2[0x6c]);
    local_4 = (float)fVar5;
    uVar1 = *unaff_ESI;
    uVar3 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
    iVar4 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar3);
    *(float *)(iVar4 + 0x1c) = local_4;
    *(float *)(iVar4 + 0x20) = local_4;
    *(undefined4 *)(iVar4 + 0x24) = 0x20;
    *(uint *)(iVar4 + 0x28) = uVar1;
    *(undefined4 *)(iVar4 + 0x2c) = 0;
    *(undefined4 *)(iVar4 + 0x30) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x34) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x38) = 0;
    *(undefined4 *)(iVar4 + 0x3c) = 0;
    *(undefined4 *)(iVar4 + 0x40) = 0;
    *(undefined4 *)(iVar4 + 0x44) = 0;
    *(undefined4 *)(iVar4 + 0x48) = DAT_016b3c28;
    *(undefined4 *)(iVar4 + 0x4c) = DAT_016b3c2c;
    *(undefined4 *)(iVar4 + 0x50) = DAT_016b3c30;
    *(undefined4 *)(iVar4 + 0x54) = DAT_016b3c28;
    *(undefined4 *)(iVar4 + 0x58) = DAT_016b3c2c;
    *(undefined4 *)(iVar4 + 0x5c) = DAT_016b3c30;
    *(undefined4 *)(iVar4 + 0x60) = DAT_015a7c4c;
    *(undefined4 *)(iVar4 + 100) = DAT_015a7c50;
    *(undefined4 *)(iVar4 + 0x68) = DAT_015a7c54;
    *(undefined4 *)(iVar4 + 0x6c) = DAT_015a7c58;
    *(undefined4 *)(iVar4 + 0x70) = 0;
    *(undefined1 *)(iVar4 + 0x74) = 0;
    *(undefined4 *)(iVar4 + 0x78) = 0;
    *(undefined4 *)(iVar4 + 4) = 0;
    *(undefined1 *)(iVar4 + 8) = 0;
    FUN_00743b50(&local_8);
    iVar4 = thunk_FUN_00e823a0((uint *)param_1[0x42],&local_8);
    FUN_00e5d7b0(*(void **)(iVar4 + 0xb8),(int)*(void **)(iVar4 + 0xb8));
    FUN_00e780a0(*param_1,'\x01',0.0,'\0');
    FUN_00e59a70();
    FUN_00e82130(&local_8);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e7b7c0 @ 0x00e7b7c0 (SporeApp(V2).c:1668172) [ci_lift, frame, regvars, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e7b7c0_ghidra(float *param_1, double param_2_)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
  void *in_EAX;
  uint *puVar1;
  int iVar2;
  uint *unaff_ESI;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar1 = KeyMap4_operatorIndex(in_EAX,unaff_ESI);
  *puVar1 = *unaff_ESI;
  if (*unaff_ESI != *(uint *)(DAT_016b3c04 + 0x516c)) {
    if (unaff_ESI[0x3f] == 0) {
      FUN_00743b50(&local_4);
      iVar2 = thunk_FUN_00e823a0((uint *)unaff_ESI[0x42],&local_4);
      FUN_00e77ac0(*(uint **)(iVar2 + 0xd8),param_1,param_2);
      FUN_00e82130(&local_4);
    }
    else {
      puVar1 = (uint *)SP_StaticResourceHandle(7);
      FUN_00e77ac0(puVar1,param_1,param_2);
    }
    local_4 = -0x9dfbfe4;
    FUN_00e61b90(unaff_ESI[0xd7],&local_4,
                 (uint)(unaff_ESI[0xd7] != *(uint *)(DAT_016b3c04 + 0x40fc)),(float *)0x0);
    FUN_00e780a0(*unaff_ESI,'\x01',param_2,'\0');
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7b9b0 @ 0x00e7b9b0 (SporeApp(V2).c:1668254) [ci_lift, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e7b9b0_ghidra(uint param_1, uint param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  uint uVar1;
  
  FUN_00e780a0(param_2,'\x01',param_3,'\0');
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (uVar1 != 0) {
    if (*(uint *)(uVar1 + 0x168) != 0) {
      FUN_00e59200(*(uint *)(uVar1 + 0x168));
      *(undefined4 *)(uVar1 + 0x168) = 0;
    }
    *(undefined4 *)(uVar1 + 0x220) = *(undefined4 *)(DAT_016b3c04 + 0x411c);
    *(undefined4 *)(uVar1 + 0x21c) = 0x43960000;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7cb90 @ 0x00e7cb90 (SporeApp(V2).c:1668899) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e7cb90_ghidra(void)
{
  if (*(char *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x69) == '\0') {
    return (undefined4)FUN_00e79720();
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7cbb0 @ 0x00e7cbb0 (SporeApp(V2).c:1668911) [ci_lift, regvars, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c10
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
#define DAT_016b3c10 (*(uint *)GIMG(0x16b3c10))
undefined4 FUN_00e7cbb0_ghidra(int param_1_, int param_2_)
{
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  char cVar1;
  int *in_EAX;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  cVar1 = param_1;
  iVar2 = FUN_00b3d4d0();
  FUN_00ad7dc0(iVar2);
  if (cVar1 != '\0') {
    (**(code **)(*in_EAX + 0xc))((void *)(in_EAX), 1);
  }
  (**(code **)(*in_EAX + 4))((void *)(in_EAX));
  if (param_2 != '\x01') {
    FUN_00743b50((undefined4 *)&param_1);
    iVar2 = FUN_00e4ce40((undefined4 *)&param_1);
    iVar2 = *(int *)(iVar2 + 0xdc);
    FUN_00e82130((int *)&param_1);
    if (iVar2 != 1) {
      FUN_00743b50((undefined4 *)&param_1);
      iVar2 = FUN_00e4ce40((undefined4 *)&param_1);
      iVar2 = *(int *)(iVar2 + 0xdc);
      FUN_00e82130((int *)&param_1);
      if (iVar2 != 2) {
        iVar2 = FUN_00e4fca0();
        if (iVar2 != 0) {
          return GHIDRA_UNKNOWN_RET;
        }
        uVar3 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x54),DAT_016b3c10);
        if (cVar1 == '\0') {
          return GHIDRA_UNKNOWN_RET;
        }
        if (uVar3 == 0) {
          uVar3 = FUN_00e56870();
        }
        return (undefined4)FUN_00e7ba30(*(float *)(uVar3 + 0x1c) - 4.0);
      }
    }
    if (cVar1 != '\0') {
      FUN_00e53660(2,'\x01');
      *(undefined1 *)(DAT_016b3c0c + 0x938) = 1;
      puVar4 = (undefined4 *)EA_Hash_FNV1_String8((byte *)"CAllout_CLG_Opening",0x811c9dc5,1);
      FUN_00e50450(puVar4);
      puVar4 = (undefined4 *)EA_Hash_FNV1_String8((byte *)"CAllout_CLG_ProgressBar",0x811c9dc5,1);
      FUN_00e50450(puVar4);
      return GHIDRA_UNKNOWN_RET;
    }
    piVar5 = (int *)FUN_0067dd30();
    iVar2 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), 0x4ea96cb);
    if (iVar2 != 0) {
      FUN_00e56a10();
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c10
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))
#define DAT_016b3c10 (*(undefined4 *)GIMG(0x16b3c10))

// FUN_00e7d070 @ 0x00e7d070 (SporeApp(V2).c:1669130) [ci_lift, code_label, frame, regvars, ret_tailcall, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e7d070_ghidra(int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00e7d248();
  extern uint LAB_00e7d26e();
  extern uint LAB_00e7d2aa();
  extern uint LAB_00e7d2b7();
  float *pfVar1;
  uint uVar2;
  float fVar3;
  uint *in_EAX;
  uint *puVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  uint *puVar11;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(uint, [9], 0x24)
  
  if (*(uint *)(DAT_016b3c04 + 0x411c) == 0) {
    return GHIDRA_UNKNOWN_RET;
  }
  puVar4 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  FUN_00743b50(&local_2c);
  iVar9 = 0;
  if ((in_EAX != DAT_016b3c14) && (iVar9 = thunk_FUN_00e823a0(in_EAX,&local_2c), iVar9 != 0)) {
    if (*(char *)(iVar9 + 0x314) != '\0') {
      FUN_00e671c0(puVar4);
    }
    if (*(char *)(iVar9 + 0x315) != '\0') {
      FUN_00e77d50(param_2);
    }
  }
  uVar2 = puVar4[0x91];
  pfVar1 = (float *)(puVar4 + 0x91);
  if ((int)uVar2 < 6) {
    if (iVar9 == 0) {
      if (*(uint *)(DAT_016b3c04 + 0x411c) == *puVar4) {
        FUN_00e62340(puVar4,uVar2);
      }
      *pfVar1 = (float)((int)*pfVar1 + 2);
    }
    else if (0 < *(int *)(iVar9 + 0x310)) {
      if (*(uint *)(DAT_016b3c04 + 0x411c) == *puVar4) {
        FUN_00e62340(puVar4,uVar2);
      }
      if (*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c) == 0) {
        *pfVar1 = (float)((int)*pfVar1 + *(int *)(iVar9 + 0x310) * 2);
      }
      else {
        *pfVar1 = (float)((int)*pfVar1 + *(int *)(iVar9 + 0x310));
      }
    }
  }
  local_28 = 8.40779e-45;
  pfVar5 = pfVar1;
  if (5 < (int)*pfVar1) {
    pfVar5 = &local_28;
  }
  *pfVar1 = *pfVar5;
  if (iVar9 == 0) {
    local_28 = 1.4013e-44;
    fVar3 = local_28;
  }
  else {
    fVar3 = *(float *)(iVar9 + 0x30c);
    if (*(float *)(iVar9 + 0x30c) == 0.0) {
      return (undefined4)FUN_00e82130(&local_2c);
    }
  }
  local_28 = fVar3;
  *(undefined1 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0xe1) = 1;
  FUN_00e51650();
  iVar7 = *(int *)(DAT_016b3c04 + 0x5190);
  if ((*(char *)(iVar7 + 0x69) == '\0') && (0x95 < *(int *)(iVar7 + 0x1c))) {
    *(undefined4 *)(DAT_016b3c04 + 0x51d0) = 0x40c00000;
    *(undefined1 *)(iVar7 + 0x69) = 1;
  }
  iVar7 = *(int *)(DAT_016b3c04 + 0x5190);
  if (*(int *)(iVar7 + 0x80) == 1) {
    piVar6 = (int *)(iVar7 + 0x84);
    local_30 = 5;
    if (*(int *)(iVar7 + 0x84) != 5) {
      iVar7 = *(int *)(iVar7 + 0x84) + 1;
      *piVar6 = iVar7;
      piVar8 = &local_30;
      if (iVar7 < 6) {
        piVar8 = piVar6;
      }
      iVar7 = *piVar8;
      *piVar6 = iVar7;
      if (iVar7 == 5) {
        FUN_00e53460();
      }
    }
  }
  if (iVar9 == 0) {
LAB_00e7d248: ;
    local_30 = CONCAT31(GHIDRA_PART(uint3, local_30, 1),1);
  }
  else if ((*(byte *)(iVar9 + 0xb0) & 1) == 0) {
LAB_00e7d26e: ;
    local_30 = CONCAT31(GHIDRA_PART(uint3, local_30, 1),*(int *)(iVar9 + 0xb4) == 3);
  }
  else {
    if (param_1 != 2) {
      if (param_1 == 3) goto LAB_00e7d248;
      if (param_1 != 4) goto LAB_00e7d26e;
    }
    local_30 = (uint)GHIDRA_PART(uint3, local_30, 1) << 8;
  }
  FUN_00e7ce10(local_28,(char)local_30);
  if (iVar9 == 0) {
LAB_00e7d2b7: ;
    puVar4 = local_24;
    iVar9 = *(int *)(DAT_016b3c04 + 0x5190);
    puVar11 = local_24 + 6;
    uVar10 = 0x9ef61113;
  }
  else {
    if ((*(byte *)(iVar9 + 0xb0) & 1) == 0) {
LAB_00e7d2aa: ;
      if (*(int *)(iVar9 + 0xb4) == 3) goto LAB_00e7d2b7;
    }
    else if (param_1 != 2) {
      if (param_1 == 3) goto LAB_00e7d2b7;
      if (param_1 != 4) goto LAB_00e7d2aa;
    }
    puVar4 = local_24 + 6;
    iVar9 = *(int *)(DAT_016b3c04 + 0x5190);
    puVar11 = local_24;
    uVar10 = 0xac7161b5;
  }
  local_24[8] = 0;
  local_24[7] = 0;
  local_24[6] = 0;
  local_24[5] = 0;
  local_24[4] = 0;
  local_24[3] = 0;
  local_24[2] = 0;
  local_24[1] = 0;
  local_24[0] = 0;
  FUN_00e394f0(uVar10,(uint *)(iVar9 + 0x10),puVar11,local_24 + 3,puVar4);
  return (undefined4)FUN_00e82130(&local_2c);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7d720 @ 0x00e7d720 (SporeApp(V2).c:1669441) [ci_lift, unknown_ret, vcall_this]
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
undefined4 FUN_00e7d720_ghidra(int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  
  if (param_1 == '\0') {
    FUN_00e7ce10(7.00649e-44,'\x01');
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),0x5af4ae3,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e7d800 @ 0x00e7d800 (SporeApp(V2).c:1669484) [ci_lift, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e7d800_ghidra(uint param_1, undefined4 param_2, int param_3, int param_4_, double param_5_)
{
  char param_4 = (char)param_4_;
  float param_5 = (float)param_5_;
  uint *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if ((puVar1 != (uint *)0x0) && (param_4 != '\0')) {
    FUN_00e7d760(param_3,param_5);
    iVar2 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),param_1);
    iVar3 = SP_StaticResourceHandle(0x17);
    if (*(int *)(iVar2 + 0x108) == iVar3) {
      iVar2 = SP_StaticResourceHandle(0x16);
      if (param_3 == iVar2) {
        FUN_00e72430(puVar1);
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7d880 @ 0x00e7d880 (SporeApp(V2).c:1669508) [ci_lift, regvars]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e7d880_ghidra(int *param_1, uint *param_2, int param_3)
{
  int *piVar1;
  uint *puVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  void *this;
  undefined4 extraout_ECX;
  float10 fVar8;
  float in_XMM0_Da;
  float fVar9;
  undefined4 uVar10;
  
  puVar2 = param_2;
  if (*param_2 == *(uint *)(DAT_016b3c04 + 0x411c)) {
    if (*(char *)(*(int *)(DAT_016b3c04 + 0x5190) + 0xe8) != '\0') {
      *(int *)(DAT_016b3c04 + 0x411c) = *param_1;
      iVar4 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
      piVar1 = (int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
      *piVar1 = *piVar1 + 0x96;
      FUN_00e4eea0(*(int *)(DAT_016b3c04 + 0x5190),*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c))
      ;
      fVar9 = in_XMM0_Da;
      FUN_00e4eea0(extraout_ECX,iVar4);
      if (in_XMM0_Da != fVar9) {
        *(float *)(DAT_016b3c04 + 0x5150) = fVar9;
        FUN_00e7cd10();
      }
      FUN_00e780a0(*puVar2,'\x01',0.0,'\0');
      iVar4 = *(int *)(DAT_016b3c04 + 0x5190);
      *(int *)(iVar4 + 0x10) = param_1[0x3f];
      *(int *)(iVar4 + 0x14) = param_1[0x40];
      *(int *)(iVar4 + 0x18) = param_1[0x41];
      return;
    }
    *(int *)(DAT_016b3c0c + 0xe0) = *param_1;
    iVar4 = DAT_016b3c0c;
    *(undefined4 *)(DAT_016b3c0c + 0x54) = *(undefined4 *)(DAT_016b3c0c + 0x48);
    *(undefined4 *)(iVar4 + 0x58) = *(undefined4 *)(iVar4 + 0x4c);
    *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)(iVar4 + 0x50);
    iVar4 = DAT_016b3c0c;
    *(undefined4 *)(DAT_016b3c0c + 0x60) = *(undefined4 *)(DAT_016b3c0c + 0x48);
    *(undefined4 *)(iVar4 + 100) = *(undefined4 *)(iVar4 + 0x4c);
    *(undefined4 *)(iVar4 + 0x68) = *(undefined4 *)(iVar4 + 0x50);
  }
  *(undefined1 *)(param_2 + 0x45) = 1;
  if ((*param_1 == *(int *)(DAT_016b3c04 + 0x411c)) && (*(char *)((int)param_2 + 0x112) == '\0')) {
    FUN_00e514c0();
    FUN_00743b50(&param_2);
    iVar4 = thunk_FUN_00e823a0((uint *)puVar2[0x42],&param_2);
    bVar3 = FUN_00e509d0(param_3,iVar4);
    if (!bVar3) {
      piVar1 = (int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x6c);
      *piVar1 = *piVar1 + 1;
    }
    FUN_00e82130((int *)&param_2);
  }
  if (*puVar2 == *(uint *)(DAT_016b3c04 + 0x411c)) {
    FUN_00e5c8e0();
  }
  if (puVar2[0x3f] == 0) {
    FUN_00e780a0(*puVar2,'\x01',0.0,'\0');
    return;
  }
  uVar5 = EA_Hash_FNV1_String8((byte *)"cell_death_eaten",0x811c9dc5,1);
  FUN_00e66840((int)puVar2,uVar5);
  puVar6 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*puVar2);
  fVar8 = FUN_00e6d200(puVar6,0,9,puVar6[0x6c]);
  param_2 = (uint *)ghidra_f2p((float)fVar8);
  uVar5 = *puVar2;
  uVar7 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
  iVar4 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar7);
  *(uint **)(iVar4 + 0x1c) = param_2;
  *(uint **)(iVar4 + 0x20) = param_2;
  *(undefined4 *)(iVar4 + 0x24) = 7;
  *(uint *)(iVar4 + 0x28) = uVar5;
  *(undefined4 *)(iVar4 + 0x2c) = 0;
  *(undefined4 *)(iVar4 + 0x38) = 0;
  *(undefined4 *)(iVar4 + 0x3c) = 0;
  *(undefined4 *)(iVar4 + 0x40) = 0;
  *(undefined4 *)(iVar4 + 0x44) = 0;
  *(undefined4 *)(iVar4 + 0x30) = 0xffffffff;
  *(undefined4 *)(iVar4 + 0x34) = 0xffffffff;
  *(undefined4 *)(iVar4 + 0x48) = DAT_016b3c28;
  *(undefined4 *)(iVar4 + 0x4c) = DAT_016b3c2c;
  *(undefined4 *)(iVar4 + 0x50) = DAT_016b3c30;
  *(undefined4 *)(iVar4 + 0x54) = DAT_016b3c28;
  *(undefined4 *)(iVar4 + 0x58) = DAT_016b3c2c;
  *(undefined4 *)(iVar4 + 0x5c) = DAT_016b3c30;
  *(undefined4 *)(iVar4 + 0x60) = DAT_015a7c4c;
  *(undefined4 *)(iVar4 + 100) = DAT_015a7c50;
  *(undefined4 *)(iVar4 + 0x68) = DAT_015a7c54;
  *(undefined4 *)(iVar4 + 0x6c) = DAT_015a7c58;
  *(undefined4 *)(iVar4 + 0x70) = 0;
  *(undefined1 *)(iVar4 + 0x74) = 0;
  *(undefined4 *)(iVar4 + 0x78) = 0;
  *(undefined4 *)(iVar4 + 4) = 0;
  *(undefined1 *)(iVar4 + 8) = 0;
  if (*(uint *)(DAT_016b3c04 + 0x411c) == *puVar2) {
    uVar10 = 1;
    this = (void *)FUN_00b3d4d0();
    FUN_00ad7e40(this,uVar10);
    *(undefined1 *)(DAT_016b3c0c + 0x936) = 1;
    *(uint *)(DAT_016b3c04 + 0x5194) = uVar7;
  }
  FUN_00e59500(*puVar2);
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e7dbd0 @ 0x00e7dbd0 (SporeApp(V2).c:1669623) [ci_lift, frame, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e7dbd0_ghidra(uint param_1, uint param_2, int param_3, undefined4 param_4, double param_5_)
{
  GHIDRA_FRAME(0x10);
  float param_5 = (float)param_5_;
  float *pfVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  float *pfVar5;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar2 = (int *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (piVar2 != (int *)0x0) {
    FUN_00e7d760(param_4,param_5);
    if (piVar2[0x5a] != 0) {
      FUN_00e59200(piVar2[0x5a]);
      piVar2[0x5a] = 0;
    }
    puVar3 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_2);
    if (puVar3 != (uint *)0x0) {
      if (puVar3[0x5a] != 0) {
        FUN_00e59200(puVar3[0x5a]);
        piVar2[0x5a] = 0;
      }
      if ((((*(uint *)(DAT_016b3c04 + 0x411c) == param_1) ||
           (*(uint *)(DAT_016b3c04 + 0x411c) == param_2)) &&
          (local_10 = (float)(int)puVar3[0x91] * 0.16666667, puVar3[0x92] != 0)) &&
         (iVar4 = FUN_00e62200(*puVar3,local_10), iVar4 != 0)) {
        *(undefined4 *)(iVar4 + 0x24) = 0x3f000000;
      }
      pfVar1 = (float *)(puVar3 + 0x91);
      iVar4 = FUN_00e58980(piVar2,(int *)puVar3);
      *pfVar1 = (float)((int)*pfVar1 - iVar4);
      local_10 = 0.0;
      pfVar5 = pfVar1;
      if ((int)*pfVar1 < 1) {
        pfVar5 = &local_10;
      }
      *pfVar1 = *pfVar5;
      FUN_00e576f0(param_1);
      FUN_00e7a770(param_2,*piVar2,piVar2[0x42],*(uint *)(DAT_016b3c04 + 0x411c) == param_1,6,
                   param_5);
      FUN_00e67d30(&local_c,(int)piVar2,param_3);
      local_c = local_c * 2.0;
      local_8 = local_8 * 2.0;
      local_4 = local_4 * 2.0;
      FUN_00e72530(puVar3,param_3,&local_c);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7dd90 @ 0x00e7dd90 (SporeApp(V2).c:1669679) [ci_lift, frame, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e7dd90_ghidra(uint param_1, uint param_2, int param_3, undefined4 param_4, double param_5_)
{
  GHIDRA_FRAME(0x10);
  float param_5 = (float)param_5_;
  float *pfVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  float *pfVar5;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar2 = (int *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (piVar2 != (int *)0x0) {
    FUN_00e7d760(param_4,param_5);
    if (piVar2[0x5a] != 0) {
      FUN_00e59200(piVar2[0x5a]);
      piVar2[0x5a] = 0;
    }
    puVar3 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_2);
    if (puVar3 != (uint *)0x0) {
      if ((((*(uint *)(DAT_016b3c04 + 0x411c) == param_1) ||
           (*(uint *)(DAT_016b3c04 + 0x411c) == param_2)) &&
          (local_10 = (float)(int)puVar3[0x91] * 0.16666667, puVar3[0x92] != 0)) &&
         (iVar4 = FUN_00e62200(*puVar3,local_10), iVar4 != 0)) {
        *(undefined4 *)(iVar4 + 0x24) = 0x3f000000;
      }
      pfVar1 = (float *)(puVar3 + 0x91);
      iVar4 = FUN_00e58980(piVar2,(int *)puVar3);
      *pfVar1 = (float)((int)*pfVar1 - iVar4);
      local_10 = 0.0;
      pfVar5 = pfVar1;
      if ((int)*pfVar1 < 1) {
        pfVar5 = &local_10;
      }
      *pfVar1 = *pfVar5;
      FUN_00e576f0(param_1);
      FUN_00e7a770(param_2,*piVar2,piVar2[0x42],*(uint *)(DAT_016b3c04 + 0x411c) == param_1,6,
                   param_5);
      FUN_00e67d30(&local_c,(int)piVar2,param_3);
      FUN_00e72530(puVar3,param_3,&local_c);
      local_c = -local_c;
      local_8 = local_8 ^ 0x80000000;
      local_4 = local_4 ^ 0x80000000;
      FUN_00e72530(piVar2,-1,&local_c);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7df40 @ 0x00e7df40 (SporeApp(V2).c:1669732) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e7df40_ghidra(uint param_1, uint param_2, undefined4 param_3, double param_4_)
{
  float param_4 = (float)param_4_;
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  
  uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (uVar2 != 0) {
    FUN_00e7d760(param_3,param_4);
    if (*(uint *)(uVar2 + 0x168) != 0) {
      FUN_00e59200(*(uint *)(uVar2 + 0x168));
      *(undefined4 *)(uVar2 + 0x168) = 0;
    }
  }
  puVar3 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_2);
  if (puVar3 != (uint *)0x0) {
    uVar1 = puVar3[0xd6];
    uVar2 = uVar1 - 1;
    uVar4 = FUN_00e56f20(uVar2);
    if ((char)uVar4 == '\0') {
      return (undefined4)FUN_00e780a0(*puVar3,'\x01',0.0,'\0');
    }
    puVar3[0x2d] = (uint)((*(float *)(&DAT_01483bc8 + uVar2 * 4) /
                          *(float *)(&DAT_01483bc8 + uVar1 * 4)) * (float)puVar3[0x2d]);
    puVar3[0xd6] = uVar2;
    if (0.0 < (float)puVar3[0x7c]) {
      puVar3[0x7c] = 0;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7e020 @ 0x00e7e020 (SporeApp(V2).c:1669769) [ci_lift, code_label, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e7e020_ghidra(uint *param_1, void *param_2, int param_3)
{
  extern uint LAB_00e7db80();
  uint in_EAX;
  uint *puVar1;
  uint *unaff_ESI;
  uint uVar2;
  float10 fVar3;
  
  if (*(char *)((int)unaff_ESI + 0x179) == '\0') {
    if ((((*(char *)((int)unaff_ESI + 0x111) == '\x01') ||
         (*(char *)((int)unaff_ESI + 0x17b) != '\0')) || ((char)param_1[0x5e] != '\0')) ||
       (in_EAX = FUN_00e57460((int)param_1,(int *)unaff_ESI), (char)in_EAX != '\0')) {
      return in_EAX & 0xffffff00;
    }
    uVar2 = 0xb;
    if (param_3 == 2) {
      uVar2 = 0xc;
    }
    puVar1 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*param_1);
    fVar3 = FUN_00e6d200(puVar1,0,uVar2,puVar1[0x6c]);
    FUN_00e51ee0(1,(float)fVar3,*param_1,*unaff_ESI,param_2,0xffffffff,param_3,unaff_ESI[0x42],0,0,
                 (undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0,0,0,0);
    FUN_00e528d0(&LAB_00e7db80);
    FUN_00e528f0(0,(float)((float10)0.33333334 * fVar3));
    in_EAX = FUN_00e69a90(param_2,*unaff_ESI,param_3,(float)((float10)0.33333334 * fVar3),0.0);
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7e7a0 @ 0x00e7e7a0 (SporeApp(V2).c:1669997) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e7e7a0(double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  int iVar1;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = FUN_00e31100();
  iVar1 = FUN_00b72230((void *)(DAT_016b3c04 + 0x54),&local_4);
  while (iVar1 != 0) {
    FUN_00e7e6c0(param_1);
    iVar1 = FUN_00b72230((void *)(DAT_016b3c04 + 0x54),&local_4);
  }
  return;
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7f140 @ 0x00e7f140 (SporeApp(V2).c:1670270) [frame]
void FUN_00e7f140(uint *param_1, uint *param_2, double param_3_)
{
  GHIDRA_FRAME(0x30);
  float param_3 = (float)param_3_;
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
#define local_30 GHIDRA_FARR(uint, [12], 0x30)
  
  puVar2 = param_2;
  puVar1 = param_1;
  if (*param_1 == *param_2) {
    return;
  }
  FUN_00743b50(&param_1);
  iVar3 = thunk_FUN_00e823a0((uint *)puVar1[0x42],&param_1);
  FUN_00743b50(&param_2);
  iVar4 = thunk_FUN_00e823a0((uint *)puVar2[0x42],&param_2);
  if ((*(int *)(iVar3 + 0xb4) != 0) && (*(int *)(iVar4 + 0xb4) != 0)) {
    local_30[0] = 0;
    local_30[1] = 0;
    local_30[2] = 0;
    local_30[3] = 0;
    local_30[4] = 0;
    local_30[5] = 0;
    FUN_00e73dd0((int *)local_30,puVar1,puVar2,iVar3,iVar4);
    FUN_00e73dd0((int *)local_30,puVar2,puVar1,iVar4,iVar3);
    if ((local_30[2] != 0) && (local_30[2] != 0x16)) {
      FUN_00e7e7f0(local_30,param_3);
      FUN_00e82130((int *)&param_2);
      FUN_00e82130((int *)&param_1);
      return;
    }
    FUN_00e82130((int *)&param_2);
    FUN_00e82130((int *)&param_1);
    return;
  }
  FUN_00e82130((int *)&param_2);
  FUN_00e82130((int *)&param_1);
  return;
}
#undef local_30

// FUN_00e7f550 @ 0x00e7f550 (SporeApp(V2).c:1670424) [ci_lift]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
bool FUN_00e7f550_ghidra(void)
{
  uint uVar1;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x54),*(uint *)(DAT_016b3c04 + 0x5194));
  *(undefined4 *)(DAT_016b3c04 + 0x5194) = 0;
  if (uVar1 != 0) {
    FUN_00e7e130(0.0,'\x01','\0');
    FUN_00e7f550();
  }
  return uVar1 != 0;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7f5a0 @ 0x00e7f5a0 (SporeApp(V2).c:1670440) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
undefined4 FUN_00e7f5a0_ghidra(void)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x54),*(uint *)(DAT_016b3c04 + 0x5194));
  *(undefined4 *)(DAT_016b3c04 + 0x5194) = 0;
  if (uVar1 != 0) {
    FUN_00e7e130(0.0,'\x01','\0');
    return (undefined4)FUN_00e7f550();
  }
  iVar2 = FUN_00b3d4d0();
  if (((*(int *)(iVar2 + 0x2c) != 1) && (*(int *)(iVar2 + 0x2c) != 2)) &&
     (*(char *)(DAT_016b3c0c + 0x936) == '\0')) {
    FUN_00e02e80(*(void **)(DAT_016b3c0c + 0x98));
    uVar1 = FUN_00e00ac0();
    FUN_00e53660(2,(char)uVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e7f9b0 @ 0x00e7f9b0 (SporeApp(V2).c:1670614) [ci_lift, code_label, frame, vcall_this]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e7f9b0_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00e75c20();
  int *piVar1;
  int iVar2;
  int *piVar3;
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  DAT_016b3c04[0x1047] = 0;
  piVar3 = (int *)*DAT_016b3c04;
  if (piVar3 != (int *)0x0) {
    *DAT_016b3c04 = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  thunk_FUN_00f47380(DAT_016b3c04[0x1042]);
  piVar1 = DAT_016b3c04;
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)DAT_016b3c04[0x145f]);
  piVar3 = piVar1 + 0x145d;
  *piVar3 = (int)piVar3;
  piVar1[0x145e] = (int)piVar3;
  piVar1[0x145f] = 0;
  *(undefined1 *)(piVar1 + 0x1460) = 0;
  piVar1[0x1461] = 0;
  FUN_00b720e0(DAT_016b3c04 + 0x2a);
  FUN_00b720e0(DAT_016b3c04 + 0x31);
  erase_0a5f80(DAT_016b3c04 + 0x38,(undefined4 *)DAT_016b3c04[0x38],(undefined4 *)DAT_016b3c04[0x39]
              );
  piVar1 = DAT_016b3c04;
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)DAT_016b3c04[0x1f]);
  piVar3 = piVar1 + 0x1d;
  *piVar3 = (int)piVar3;
  piVar1[0x1e] = (int)piVar3;
  piVar1[0x1f] = 0;
  *(undefined1 *)(piVar1 + 0x20) = 0;
  piVar1[0x21] = 0;
  FUN_00b720e0(DAT_016b3c04 + 0x23);
  uStack_8 = FUN_00e31100();
  iVar2 = FUN_00b72230(DAT_016b3c04 + 0x15,&uStack_8);
  while (iVar2 != 0) {
    FUN_00e7e130(0.0,'\0','\x01');
    iVar2 = FUN_00b72230(DAT_016b3c04 + 0x15,&uStack_8);
  }
  FUN_00b720e0(DAT_016b3c04 + 0x15);
  uStack_4 = FUN_00e31100();
  iVar2 = FUN_00b72230(DAT_016b3c04 + 0xe,&uStack_4);
  while (iVar2 != 0) {
    if (*(int **)(iVar2 + 0x300) != (int *)0x0) {
      (**(code **)(**(int **)(iVar2 + 0x300) + 0xc))((void *)(*(int *)(iVar2 + 0x300)), 1);
      piVar3 = *(int **)(iVar2 + 0x300);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)(iVar2 + 0x300) = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    iVar2 = FUN_00b72230(DAT_016b3c04 + 0xe,&uStack_4);
  }
  FUN_00b720e0(DAT_016b3c04 + 0xe);
  FUN_00b720e0(DAT_016b3c04 + 7);
  erase_0a5f80(DAT_016b3c04 + 0x104a,(undefined4 *)DAT_016b3c04[0x104a],
               (undefined4 *)DAT_016b3c04[0x104b]);
  thunk_FUN_00bbad00(DAT_016b3c04[0x1041]);
  FUN_00e86ae0();
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x30))((void *)(piVar3), &LAB_00e75c20,0x4471c60,0xffffd8f1);
  piVar3 = (int *)DAT_016b3c04[0x1459];
  if (piVar3 != (int *)0x0) {
    DAT_016b3c04[0x1459] = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  return;
}
#undef uStack_8
#undef uStack_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e809a0 @ 0x00e809a0 (SporeApp(V2).c:1671031) [code_label, frame, vcall_this]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e809a0(undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00e80ac8();
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
#define local_39 GHIDRA_FVAR(char, 0x39)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  uVar1 = FUN_00e82c80(param_2,&local_38,&local_39,&local_34,&local_30);
  if (local_38 == 0x1100000) {
    if (local_39 == '\0') {
      iVar2 = FUN_00e51430(*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
      *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x2c) = iVar2 - local_34;
      *(undefined1 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0xe2) = 0;
      local_24 = 0;
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      local_c[0] = 0;
      local_c[1] = 0;
      local_c[2] = 0;
      FUN_00e394f0(0xdbd1b537,&local_30,local_c,&local_18,&local_24);
      iVar2 = 7;
      uVar1 = 7;
      pvVar3 = (void *)FUN_0067de90();
      puVar4 = FUN_00ba5410(pvVar3,uVar1,iVar2);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
        uVar6 = 7;
        pvVar3 = (void *)FUN_0067de90();
        puVar4 = (undefined4 *)FUN_007ec160(pvVar3,uVar6,puVar4);
        if (puVar4 == (undefined4 *)0x0) goto LAB_00e80ac8;
        FUN_007eb820(puVar4,0xc);
        *(undefined4 *)(puVar4[3] + 0x10) = 7;
      }
      *(undefined4 *)(puVar4[3] + 4) = local_2c;
      *(uint *)(puVar4[3] + 8) = local_30;
      *(undefined4 *)(puVar4[3] + 0xc) = local_28;
    }
  LAB_00e80ac8: ;
    FUN_00e624b0(local_30);
    FUN_00e4fbb0();
    iVar2 = *(int *)(DAT_016b3c04 + 0x5190);
    *(uint *)(iVar2 + 0x10) = local_30;
    *(undefined4 *)(iVar2 + 0x14) = local_2c;
    *(undefined4 *)(iVar2 + 0x18) = local_28;
    iVar2 = FUN_00e51430(*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
    *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x30) = iVar2;
    iVar2 = *(int *)(DAT_016b3c04 + 0x5190);
    FUN_00e7fd00(*(int *)(iVar2 + 0x1c),*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24),
                 *(undefined4 *)(iVar2 + 0x28),*(char *)(DAT_016b3c04 + 0x410c),
                 *(undefined4 *)(DAT_016b3c04 + 0x4110),'\0');
    piVar5 = (int *)SP_MessageServer();
    uVar1 = (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x6579712,0x26b05664,0);
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_39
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
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e82130 @ 0x00e82130 (SporeApp(V2).c:1671713) [ci_lift, unknown_ret]
undefined4 FUN_00e82130_ghidra(int *param_1)
{
  int *piVar1;
  
  if (*param_1 != 0) {
    piVar1 = (int *)(*param_1 + 0xc);
    *piVar1 = *piVar1 + -1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e821d0 @ 0x00e821d0 (SporeApp(V2).c:1671758) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined1 FUN_00e821d0_ghidra(uint param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffec;
  char cVar1;
  int *piVar2;
  int iVar3;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((param_1 != 0) && (param_1 != 0xffffffff)) {
    local_c = param_1;
    local_8 = *(undefined4 *)(param_2 + 8);
    local_4 = 0;
    piVar2 = (int *)FUN_0067dcd0();
    cVar1 = (**(code **)(*piVar2 + 0x14))((void *)(piVar2), &local_c,param_3);
    if (cVar1 == '\0') {
      piVar2 = (int *)FUN_0067dcd0();
      cVar1 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &stack0xffffffec,param_3,0,0,0,0);
      if (cVar1 == '\0') {
        return 0;
      }
      if ((int *)*param_3 == (int *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (**(code **)(*(int *)*param_3 + 0xc))((void *)(*param_3), 0x2269ed1);
      }
      if (*(code **)(param_2 + 0x20) != (code *)0x0) {
        (**(code **)(param_2 + 0x20))(*(undefined4 *)(iVar3 + 0x14));
      }
    }
    return 1;
  }
  return 0;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00e82280 @ 0x00e82280 (SporeApp(V2).c:1671797) [global_type_by_use, vcall_this]
void FUN_00e82280(void)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)*DAT_016b44f0;
  if (piVar2 != DAT_016b44f0) {
    do {
      piVar1 = (int *)piVar2[4];
      if (piVar1 != (int *)0x0) {
        piVar2[4] = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != DAT_016b44f0);
  }
  return;
}

// FUN_00e82340 @ 0x00e82340 (SporeApp(V2).c:1671848) [vcall_this]
int FUN_00e82340(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if ((undefined4 *)(iVar2 + 8) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 + 8) = *param_1;
    *(undefined4 *)(iVar2 + 0xc) = param_1[1];
    puVar1 = (undefined4 *)param_1[2];
    *(undefined4 **)(iVar2 + 0x10) = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
    *(undefined4 *)(iVar2 + 0x14) = param_1[3];
  }
  return iVar2;
}

// FUN_00e823a0 @ 0x00e823a0
/* GHIDRA-STUB: body failed to compile as C: 'uRam00000014' undeclared (first use in this function); did you mean 'UNK_00000014'? @@ return uRam00000014; */
undefined4 FUN_00e823a0_ghidra(uint *param_1, undefined4 *param_2)
{
  ghidra_unimplemented("FUN_00e823a0_ghidra");
  return (undefined4)0;
}
#if 0
  int iVar1;
  
  *param_2 = param_1;
  param_1[3] = param_1[3] + 1;
  if (param_1[2] == 0) {
    SP_LoadResource(param_1);
  }
  if ((int *)param_1[2] != (int *)0x0) {
    iVar1 = (**(code **)(*(int *)param_1[2] + 0xc))(0x2269ed1);
    return *(undefined4 *)(iVar1 + 0x14);
  }
  return uRam00000014;
#endif

// FUN_00e823e0 @ 0x00e823e0 (SporeApp(V2).c:1671889) [ci_lift, vcall_unknown_this]
void FUN_00e823e0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    if ((int *)puVar2[4] != (int *)0x0) {
      (**(code **)(*(int *)puVar2[4] + 4))();
    }
    FUN_00f47380((int)puVar2);
    puVar2 = puVar1;
  }
  return;
}

// FUN_00e82420 @ 0x00e82420 (SporeApp(V2).c:1671909) [frame, global_type_by_use]
undefined4 * FUN_00e82420(int param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  undefined4 *puVar2;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = DAT_016b44f0;
  puVar2 = (undefined4 *)*DAT_016b44f0;
  do {
    if (puVar2 == DAT_016b44f0) {
LAB_00e8244f: ;
      local_c = param_2;
      local_8 = 0;
      local_10 = param_1;
      local_4 = 0;
      puVar2 = (undefined4 *)FUN_00e82340(&local_10);
      *puVar2 = puVar1;
      puVar2[1] = puVar1[1];
      *(undefined4 **)puVar1[1] = puVar2;
      puVar1[1] = puVar2;
      return puVar2 + 2;
    }
    if ((puVar2[2] == param_1) && (puVar2[3] == param_2)) {
      if (puVar2 + 2 != (undefined4 *)0x0) {
        return puVar2 + 2;
      }
      goto LAB_00e8244f;
    }
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00e82490 @ 0x00e82490 (SporeApp(V2).c:1671947)
#undef DAT_016b44f0
#define DAT_016b44f0 (*(int *)GIMG(0x16b44f0))
void FUN_00e82490(void)
{
  DAT_016b44f0 = DoAllocateBuckets_e68c90(0xc,"Simulator",0);
  if (DAT_016b44f0 != 0) {
    *(int *)DAT_016b44f0 = DAT_016b44f0;
    *(int *)(DAT_016b44f0 + 4) = DAT_016b44f0;
    return;
  }
  DAT_016b44f0 = 0;
  return;
}
#undef DAT_016b44f0
#define DAT_016b44f0 (*(int * *)GIMG(0x16b44f0))

// FUN_00e824d0 @ 0x00e824d0 (SporeApp(V2).c:1671962)
#undef DAT_016b44f0
#define DAT_016b44f0 (*(int *)GIMG(0x16b44f0))
void FUN_00e824d0(void)
{
  undefined4 *puVar1;
  
  FUN_00e82280();
  puVar1 = DAT_016b44f0;
  if (DAT_016b44f0 != (undefined4 *)0x0) {
    FUN_00e823e0(DAT_016b44f0);
    FUN_00f47380((int)puVar1);
  }
  return;
}
#undef DAT_016b44f0
#define DAT_016b44f0 (*(int * *)GIMG(0x16b44f0))

// FUN_00e82500 @ 0x00e82500 (SporeApp(V2).c:1671978)
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00e82500(uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006a17e0(DAT_015fd918,0x28,param_1);
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00e82520 @ 0x00e82520 (SporeApp(V2).c:1671987) [regvars]
uint FUN_00e82520(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float in_XMM0_Da;
  float fVar1;
  float fVar2;
  float fVar3;
  float in_XMM1_Da;
  float fVar4;
  float in_XMM2_Da;
  
  fVar4 = in_XMM1_Da - in_XMM2_Da;
  fVar1 = (in_XMM0_Da - in_XMM2_Da) / fVar4;
  fVar2 = 0.0;
  if (0.0 <= fVar1) {
    fVar2 = fVar1;
  }
  if (1.0 <= fVar2) {
    fVar2 = 1.0;
  }
  fVar3 = (param_1 - in_XMM2_Da) / fVar4;
  fVar1 = 0.0;
  if (0.0 <= fVar3) {
    fVar1 = fVar3;
  }
  if (1.0 <= fVar1) {
    fVar1 = 1.0;
  }
  fVar4 = (param_2 - in_XMM2_Da) / fVar4;
  fVar3 = 0.0;
  if (0.0 <= fVar4) {
    fVar3 = fVar4;
  }
  if (1.0 <= fVar3) {
    fVar3 = 1.0;
  }
  return (((int)ROUND(fVar2 * 255.0) | 0xffffff00U) << 8 | (int)ROUND(fVar1 * 255.0)) << 8 |
         (int)ROUND(fVar3 * 255.0);
}

// FUN_00e82690 @ 0x00e82690 (SporeApp(V2).c:1672054) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00e82690_ghidra(void)
{
  return (undefined4)FUN_005ca880();
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e826b0 @ 0x00e826b0 (SporeApp(V2).c:1672063)
void FUN_00e826b0(int param_1, undefined4 param_2, undefined4 param_3)
{
  if (param_1 != 0) {
    FUN_00435f40(param_1,param_2,param_3,0);
  }
  return;
}

// FUN_00e826e0 @ 0x00e826e0 (SporeApp(V2).c:1672074) [ci_lift]
void FUN_00e826e0_ghidra(int param_1)
{
  if (param_1 != 0) {
    FUN_00572020();
  }
  return;
}

// FUN_00e82700 @ 0x00e82700 (SporeApp(V2).c:1672085) [ci_lift]
void FUN_00e82700_ghidra(int param_1)
{
  if (param_1 != 0) {
    FUN_009fbc50();
  }
  return;
}

// FUN_00e82750 @ 0x00e82750 (SporeApp(V2).c:1672108) [vcall_this]
void FUN_00e82750(int *param_1)
{
                    // WARNING: Could not recover jumptable at 0x00e82759. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x7c))((void *)(param_1));
  return;
}

// FUN_00e82760 @ 0x00e82760 (SporeApp(V2).c:1672119) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00e82760_ghidra(void)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_0067dd00();
                    // WARNING: Could not recover jumptable at 0x00e8276c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x54))((void *)(piVar1));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e828c0 @ 0x00e828c0 (SporeApp(V2).c:1672191)
void FUN_00e828c0(void)
{
  void *this;
  undefined *puVar1;
  
  puVar1 = &DAT_01654c01;
  this = (void *)FUN_00b3d320();
  FUN_00b1e410(this,puVar1);
  return;
}

// FUN_00e82900 @ 0x00e82900 (SporeApp(V2).c:1672205) [vcall_this]
bool FUN_00e82900(undefined4 param_1, undefined4 param_2)
{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00b3d250();
  cVar1 = (**(code **)(*piVar2 + 0x44))((void *)(piVar2), param_1,param_2);
  return cVar1 != '\0';
}

// FUN_00e82920 @ 0x00e82920 (SporeApp(V2).c:1672218)
undefined4 * FUN_00e82920(undefined4 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00f67d90(iVar2);
  if (iVar2 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return param_1;
  }
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00f67d90(iVar2);
  *param_1 = *(undefined4 *)(iVar2 + 0x68c);
  uVar1 = *(undefined4 *)(iVar2 + 0x694);
  param_1[1] = *(undefined4 *)(iVar2 + 0x690);
  param_1[2] = uVar1;
  return param_1;
}

// FUN_00e82970 @ 0x00e82970 (SporeApp(V2).c:1672243)
undefined4 FUN_00e82970(void)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  uVar2 = FUN_00c75420(iVar1);
  return uVar2;
}

// FUN_00e829a0 @ 0x00e829a0 (SporeApp(V2).c:1672262) [ci_lift, regvars, stackref]
void FUN_00e829a0_ghidra(void)
{
  undefined4 stack0x00000004;
  void *this;
  int *piVar1;
  
  piVar1 = (int *)&stack0x00000004;
  this = (void *)FUN_00401090();
  FUN_004df310(this,piVar1);
  return;
}

// FUN_00e829c0 @ 0x00e829c0 (SporeApp(V2).c:1672276) [ci_lift, unknown_ret]
undefined4 FUN_00e829c0_ghidra(uint param_1, undefined4 param_2)
{
  void *this;
  uint uVar1;
  
  this = (void *)thunk_FUN_0080fee0();
  uVar1 = GetWorldVisibility(this,param_1);
  while ((uVar1 & 0xff) == (uint)((char)param_2 == '\0')) {
    FUN_00810660(this,param_1,param_2);
    uVar1 = GetWorldVisibility(this,param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_cGonzagoSystem_UpdateForUI @ 0x00e82a10 (SporeApp(V2).c:1672293)
void SP_cGonzagoSystem_UpdateForUI(undefined4 param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  char cVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 uVar4;
  
  pvVar2 = (void *)thunk_FUN_0080fee0();
  uVar3 = GetWorldVisibility(pvVar2,0x5b598f8);
  cVar1 = (char)uVar3;
  while (cVar1 == '\0') {
    FUN_00810660(pvVar2,0x5b598f8,1);
    uVar3 = GetWorldVisibility(pvVar2,0x5b598f8);
    cVar1 = (char)uVar3;
  }
  switch(param_1) {
  case 0: ;
    FUN_00e829c0(0x5f1bfc10,0);
    FUN_00e829c0(0x2edd95ca,0);
    FUN_00e829c0(0xec2fd2c3,0);
    FUN_00e829c0(0xa01a43c8,0);
    FUN_00e829c0(0xcbdf6e1d,0);
    goto switchD_00e82a5b_default;
  case 1: ;
  case 3: ;
    FUN_00e829c0(0x5b598f6,0);
    uVar4 = 0;
    uVar3 = 0x5f1bfc10;
    goto LAB_00e82a75;
  case 2: ;
    FUN_00e829c0(0x5f1bfc10,1);
    uVar4 = 1;
    uVar3 = 0x5b598f6;
LAB_00e82a75: ;
    FUN_00e829c0(uVar3,uVar4);
    FUN_00e829c0(0x2edd95ca,0);
    FUN_00e829c0(0xec2fd2c3,0);
    FUN_00e829c0(0xa01a43c8,0);
    uVar4 = 0;
    break;
  case 4: ;
    FUN_00e829c0(0xa01a43c8,1);
    FUN_00e829c0(0x5b598f6,1);
    FUN_00e829c0(0x5f1bfc10,1);
    FUN_00e829c0(0x2edd95ca,1);
    FUN_00e829c0(0xec2fd2c3,1);
    uVar4 = 1;
    break;
  case 5: ;
    FUN_00e829c0(0xa01a43c8,1);
    FUN_00e829c0(0x5b598f6,1);
    FUN_00e829c0(0x5f1bfc10,1);
    FUN_00e829c0(0x2edd95ca,1);
    FUN_00e829c0(0xec2fd2c3,1);
    uVar4 = 0;
    break;
  default: ;
    goto switchD_00e82a5b_default;
  }
  FUN_00e829c0(0xcbdf6e1d,uVar4);
switchD_00e82a5b_default: ;
  if (param_2 != '\0') {
    pvVar2 = (void *)thunk_FUN_0080fee0();
    uVar3 = GetWorldVisibility(pvVar2,0xa01a43c8);
    cVar1 = (char)uVar3;
    while (cVar1 == '\x01') {
      FUN_00810660(pvVar2,0xa01a43c8,0);
      uVar3 = GetWorldVisibility(pvVar2,0xa01a43c8);
      cVar1 = (char)uVar3;
    }
  }
  return;
}

// FUN_00e82be0 @ 0x00e82be0 (SporeApp(V2).c:1672370)
void FUN_00e82be0(int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  void *pvVar1;
  char cVar2;
  
  if (param_2 != '\0') {
    pvVar1 = (void *)FUN_0067cac0();
    FUN_0067c830(pvVar1,param_1);
    return;
  }
  cVar2 = '\0';
  pvVar1 = (void *)FUN_0067cac0();
  FUN_0067c8c0(pvVar1,param_1,cVar2);
  return;
}

// FUN_00e82c10 @ 0x00e82c10 (SporeApp(V2).c:1672389) [ci_lift]
void FUN_00e82c10_ghidra(undefined4 *param_1)
{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)0x20f60c49;
  puVar3 = param_1;
  pvVar1 = (void *)FUN_0067cb30();
  FUN_0060f370(pvVar1,puVar2,puVar3);
  puVar2 = (undefined4 *)0xf43a2c4b;
  puVar3 = param_1;
  pvVar1 = (void *)FUN_0067cb30();
  FUN_0060f370(pvVar1,puVar2,puVar3);
  puVar3 = (undefined4 *)0x3f2955cd;
  pvVar1 = (void *)FUN_0067cb30();
  FUN_0060f370(pvVar1,puVar3,param_1);
  return;
}

// FUN_00e82c70 @ 0x00e82c70 (SporeApp(V2).c:1672412) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00e82c70_ghidra(void)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_00b3d340();
                    // WARNING: Could not recover jumptable at 0x00e82c7c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e82cc0 @ 0x00e82cc0 (SporeApp(V2).c:1672442)
undefined1 FUN_00e82cc0(void)
{
  int iVar1;
  
  iVar1 = FUN_00401030();
  return *(undefined1 *)(iVar1 + 0x1c);
}

// FUN_00e82cd0 @ 0x00e82cd0 (SporeApp(V2).c:1672453)
undefined1 FUN_00e82cd0(void)
{
  int iVar1;
  
  iVar1 = FUN_00401040();
  return *(undefined1 *)(iVar1 + 0x1c);
}

// FUN_00e82ce0 @ 0x00e82ce0 (SporeApp(V2).c:1672464) [ci_lift]
void FUN_00e82ce0_ghidra(undefined4 param_1)
{
  FUN_0102c7f0(param_1,'\x01');
  return;
}

// FUN_00e82cf0 @ 0x00e82cf0 (SporeApp(V2).c:1672473)
void FUN_00e82cf0(uint param_1, uint param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  void *this;
  
  this = (void *)FUN_00675250();
  FUN_00676ed0(this,param_1,param_2,param_3);
  return;
}

// FUN_00e82d10 @ 0x00e82d10 (SporeApp(V2).c:1672485) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00e82d10_ghidra(uint param_1)
{
  void *this;
  
  this = (void *)FUN_00675250();
  return (undefined4)FUN_00676710(this,param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e82d30 @ 0x00e82d30 (SporeApp(V2).c:1672497)
void FUN_00e82d30(void)
{
  void *pvVar1;
  
  pvVar1 = (void *)FUN_00675250();
  FUN_00676f20(pvVar1);
  return;
}

// FUN_00e82d40 @ 0x00e82d40 (SporeApp(V2).c:1672509)
void FUN_00e82d40(void)
{
  int iVar1;
  
  iVar1 = FUN_0067caf0();
  FUN_0067a120(iVar1);
  return;
}

// FUN_00e82d50 @ 0x00e82d50 (SporeApp(V2).c:1672521)
void FUN_00e82d50(undefined4 *param_1, undefined4 param_2)
{
  void *this;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  
  uVar1 = *param_1;
  piVar9 = (int *)0x0;
  uVar8 = 0;
  uVar7 = 0;
  uVar6 = 0xbf800000;
  uVar5 = 0xbf800000;
  piVar4 = (int *)0x0;
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  this = (void *)FUN_0067caf0();
  FUN_0067aaf0(this,uVar1,uVar2,uVar3,param_2,piVar4,uVar5,uVar6,uVar7,uVar8,piVar9);
  return;
}

// thunk_FUN_00809970 @ 0x00e82da0 (SporeApp(V2).c:1672551) [vcall_this]
undefined4 thunk_FUN_00809970(void)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = WindowManager();
  if (iVar1 != 0) {
    piVar2 = (int *)WindowManager();
    iVar1 = (**(code **)(*piVar2 + 0x84))((void *)(piVar2));
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}

// thunk_FUN_00809db0 @ 0x00e82db0 (SporeApp(V2).c:1672570) [ci_lift, vcall_this]
char thunk_FUN_00809db0_ghidra(undefined4 param_1, undefined4 *param_2)
{
  char cVar1;
  void *this;
  int *this_00;
  
  this = (void *)DoAllocateBuckets_e68c90(0x78,"UI/cSPUIMessageBox",0);
  if (this == (void *)0x0) {
    this_00 = (int *)0x0;
  }
  else {
    this_00 = FUN_00816cb0(this,param_1);
  }
  if (this_00 != (int *)0x0) {
    (**(code **)*this_00)((void *)(this_00));
  }
  cVar1 = FUN_00817040(this_00,param_2,1);
  if (cVar1 != '\0') {
    FUN_00816a20((int)this_00);
  }
  if (this_00 != (int *)0x0) {
    (**(code **)(*this_00 + 4))((void *)(this_00));
  }
  return cVar1;
}

// FUN_00e82dc0 @ 0x00e82dc0 (SporeApp(V2).c:1672599) [ci_lift]
void FUN_00e82dc0_ghidra(void)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_00b3d4f0();
  FUN_00e30d20(piVar1);
  return;
}

// FUN_00e82de0 @ 0x00e82de0 (SporeApp(V2).c:1672611) [vcall_this]
void FUN_00e82de0(undefined4 param_1, undefined4 param_2)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_00b3d4f0();
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), param_1,param_2);
  return;
}

// FUN_00e82e00 @ 0x00e82e00
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary * (have 'undefined *' {aka 'unsigned char *'} and 'int') @@ puVar5 = (undefined1 *)((DAT_016b44f8 + -1) * iStack_2c + aiStack_38[0]); */
void FUN_00e82e00_ghidra(int *param_1, int *param_2, int param_3)
{
  ghidra_unimplemented("FUN_00e82e00_ghidra");
}
#if 0
  int iVar1;
  int *piVar2;
  void *this;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  float *pfVar8;
  float10 fVar9;
  float fVar10;
  uint uVar11;
  byte bVar12;
  float *pfStack_5c;
  int iStack_58;
  float fStack_54;
  int aiStack_38 [3];
  int iStack_2c;
  int aiStack_1c [3];
  int iStack_10;
  
  if (param_1 != (int *)0x0) {
    if ((*(byte *)(param_1 + 1) & 1) == 0) {
      piVar2 = (int *)FUN_0067dd60();
      (**(code **)(*piVar2 + 0x34))(param_1);
    }
    if ((*param_1 != 0) && (param_2 != (int *)0x0)) {
      if ((*(byte *)(param_2 + 1) & 1) == 0) {
        piVar2 = (int *)FUN_0067dd60();
        (**(code **)(*piVar2 + 0x34))(param_2);
      }
      if (*param_2 != 0) {
        bVar12 = 0;
        uVar11 = 2;
        this = (void *)FUN_0046f260(param_1);
        FUN_011ef750(this,uVar11,bVar12);
        iVar1 = DAT_016b44f4;
        pfStack_5c = (float *)(DAT_016b44f4 * 4 + 0xc + param_3);
        puVar5 = (undefined1 *)((DAT_016b44f8 + -1) * iStack_2c + aiStack_38[0]);
        iStack_58 = 0;
        iVar3 = DAT_016b44f4;
        iVar4 = DAT_016b44f8;
        if (0 < DAT_016b44f8) {
          do {
            iVar6 = 0;
            if (0 < iVar3) {
              fStack_54 = 1.0;
              puVar7 = puVar5;
              pfVar8 = pfStack_5c;
              do {
                fVar9 = SP_ilerp(4.0,7.0,*pfVar8);
                fVar10 = 0.0;
                if (0.0 <= (float)fVar9) {
                  fVar10 = (float)fVar9;
                }
                if (1.0 <= fVar10) {
                  fVar10 = fStack_54;
                }
                *puVar7 = (char)(int)ROUND(fVar10 * 255.0);
                iVar6 = iVar6 + 1;
                puVar7 = puVar7 + 1;
                pfVar8 = pfVar8 + 1;
                iVar3 = DAT_016b44f4;
                iVar4 = DAT_016b44f8;
              } while (iVar6 < DAT_016b44f4);
            }
            puVar5 = puVar5 + -iStack_2c;
            pfStack_5c = pfStack_5c + iVar1 + 2;
            iStack_58 = iStack_58 + 1;
          } while (iStack_58 < iVar4);
        }
        if ((*(byte *)(param_2 + 1) & 1) == 0) {
          piVar2 = (int *)FUN_0067dd60();
          (**(code **)(*piVar2 + 0x34))(param_2);
        }
        FUN_011ef750((void *)*param_2,2,0);
        if ((_DAT_016c457c & 1) == 0) {
          _DAT_016c457c = _DAT_016c457c | 1;
          FUN_007c24a0(&DAT_016b4578,5.0);
        }
        FUN_007c2540(aiStack_1c[0],iStack_10,aiStack_38[0],iStack_2c,DAT_016b44f4,DAT_016b44f8,
                     (float *)&DAT_016b4578);
        if ((*(byte *)(param_2 + 1) & 1) == 0) {
          piVar2 = (int *)FUN_0067dd60();
          (**(code **)(*piVar2 + 0x34))(param_2);
        }
        rw_graphics_Raster_Unlock((void *)*param_2,(int)aiStack_1c);
        if ((*(byte *)(param_1 + 1) & 1) == 0) {
          piVar2 = (int *)FUN_0067dd60();
          (**(code **)(*piVar2 + 0x34))(param_1);
        }
        rw_graphics_Raster_Unlock((void *)*param_1,(int)aiStack_38);
        return;
      }
    }
  }
  piVar2 = (int *)FUN_0067dd00();
  (**(code **)(*piVar2 + 0x54))();
  return;
#endif

// FUN_00e83040 @ 0x00e83040
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary * (have 'undefined *' {aka 'unsigned char *'} and 'int') @@ puVar6 = (uint *)((DAT_016b44f8 + -1) * iStack_10 + aiStack_1c[0]); */
void FUN_00e83040_ghidra(int *param_1, int param_2)
{
  ghidra_unimplemented("FUN_00e83040_ghidra");
}
#if 0
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  float *pfVar8;
  uint *puVar9;
  int iStack_28;
  int iStack_24;
  int aiStack_1c [3];
  int iStack_10;
  
  if (param_1 != (int *)0x0) {
    if ((*(byte *)(param_1 + 1) & 1) == 0) {
      piVar2 = (int *)FUN_0067dd60();
      (**(code **)(*piVar2 + 0x34))(param_1);
    }
    if (*param_1 != 0) {
      if ((*(byte *)(param_1 + 1) & 1) == 0) {
        piVar2 = (int *)FUN_0067dd60();
        (**(code **)(*piVar2 + 0x34))(param_1);
      }
      FUN_011ef750((void *)*param_1,2,0);
      iStack_28 = param_2 + (DAT_016b44f4 * 3 + 9) * 4;
      puVar6 = (uint *)((DAT_016b44f8 + -1) * iStack_10 + aiStack_1c[0]);
      iStack_24 = 0;
      if (0 < DAT_016b44f8) {
        iVar1 = DAT_016b44f4 * 3;
        iVar4 = DAT_016b44f4;
        iVar5 = DAT_016b44f8;
        do {
          iVar7 = 0;
          if (0 < iVar4) {
            pfVar8 = (float *)(iStack_28 + 4);
            puVar9 = puVar6;
            do {
              uVar3 = FUN_00e82520(*pfVar8,pfVar8[1]);
              *puVar9 = uVar3;
              iVar7 = iVar7 + 1;
              puVar9 = puVar9 + 1;
              pfVar8 = pfVar8 + 3;
              iVar4 = DAT_016b44f4;
              iVar5 = DAT_016b44f8;
            } while (iVar7 < DAT_016b44f4);
          }
          puVar6 = (uint *)((int)puVar6 - iStack_10);
          iStack_28 = iStack_28 + (iVar1 + 6) * 4;
          iStack_24 = iStack_24 + 1;
        } while (iStack_24 < iVar5);
      }
      if ((*(byte *)(param_1 + 1) & 1) == 0) {
        piVar2 = (int *)FUN_0067dd60();
        (**(code **)(*piVar2 + 0x34))(param_1);
      }
      rw_graphics_Raster_Unlock((void *)*param_1,(int)aiStack_1c);
      return;
    }
  }
  piVar2 = (int *)FUN_0067dd00();
  (**(code **)(*piVar2 + 0x54))();
  return;
#endif

// FUN_00e831d0 @ 0x00e831d0 (SporeApp(V2).c:1672813) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00e831d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  uint uVar1;
  float fVar2;
  int *piVar3;
  undefined4 *puVar4;
  float *pfVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  int unaff_retaddr;
#define aiStack_28 GHIDRA_FARR(int, [3], 0x28)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define pfStack_4 GHIDRA_FVAR(float *, 0x4)
  
  piVar3 = (int *)FUN_0067dd60();
  puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3), param_1,0,2);
  if (puVar4 != (undefined4 *)0x0) {
    if ((*(byte *)(puVar4 + 1) & 1) == 0) {
      piVar3 = (int *)FUN_0067dd60();
      (**(code **)(*piVar3 + 0x34))((void *)(piVar3), puVar4);
    }
    FUN_011ef750((void *)*puVar4,1,0);
    puVar7 = (uint *)((param_1 + -1) * iStack_1c + aiStack_28[0]);
    if (0 < param_1) {
      do {
        pfVar5 = pfStack_4;
        puVar6 = puVar7;
        iVar8 = unaff_retaddr;
        if (0 < unaff_retaddr) {
          do {
            uVar1 = *puVar6;
            fVar2 = (float)(uVar1 >> 0x18) * 0.003921569;
            puVar6 = puVar6 + 1;
            iVar8 = iVar8 + -1;
            *pfVar5 = ((float)(uVar1 >> 0x10 & 0xff) * 0.003921569 - 0.5) * fVar2;
            pfVar5[1] = ((float)(uVar1 >> 8 & 0xff) * 0.003921569 - 0.5) * fVar2;
            pfVar5[2] = 0.0;
            pfVar5 = pfVar5 + 3;
          } while (iVar8 != 0);
        }
        puVar7 = (uint *)((int)puVar7 - iStack_1c);
        pfStack_4 = pfStack_4 + unaff_retaddr * 3;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    if ((*(byte *)(puVar4 + 1) & 1) == 0) {
      piVar3 = (int *)FUN_0067dd60();
      (**(code **)(*piVar3 + 0x34))((void *)(piVar3), puVar4);
    }
    iVar8 = rw_graphics_Raster_Unlock((void *)*puVar4,(int)aiStack_28);
    return CONCAT31((int3)((uint)iVar8 >> 8),1);
  }
  return 0;
}
#undef aiStack_28
#undef iStack_1c
#undef pfStack_4

// FUN_00e83430 @ 0x00e83430 (SporeApp(V2).c:1672929)
int FUN_00e83430(undefined4 param_1)
{
  void *this;
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_00b3d2a0();
  this = *(void **)(iVar1 + 0x220);
  iVar1 = iVar1 + 0x220;
  if (this != (void *)0x0) {
    iVar1 = 0;
    uVar2 = SP_MakeItemId(DAT_0150d6d8,param_1);
    iVar1 = FUN_00596da0(this,(uint)uVar2,(int)((ulonglong)uVar2 >> 0x20),iVar1);
  }
  return iVar1;
}

// FUN_00e83470 @ 0x00e83470 (SporeApp(V2).c:1672949)
int FUN_00e83470(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = **(int **)(param_1 + 0x17c);
  iVar2 = (*(int *)(iVar1 + 0x388) - *(int *)(iVar1 + 900)) / 0x468;
  iVar3 = 0;
  if (0 < iVar2) {
    piVar4 = (int *)(*(int *)(iVar1 + 900) + 0x21c);
    do {
      if (*piVar4 == param_2) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 0x11a;
    } while (iVar3 < iVar2);
  }
  return 0;
}

// FUN_00e834d0 @ 0x00e834d0 (SporeApp(V2).c:1672975) [vcall_this]
#undef DAT_016b44f8
#define DAT_016b44f8 (*(undefined * *)GIMG(0x16b44f8))
void FUN_00e834d0(undefined4 param_1, int param_2, int param_3)
{
  int *piVar1;
  int iVar2;
  void *this;
  
  DAT_016b44f4 = param_2 + -2;
  DAT_016b44f8 = (void *)(param_3 + -2);
  piVar1 = (int *)FUN_0067dd60();
  this = DAT_016b44f8;
  iVar2 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0xae10abf2,0,DAT_016b44f4,DAT_016b44f8,1,8,0x32,0);
  FUN_00576650(this,iVar2);
  iVar2 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0xd1b9ea8,0,DAT_016b44f4,DAT_016b44f8,1,8,0x15,0);
  FUN_00576650((void *)((int)this + 4),iVar2);
  iVar2 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x6149af6b,0,DAT_016b44f4,DAT_016b44f8,1,8,0x15,0);
  FUN_00576650((void *)((int)this + 8),iVar2);
  return;
}
#undef DAT_016b44f8
#define DAT_016b44f8 (*(int *)GIMG(0x16b44f8))

// FUN_00e83590 @ 0x00e83590 (SporeApp(V2).c:1672997)
void FUN_00e83590(int *param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*param_1 != 0) {
    piVar2 = (int *)(*param_1 + 8);
    *param_1 = 0;
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  if (param_1[1] != 0) {
    piVar2 = (int *)(param_1[1] + 8);
    param_1[1] = 0;
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  iVar1 = param_1[2];
  if (iVar1 != 0) {
    param_1[2] = 0;
    piVar2 = (int *)(iVar1 + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
      return;
    }
    LOCK();
    *piVar2 = *piVar2;
    UNLOCK();
  }
  return;
}

// FUN_00e83640 @ 0x00e83640 (SporeApp(V2).c:1673071) [ci_lift, vcall_this]
void FUN_00e83640_ghidra(int *param_1, undefined4 param_2)
{
  void *this;
  undefined4 *puVar1;
  
  this = (void *)(**(code **)(*param_1 + 0xa8))((void *)(param_1), param_2,0xffffffff);
  if (this == (void *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Simulator",0);
    if (puVar1 == (undefined4 *)0x0) {
      this = (void *)0x0;
    }
    else {
      this = (void *)FUN_0077d1d0(puVar1);
    }
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *(undefined2 *)(puVar1 + 1) = 0x236;
      *(undefined2 *)((int)puVar1 + 6) = 4;
      *puVar1 = &PTR_FUN_01453938;
      puVar1[2] = puVar1 + 3;
    }
    FUN_0077d970(this,puVar1);
    (**(code **)(*param_1 + 0xa4))((void *)(param_1), param_2,this,0xffffffff);
  }
  **(undefined4 **)(**(int **)((int)this + 8) + 8) = param_1;
  return;
}

// FUN_00e836f0 @ 0x00e836f0 (SporeApp(V2).c:1673105) [ci_lift, frame, regvars, vcall_this]
void FUN_00e836f0_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *unaff_ESI;
  undefined4 *unaff_retaddr;
  int *piVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)0x0;
  piVar1 = (int *)PropertyManager();
  piVar4 = local_4;
  if (local_4 != (int *)0x0) {
    local_4 = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  piVar4 = (int *)0x0;
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0xc951eb63,0,&local_4);
  if (piVar4 == (int *)0x0) {
    *local_4 = 0;
    *unaff_retaddr = 0;
    return;
  }
  piVar1 = unaff_ESI;
  puVar2 = (undefined4 *)(**(code **)(*piVar4 + 0x28))((void *)(piVar4));
  if ((*(ushort *)(puVar2 + 4) & 0x30) == 0) {
    if (*(short *)((int)puVar2 + 0x12) != 0) {
      iVar3 = 1;
      goto LAB_00e83789;
    }
  }
  else {
    iVar3 = puVar2[2];
    if (0 < iVar3) {
LAB_00e83789: ;
      if ((*(ushort *)(puVar2 + 4) & 0x30) == 0) {
        piVar4 = (int *)(-(uint)(*(short *)((int)puVar2 + 0x12) != 0) & (uint)puVar2);
      }
      else {
        piVar4 = (int *)*puVar2;
      }
      *unaff_ESI = *piVar4;
      *local_4 = piVar4[iVar3 * 2 + -2];
      goto LAB_00e837ae;
    }
  }
  *unaff_ESI = 0;
  *local_4 = 0;
LAB_00e837ae: ;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return;
}
#undef local_4

// FUN_00e84150 @ 0x00e84150 (SporeApp(V2).c:1673590) [frame]
void FUN_00e84150(int param_1, int param_2, ushort *param_3)
{
  GHIDRA_FRAME(0x38);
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
  float fVar18;
  float fVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  undefined4 *puVar24;
  ushort *puVar25;
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  iVar21 = (*(int *)(**(int **)(param_1 + 0x17c) + 0x388) -
           *(int *)(**(int **)(param_1 + 0x17c) + 900)) / 0x468;
  iVar22 = 0;
  if (0 < iVar21) {
    iVar20 = (*(int **)(param_1 + 0x17c))[0xb9];
    piVar23 = (int *)(*(int *)(**(int **)(param_1 + 0x17c) + 900) + 0x21c);
    do {
      if (*piVar23 == param_2) {
        iVar21 = *(int *)(param_1 + 0x17c);
        fVar1 = *(float *)(iVar21 + 0x44);
        fVar2 = *(float *)(iVar21 + 0x48);
        fVar3 = *(float *)(iVar21 + 0x3c);
        fVar4 = *(float *)(iVar21 + 0x40);
        fVar5 = *(float *)(iVar20 + 0x18);
        fVar6 = *(float *)(iVar20 + 0x10);
        fVar7 = *(float *)(iVar20 + 0x14);
        fVar8 = *(float *)(iVar20 + 0x10);
        fVar9 = *(float *)(iVar20 + 0x18);
        fVar10 = *(float *)(iVar21 + 0x48);
        fVar11 = *(float *)(iVar20 + 0x24);
        fVar12 = *(float *)(iVar21 + 0x44);
        fVar13 = *(float *)(iVar21 + 0x18);
        fVar14 = *(float *)(iVar20 + 0x1c);
        fVar15 = *(float *)(iVar21 + 0x1c);
        fVar16 = *(float *)(iVar20 + 0x28);
        fVar17 = *(float *)(iVar21 + 0x40);
        fVar18 = *(float *)(iVar21 + 0x3c);
        fVar19 = *(float *)(iVar20 + 0x20);
        local_34 = ((fVar18 * fVar16 + fVar14 * fVar10) - fVar17 * fVar11) + fVar12 * fVar19;
        local_30 = (fVar11 * fVar18 + fVar17 * fVar16 + fVar19 * fVar10) - fVar12 * fVar14;
        local_2c = (fVar11 * fVar10 - fVar19 * fVar18) + fVar12 * fVar16 + fVar17 * fVar14;
        local_28 = ((fVar16 * fVar10 - fVar18 * fVar14) - fVar19 * fVar17) - fVar12 * fVar11;
        FUN_0059c190(local_24,&local_34);
        *param_3 = *param_3 | 6;
        *(float *)(param_3 + 2) =
             fVar13 + ((fVar3 * fVar1 + fVar4 * fVar2) * fVar5 +
                       (-(fVar4 * fVar4) + -(fVar1 * fVar1)) * fVar6 +
                      (fVar3 * fVar4 - fVar1 * fVar2) * fVar7) * 2.0 + fVar8;
        param_3[1] = param_3[1] + 2;
        *(float *)(param_3 + 4) =
             fVar15 + ((fVar4 * fVar1 - fVar3 * fVar2) * fVar9 +
                       (-(fVar3 * fVar3) + -(fVar1 * fVar1)) * fVar7 +
                      (fVar3 * fVar4 + fVar1 * fVar2) * fVar8) * 2.0 + fVar7;
        param_3[6] = 0;
        param_3[7] = 0;
        puVar24 = local_24;
        puVar25 = param_3 + 10;
        for (iVar21 = 9; iVar21 != 0; iVar21 = iVar21 + -1) {
          *(undefined4 *)puVar25 = *puVar24;
          puVar24 = puVar24 + 1;
          puVar25 = puVar25 + 2;
        }
        return;
      }
      iVar22 = iVar22 + 1;
      iVar20 = iVar20 + 700;
      piVar23 = piVar23 + 0x11a;
    } while (iVar22 < iVar21);
  }
  puVar24 = &DAT_016b4554;
  puVar25 = param_3 + 10;
  for (iVar21 = 9; iVar21 != 0; iVar21 = iVar21 + -1) {
    *(undefined4 *)puVar25 = *puVar24;
    puVar24 = puVar24 + 1;
    puVar25 = puVar25 + 2;
  }
  param_3[8] = 0;
  param_3[9] = 0x3f80;
  *(undefined4 *)(param_3 + 2) = DAT_016b4504;
  *(undefined4 *)(param_3 + 4) = DAT_016b4508;
  *(undefined4 *)(param_3 + 6) = DAT_016b450c;
  *param_3 = 0;
  param_3[1] = 0;
  return;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_00e84470 @ 0x00e84470 (SporeApp(V2).c:1673702) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00e84470_ghidra(void)
{
  int *piVar1;
  undefined4 *puVar2;
  wchar_t *pwVar3;
  
  piVar1 = (int *)FUN_0067de40();
  pwVar3 = L"fr-fr";
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x14))((void *)(piVar1));
  return (undefined4)IsTracing(puVar2,(int *)pwVar3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e84490 @ 0x00e84490 (SporeApp(V2).c:1673718) [ci_lift, frame, regvars, vcall_this, vcall_this_arr]
undefined4 * FUN_00e84490_ghidra(undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *unaff_ESI;
  undefined4 **ppuVar2;
  int **ppiVar3;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  ppiVar3 = &local_8;
  local_8 = (int *)0x0;
  FUN_00675250();
  FUN_006751a0(param_1,ppiVar3);
  if (local_8 == (int *)0x0) {
    return local_4;
  }
  ppuVar2 = &local_4;
  cVar1 = (**(code **)(*local_8 + 0x24))((void *)(local_8), param_2);
  if ((cVar1 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 10)) {
    unaff_ESI = FUN_0041ea00(unaff_ESI);
    unaff_ESI = (undefined4 *)*unaff_ESI;
  }
  if (ppuVar2 != (undefined4 **)0x0) {
    (*(code *)(*ppuVar2)[1])((void *)(ppuVar2));
  }
  return unaff_ESI;
}
#undef local_8
#undef local_4

// FUN_00e847f0 @ 0x00e847f0 (SporeApp(V2).c:1673896)
undefined4 * FUN_00e847f0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  *(undefined4 *)((int)this + 0x10) = *param_2;
  *(undefined4 *)((int)this + 0x14) = param_2[1];
  return this;
}

// FUN_00e84850 @ 0x00e84850 (SporeApp(V2).c:1673924)
undefined4 * FUN_00e84850(void *this, undefined4 *param_1)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  return this;
}

// FUN_00e848c0 @ 0x00e848c0 (SporeApp(V2).c:1673952) [ci_lift, frame, regvars, stackref]
void FUN_00e848c0_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000004;
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  iVar2 = FUN_00675250();
  pvVar3 = (void *)FUN_00675370(iVar2);
  iVar2 = *(int *)(*(int *)((int)pvVar3 + 4) + *(int *)((int)pvVar3 + 8) * 4);
  piVar4 = (int *)FUN_00a23ef0(pvVar3,local_c,(uint *)&stack0x00000004);
  if (*piVar4 == iVar2) {
    local_c[0] = local_c[0] & 0xffffff00;
    FUN_006758a0(pvVar3,local_c,(uint *)&stack0x00000004);
    puVar1 = *(undefined4 **)((int)pvVar3 + 0xc);
    puVar5 = FUN_00e84490(0x345fbd9f,0x5bef305);
    if (puVar5 < puVar1) {
      uVar6 = 0x345fbd9f;
      pvVar3 = (void *)FUN_00675250();
      FUN_00676710(pvVar3,uVar6);
    }
  }
  return;
}
#undef local_c

// FUN_00e84940 @ 0x00e84940 (SporeApp(V2).c:1673983)
void FUN_00e84940(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00e84940((undefined4 *)*param_1);
    iVar1 = param_1[4];
    puVar2 = (undefined4 *)param_1[1];
    if ((1 < param_1[6] - iVar1) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar2;
  }
  return;
}

// FUN_00e84990 @ 0x00e84990 (SporeApp(V2).c:1674004) [ci_lift, unknown_ret]
undefined4 FUN_00e84990_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  bool bVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    bVar1 = CompareStringSlices(param_3,param_2 + 4);
    if (!bVar1) {
      iVar3 = 1;
      goto LAB_00e849c6;
    }
  }
  iVar3 = 0;
LAB_00e849c6: ;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x28,"Simulator",0);
  if (piVar2 + 4 != (int *)0x0) {
    FUN_00e84850(piVar2 + 4,param_3);
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e84a20 @ 0x00e84a20 (SporeApp(V2).c:1674033) [code_label, frame]
void FUN_00e84a20(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00e84adc();
  byte *pbVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  bool bVar8;
  undefined4 *puVar9;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar7 = (int *)((int)this + 4);
  bVar8 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    pbVar1 = (byte *)*param_2;
    uVar5 = param_2[1] - (int)pbVar1;
    local_4 = uVar5;
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar7 = piVar3;
      uVar6 = piVar7[5] - piVar7[4];
      local_8 = uVar6;
      puVar4 = &local_8;
      if ((int)uVar5 <= (int)uVar6) {
        puVar4 = &local_4;
      }
      uVar2 = FUN_005f7870(pbVar1,(byte *)piVar7[4],*puVar4);
      if (uVar2 == 0) {
        if ((int)uVar5 < (int)uVar6) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = (uint)((int)uVar6 < (int)uVar5);
        }
      }
      bVar8 = (int)uVar2 < 0;
      if (bVar8) {
        piVar3 = (int *)piVar7[1];
      }
      else {
        piVar3 = (int *)*piVar7;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar7;
  if (bVar8) {
    puVar9 = param_2;
    if (piVar7 == *(int **)((int)this + 8)) goto LAB_00e84adc;
    piVar3 = eastl_RBTreeDecrement(piVar7);
  }
  puVar9 = param_2;
  bVar8 = CompareStringSlices(piVar3 + 4,param_2);
  if (!bVar8) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
LAB_00e84adc: ;
  FUN_00e84990(this,&param_2,piVar7,puVar9,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}
#undef local_8
#undef local_4

// FUN_00e84bf0 @ 0x00e84bf0 (SporeApp(V2).c:1674103)
void FUN_00e84bf0(void)
{
  undefined *puVar1;
  undefined **ppuVar2;
  int iVar3;
  undefined **ppuVar4;
  __time64_t _Var5;
  
  ppuVar4 = (undefined **)PTR_LOOP_015a8750;
  if ((undefined **)PTR_LOOP_015a8750 != &PTR_LOOP_015a874c) {
    do {
      _Var5 = _time64((__time64_t *)0x0);
      puVar1 = (undefined *)((int)_Var5 + -5);
      iVar3 = (int)puVar1 >> 0x1f;
      if ((iVar3 < (int)ppuVar4[9]) || ((iVar3 <= (int)ppuVar4[9] && (puVar1 <= ppuVar4[8])))) {
        ppuVar2 = (undefined **)eastl_RBTreeIncrement((int *)ppuVar4);
      }
      else {
        DAT_015a875c = DAT_015a875c + -1;
        ppuVar2 = (undefined **)eastl_RBTreeIncrement((int *)ppuVar4);
        RBTreeErase((int *)ppuVar4,(int *)&PTR_LOOP_015a874c);
        puVar1 = ppuVar4[4];
        if ((1 < (int)ppuVar4[6] - (int)puVar1) && (puVar1 != (undefined *)0x0)) {
          FUN_00f47380((int)puVar1);
        }
        FUN_00f47380((int)ppuVar4);
      }
      ppuVar4 = ppuVar2;
    } while (ppuVar2 != &PTR_LOOP_015a874c);
  }
  return;
}

// FUN_00e84c80 @ 0x00e84c80 (SporeApp(V2).c:1674139) [frame]
undefined4 * FUN_00e84c80(void *this, undefined4 *param_1, int *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  bool bVar2;
  int *piVar3;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar3 = *(int **)((int)this + 4);
  if ((param_2 == piVar3) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && (bVar2 = CompareStringSlices(piVar3 + 4,param_3), bVar2)) {
      FUN_00e84990(this,param_1,piVar3,param_3,'\0');
      return param_1;
    }
    FUN_00e84a20(this,local_8,param_3);
    *param_1 = local_8[0];
    return param_1;
  }
  piVar3 = eastl_RBTreeIncrement(param_2);
  bVar2 = CompareStringSlices(param_2 + 4,param_3);
  if ((bVar2) && (bVar2 = CompareStringSlices(param_3,piVar3 + 4), bVar2)) {
    iVar1 = *param_2;
    if (iVar1 != 0) {
      param_2 = piVar3;
    }
    FUN_00e84990(this,param_1,param_2,param_3,iVar1 != 0);
    return param_1;
  }
  FUN_00e84a20(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00e84d90 @ 0x00e84d90 (SporeApp(V2).c:1674175) [frame]
int * FUN_00e84d90(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int *piVar2;
  bool bVar3;
  undefined4 *puVar4;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FARR(int, [2], 0x18)
#define local_10 GHIDRA_FVAR(int, 0x10)
  
  piVar1 = param_1;
  FUN_00b19cb0(this,&param_1,param_1);
  piVar2 = param_1;
  if (param_1 != (int *)((int)this + 4)) {
    bVar3 = CompareStringSlices(piVar1,param_1 + 4);
    if (!bVar3) {
      return piVar2 + 8;
    }
  }
  local_20 = 0;
  local_1c = 0;
  puVar4 = FUN_00e847f0(local_18,piVar1,&local_20);
  param_1 = (int *)((uint)param_1 & 0xffffff00);
  FUN_00e84c80(this,&param_1,piVar2,puVar4);
  piVar1 = param_1;
  if ((1 < local_10 - local_18[0]) && (local_18[0] != 0)) {
    FUN_00f47380(local_18[0]);
  }
  return piVar1 + 8;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_10

// FUN_00e85190 @ 0x00e85190 (SporeApp(V2).c:1674399) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00e85190_ghidra(void)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)WindowManager();
  iVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  if (iVar2 != 0) {
    return (undefined4)FUN_00812d90(iVar2 + -4);
  }
  return (undefined4)FUN_00812d90(0);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e851c0 @ 0x00e851c0 (SporeApp(V2).c:1674417)
void FUN_00e851c0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  puVar4 = &DAT_016c4590;
  puVar7 = param_2;
  for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar7 = puVar7 + 1;
  }
  puVar4 = param_3;
  for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar4 = *param_1;
    param_1 = param_1 + 1;
    puVar4 = puVar4 + 1;
  }
  param_1 = (undefined4 *)0x0;
  while( true ) {
    puVar4 = (undefined4 *)((int)param_1 + 1);
    uVar5 = (uint)puVar4 & 0x80000001;
    if ((int)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
    }
    uVar8 = uVar5 + 1 & 0x80000001;
    if ((int)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffffe) + 1;
    }
    fVar9 = (float)param_3[uVar5 * 3 + uVar8] - (float)param_3[uVar8 * 3 + uVar5];
    fVar10 = (float)param_3[uVar8 * 4] + (float)param_3[uVar5 * 4];
    fVar11 = fVar10 * fVar10 + fVar9 * fVar9;
    if (fVar11 == 0.0) break;
    if ((ABS(fVar9) <= ABS(fVar10) * 1e-05) && (0 < (int)param_1)) {
      return;
    }
    fVar1 = (float)param_3[uVar5 * 3];
    fVar2 = (float)param_3[uVar8 * 3];
    fVar3 = 1.0 / SQRT(fVar11);
    param_3[uVar8 * 3] = (fVar2 * fVar10 + fVar1 * fVar9) * fVar3;
    param_3[uVar5 * 3] = (fVar1 * fVar10 - fVar2 * fVar9) * fVar3;
    fVar11 = (float)param_2[uVar5 * 3];
    fVar1 = (float)param_2[uVar8 * 3];
    param_2[uVar8 * 3] = (fVar1 * fVar10 + fVar11 * fVar9) * fVar3;
    param_2[uVar5 * 3] = (fVar11 * fVar10 - fVar1 * fVar9) * fVar3;
    fVar11 = (float)param_3[uVar5 * 3 + 1];
    fVar1 = (float)param_3[uVar8 * 3 + 1];
    param_3[uVar8 * 3 + 1] = (fVar1 * fVar10 + fVar11 * fVar9) * fVar3;
    param_3[uVar5 * 3 + 1] = (fVar11 * fVar10 - fVar1 * fVar9) * fVar3;
    fVar11 = (float)param_2[uVar5 * 3 + 1];
    fVar1 = (float)param_2[uVar8 * 3 + 1];
    param_2[uVar8 * 3 + 1] = (fVar1 * fVar10 + fVar11 * fVar9) * fVar3;
    param_2[uVar5 * 3 + 1] = (fVar11 * fVar10 - fVar1 * fVar9) * fVar3;
    param_1 = puVar4;
    if (9 < (int)puVar4) {
      return;
    }
  }
  return;
}
