/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00f9b170 @ 0x00f9b170 (SporeApp(V2).c:1843284) [vcall_this]
void FUN_00f9b170(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *(undefined ***)(param_1 + 4) = &PTR_FUN_013ef094;
  return;
}

// FUN_00f9b1c0 @ 0x00f9b1c0 (SporeApp(V2).c:1843308)
int FUN_00f9b1c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00f9b170((int)this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return (int)this;
}

// FUN_00f9b1e0 @ 0x00f9b1e0 (SporeApp(V2).c:1843320)
#undef DAT_016c9e8c
#undef DAT_016c9e90
#undef DAT_016c9e94
#define DAT_016c9e8c (*(float *)GIMG(0x16c9e8c))
#define DAT_016c9e90 (*(float *)GIMG(0x16c9e90))
#define DAT_016c9e94 (*(float *)GIMG(0x16c9e94))
undefined2 * FUN_00f9b1e0(void *this, ushort *param_1)
{
  int iVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  
  *(undefined2 *)((int)this + 2) = 0;
  *(undefined2 *)this = 0;
  *(undefined4 *)((int)this + 4) = DAT_016c9e8c;
  *(undefined4 *)((int)this + 8) = DAT_016c9e90;
  *(undefined4 *)((int)this + 0xc) = DAT_016c9e94;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x14),&DAT_016c9f24);
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  FUN_00537dc0(this,param_1);
  *(undefined4 *)((int)this + 0x98) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(param_1 + 0x4e);
  *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)(param_1 + 0x52);
  puVar2 = param_1 + 0x1c;
  puVar3 = (undefined4 *)((int)this + 0x38);
  for (iVar1 = 0x18; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *(undefined4 *)puVar2;
    puVar2 = puVar2 + 2;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)this + 0xa8) = *(undefined4 *)(param_1 + 0x54);
  return this;
}
#undef DAT_016c9e8c
#undef DAT_016c9e90
#undef DAT_016c9e94
#define DAT_016c9e8c (*(undefined4 *)GIMG(0x16c9e8c))
#define DAT_016c9e90 (*(undefined4 *)GIMG(0x16c9e90))
#define DAT_016c9e94 (*(undefined4 *)GIMG(0x16c9e94))

// FUN_00f9b2b0 @ 0x00f9b2b0 (SporeApp(V2).c:1843355)
undefined2 * FUN_00f9b2b0(void *this, byte *param_1, byte *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  undefined4 uVar1;
  
  *(undefined2 *)this = *(undefined2 *)param_2;
  *(undefined2 *)((int)this + 2) = *(undefined2 *)(param_2 + 2);
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_2 + 0x10);
  FUN_0041cb40((void *)((int)this + 0x14),(undefined4 *)(param_2 + 0x14));
  *(undefined4 *)((int)this + 0x98) = *(undefined4 *)param_1;
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)(param_1 + 8);
  *(uint *)((int)this + 0xa4) = -(uint)(param_3 != '\0') & 0x4000000;
  uVar1 = FUN_00f96390(param_2,param_1);
  *(undefined4 *)((int)this + 0xa8) = uVar1;
  memset((void *)((int)this + 0x38),0,0x60);
  return this;
}

// FUN_00f9b350 @ 0x00f9b350 (SporeApp(V2).c:1843379) [vcall_this, vcall_this_dataflow]
void FUN_00f9b350(int *param_1)
{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  iVar1 = *param_1;
  uVar3 = SP_Renderer();
  cVar2 = (**(code **)(iVar1 + 0x94))((void *)(param_1), uVar3);
  if (cVar2 != '\0') {
    FUN_00f98970(param_1);
    FUN_00777ae0(0x305,(int)(param_1 + 0x13e),'\0');
    FUN_00777ae0(0x306,(int)(param_1 + 0x1b2),'\0');
    SP_cTerrainStateMgr_cTerrainStateMgr(param_1);
    FUN_00777ae0(0x24c,(int)(param_1 + 0x18e),'\0');
    FUN_00777ae0(0x24d,(int)(param_1 + 0x1b6),'\0');
    return;
  }
  FUN_00777ae0(0x305,0,'\0');
  FUN_00777ae0(0x306,0,'\0');
  FUN_00777ae0(0x24c,0,'\0');
  return;
}

// FUN_00f9b7f0 @ 0x00f9b7f0 (SporeApp(V2).c:1843406) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00f9b7f0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffe4;
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  undefined *puVar4;
  undefined4 *unaff_EDI;
  int iVar5;
  undefined4 *puVar6;
#define puStack_24 GHIDRA_FVAR(undefined1 *, 0x24)
#define local_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define bStack_14 GHIDRA_FVAR(byte, 0x14)
#define uStack_c GHIDRA_FVAR(undefined2, 0xc)
#define uStack_a GHIDRA_FVAR(undefined2, 0xa)
  
  if ((int *)param_1[10] != (int *)0x0) {
    puStack_24 = local_18;
    iVar5 = 0;
    cVar2 = (**(code **)(*(int *)param_1[10] + 0x24))(0x3ad556a);
    if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 10)) {
      piVar3 = FUN_0041ea00(unaff_EDI);
      iVar5 = *piVar3;
    }
    if (iVar5 != param_1[0x205]) {
      (**(code **)(*param_1 + 0x80))((void *)(param_1));
      piVar3 = (int *)param_1[10];
      uStack_a = 10;
      uStack_c = 2;
      FUN_00427fd0(&stack0xffffffe4,param_1 + 0x205);
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x3ad556a,&stack0xffffffe4);
      if ((bStack_14 & 4) != 0) {
        FUN_0093db80(&puStack_24,'\0');
      }
      puVar1 = (undefined4 *)param_1[10];
      puVar6 = (undefined4 *)0x0;
      piVar3 = (int *)0x0;
      puVar4 = FUN_006b1f90();
      FUN_006b4b60(puVar1,(int)puVar4,piVar3,puVar6);
    }
  }
  return;
}
#undef puStack_24
#undef local_18
#undef bStack_14
#undef uStack_c
#undef uStack_a

// FUN_00f9ba40 @ 0x00f9ba40 (SporeApp(V2).c:1843520) [frame, vcall_this]
void FUN_00f9ba40(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
#define local_40 GHIDRA_FARR(undefined1, [16], 0x40)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (param_1 == (undefined4 *)0x0) {
    piVar2 = (int *)FUN_0067dd10();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
    param_1 = (undefined4 *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  }
  FUN_0045dca0(local_40,param_1);
  iVar1 = *(int *)((int)this + 0x20c);
  uVar3 = DAT_015b119c;
  uVar4 = DAT_015b1198;
  uVar5 = DAT_015b1194;
  if (iVar1 != 0) {
    uVar3 = *(undefined4 *)(iVar1 + 0x474);
    uVar4 = *(undefined4 *)(iVar1 + 0x470);
    uVar5 = *(undefined4 *)(iVar1 + 0x46c);
  }
  *(undefined4 *)((int)this + 0x30c) = uStack_10;
  *(undefined4 *)((int)this + 0x310) = uStack_c;
  *(undefined4 *)((int)this + 0x314) = uStack_8;
  *(undefined4 *)((int)this + 0x318) = 0x3f800000;
  *(undefined4 *)((int)this + 0x31c) = uStack_30;
  *(undefined4 *)((int)this + 800) = uStack_2c;
  *(undefined4 *)((int)this + 0x324) = uStack_28;
  *(undefined4 *)((int)this + 0x328) = uStack_24;
  *(undefined4 *)((int)this + 0x32c) = uVar5;
  *(undefined4 *)((int)this + 0x330) = uVar4;
  *(undefined4 *)((int)this + 0x334) = uVar3;
  return;
}
#undef local_40
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_10
#undef uStack_c
#undef uStack_8

// FUN_00f9bb50 @ 0x00f9bb50 (SporeApp(V2).c:1843568) [ci_lift, regvars]
void FUN_00f9bb50_ghidra(void *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  void *extraout_ECX;
  int extraout_EDX;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar8 = 0.0;
  fVar9 = 1.0;
  iVar6 = 0;
  pfVar5 = (float *)((int)param_1 + 0x498);
  do {
    fVar7 = pfVar5[-0x19];
    fVar1 = pfVar5[-0x17];
    fVar2 = pfVar5[-0x18];
    fVar3 = pfVar5[-0x16];
    if (((((fVar7 != fVar1) && (fVar2 != fVar3)) && (fVar8 < fVar1)) &&
        ((fVar7 < fVar9 && (fVar8 < fVar3)))) && (fVar2 < fVar9)) {
      fVar4 = pfVar5[-1];
      if ((fVar4 == pfVar5[1]) || (*pfVar5 == pfVar5[2])) {
        pfVar5[-1] = fVar7;
        *pfVar5 = fVar2;
        pfVar5[1] = fVar1;
        pfVar5[2] = fVar3;
      }
      else {
        if (fVar4 < fVar7) {
          fVar7 = fVar4;
        }
        pfVar5[-1] = fVar7;
        fVar7 = *pfVar5;
        if (fVar2 <= *pfVar5) {
          fVar7 = fVar2;
        }
        *pfVar5 = fVar7;
        fVar7 = pfVar5[1];
        if (pfVar5[1] <= fVar1) {
          fVar7 = fVar1;
        }
        pfVar5[1] = fVar7;
        fVar7 = pfVar5[2];
        if (pfVar5[2] <= fVar3) {
          fVar7 = fVar3;
        }
        pfVar5[2] = fVar7;
      }
    }
    FUN_00f986f0(param_1,iVar6);
    iVar6 = iVar6 + 1;
    pfVar5 = (float *)(extraout_EDX + 0x10);
    param_1 = extraout_ECX;
  } while (iVar6 < 6);
  return;
}

// FUN_00f9bc40 @ 0x00f9bc40 (SporeApp(V2).c:1843633) [ci_lift, regvars, vcall_this]
void FUN_00f9bc40_ghidra(int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_retaddr;
  
  FUN_00f98970(param_1);
  FUN_00777ae0(0x305,(int)(param_1 + 0x13e),'\0');
  uVar3 = 0xbacbe342;
  if (param_1[0x74] == 0) {
    uVar3 = 0x2a6214d0;
  }
  else if (param_1[0x74] == 1) {
    uVar3 = 0x4a621add;
  }
  piVar1 = (int *)FUN_0067dd70();
  iVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1), uVar3);
  FUN_006dde30(2,4,iVar2);
  iVar2 = param_1[0x65] - param_1[100] >> 4;
  if (0 < iVar2) {
    iVar4 = 0;
    do {
      if ((*(byte *)(param_1[100] + 0xc + iVar4) & 0x40) == 0) {
        FUN_00fb0100(*(void **)(param_1[100] + iVar4),unaff_retaddr);
      }
      iVar4 = iVar4 + 0x10;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  FUN_006ddef0(unaff_retaddr);
  return;
}

// FUN_00f9bd00 @ 0x00f9bd00 (SporeApp(V2).c:1843671) [ci_lift, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00f9bd00_ghidra(void *this, undefined4 *param_1, uint param_2, uint param_3)
{
  int iVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  void *unaff_EBP;
  void *this_00;
  int unaff_retaddr;
  
  this_00 = DAT_015fd918;
  FUN_007c50b0(*(void **)((int)this + 0x8e4),(float *)*param_1,'\0','\0');
  uVar3 = param_3 & 0x4000000;
  if ((uVar3 != 0) || ((param_3 & 0x2000000) != 0)) {
    FUN_006ffe00((void *)((int)this + 0x92c),*(int *)((int)this + 0x8e4) + 0xc0);
  }
  uVar4 = FUN_007c4fd0(*(void **)((int)this + 0x8e4));
  if ((char)uVar4 != '\0') {
    piVar5 = (int *)SP_ModelManager();
    piVar5 = (int *)(**(code **)(*piVar5 + 0x1c))((void *)(piVar5), 0x3fbae24);
    if (piVar5 != (int *)0x0) {
      piVar6 = (int *)FUN_0067ddc0();
      iVar1 = *piVar6;
      uVar4 = (**(code **)(*piVar5 + 0x144))((void *)(piVar5), 0);
      (**(code **)(iVar1 + 0x50))(uVar4);
      this_00 = unaff_EBP;
      param_3 = param_2;
    }
    FUN_011f21a0();
    FUN_00f98970(this);
    FUN_00777ae0(0x305,(int)this + 0x4f8,'\0');
    bVar2 = FUN_006a25a0(this_00,0xc0b97e13);
    if (bVar2) {
      FUN_00f97f50(this,uVar3,param_3);
    }
    bVar2 = FUN_006a25a0(this_00,0xddca437d);
    if (bVar2) {
      FUN_00f98530(this,*(void **)((int)this + 0x8e4),uVar3);
    }
    bVar2 = FUN_006a25a0(this_00,0xab73e4f9);
    if (bVar2) {
      FUN_00f98020(this,uVar3);
    }
    bVar2 = FUN_006a25a0(this_00,0x5016cc22);
    if (((bVar2) && ((param_3 & 0x1000000) == 0)) && (unaff_retaddr == 0)) {
      FUN_00f98170(this,uVar3);
    }
    bVar2 = FUN_006a25a0(this_00,0x5dee2437);
    if (((bVar2) && ((param_3 & 0x1000000) == 0)) && (unaff_retaddr == 0)) {
      FUN_00f9bc40(this);
    }
    bVar2 = FUN_006a25a0(this_00,0x4f4edc94);
    if ((bVar2) && ((param_3 & 0x3000000) == 0)) {
      if (unaff_retaddr != 0) {
        FUN_007c3c10();
        FUN_007c4ba0(*(void **)((int)this + 0x8e4),0x3f800000);
        uVar4 = FUN_007c4fd0(*(void **)((int)this + 0x8e4));
        if ((char)uVar4 == '\0') {
          return;
        }
      }
      FUN_00f981d0(this,uVar3);
    }
    FUN_007c3c10();
  }
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00f9bee0 @ 0x00f9bee0 (SporeApp(V2).c:1843744) [vcall_this]
#undef DAT_016c9e68
#define DAT_016c9e68 (*(int *)GIMG(0x16c9e68))
void FUN_00f9bee0(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (this == (void *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)this + 4;
  }
  iVar1 = (**(code **)(*param_1 + 0x58))((void *)(param_1), 8);
  if (iVar1 == iVar3) {
    if (DAT_016c9e68 != 0) {
      FUN_00f96c60();
    }
    if (*(int *)((int)this + 0x8d8) != 0) {
      FUN_00f998f0((int)this);
    }
    piVar2 = (int *)FUN_0067ddd0();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x54))((void *)(piVar2), 0x3fbae24);
    (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 3);
    (**(code **)(*param_1 + 0x50))((void *)(param_1), 10);
    piVar2 = (int *)SP_ModelManager();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x3fbae24);
    (**(code **)(*piVar2 + 0x134))((void *)(piVar2), 0);
    (**(code **)(*param_1 + 0x50))((void *)(param_1), 8);
    (**(code **)(*param_1 + 0x50))((void *)(param_1), 7);
    (**(code **)(*param_1 + 0x50))((void *)(param_1), 0x21);
    FUN_00777ae0(0x301,0,'\0');
    FUN_00777ae0(0x304,0,'\0');
    FUN_00777ae0(0x305,0,'\0');
    FUN_00777ae0(0x306,0,'\0');
    FUN_00777ae0(0x24b,0,'\0');
    FUN_00777ae0(0x23d,0,'\0');
    FUN_00777ae0(0x24c,0,'\0');
    FUN_00777ae0(0x24d,0,'\0');
  }
  return;
}
#undef DAT_016c9e68
#define DAT_016c9e68 (*(undefined4 * *)GIMG(0x16c9e68))

// FUN_00f9c010 @ 0x00f9c010 (SporeApp(V2).c:1843789) [vcall_this]
void FUN_00f9c010(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0067dd60();
  iVar2 = (**(code **)(*piVar1 + 0x3c))
                    ((void *)(piVar1), *(undefined4 *)(&DAT_0149049c + param_1 * 4),DAT_015b11f0,0x200,0x200,1,8,0x15,
                     0);
  FUN_00576650((void *)((int)this + param_1 * 4 + 0x148),iVar2);
  iVar2 = (**(code **)(*piVar1 + 0x3c))
                    ((void *)(piVar1), *(undefined4 *)(&DAT_0149046c + param_1 * 4),DAT_015b11f0,0x200,0x200,1,8,0x51,
                     0);
  FUN_00576650((void *)((int)this + param_1 * 4 + 0x160),iVar2);
  iVar2 = (**(code **)(*piVar1 + 0x3c))
                    ((void *)(piVar1), *(undefined4 *)(&DAT_01490484 + param_1 * 4),DAT_015b11f0,0x100,0x100,1,8,0x32,
                     0);
  FUN_00576650((void *)((int)this + param_1 * 4 + 0x178),iVar2);
  return;
}

// FUN_00f9c0d0 @ 0x00f9c0d0 (SporeApp(V2).c:1843813) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00f9c0d0_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffcc;
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  undefined4 *unaff_EBX;
  float10 fVar10;
  int unaff_retaddr;
  float fVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define aiStack_2c GHIDRA_FARR(int, [8], 0x2c)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
  
  piVar5 = (int *)FUN_0067dd70();
  iVar6 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5), 0x78a45ffb);
  SP_cViewer_SetRaster(&DAT_016ca410,DAT_016c9e40);
  uVar7 = FUN_007c4fd0(&DAT_016ca410);
  if ((char)uVar7 != '\0') {
    uVar7 = FUN_006ddcc0(3,4,(int *)&stack0xffffffcc,&uStack_30);
    if ((char)uVar7 != '\0') {
      memset(unaff_EBX,0,0x70);
      unaff_EBX[4] = 0;
      unaff_EBX[5] = 0;
      unaff_EBX[6] = 0;
      unaff_EBX[0xb] = 0x3f800000;
      unaff_EBX[0xc] = 0;
      unaff_EBX[0xd] = 0;
      unaff_EBX[0x12] = 0x3f800000;
      unaff_EBX[0x13] = 0x3f800000;
      unaff_EBX[0x14] = 0;
      unaff_EBX[0x19] = 0;
      unaff_EBX[0x1a] = 0x3f800000;
      unaff_EBX[0x1b] = 0;
      *unaff_EBX = 0xbf800000;
      unaff_EBX[1] = 0x3f800000;
      unaff_EBX[2] = 0;
      unaff_EBX[7] = 0x3f800000;
      unaff_EBX[8] = 0x3f800000;
      unaff_EBX[9] = 0;
      unaff_EBX[0xe] = 0x3f800000;
      unaff_EBX[0xf] = 0xbf800000;
      unaff_EBX[0x10] = 0;
      aiStack_2c[0] = -0x40800000;
      unaff_EBX[0x15] = 0xbf800000;
      aiStack_2c[1] = 0xbf800000;
      aiStack_2c[2] = 0;
      unaff_EBX[0x16] = 0xbf800000;
      unaff_EBX[0x17] = 0;
      FUN_006ddd80(3,iVar6,(int *)(&DAT_016c9e44)[unaff_retaddr],param_1);
    }
    FUN_007c3c10();
  }
  iVar6 = FUN_00f48a70();
  cVar4 = FUN_00f678a0(iVar6);
  if (cVar4 == '\0') {
    iVar6 = *(int *)(*(int *)((int)this + 0x2c) + 0x14);
    iVar2 = *(int *)(iVar6 + 8);
    iVar9 = *(int *)(iVar6 + 0x10);
    piVar5 = (int *)FUN_0067dda0();
    (**(code **)(*piVar5 + 0x30))
              ((void *)(piVar5), DAT_015b1218,DAT_015b121c,iVar9 + iVar2 * iVar2 * unaff_retaddr * 4);
    *(int *)(iVar6 + 0xc) = *(int *)(iVar6 + 0xc) + 1;
    iVar6 = (**(code **)(*(int *)this + 0x10))((void *)(this));
    piVar5 = *(int **)(iVar6 + 0x328);
    if ((*(byte *)(piVar5 + 1) & 1) == 0) {
      piVar8 = (int *)FUN_0067dd60();
      (**(code **)(*piVar8 + 0x34))((void *)(piVar8), piVar5);
    }
    uStack_c = (uint)*(ushort *)(*piVar5 + 0xc);
    piVar5 = *(int **)(iVar6 + 0x328);
    if ((*(byte *)(piVar5 + 1) & 1) == 0) {
      piVar8 = (int *)FUN_0067dd60();
      (**(code **)(*piVar8 + 0x34))((void *)(piVar8), piVar5);
    }
    puVar3 = *(undefined4 **)(iVar6 + 0x328);
    uVar1 = *(ushort *)(*piVar5 + 0xe);
    if ((*(byte *)(puVar3 + 1) & 1) == 0) {
      piVar5 = (int *)FUN_0067dd60();
      (**(code **)(*piVar5 + 0x34))((void *)(piVar5), puVar3);
    }
    iVar9 = FUN_011ef750((void *)*puVar3,1,0);
    iVar2 = aiStack_2c[0];
    if (iVar9 != 0) {
      pfVar15 = (float *)((int)this + 0x1f8);
      pfVar14 = (float *)((int)this + 500);
      pfVar13 = (float *)((int)this + 0x1f0);
      pfVar12 = (float *)((int)this + 0x1ec);
      fVar11 = 0.0;
      fVar10 = FUN_00fb8a00(*(int *)((int)this + 0x20c));
      FUN_00f96920(iVar2,uStack_c,(uint)uVar1,(float)fVar10,fVar11,pfVar12,pfVar13,pfVar14,pfVar15);
      pfVar15 = (float *)((int)this + 0x208);
      pfVar14 = (float *)((int)this + 0x204);
      pfVar13 = (float *)((int)this + 0x200);
      pfVar12 = (float *)((int)this + 0x1fc);
      fVar11 = 1.0;
      fVar10 = FUN_00fb8a00(*(int *)((int)this + 0x20c));
      FUN_00f96920(iVar2,uStack_c,(uint)uVar1,(float)fVar10,fVar11,pfVar12,pfVar13,pfVar14,pfVar15);
      puVar3 = *(undefined4 **)(iVar6 + 0x328);
      if ((*(byte *)(puVar3 + 1) & 1) == 0) {
        piVar5 = (int *)FUN_0067dd60();
        (**(code **)(*piVar5 + 0x34))((void *)(piVar5), puVar3);
      }
      rw_graphics_Raster_Unlock((void *)*puVar3,(int)aiStack_2c);
    }
  }
  return;
}
#undef uStack_30
#undef aiStack_2c
#undef uStack_c

// FUN_00f9c470 @ 0x00f9c470 (SporeApp(V2).c:1843934) [frame, global_type_by_use, reloc_const, vcall_this]
#undef DAT_015fd918
#undef DAT_016c9e8c
#undef DAT_016c9e90
#undef DAT_016c9e94
#undef DAT_016c9f3c
#undef DAT_016c9f40
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_016c9e8c (*(float *)GIMG(0x16c9e8c))
#define DAT_016c9e90 (*(float *)GIMG(0x16c9e90))
#define DAT_016c9e94 (*(float *)GIMG(0x16c9e94))
#define DAT_016c9f3c (*(float *)GIMG(0x16c9f3c))
#define DAT_016c9f40 (*(float *)GIMG(0x16c9f40))
void FUN_00f9c470(int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  void *this;
  bool bVar2;
  int *piVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
#define puStack_48 GHIDRA_FVAR(undefined *, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined2, 0x38)
#define uStack_36 GHIDRA_FVAR(undefined2, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this = DAT_015fd918;
  if (param_1 == 0) {
    piVar3 = (int *)FUN_0067dd10();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x50))((void *)(piVar3));
    (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
  }
  iVar1 = *DAT_016c9f5c;
  bVar2 = FUN_006a25a0(this,0x8a3a24da);
  cVar4 = '\0';
  puVar5 = (undefined4 *)&DAT_015b1340;
  do {
    *(char *)(iVar1 + 0x12) = cVar4;
    FUN_007c3c50(&DAT_016ca260,7);
    uStack_34 = DAT_016c9e8c;
    uStack_30 = DAT_016c9e90;
    uStack_2c = DAT_016c9e94;
    uStack_28 = 0x3f800000;
    uStack_38 = 0;
    uStack_36 = 0;
    uStack_20 = DAT_016c9f28;
    uStack_24 = DAT_016c9f24;
    uStack_1c = DAT_016c9f2c;
    uStack_14 = DAT_016c9f34;
    uStack_18 = DAT_016c9f30;
    uStack_10 = DAT_016c9f38;
    uStack_8 = DAT_016c9f40;
    uStack_c = DAT_016c9f3c;
    uStack_4 = DAT_016c9f44;
    FUN_006b92d0(&uStack_38,puVar5);
    FUN_007c4d00(&DAT_016ca260,&uStack_38);
    puStack_48 = &DAT_016ca260;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    piVar3 = (int *)SP_Renderer();
    if (bVar2) {
      uVar7 = 0x12;
      uVar6 = 0x12;
    }
    else {
      uVar7 = 5;
      uVar6 = 5;
    }
    (**(code **)(*piVar3 + 0x40))((void *)(piVar3), param_2,uVar6,uVar7,&puStack_48,0,0);
    puVar5 = puVar5 + 0x10;
    cVar4 = cVar4 + '\x01';
  } while ((int)puVar5 < ((int)GIMG(0x15b14c0)));
  return;
}
#undef puStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_015fd918
#undef DAT_016c9e8c
#undef DAT_016c9e90
#undef DAT_016c9e94
#undef DAT_016c9f3c
#undef DAT_016c9f40
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016c9e8c (*(undefined4 *)GIMG(0x16c9e8c))
#define DAT_016c9e90 (*(undefined4 *)GIMG(0x16c9e90))
#define DAT_016c9e94 (*(undefined4 *)GIMG(0x16c9e94))
#define DAT_016c9f3c (*(undefined4 *)GIMG(0x16c9f3c))
#define DAT_016c9f40 (*(undefined4 *)GIMG(0x16c9f40))

// FUN_00f9c660 @ 0x00f9c660 (SporeApp(V2).c:1844017) [frame]
float * FUN_00f9c660(float *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x58);
  float *pfVar1;
  float fVar2;
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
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
  
  local_3c = *param_2;
  if (1.5258789e-05 <= param_2[1] * param_2[1] + param_2[2] * param_2[2] + local_3c * local_3c) {
    fVar2 = *param_3;
    if (1.5258789e-05 <= fVar2 * fVar2 + param_3[1] * param_3[1] + param_3[2] * param_3[2]) {
      local_38 = 1.0 / SQRT(param_2[1] * param_2[1] + param_2[2] * param_2[2] + local_3c * local_3c)
      ;
      local_3c = local_3c * local_38;
      local_34 = local_38 * param_2[2];
      local_38 = local_38 * param_2[1];
      local_54 = param_3[1] * local_34 - param_3[2] * local_38;
      local_50 = param_3[2] * local_3c - fVar2 * local_34;
      local_4c = local_38 * fVar2 - param_3[1] * local_3c;
      fVar2 = SQRT(local_54 * local_54 + local_4c * local_4c + local_50 * local_50);
      if (1.5258789e-05 <= fVar2) {
        fVar2 = 1.0 / fVar2;
        local_54 = local_54 * fVar2;
        local_50 = local_50 * fVar2;
        local_4c = local_4c * fVar2;
      }
      else {
        pfVar1 = (float *)FUN_006985b0(&local_30,&local_3c);
        pfVar1 = FUN_00449c20(&local_48,pfVar1);
        local_54 = *pfVar1;
        local_50 = pfVar1[1];
        local_4c = pfVar1[2];
      }
      local_30 = local_4c * local_38 - local_50 * local_34;
      local_2c = local_34 * local_54 - local_4c * local_3c;
      local_28 = local_50 * local_3c - local_38 * local_54;
      local_40 = SQRT(local_28 * local_28 + local_2c * local_2c + local_30 * local_30);
      if (1.5258789e-05 <= local_40) {
        local_40 = 1.0 / local_40;
        local_48 = local_40 * local_30;
        local_24 = local_54;
        local_44 = local_2c * local_40;
        local_40 = local_28 * local_40;
        local_20 = local_50;
        local_1c = local_4c;
        local_c = local_3c;
        local_8 = local_38;
        local_4 = local_34;
        local_18 = local_48;
        local_14 = local_44;
        local_10 = local_40;
        FUN_0046d660(param_1,&local_24);
        return param_1;
      }
    }
  }
  *param_1 = DAT_015b11c8;
  param_1[1] = DAT_015b11cc;
  param_1[2] = DAT_015b11d0;
  param_1[3] = DAT_015b11d4;
  return param_1;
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
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00f9c960 @ 0x00f9c960 (SporeApp(V2).c:1844104) [ci_lift, frame, unknown_ret]
#undef _DAT_016ca584
#undef _DAT_016ca588
#undef _DAT_016ca58c
#define _DAT_016ca584 (*(undefined4 *)GIMG(0x16ca584))
#define _DAT_016ca588 (*(undefined4 *)GIMG(0x16ca588))
#define _DAT_016ca58c (*(undefined4 *)GIMG(0x16ca58c))
undefined4 FUN_00f9c960_ghidra(float *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float fVar5;
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_0059c190(&local_24,param_3);
  local_34 = *param_2;
  local_2c = 1.0 / SQRT(local_34 * local_34 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  local_30 = local_2c * param_2[1];
  local_34 = local_34 * local_2c;
  local_2c = local_2c * param_2[2];
  fVar1 = local_18 * _DAT_016ca588 + local_c * _DAT_016ca58c + local_24 * _DAT_016ca584;
  fVar2 = local_8 * _DAT_016ca58c + local_20 * _DAT_016ca584 + local_14 * _DAT_016ca588;
  fVar3 = local_10 * _DAT_016ca588 + local_1c * _DAT_016ca584 + local_4 * _DAT_016ca58c;
  if (0.999 < ABS(fVar1 * local_34 + fVar3 * local_2c + fVar2 * local_30)) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    param_1[3] = param_3[3];
    return GHIDRA_UNKNOWN_RET;
  }
  fVar5 = fVar2 * local_2c - fVar3 * local_30;
  local_20 = fVar3 * local_34 - fVar1 * local_2c;
  local_1c = local_30 * fVar1 - fVar2 * local_34;
  local_24 = 1.0 / SQRT(local_20 * local_20 + local_1c * local_1c + fVar5 * fVar5);
  local_20 = local_20 * local_24;
  local_1c = local_1c * local_24;
  local_24 = local_24 * fVar5;
  local_18 = local_1c * local_30 - local_20 * local_2c;
  local_10 = local_20 * local_34 - local_30 * local_24;
  local_14 = local_24 * local_2c - local_1c * local_34;
  fVar1 = 1.0 / SQRT(local_14 * local_14 + local_10 * local_10 + local_18 * local_18);
  local_18 = fVar1 * local_18;
  local_14 = local_14 * fVar1;
  local_10 = local_10 * fVar1;
  local_c = local_34;
  local_8 = local_30;
  local_4 = local_2c;
  pfVar4 = FUN_00472b80(&local_34,&local_24,0.0);
  fVar1 = pfVar4[1];
  fVar2 = pfVar4[2];
  fVar3 = pfVar4[3];
  *param_1 = *pfVar4;
  param_1[1] = fVar1;
  param_1[2] = fVar2;
  param_1[3] = fVar3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef _DAT_016ca584
#undef _DAT_016ca588
#undef _DAT_016ca58c

// FUN_00f9cc50 @ 0x00f9cc50 (SporeApp(V2).c:1844171) [frame]
float * FUN_00f9cc50(void *this, float *param_1, float *param_2, float *param_3, double param_4_)
{
  GHIDRA_FRAME(0x70);
  float param_4 = (float)param_4_;
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_48 GHIDRA_FARR(float, [4], 0x48)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(float, [4], 0x24)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  FUN_0059c190(local_24,param_3);
  fVar5 = *param_2;
  fVar6 = param_2[1];
  fVar8 = param_2[2];
  local_70 = fVar5 + local_24[3] * param_4;
  local_68 = local_10 * param_4 + fVar8;
  local_6c = fVar6 + local_14 * param_4;
  fVar4 = FUN_00f927c0(*(int *)((int)this + 0x2c),&local_70);
  fVar7 = (float)fVar4;
  fVar9 = 1.0 / SQRT(local_70 * local_70 + local_68 * local_68 + local_6c * local_6c + 1e-08);
  local_6c = local_6c * fVar9 * fVar7 - param_2[1];
  local_70 = fVar9 * local_70 * fVar7 - *param_2;
  local_68 = local_68 * fVar9 * fVar7 - param_2[2];
  fVar7 = (local_24[1] * param_4 + fVar6) - param_2[1];
  fVar5 = (local_24[0] * param_4 + fVar5) - *param_2;
  fVar6 = (local_24[2] * param_4 + fVar8) - param_2[2];
  local_58 = fVar7 * local_68 - fVar6 * local_6c;
  local_54 = fVar6 * local_70 - local_68 * fVar5;
  local_50 = local_6c * fVar5 - fVar7 * local_70;
  fVar5 = local_58 * local_58 + local_50 * local_50 + local_54 * local_54;
  if (1.5258789e-05 <= fVar5) {
    fVar6 = local_50 * local_6c - local_54 * local_68;
    fVar8 = local_68 * local_58 - local_50 * local_70;
    fVar7 = local_54 * local_70 - local_6c * local_58;
    fVar9 = fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8;
    if (1.5258789e-05 <= fVar9) {
      fVar5 = 1.0 / SQRT(fVar5);
      local_50 = local_50 * fVar5;
      local_58 = fVar5 * local_58;
      local_54 = local_54 * fVar5;
      fVar5 = 1.0 / SQRT(fVar9);
      local_48[0] = fVar5 * fVar6;
      local_48[1] = fVar8 * fVar5;
      local_48[2] = fVar7 * fVar5;
      fVar5 = 1.0 / SQRT(local_6c * local_6c + local_68 * local_68 + local_70 * local_70);
      local_6c = local_6c * fVar5;
      local_38 = local_6c;
      local_70 = fVar5 * local_70;
      local_68 = local_68 * fVar5;
      local_48[3] = local_70;
      local_34 = local_68;
      local_2c = local_54;
      local_30 = local_58;
      local_28 = local_50;
      pfVar1 = local_48;
      pfVar3 = local_24;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pfVar3 = *pfVar1;
        pfVar1 = pfVar1 + 1;
        pfVar3 = pfVar3 + 1;
      }
      local_64 = local_70;
      local_60 = local_6c;
      local_5c = local_68;
      pfVar1 = FUN_00472b80(&local_58,local_24,0.0);
      *param_1 = *pfVar1;
      param_1[1] = pfVar1[1];
      param_1[2] = pfVar1[2];
      param_1[3] = pfVar1[3];
      return param_1;
    }
  }
  *param_1 = *param_3;
  param_1[1] = param_3[1];
  param_1[2] = param_3[2];
  param_1[3] = param_3[3];
  return param_1;
}
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_48
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_14
#undef local_10

// FUN_00f9d080 @ 0x00f9d080 (SporeApp(V2).c:1844274) [frame]
float * FUN_00f9d080(void *this, float *param_1, float *param_2, float *param_3, double param_4_)
{
  GHIDRA_FRAME(0x98);
  float param_4 = (float)param_4_;
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_48 GHIDRA_FARR(float, [4], 0x48)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(float, [4], 0x24)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  FUN_0059c190(local_24,param_3);
  fVar4 = FUN_00f927c0(*(int *)((int)this + 0x2c),param_2);
  local_84 = (float)fVar4;
  fVar5 = *param_2;
  fVar6 = 1.0 / SQRT(fVar5 * fVar5 + param_2[1] * param_2[1] + param_2[2] * param_2[2] + 1e-08);
  local_88 = fVar5 * fVar6 * local_84;
  local_80 = param_2[2] * fVar6 * local_84;
  local_84 = local_84 * param_2[1] * fVar6;
  local_94 = local_24[3] * param_4 + local_88;
  local_90 = local_14 * param_4 + local_84;
  local_8c = local_10 * param_4 + local_80;
  local_7c = local_24[0] * param_4 + local_88;
  local_78 = local_24[1] * param_4 + local_84;
  local_74 = local_24[2] * param_4 + local_80;
  fVar4 = FUN_00f927c0(*(int *)((int)this + 0x2c),&local_94);
  fVar5 = (float)fVar4;
  fVar6 = 1.0 / SQRT(local_94 * local_94 + local_90 * local_90 + local_8c * local_8c + 1e-08);
  local_94 = fVar6 * local_94 * fVar5;
  local_90 = local_90 * fVar6 * fVar5;
  local_8c = local_8c * fVar6 * fVar5;
  local_64 = local_94;
  local_60 = local_90;
  local_5c = local_8c;
  fVar4 = FUN_00f927c0(*(int *)((int)this + 0x2c),&local_7c);
  fVar5 = (float)fVar4;
  local_94 = local_94 - local_88;
  fVar6 = 1.0 / SQRT(local_7c * local_7c + local_78 * local_78 + local_74 * local_74 + 1e-08);
  local_8c = local_8c - local_80;
  local_80 = local_74 * fVar6 * fVar5 - local_80;
  local_90 = local_90 - local_84;
  local_88 = fVar6 * local_7c * fVar5 - local_88;
  local_84 = local_78 * fVar6 * fVar5 - local_84;
  fVar5 = local_84 * local_8c - local_80 * local_90;
  local_54 = local_80 * local_94 - local_8c * local_88;
  local_50 = local_90 * local_88 - local_84 * local_94;
  fVar6 = local_50 * local_50 + local_54 * local_54 + fVar5 * fVar5;
  if (1.5258789e-05 <= fVar6) {
    local_88 = local_50 * local_90 - local_54 * local_8c;
    local_84 = local_8c * fVar5 - local_50 * local_94;
    local_80 = local_54 * local_94 - local_90 * fVar5;
    fVar7 = local_80 * local_80 + local_84 * local_84 + local_88 * local_88;
    if (1.5258789e-05 <= fVar7) {
      local_58 = 1.0 / SQRT(fVar6);
      local_50 = local_50 * local_58;
      local_54 = local_54 * local_58;
      local_58 = local_58 * fVar5;
      local_74 = 1.0 / SQRT(fVar7);
      local_7c = local_74 * local_88;
      local_78 = local_84 * local_74;
      local_74 = local_80 * local_74;
      local_48[1] = local_78;
      local_48[2] = local_74;
      local_48[0] = local_7c;
      local_30 = local_58;
      local_2c = local_54;
      local_28 = local_50;
      fVar5 = 1.0 / SQRT(local_94 * local_94 + local_90 * local_90 + local_8c * local_8c);
      local_94 = fVar5 * local_94;
      local_90 = local_90 * fVar5;
      local_8c = local_8c * fVar5;
      local_48[3] = local_94;
      local_38 = local_90;
      local_34 = local_8c;
      pfVar1 = local_48;
      pfVar3 = local_24;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pfVar3 = *pfVar1;
        pfVar1 = pfVar1 + 1;
        pfVar3 = pfVar3 + 1;
      }
      local_70 = local_94;
      local_6c = local_90;
      local_68 = local_8c;
      local_64 = local_7c;
      local_60 = local_78;
      local_5c = local_74;
      pfVar1 = FUN_00472b80(&local_58,local_24,0.0);
      *param_1 = *pfVar1;
      param_1[1] = pfVar1[1];
      param_1[2] = pfVar1[2];
      param_1[3] = pfVar1[3];
      return param_1;
    }
  }
  *param_1 = *param_3;
  param_1[1] = param_3[1];
  param_1[2] = param_3[2];
  param_1[3] = param_3[3];
  return param_1;
}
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
#undef local_48
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_14
#undef local_10

// FUN_00f9d9b0 @ 0x00f9d9b0 (SporeApp(V2).c:1844583) [ci_lift, frame, regvars, reloc_const, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00f9d9b0_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x120);
  undefined4 stack0xfffffed0;
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  undefined4 uVar7;
  uint uVar8;
  float10 fVar9;
  undefined4 *_Dst;
#define afStack_11c GHIDRA_FARR(float, [5], 0x11c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define uStack_104 GHIDRA_FVAR(undefined4, 0x104)
#define uStack_100 GHIDRA_FVAR(undefined4, 0x100)
#define uStack_fc GHIDRA_FVAR(undefined4, 0xfc)
#define uStack_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define uStack_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define uStack_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define uStack_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define uStack_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define uStack_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define uStack_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define uStack_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  *(char *)(param_2 + 0x12) = (char)param_1;
  piVar2 = (int *)FUN_0067dd70();
  iVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0x1a856cf3);
  iVar3 = *(int *)(iVar3 + 4);
  if (iVar3 != 0) {
    memset(&uStack_104,0,0x100);
    iVar4 = (**(code **)(*(int *)this + 0x10))((void *)(this));
    iVar5 = (**(code **)(*(int *)this + 0x10))((void *)(this));
    fVar9 = QuadOneMinusSplit(iVar5);
    afStack_11c[4] = (float)fVar9;
    uStack_104 = *(undefined4 *)(iVar4 + 0x3fc);
    uStack_100 = *(undefined4 *)(iVar4 + 0x40c);
    uStack_fc = *(undefined4 *)(iVar4 + 0x41c);
    if (DAT_016ca5a4 != '\0') {
      afStack_11c[0] = (afStack_11c[4] - 0.5) * 2.0;
      fStack_108 = 0.0;
      pfVar6 = &fStack_108;
      if (0.0 <= afStack_11c[0]) {
        pfVar6 = afStack_11c;
      }
      afStack_11c[4] = *pfVar6;
    }
    uStack_f8 = 0;
    uStack_e8 = 0;
    fStack_f4 = *(float *)(iVar4 + 0x404) * *(float *)(iVar4 + 0x400) * 10.0;
    fStack_f0 = *(float *)(iVar4 + 0x414) * *(float *)(iVar4 + 0x410) * 10.0;
    fStack_ec = *(float *)(iVar4 + 0x424) * *(float *)(iVar4 + 0x420) * 10.0;
    uStack_e4 = *(undefined4 *)(iVar4 + 0x3cc);
    uStack_e0 = *(undefined4 *)(iVar4 + 0x3d0);
    uStack_dc = *(undefined4 *)(iVar4 + 0x3d4);
    uStack_d8 = *(undefined4 *)(iVar4 + 0x3d8);
    uStack_d4 = *(undefined4 *)(iVar4 + 0x3dc);
    uStack_d0 = *(undefined4 *)(iVar4 + 0x3e0);
    uStack_cc = *(undefined4 *)(iVar4 + 0x3e4);
    uStack_c8 = *(undefined4 *)(iVar4 + 1000);
    uStack_c4 = *(undefined4 *)(iVar4 + 0x3ec);
    uStack_c0 = *(undefined4 *)(iVar4 + 0x3f0);
    uStack_bc = *(undefined4 *)(iVar4 + 0x3f4);
    uStack_b8 = *(undefined4 *)(iVar4 + 0x3f8);
    afStack_11c[2] = 0.0;
    afStack_11c[1] = 0.0;
    afStack_11c[3] = 1.0;
    uStack_b0 = 0;
    uStack_b4 = 0;
    uStack_ac = 0x3f800000;
    fStack_a8 = afStack_11c[4];
    FUN_00777ae0(0x206,(int)&uStack_104,'\0');
    uVar8 = 1;
    piVar2 = &DAT_016f9650;
    do {
      if (*piVar2 == param_1) {
        DAT_016fa3a8 = DAT_016fa3a8 | uVar8;
        *piVar2 = 0;
      }
      piVar2 = piVar2 + 1;
      uVar8 = uVar8 << 1 | (uint)((int)uVar8 < 0);
    } while ((int)piVar2 < ((int)GIMG(0x16f9694)));
    SP_cViewer_SetRaster(&DAT_016c9f60,param_1);
    uVar7 = FUN_007c4fd0(&DAT_016c9f60);
    if ((char)uVar7 != '\0') {
      _Dst = (undefined4 *)0x0;
      cVar1 = (**(code **)(**(int **)((int)this + 0x928) + 8))((void *)(*(int *)((int)this + 0x928)), &stack0xfffffed0,0x1c,4);
      if (cVar1 != '\0') {
        memset(_Dst,0,0x70);
        if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x110) == 0) {
          *_Dst = 0xbf800000;
          _Dst[1] = 0xbf800000;
          _Dst[2] = 0;
          _Dst[7] = 0x3f800000;
          _Dst[8] = 0xbf800000;
          _Dst[9] = 0;
          _Dst[0xe] = 0xbf800000;
          _Dst[0xf] = 0x3f800000;
          _Dst[0x10] = 0;
          _Dst[0x15] = 0x3f800000;
          _Dst[0x16] = 0x3f800000;
          _Dst[0x17] = 0;
        }
        else {
          *_Dst = 0xbf840000;
          _Dst[1] = 0xbf780000;
          _Dst[2] = 0;
          _Dst[7] = 0x3f780000;
          _Dst[8] = 0xbf780000;
          _Dst[9] = 0;
          _Dst[0xe] = 0xbf840000;
          _Dst[0xf] = 0x3f840000;
          _Dst[0x10] = 0;
          _Dst[0x15] = 0x3f780000;
          _Dst[0x16] = 0x3f840000;
          _Dst[0x17] = 0;
        }
        iVar4 = param_1 * 0x30;
        _Dst[4] = *(undefined4 *)(&DAT_015b1220 + iVar4);
        _Dst[5] = *(undefined4 *)(&DAT_015b1224 + iVar4);
        _Dst[6] = *(undefined4 *)(&DAT_015b1228 + iVar4);
        _Dst[0xb] = *(undefined4 *)(&DAT_015b122c + iVar4);
        _Dst[0xc] = *(undefined4 *)(&DAT_015b1230 + iVar4);
        _Dst[0xd] = *(undefined4 *)(&DAT_015b1234 + iVar4);
        _Dst[0x12] = *(undefined4 *)(&DAT_015b1244 + iVar4);
        _Dst[0x13] = *(undefined4 *)(&DAT_015b1248 + iVar4);
        _Dst[0x14] = *(undefined4 *)(&DAT_015b124c + iVar4);
        _Dst[0x19] = *(undefined4 *)(&DAT_015b1238 + iVar4);
        _Dst[0x1a] = *(undefined4 *)(&DAT_015b123c + iVar4);
        _Dst[0x1b] = *(undefined4 *)(&DAT_015b1240 + iVar4);
        (**(code **)(**(int **)((int)this + 0x928) + 0xc))((void *)(*(int *)((int)this + 0x928)), iVar3,uStack_4);
        (**(code **)(**(int **)((int)this + 0x928) + 0x10))((void *)(*(int *)((int)this + 0x928)));
      }
      FUN_007c3c10();
    }
  }
  return;
}
#undef afStack_11c
#undef fStack_108
#undef uStack_104
#undef uStack_100
#undef uStack_fc
#undef uStack_f8
#undef fStack_f4
#undef fStack_f0
#undef fStack_ec
#undef uStack_e8
#undef uStack_e4
#undef uStack_e0
#undef uStack_dc
#undef uStack_d8
#undef uStack_d4
#undef uStack_d0
#undef uStack_cc
#undef uStack_c8
#undef uStack_c4
#undef uStack_c0
#undef uStack_bc
#undef uStack_b8
#undef uStack_b4
#undef uStack_b0
#undef uStack_ac
#undef fStack_a8
#undef uStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00f9df20 @ 0x00f9df20 (SporeApp(V2).c:1844742) [ci_lift, frame]
#undef DAT_016c9e8c
#undef DAT_016c9e90
#undef DAT_016c9e94
#undef _DAT_015b14c0
#undef _DAT_015b14c4
#define DAT_016c9e8c (*(float *)GIMG(0x16c9e8c))
#define DAT_016c9e90 (*(float *)GIMG(0x16c9e90))
#define DAT_016c9e94 (*(float *)GIMG(0x16c9e94))
#define _DAT_015b14c0 (*(undefined4 *)GIMG(0x15b14c0))
#define _DAT_015b14c4 (*(undefined4 *)GIMG(0x15b14c4))
void FUN_00f9df20_ghidra(void *this, void *param_1, int param_2)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
#define local_38 GHIDRA_FARR(ushort, [2], 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  if (DAT_016ca5a5 == '\0') {
    iVar1 = 0;
    do {
      FUN_00f9d9b0(this,iVar1,param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 6);
  }
  else {
    if (*(int *)((int)this + 0x920) == 6) {
      local_34 = DAT_016c9e8c;
      local_30 = DAT_016c9e90;
      local_38[1] = 0;
      local_2c = DAT_016c9e94;
      local_38[0] = 0;
      local_28 = 0x3f800000;
      FUN_0041cb40(local_24,&DAT_016c9f24);
      FUN_007c40f0(param_1,local_38);
      fVar2 = local_34 - *(float *)((int)this + 0x8ec);
      fVar3 = local_30 - *(float *)((int)this + 0x8f0);
      fVar4 = local_2c - *(float *)((int)this + 0x8f4);
      if ((_DAT_015b14c4 < SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4)) ||
         (_DAT_015b14c0 <
          ABS(SQRT(*(float *)((int)this + 0x8ec) * *(float *)((int)this + 0x8ec) +
                   *(float *)((int)this + 0x8f0) * *(float *)((int)this + 0x8f0) +
                   *(float *)((int)this + 0x8f4) * *(float *)((int)this + 0x8f4)) -
              SQRT(local_34 * local_34 + local_30 * local_30 + local_2c * local_2c)))) {
        *(undefined4 *)((int)this + 0x920) = 0xffffffff;
      }
      else {
        *(undefined4 *)((int)this + 0x920) = 0;
      }
      FUN_00537dc0((void *)((int)this + 0x8e8),local_38);
    }
    iVar1 = *(int *)((int)this + 0x920);
    if (iVar1 == -1) {
      *(undefined4 *)((int)this + 0x920) = 0;
      do {
        FUN_00f9d9b0(this,*(int *)((int)this + 0x920),param_2);
        *(int *)((int)this + 0x920) = *(int *)((int)this + 0x920) + 1;
      } while (*(int *)((int)this + 0x920) < 6);
    }
    else {
      *(int *)((int)this + 0x920) = iVar1 + 1;
      FUN_00f9d9b0(this,iVar1,param_2);
    }
  }
  FUN_00777ae0(0x206,0,'\0');
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_016c9e8c
#undef DAT_016c9e90
#undef DAT_016c9e94
#undef _DAT_015b14c0
#undef _DAT_015b14c4
#define DAT_016c9e8c (*(undefined4 *)GIMG(0x16c9e8c))
#define DAT_016c9e90 (*(undefined4 *)GIMG(0x16c9e90))
#define DAT_016c9e94 (*(undefined4 *)GIMG(0x16c9e94))

// FUN_00f9e120 @ 0x00f9e120 (SporeApp(V2).c:1844808) [ci_lift, frame, vcall_this]
#undef DAT_016c9f54
#undef DAT_016c9f58
#define DAT_016c9f54 (*(int *)GIMG(0x16c9f54))
#define DAT_016c9f58 (*(int * *)GIMG(0x16c9f58))
void FUN_00f9e120_ghidra(void)
{
  GHIDRA_FRAME(0x50);
  int *piVar1;
  int iVar2;
#define auStack_50 GHIDRA_FARR(ushort, [2], 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
  
  FUN_0067dda0();
  piVar1 = (int *)FUN_0067dd60();
  iVar2 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
  uStack_38 = 0xf9e15c;
  FUN_00576650(&DAT_016c9f54,iVar2);
  piVar1 = (int *)FUN_0067dd60();
  uStack_38 = 0x15;
  uStack_3c = 0x1009;
  uStack_40 = 1;
  uStack_44 = 0x20;
  uStack_48 = 0x20;
  uStack_4c = DAT_015b11f0;
  auStack_50[0] = 0xff70;
  auStack_50[1] = 0x3090;
  iVar2 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
  FUN_00576650(&DAT_016c9f58,iVar2);
  SP_cViewer_Init(&DAT_016c9f60,'\x01');
  SetDepthRaster(&DAT_016c9f60,0);
  SP_cViewer_SetRaster(&DAT_016c9f60,*DAT_016c9f58);
  auStack_50[0] = 0;
  auStack_50[1] = 0;
  uStack_4c = 0;
  uStack_48 = 0x20;
  uStack_44 = 0x20;
  FUN_007c4a60(&DAT_016c9f60,auStack_50);
  return;
}
#undef auStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef DAT_016c9f54
#undef DAT_016c9f58
#define DAT_016c9f54 (*(undefined4 *)GIMG(0x16c9f54))
#define DAT_016c9f58 (*(undefined4 *)GIMG(0x16c9f58))

// FUN_00f9e1f0 @ 0x00f9e1f0 (SporeApp(V2).c:1844851) [reloc_const]
#undef DAT_016c9f54
#undef DAT_016c9f58
#define DAT_016c9f54 (*(int *)GIMG(0x16c9f54))
#define DAT_016c9f58 (*(int * *)GIMG(0x16c9f58))
void FUN_00f9e1f0(void)
{
  int iVar1;
  int *piVar2;
  
  if (DAT_016c9f54 != 0) {
    piVar2 = (int *)(DAT_016c9f54 + 8);
    DAT_016c9f54 = 0;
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
  FUN_007c3ba0(((int)GIMG(0x16c9f60)));
  if (DAT_016c9f58 != 0) {
    piVar2 = (int *)(DAT_016c9f58 + 8);
    DAT_016c9f58 = 0;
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
#undef DAT_016c9f54
#undef DAT_016c9f58
#define DAT_016c9f54 (*(undefined4 *)GIMG(0x16c9f54))
#define DAT_016c9f58 (*(undefined4 *)GIMG(0x16c9f58))

// FUN_00f9e280 @ 0x00f9e280 (SporeApp(V2).c:1844904) [ci_lift, frame, global_type_by_use, vcall_this]
void FUN_00f9e280_ghidra(void)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  int iVar2;
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define auStack_30 GHIDRA_FARR(ushort, [4], 0x30)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
  
  uStack_24 = 0xf9e288;
  FUN_0067dda0();
  uStack_24 = 0xf9e28d;
  piVar1 = (int *)FUN_0067dd60();
  uStack_24 = 0;
  uStack_28 = 0x15;
  auStack_30[2] = 0x1009;
  auStack_30[3] = 0;
  auStack_30[0] = 1;
  auStack_30[1] = 0;
  uStack_34 = DAT_015b14c8;
  uStack_38 = DAT_015b14c8;
  uStack_3c = DAT_015b11f0;
  uStack_40 = 0x7ef570cc;
  iVar2 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
  FUN_00576650(&DAT_016c9f5c,iVar2);
  SP_cViewer_Init(&DAT_016ca260,'\0');
  SP_cViewer_SetRaster(&DAT_016ca260,*DAT_016c9f5c);
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  SP_cViewer_SetClearColor(&DAT_016ca260,&uStack_40);
  FUN_007c53d0(&DAT_016ca260,90.0);
  uStack_28 = DAT_015b14c8;
  uStack_24 = DAT_015b14c8;
  auStack_30[0] = 0;
  auStack_30[1] = 0;
  auStack_30[2] = 0;
  auStack_30[3] = 0;
  FUN_007c4a60(&DAT_016ca260,auStack_30);
  return;
}
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef auStack_30
#undef uStack_28
#undef uStack_24

// FUN_00f9e350 @ 0x00f9e350 (SporeApp(V2).c:1844953) [reloc_const]
#undef DAT_016c9f5c
#define DAT_016c9f5c (*(int *)GIMG(0x16c9f5c))
void FUN_00f9e350(void)
{
  int iVar1;
  int *piVar2;
  
  FUN_007c3ba0(((int)GIMG(0x16ca260)));
  if (DAT_016c9f5c != 0) {
    piVar2 = (int *)(DAT_016c9f5c + 8);
    DAT_016c9f5c = 0;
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
#undef DAT_016c9f5c
#define DAT_016c9f5c (*(int * *)GIMG(0x16c9f5c))

// FUN_00f9e3a0 @ 0x00f9e3a0 (SporeApp(V2).c:1844985) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00f9e3a0_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  
  piVar3 = (int *)FUN_0067ddd0();
  piVar4 = (int *)(**(code **)(*piVar3 + 0x4c))((void *)(piVar3), 0xd0a45522,0);
  piVar3 = *(int **)(param_1 + 0x8d8);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)(param_1 + 0x8d8) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar4 = FUN_006eea10();
  piVar3 = *(int **)(param_1 + 0x8dc);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)(param_1 + 0x8dc) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  (**(code **)(**(int **)(param_1 + 0x8dc) + 0x78))((void *)(*(int *)(param_1 + 0x8dc)), 7);
  piVar3 = (int *)FUN_0067dd10();
  iVar1 = **(int **)(param_1 + 0x8dc);
  uVar5 = (**(code **)(*piVar3 + 0x50))((void *)(piVar3));
  (**(code **)(iVar1 + 0x84))(&DAT_016ca0d8,uVar5);
  (**(code **)(**(int **)(param_1 + 0x8d8) + 0x1c))((void *)(*(int *)(param_1 + 0x8d8)), *(undefined4 *)(param_1 + 0x8dc));
  (**(code **)(**(int **)(param_1 + 0x8d8) + 0x24))((void *)(*(int *)(param_1 + 0x8d8)), 2);
  piVar4 = *(int **)(param_1 + 0x8e0);
  piVar2 = *(int **)(param_1 + 0x8d8);
  piVar3 = (int *)(param_1 + 0x8e0);
  if (piVar4 != (int *)0x0) {
    *piVar3 = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  (**(code **)(*piVar2 + 8))((void *)(piVar2), 0x8ebc7a73,0,piVar3);
  if ((int *)*piVar3 != (int *)0x0) {
    (**(code **)(*(int *)*piVar3 + 8))((void *)(*piVar3), 0);
  }
  (**(code **)(**(int **)(param_1 + 0x8d8) + 0xc))((void *)(*(int *)(param_1 + 0x8d8)), 0);
  return;
}

// FUN_00f9eda0 @ 0x00f9eda0 (SporeApp(V2).c:1845041) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_00f9eda0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe8;
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 unaff_ESI;
  float10 fVar4;
  undefined4 *in_stack_ffffffe8;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar2 = FUN_00f48a70();
  FUN_00f67560(iVar2);
  FUN_00fbb1a0(*(undefined4 **)(param_1 + 0x20c));
  local_c[0] = 0.5;
  local_c[1] = 0.5;
  local_c[2] = 0.5;
  FUN_006a1110(*(int **)(param_1 + 0x28),0x3a23f98,local_c,unaff_ESI,in_stack_ffffffe8);
  fVar4 = FUN_00fbd8b0(*(undefined4 **)(param_1 + 0x20c),local_c[0]);
  local_14 = *(float *)(*(int *)(param_1 + 0x2c) + 0x50);
  local_10 = *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x54);
  FUN_00fb9420(*(void **)(param_1 + 0x20c),local_c[0],(float)fVar4,&local_14);
  FUN_00f9a610(param_1);
  if ((((*(int **)(param_1 + 0x28) != (int *)0x0) &&
       (cVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 0x24))((void *)(*(int *)(param_1 + 0x28)), 0xd2f669ec,&stack0xffffffe8),
       cVar1 != '\0')) && (*(short *)((int)in_stack_ffffffe8 + 0x12) == 10)) &&
     (piVar3 = FUN_0041ea00(in_stack_ffffffe8), *piVar3 != 1)) {
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_00fbdee0(*(undefined4 **)(param_1 + 0x20c));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00f9ee90 @ 0x00f9ee90 (SporeApp(V2).c:1845080) [ci_lift, regvars, stackref, unknown_ret, vcall_this]
#undef _DAT_015b1174
#define _DAT_015b1174 (*(undefined4 *)GIMG(0x15b1174))
undefined4 FUN_00f9ee90_ghidra(int *param_1)
{
  undefined4 stack0xffffffd8;
  undefined4 stack0xffffffe8;
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 unaff_EBP;
  int *unaff_ESI;
  undefined1 *puVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  float *pfStack_8;
  undefined4 *puStack_4;
  
  piVar2 = (int *)FUN_0067ddd0();
  piVar3 = FUN_007dad80(piVar2);
  cVar1 = (**(code **)(*piVar3 + 8))((void *)(piVar3), 0xf3cfbb40);
  if (cVar1 != '\0') {
    puVar5 = &stack0xffffffe8;
    puVar8 = (undefined4 *)0x6;
    (**(code **)(*unaff_ESI + 0x48))((void *)(unaff_ESI), 6,puVar5,3);
    cVar1 = (char)puVar5;
    uVar7 = 0;
    fVar6 = 0.0;
    puVar5 = &stack0xffffffd8;
    iVar4 = (**(code **)(*param_1 + 0x18))((void *)(param_1), 0x21,_DAT_015b1174,piVar2);
    fVar6 = FUN_007dae20(piVar3,(int *)0x0,iVar4,(int)puVar5,fVar6,uVar7,puVar8,cVar1);
    if (pfStack_8 != (float *)0x0) {
      *pfStack_8 = fVar6;
    }
    if (puStack_4 != (undefined4 *)0x0) {
      *puStack_4 = unaff_EBP;
    }
  }
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_015b1174

// FUN_00f9ef70 @ 0x00f9ef70 (SporeApp(V2).c:1845126) [ci_lift, frame, regvars, unknown_ret, vcall_this]
#undef _DAT_015b1174
#define _DAT_015b1174 (*(undefined4 *)GIMG(0x15b1174))
undefined4 FUN_00f9ef70_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x20);
  char cVar1;
  int *piVar2;
  undefined *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int *unaff_ESI;
  int iVar6;
  int iVar7;
  float fVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define aiStack_10 GHIDRA_FARR(int, [4], 0x10)
  
  piVar2 = (int *)FUN_0067dd10();
  puVar3 = (undefined *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
  if (puVar3 != &DAT_01654c10) {
    piVar2 = (int *)FUN_0067ddd0();
    piVar11 = piVar2;
    piStack_14 = piVar2;
    piVar4 = FUN_007dad80(piVar2);
    iVar6 = 0;
    piStack_20 = (int *)0x0;
    uVar5 = FUN_006a0ae0((int *)param_1[10],(int *)0x6875cfd,(int)&iStack_18,aiStack_10,piVar11);
    if (((char)uVar5 != '\0') && (iStack_1c = 0, 0 < iStack_18)) {
      do {
        piVar2 = piStack_20;
        if (piStack_20 != (int *)0x0) {
          piStack_20 = (int *)0x0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        cVar1 = (**(code **)(*piVar4 + 8))
                          ((void *)(piVar4), *(undefined4 *)(iVar6 + aiStack_10[0]),
                           *(undefined4 *)(iVar6 + 8 + aiStack_10[0]),&piStack_20);
        if (cVar1 != '\0') {
          FUN_007dae20(piVar4,piStack_20,0,0x21,_DAT_015b1174,piStack_14,(undefined4 *)0x0,'\0');
        }
        iStack_1c = iStack_1c + 1;
        iVar6 = iVar6 + 0xc;
        piVar2 = piStack_14;
      } while (iStack_1c < iStack_18);
    }
    piVar11 = piStack_20;
    if (piStack_20 != (int *)0x0) {
      piStack_20 = (int *)0x0;
      (**(code **)(*piVar11 + 4))((void *)(piVar11));
    }
    piVar11 = (int *)0x0;
    cVar1 = (**(code **)(*piVar4 + 8))((void *)(piVar4), 0xf3cfbb40,0,&piStack_20);
    if (cVar1 != '\0') {
      iStack_18 = *(int *)(param_1[10] + 8);
      piStack_14 = *(int **)(param_1[10] + 0x10);
      piVar10 = &iStack_18;
      aiStack_10[0] = 1;
      puVar9 = (undefined4 *)0x6;
      (**(code **)(*unaff_ESI + 0x48))((void *)(unaff_ESI), 6,piVar10,3);
      cVar1 = (char)piVar10;
      uVar5 = 0;
      fVar8 = 0.0;
      iVar7 = 0;
      iVar6 = (**(code **)(*param_1 + 0x18))((void *)(param_1), 0x21,_DAT_015b1174,piVar2);
      FUN_007dae20(piVar4,piVar11,iVar6,iVar7,fVar8,uVar5,puVar9,cVar1);
    }
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef piStack_20
#undef iStack_1c
#undef iStack_18
#undef piStack_14
#undef aiStack_10
#undef _DAT_015b1174

// FUN_00f9f100 @ 0x00f9f100 (SporeApp(V2).c:1845205)
#undef DAT_016c9e8c
#undef DAT_016c9e90
#undef DAT_016c9e94
#define DAT_016c9e8c (*(float *)GIMG(0x16c9e8c))
#define DAT_016c9e90 (*(float *)GIMG(0x16c9e90))
#define DAT_016c9e94 (*(float *)GIMG(0x16c9e94))
int FUN_00f9f100(int param_1)
{
  FUN_007c3f70(param_1 + 4);
  *(undefined2 *)(param_1 + 0x17a) = 0;
  *(undefined2 *)(param_1 + 0x178) = 0;
  *(undefined4 *)(param_1 + 0x17c) = DAT_016c9e8c;
  *(undefined4 *)(param_1 + 0x180) = DAT_016c9e90;
  *(undefined4 *)(param_1 + 0x184) = DAT_016c9e94;
  *(undefined4 *)(param_1 + 0x188) = 0x3f800000;
  FUN_0041cb40((void *)(param_1 + 0x18c),&DAT_016c9f24);
  *(undefined4 *)(param_1 + 0x1b0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1b4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  return param_1;
}
#undef DAT_016c9e8c
#undef DAT_016c9e90
#undef DAT_016c9e94
#define DAT_016c9e8c (*(undefined4 *)GIMG(0x16c9e8c))
#define DAT_016c9e90 (*(undefined4 *)GIMG(0x16c9e90))
#define DAT_016c9e94 (*(undefined4 *)GIMG(0x16c9e94))

// FUN_00f9f1a0 @ 0x00f9f1a0 (SporeApp(V2).c:1845227)
void FUN_00f9f1a0(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0x1bc);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if (*(int *)(param_1 + 0x1b8) != 0) {
    piVar2 = (int *)(*(int *)(param_1 + 0x1b8) + 8);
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
      FUN_007c4000(param_1 + 4);
      return;
    }
    LOCK();
    *piVar2 = *piVar2;
    UNLOCK();
  }
  FUN_007c4000(param_1 + 4);
  return;
}

// FUN_00f9f200 @ 0x00f9f200 (SporeApp(V2).c:1845263) [ci_lift, frame]
undefined4 FUN_00f9f200_ghidra(void *param_1, int param_2, int param_3, float *param_4)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  float fVar9;
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_1c GHIDRA_FARR(int, [7], 0x1c)
  
  iVar3 = FUN_011ef750(param_1,2,0);
  if (iVar3 != 0) {
    iVar3 = *(int *)(param_2 + 8);
    fVar9 = (float)iVar3;
    iVar4 = (int)ROUND(fVar9 * *param_4);
    if (fVar9 * *param_4 < (float)iVar4) {
      iVar4 = iVar4 + -1;
    }
    iVar5 = (int)ROUND(param_4[2] * fVar9);
    if (param_4[2] * fVar9 < (float)iVar5) {
      iVar5 = iVar5 + -1;
    }
    iVar6 = (int)ROUND(param_4[1] * fVar9);
    if (param_4[1] * fVar9 < (float)iVar6) {
      iVar6 = iVar6 + -1;
    }
    local_3c = (int)ROUND(param_4[3] * fVar9);
    if (param_4[3] * fVar9 < (float)local_3c) {
      local_3c = local_3c + -1;
    }
    iVar1 = *(int *)(param_2 + 8);
    iVar2 = *(int *)(param_2 + 0x10);
    if (iVar6 < local_3c) {
      local_3c = local_3c - iVar6;
      puVar8 = (undefined2 *)(local_1c[0] + (iVar6 * iVar3 + iVar4) * 2);
      do {
        if (iVar4 < iVar5) {
          iVar6 = iVar5 - iVar4;
          puVar7 = puVar8;
          do {
            *puVar7 = *(undefined2 *)
                       (((iVar2 + iVar1 * iVar1 * param_3 * 2) - local_1c[0]) + (int)puVar7);
            puVar7 = puVar7 + 1;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        puVar8 = puVar8 + iVar3;
        local_3c = local_3c + -1;
      } while (local_3c != 0);
    }
    iVar3 = rw_graphics_Raster_Unlock(param_1,(int)local_1c);
    return CONCAT31((int3)((uint)iVar3 >> 8),1);
  }
  return 0;
}
#undef local_3c
#undef local_1c

// FUN_00f9f360 @ 0x00f9f360 (SporeApp(V2).c:1845326) [ci_lift, frame]
undefined4 FUN_00f9f360_ghidra(void *param_1, int param_2, int param_3, float *param_4)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float fVar9;
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_1c GHIDRA_FARR(int, [7], 0x1c)
  
  iVar3 = FUN_011ef750(param_1,2,0);
  if (iVar3 != 0) {
    iVar3 = *(int *)(param_2 + 8);
    fVar9 = (float)iVar3;
    iVar4 = (int)ROUND(fVar9 * *param_4);
    if (fVar9 * *param_4 < (float)iVar4) {
      iVar4 = iVar4 + -1;
    }
    iVar5 = (int)ROUND(param_4[2] * fVar9);
    if (param_4[2] * fVar9 < (float)iVar5) {
      iVar5 = iVar5 + -1;
    }
    iVar6 = (int)ROUND(param_4[1] * fVar9);
    if (param_4[1] * fVar9 < (float)iVar6) {
      iVar6 = iVar6 + -1;
    }
    local_3c = (int)ROUND(param_4[3] * fVar9);
    if (param_4[3] * fVar9 < (float)local_3c) {
      local_3c = local_3c + -1;
    }
    iVar1 = *(int *)(param_2 + 8);
    iVar2 = *(int *)(param_2 + 0x10);
    if (iVar6 < local_3c) {
      local_3c = local_3c - iVar6;
      puVar8 = (undefined4 *)(local_1c[0] + (iVar6 * iVar3 + iVar4) * 4);
      do {
        if (iVar4 < iVar5) {
          iVar6 = iVar5 - iVar4;
          puVar7 = puVar8;
          do {
            *puVar7 = *(undefined4 *)
                       (((iVar2 + iVar1 * iVar1 * param_3 * 4) - local_1c[0]) + (int)puVar7);
            puVar7 = puVar7 + 1;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        puVar8 = puVar8 + iVar3;
        local_3c = local_3c + -1;
      } while (local_3c != 0);
    }
    iVar3 = rw_graphics_Raster_Unlock(param_1,(int)local_1c);
    return CONCAT31((int3)((uint)iVar3 >> 8),1);
  }
  return 0;
}
#undef local_3c
#undef local_1c

// FUN_00f9f4c0 @ 0x00f9f4c0 (SporeApp(V2).c:1845389) [ci_lift, frame]
undefined4 FUN_00f9f4c0_ghidra(void *param_1, int param_2, int param_3, float *param_4)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  float fVar9;
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_1c GHIDRA_FARR(int, [7], 0x1c)
  
  iVar3 = FUN_011ef750(param_1,2,0);
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = *(int *)(param_2 + 8);
  fVar9 = (float)iVar3;
  iVar4 = (int)ROUND(fVar9 * *param_4);
  if (fVar9 * *param_4 < (float)iVar4) {
    iVar4 = iVar4 + -1;
  }
  iVar5 = (int)ROUND(param_4[2] * fVar9);
  if (param_4[2] * fVar9 < (float)iVar5) {
    iVar5 = iVar5 + -1;
  }
  iVar6 = (int)ROUND(param_4[1] * fVar9);
  if (param_4[1] * fVar9 < (float)iVar6) {
    iVar6 = iVar6 + -1;
  }
  local_38 = (int)ROUND(param_4[3] * fVar9);
  if (param_4[3] * fVar9 < (float)local_38) {
    local_38 = local_38 + -1;
  }
  iVar1 = *(int *)(param_2 + 8);
  iVar2 = *(int *)(param_2 + 0x10);
  if (iVar6 < local_38) {
    puVar8 = (undefined1 *)(iVar6 * iVar3 + local_1c[0] + iVar4);
    local_38 = local_38 - iVar6;
    do {
      if (iVar4 < iVar5) {
        iVar6 = iVar5 - iVar4;
        puVar7 = puVar8;
        do {
          *puVar7 = puVar7[(iVar1 * iVar1 * param_3 + iVar2) - local_1c[0]];
          puVar7 = puVar7 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      puVar8 = puVar8 + iVar3;
      local_38 = local_38 + -1;
    } while (local_38 != 0);
  }
  iVar3 = rw_graphics_Raster_Unlock(param_1,(int)local_1c);
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}
#undef local_38
#undef local_1c

// FUN_00f9f620 @ 0x00f9f620 (SporeApp(V2).c:1845451)
void * FUN_00f9f620(void *this, ushort *param_1)
{
  FUN_00537dc0(this,param_1);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x1e);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(param_1 + 0x22);
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)(param_1 + 0x26);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(param_1 + 0x2a);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(param_1 + 0x2e);
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 100) = *(undefined4 *)(param_1 + 0x32);
  *(undefined4 *)((int)this + 0x68) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)(param_1 + 0x36);
  *(undefined4 *)((int)this + 0x70) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((int)this + 0x74) = *(undefined4 *)(param_1 + 0x3a);
  *(undefined4 *)((int)this + 0x78) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)(param_1 + 0x3e);
  *(undefined4 *)((int)this + 0x80) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)((int)this + 0x84) = *(undefined4 *)(param_1 + 0x42);
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)((int)this + 0x8c) = *(undefined4 *)(param_1 + 0x46);
  *(undefined4 *)((int)this + 0x90) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)((int)this + 0x94) = *(undefined4 *)(param_1 + 0x4a);
  *(undefined4 *)((int)this + 0x98) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(param_1 + 0x4e);
  *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)(param_1 + 0x52);
  *(undefined4 *)((int)this + 0xa8) = *(undefined4 *)(param_1 + 0x54);
  return this;
}

// FUN_00f9f730 @ 0x00f9f730 (SporeApp(V2).c:1845489)
void * FUN_00f9f730(ushort *param_1, ushort *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00f9b1e0(param_3,param_1);
    }
    param_1 = param_1 + 0x56;
    param_3 = (void *)((int)param_3 + 0xac);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00f9f770 @ 0x00f9f770 (SporeApp(V2).c:1845507)
void * FUN_00f9f770(ushort *param_1, ushort *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00f9f620(param_3,param_1);
    param_1 = param_1 + 0x56;
    param_3 = (void *)((int)param_3 + 0xac);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00f9f7b0 @ 0x00f9f7b0 (SporeApp(V2).c:1845523) [ci_lift]
void FUN_00f9f7b0_ghidra(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_2 - param_1 >> 4;
  if (1 < iVar1) {
    iVar3 = (iVar1 + -2 >> 1) + 1;
    iVar2 = iVar3 * 0x10 + param_1;
    do {
      iVar3 = iVar3 + -1;
      FUN_00f9af30(param_1,iVar3,iVar1,iVar3,*(undefined4 *)(iVar2 + -0x10),
                   *(undefined4 *)(iVar2 + -0xc),*(uint *)(iVar2 + -8),*(undefined4 *)(iVar2 + -4));
      iVar2 = iVar2 + -0x10;
    } while (iVar3 != 0);
  }
  return;
}

// FUN_00f9f810 @ 0x00f9f810 (SporeApp(V2).c:1845546)
void FUN_00f9f810(undefined4 *param_1, int param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar5 = param_2 - (int)param_1 >> 4;
  if (1 < iVar5) {
    puVar6 = (undefined4 *)(param_2 + -0x10);
    do {
      uVar1 = puVar6[3];
      uVar2 = *puVar6;
      uVar3 = puVar6[1];
      uVar4 = puVar6[2];
      *puVar6 = *param_1;
      puVar6[1] = param_1[1];
      puVar6[2] = param_1[2];
      puVar6[3] = param_1[3];
      FUN_00f9af30((int)param_1,0,iVar5 + -1,0,uVar2,uVar3,uVar4,uVar1);
      puVar6 = puVar6 + -4;
      iVar5 = (0x10 - (int)param_1) + (int)puVar6 >> 4;
    } while (1 < iVar5);
  }
  return;
}

// FUN_00f9f8b0 @ 0x00f9f8b0 (SporeApp(V2).c:1845578)
void * FUN_00f9f8b0(ushort *param_1, ushort *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x56;
    param_3 = (void *)((int)param_3 + -0xac);
    FUN_00f9f620(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00f9f8f0 @ 0x00f9f8f0 (SporeApp(V2).c:1845594)
void FUN_00f9f8f0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        param_4[1] = param_2[1];
        param_4[2] = param_2[2];
        param_4[3] = param_2[3];
        param_4[4] = param_2[4];
      }
      param_2 = param_2 + 5;
      param_4 = param_4 + 5;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_00f9f950 @ 0x00f9f950 (SporeApp(V2).c:1845618)
undefined2 * FUN_00f9f950(undefined2 *param_1)
{
  param_1[1] = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 2) = DAT_016c9ea8;
  *(undefined4 *)(param_1 + 4) = DAT_016c9eac;
  *(undefined4 *)(param_1 + 6) = DAT_016c9eb0;
  *(undefined4 *)(param_1 + 8) = 0x3f800000;
  FUN_0041cb40(param_1 + 10,(undefined4 *)&DAT_016c9eb4);
  *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1e) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x20) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x22) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x24) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x26) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2a) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x2e) = 0;
  *(undefined4 *)(param_1 + 0x32) = 0;
  return param_1;
}

// FUN_00f9f9f0 @ 0x00f9f9f0 (SporeApp(V2).c:1845645) [ci_lift, regvars, vcall_this]
void FUN_00f9f9f0_ghidra(int param_1)
{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *this;
  undefined4 uVar5;
  int *piVar6;
  undefined4 unaff_EBX;
  int unaff_EBP;
  int *piVar7;
  undefined4 unaff_ESI;
  int *this_00;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  piVar2 = (int *)FUN_0067ddd0();
  uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x34);
  uVar1 = *(uint *)(*(int *)(param_1 + 0x2c) + 0x38);
  FUN_00fb9aa0(*(int *)(param_1 + 0x20c));
  iVar8 = *(int *)(*(int *)(param_1 + 0x2c) + 8);
  piVar7 = (int *)0x0;
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Terrain/Sphere/cTerrainEffectSurfaceHeight",0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[1] = &PTR_FUN_013ef094;
    puVar3[2] = 0;
    puVar3[3] = uVar5;
    *puVar3 = &PTR_FUN_014908f8;
    puVar3[1] = &PTR_LAB_014908f4;
    puVar3[4] = uVar1;
    puVar3[5] = uVar1 ^ 0x80000000;
    puVar3[6] = iVar8;
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
  }
  (**(code **)(*piVar2 + 0x78))((void *)(piVar2));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Terrain/Sphere/cTerrainEffectSurfaceHeight",0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[1] = &PTR_FUN_013ef094;
    puVar4[2] = 0;
    puVar4[3] = unaff_ESI;
    puVar4[4] = unaff_EBP;
    *puVar4 = &PTR_FUN_014908f8;
    puVar4[1] = &PTR_LAB_014908f4;
    puVar4[5] = unaff_EBX;
    puVar4[6] = iVar8;
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
  }
  fVar11 = 0.0;
  (**(code **)(*piVar2 + 0x78))((void *)(piVar2), 0x2e892929,0,puVar4);
  this = (void *)DoAllocateBuckets_e68c90(0x20,"Terrain/Sphere/cTerrainEffectSurfaceHeightAndNormal",0);
  if (this == (void *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_00f9b0f0(this,0,puVar3,(uint)puVar3 ^ 0x80000000,iVar8,unaff_EBP);
  }
  fVar10 = 0.0;
  (**(code **)(*piVar2 + 0x78))((void *)(piVar2), 0x2e89292b,0,uVar5);
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Terrain/Sphere/cTerrainEffectSurfaceSphere",0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[2] = 0;
    *puVar3 = &PTR_FUN_01490974;
    puVar3[1] = &PTR_LAB_01455a50;
    puVar3[3] = fVar11 + 6.2373495e-11;
  }
  fVar9 = 0.0;
  (**(code **)(*piVar2 + 0x78))((void *)(piVar2), 0x2e89292a,0,puVar3);
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Terrain/Sphere/cTerrainEffectSurfaceSphere",0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[2] = 0;
    *puVar3 = &PTR_FUN_01490974;
    puVar3[1] = &PTR_LAB_01455a50;
    puVar3[3] = fVar11 + fVar10;
  }
  (**(code **)(*piVar2 + 0x78))((void *)(piVar2), 0x3598109,0,puVar3);
  puVar3 = (undefined4 *)
           DoAllocateBuckets_e68c90(0x10,"Terrain/Sphere/cTerrainEffectSurfaceDoubleSidedSphere",0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[2] = 0;
    *puVar3 = &PTR_FUN_014908c0;
    puVar3[1] = &PTR_LAB_01455a50;
    puVar3[3] = fVar10 + fVar9;
  }
  (**(code **)(*piVar2 + 0x78))((void *)(piVar2), 0x4fe7337,0,puVar3);
  piVar6 = (int *)FUN_0067dd10();
  piVar6 = (int *)(**(code **)(*piVar6 + 0x50))((void *)(piVar6));
  iVar8 = *(int *)(param_1 + 0x2c);
  (**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
  FUN_00f717b0(iVar8);
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), *(undefined4 *)(param_1 + 0x924),0xffffffff);
  puVar3 = (undefined4 *)
           DoAllocateBuckets_e68c90(0xb8,"Terrain/Sphere/cSurfaceDecalManager/DecalTypeFastTerrain",0);
  if (puVar3 != (undefined4 *)0x0) {
    piVar7 = (int *)FUN_00a80ee0(puVar3);
  }
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 8))((void *)(piVar7));
  }
  (**(code **)*piVar7)((void *)(piVar7));
  iVar8 = 0x2e892928;
  piVar6 = (int *)(**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 0x2e892928,0,0);
  FUN_00a81310(piVar7,piVar6,iVar8);
  piVar6 = (int *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  FUN_00a80200(piVar7,piVar6);
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), piVar7,6);
  puVar3 = (undefined4 *)
           DoAllocateBuckets_e68c90(0xb8,"Terrain/Sphere/cSurfaceDecalManager/DecalTypeFastAndWaterTerrain",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)FUN_00a80ee0(puVar3);
  }
  if (piVar6 != piVar7) {
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 8))((void *)(piVar6));
    }
    (**(code **)(*piVar7 + 0xc))((void *)(piVar7));
    piVar7 = piVar6;
  }
  (**(code **)*piVar7)((void *)(piVar7));
  iVar8 = 0x2e892929;
  piVar6 = (int *)(**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 0x2e892929,0,0);
  FUN_00a81310(piVar7,piVar6,iVar8);
  piVar6 = (int *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  FUN_00a80200(piVar7,piVar6);
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), piVar7,7);
  puVar3 = (undefined4 *)
           DoAllocateBuckets_e68c90(0xb8,"Terrain/Sphere/cSurfaceDecalManager/DecalTypeFastWater",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)FUN_00a80ee0(puVar3);
  }
  this_00 = piVar7;
  if (piVar6 != piVar7) {
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 8))((void *)(piVar6));
    }
    this_00 = piVar6;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0xc))((void *)(piVar7));
    }
  }
  (**(code **)*this_00)((void *)(this_00));
  iVar8 = 0x2e89292a;
  piVar7 = (int *)(**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 0x2e89292a,0,0);
  FUN_00a81310(this_00,piVar7,iVar8);
  piVar7 = (int *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  FUN_00a80200(this_00,piVar7);
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), this_00,8);
  AssignByKey(DAT_016c9f50,(int *)(param_1 + 0xc));
  *(undefined1 *)(param_1 + 0x111) = 1;
                    // WARNING: Could not recover jumptable at 0x00f9fe69. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*this_00 + 0xc))((void *)(this_00));
  return;
}

// FUN_00f9fe70 @ 0x00f9fe70 (SporeApp(V2).c:1845830) [ci_lift]
void FUN_00f9fe70_ghidra(void *this, undefined4 param_1)
{
  uint uVar1;
  float *pfVar2;
  int iVar3;
  
  pfVar2 = (float *)((int)this + 0x49c);
  iVar3 = 0;
  do {
    if ((pfVar2[-2] != *pfVar2) && (pfVar2[-1] != pfVar2[1])) {
      uVar1 = FUN_00f98290(this,iVar3,pfVar2 + -2,0,param_1);
      if ((char)uVar1 == '\0') {
        return;
      }
      pfVar2[-2] = 0.0;
      pfVar2[-1] = 0.0;
      *pfVar2 = 0.0;
      pfVar2[1] = 0.0;
      FUN_00f9c0d0(this,iVar3);
      *(undefined1 *)((int)this + 0x4f4) = 1;
    }
    iVar3 = iVar3 + 1;
    pfVar2 = pfVar2 + 4;
  } while (iVar3 < 6);
  return;
}

// FUN_00f9fef0 @ 0x00f9fef0 (SporeApp(V2).c:1845860) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00f9fef0_ghidra(void *this, int *param_1)
{
  void *this_00;
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  
  if (this == (void *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)this + 4;
  }
  iVar3 = (**(code **)(*param_1 + 0x58))((void *)(param_1), 8);
  this_00 = DAT_015fd918;
  if (iVar3 != iVar4) {
    bVar1 = FUN_006a25a0(DAT_015fd918,0x201a4e50);
    bVar2 = FUN_006a25a0(this_00,0xe13ce337);
    if (bVar1) {
      FUN_00f96b40();
      if (bVar2) {
        FUN_00f9e3a0((int)this);
      }
    }
    if (this == (void *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (int)this + 4;
    }
    (**(code **)(*param_1 + 0x4c))((void *)(param_1), iVar4,7,0);
    if (this == (void *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (int)this + 4;
    }
    (**(code **)(*param_1 + 0x4c))((void *)(param_1), iVar4,8,0);
    if (this == (void *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (int)this + 4;
    }
    (**(code **)(*param_1 + 0x4c))((void *)(param_1), iVar4,0x21,0);
    piVar5 = (int *)SP_ModelManager();
    piVar5 = (int *)(**(code **)(*piVar5 + 0x1c))((void *)(piVar5), 0x3fbae24);
    iVar4 = *param_1;
    uVar6 = (**(code **)(*piVar5 + 0x13c))((void *)(piVar5), 10,0);
    (**(code **)(iVar4 + 0x4c))(uVar6);
    (**(code **)(*piVar5 + 0x134))((void *)(piVar5), 1);
    piVar5 = (int *)FUN_0067ddd0();
    piVar5 = (int *)(**(code **)(*piVar5 + 0x54))((void *)(piVar5), 0x3fbae24);
                    // WARNING: Could not recover jumptable at 0x00fa0001. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0);
    return;
  }
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00fa0010 @ 0x00fa0010 (SporeApp(V2).c:1845927) [vcall_this]
bool FUN_00fa0010(void *this, int param_1, float *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if (*(int *)((int)this + 0x2c) == 0) {
    return false;
  }
  iVar1 = *(int *)(*(int *)((int)this + 0x2c) + 8);
  if (iVar1 == 0) {
    return false;
  }
  puVar2 = *(undefined4 **)((int)this + param_1 * 4 + 0x160);
  if ((*(byte *)(puVar2 + 1) & 1) == 0) {
    piVar3 = (int *)FUN_0067dd60();
    (**(code **)(*piVar3 + 0x34))((void *)(piVar3), puVar2);
  }
  uVar4 = FUN_00f9f200((void *)*puVar2,iVar1,param_1,param_2);
  return (char)uVar4 != '\0';
}

// FUN_00fa0070 @ 0x00fa0070 (SporeApp(V2).c:1845953) [vcall_this]
bool FUN_00fa0070(void *this, int param_1, float *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if (*(int *)((int)this + 0x2c) == 0) {
    return false;
  }
  iVar1 = *(int *)(*(int *)((int)this + 0x2c) + 0xc);
  if (iVar1 == 0) {
    return false;
  }
  puVar2 = *(undefined4 **)((int)this + param_1 * 4 + 0x148);
  if ((*(byte *)(puVar2 + 1) & 1) == 0) {
    piVar3 = (int *)FUN_0067dd60();
    (**(code **)(*piVar3 + 0x34))((void *)(piVar3), puVar2);
  }
  uVar4 = FUN_00f9f360((void *)*puVar2,iVar1,param_1,param_2);
  return (char)uVar4 != '\0';
}

// FUN_00fa00d0 @ 0x00fa00d0 (SporeApp(V2).c:1845979) [vcall_this]
bool FUN_00fa00d0(void *this, int param_1, float *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if (*(int *)((int)this + 0x2c) == 0) {
    return false;
  }
  iVar1 = *(int *)(*(int *)((int)this + 0x2c) + 0x10);
  if (iVar1 == 0) {
    return false;
  }
  puVar2 = *(undefined4 **)((int)this + param_1 * 4 + 0x178);
  if ((*(byte *)(puVar2 + 1) & 1) == 0) {
    piVar3 = (int *)FUN_0067dd60();
    (**(code **)(*piVar3 + 0x34))((void *)(piVar3), puVar2);
  }
  uVar4 = FUN_00f9f4c0((void *)*puVar2,iVar1,param_1,param_2);
  return (char)uVar4 != '\0';
}

// FUN_00fa0130 @ 0x00fa0130 (SporeApp(V2).c:1846005) [frame]
float * FUN_00fa0130(float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  if (1.0 < *param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2]) {
    pfVar1 = (float *)FUN_00698180(local_10,(float *)&DAT_016ca404,param_2);
    FUN_00f9c960(param_1,param_2,pfVar1);
    return param_1;
  }
  *param_1 = DAT_015b11c8;
  param_1[1] = DAT_015b11cc;
  param_1[2] = DAT_015b11d0;
  param_1[3] = DAT_015b11d4;
  return param_1;
}
#undef local_10

// FUN_00fa01e0 @ 0x00fa01e0 (SporeApp(V2).c:1846025) [frame]
void FUN_00fa01e0(int param_1, undefined4 param_2, int param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x118);
  float *pfVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  float *pfVar5;
  undefined4 *puVar6;
  float fVar7;
  char *pcVar8;
  undefined4 uVar9;
  float fVar10;
  undefined1 *puVar11;
  char cVar12;
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(int, 0x104)
#define local_100 GHIDRA_FVAR(undefined1, 0x100)
#define local_ff GHIDRA_FVAR(undefined1, 0xff)
#define local_fe GHIDRA_FVAR(undefined1, 0xfe)
#define local_fc GHIDRA_FVAR(undefined4, 0xfc)
#define local_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define local_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define local_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define local_8c GHIDRA_FARR(float, [4], 0x8c)
#define local_7c GHIDRA_FARR(char, [4], 0x7c)
#define local_78 GHIDRA_FARR(undefined4, [17], 0x78)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
  
  memset(&local_104,0,0x78);
  FUN_00576650(&local_104,param_3);
  local_100 = param_3 == 0;
  local_fc = 0x3f800000;
  local_e8 = param_2;
  local_ff = 0;
  local_fe = 0;
  local_f8 = 0;
  local_c8 = 0;
  memset(local_7c,0,0x7c);
  puVar4 = &DAT_01490418;
  puVar6 = local_78;
  for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  fVar7 = *(float *)(param_1 + 0x10);
  local_7c[0] = '\0';
  local_7c[1] = 0;
  local_34 = 0;
  local_28 = 0;
  pfVar1 = FUN_00472b80(local_8c,(float *)(param_1 + 0x14),0.0);
  local_114 = *pfVar1;
  cVar12 = '\0';
  puVar11 = (undefined1 *)0x0;
  fVar10 = 0.0;
  local_110 = pfVar1[1];
  uVar9 = 0;
  local_10c = pfVar1[2];
  local_108 = pfVar1[3];
  pcVar8 = local_7c;
  piVar2 = &local_104;
  pfVar1 = &local_114;
  pfVar5 = (float *)(param_1 + 4);
  FUN_00f48a70();
  FUN_00f6c940(pfVar5,pfVar1,fVar7,piVar2,pcVar8,param_4,uVar9,fVar10,puVar11,cVar12);
  if (local_104 != 0) {
    piVar2 = (int *)(local_104 + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar3 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar3 < 1) {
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
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_ff
#undef local_fe
#undef local_fc
#undef local_f8
#undef local_e8
#undef local_c8
#undef local_8c
#undef local_7c
#undef local_78
#undef local_34
#undef local_28

// FUN_00fa0360 @ 0x00fa0360 (SporeApp(V2).c:1846119) [reloc_const, vcall_this]
#undef DAT_016c9e6c
#undef DAT_016c9f58
#undef DAT_016c9f5c
#define DAT_016c9e6c (*(int *)GIMG(0x16c9e6c))
#define DAT_016c9f58 (*(int * *)GIMG(0x16c9f58))
#define DAT_016c9f5c (*(int *)GIMG(0x16c9f5c))
void FUN_00fa0360(void)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (DAT_016c9e60 != '\0') {
    piVar1 = (int *)FUN_0067dda0();
    if (DAT_016c9f58 != 0) {
      FUN_00f9e1f0();
    }
    if (DAT_016c9f5c != 0) {
      FUN_00f9e350();
    }
    puVar2 = &DAT_016c9e44;
    puVar3 = &DAT_016ca3d4;
    do {
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), *puVar3,puVar3[1]);
      *puVar2 = 0;
      puVar3 = puVar3 + 2;
      puVar2 = puVar2 + 1;
    } while ((int)puVar3 < ((int)GIMG(0x16ca404)));
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), DAT_015b1218,DAT_015b121c);
    DAT_016c9e40 = 0;
    FUN_007c3ba0(((int)GIMG(0x16ca410)));
    FUN_00762a00(DAT_016c9e6c);
  }
  return;
}
#undef DAT_016c9e6c
#undef DAT_016c9f58
#undef DAT_016c9f5c
#define DAT_016c9e6c (*(int * *)GIMG(0x16c9e6c))
#define DAT_016c9f58 (*(undefined4 *)GIMG(0x16c9f58))
#define DAT_016c9f5c (*(int * *)GIMG(0x16c9f5c))

// FUN_00fa0400 @ 0x00fa0400 (SporeApp(V2).c:1846152) [ci_lift, frame, reloc_const, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00fa0400_ghidra(void)
{
  GHIDRA_FRAME(0x40);
  void *this;
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
#define auStack_40 GHIDRA_FARR(ushort, [10], 0x40)
#define local_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  piVar2 = (int *)FUN_0067dda0();
  puVar5 = &DAT_016c9e44;
  puVar6 = &DAT_016ca3d4;
  do {
    auStack_40[8] = 0xffff;
    auStack_40[9] = 0xffff;
    auStack_40[6] = 0;
    auStack_40[7] = 0;
    auStack_40[4] = 0x15;
    auStack_40[5] = 0;
    auStack_40[2] = 0x100;
    auStack_40[3] = 0;
    *puVar5 = 0;
    auStack_40[0] = 0x100;
    auStack_40[1] = 0;
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2), local_18);
    *puVar6 = *puVar3;
    puVar6[1] = puVar3[1];
    (**(code **)(*piVar2 + 0x48))((void *)(piVar2), *puVar3,puVar3[1],"TerrainRTTs");
    uVar4 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), *puVar6,puVar6[1]);
    *puVar5 = uVar4;
    this = DAT_015fd918;
    puVar6 = puVar6 + 2;
    puVar5 = puVar5 + 1;
  } while ((int)puVar6 < ((int)GIMG(0x16ca404)));
  auStack_40[8] = 0x491;
  auStack_40[9] = 0xfa;
  FUN_006a25a0(DAT_015fd918,0x201a4e50);
  auStack_40[8] = 0x49d;
  auStack_40[9] = 0xfa;
  bVar1 = FUN_006a25a0(this,0xf1a9135a);
  FUN_00f9e120();
  if (bVar1) {
    FUN_00f9e280();
  }
  auStack_40[8] = 0x72c0;
  auStack_40[9] = 0x956a;
  auStack_40[6] = 0;
  auStack_40[7] = 0;
  auStack_40[4] = 0x15;
  auStack_40[5] = 0;
  auStack_40[2] = 0x100;
  auStack_40[3] = 0;
  auStack_40[0] = 0x100;
  auStack_40[1] = 0;
  puVar5 = (undefined4 *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2), local_18);
  DAT_015b1218 = *puVar5;
  DAT_015b121c = puVar5[1];
  (**(code **)(*piVar2 + 0x48))((void *)(piVar2), *puVar5,puVar5[1],"TerrainColorMap");
  DAT_016c9e40 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2), DAT_015b1218,DAT_015b121c);
  SP_cViewer_Init(&DAT_016ca410,'\x01');
  SetDepthRaster(&DAT_016ca410,0);
  SP_cViewer_SetRaster(&DAT_016ca410,DAT_016c9e40);
  auStack_40[0] = 0;
  auStack_40[1] = 0;
  auStack_40[2] = 0;
  auStack_40[3] = 0;
  auStack_40[4] = 0x100;
  auStack_40[5] = 0;
  auStack_40[6] = 0x100;
  auStack_40[7] = 0;
  FUN_007c4a60(&DAT_016ca410,auStack_40);
  return;
}
#undef auStack_40
#undef local_18
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00fa0560 @ 0x00fa0560 (SporeApp(V2).c:1846232) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00fa0560_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined1, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)((int)this + 0x8a0) != 0) {
    piVar3 = (int *)DoAllocateBuckets_e68c90(0x40,"Terrain/Sphere/kMessageTerrainGeometryChange",0);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3[0xc] = 0;
      *piVar3 = (int)&PTR_FUN_013eb90c;
      LOCK();
      piVar3[1] = 0;
      UNLOCK();
      *piVar3 = (int)&PTR_FUN_013eb844;
      piVar3[0xe] = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar3[0xc] = (int)&WORD_0182c582;
    piVar3[2] = param_1;
    piVar3[4] = param_2;
    local_2c = 1;
    local_28 = 0;
    local_20 = 0;
    local_1c = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_24 = 0;
    local_18 = 0x3d5bf9a;
    local_14 = piVar3;
    FUN_00f99f20(*(void **)((int)this + 0x8a0),this,param_2,param_1,
                 (undefined4 *)((int)this + 0x898));
    piVar1 = *(int **)((int)this + 0x8a0);
    piVar4 = (int *)SP_Renderer();
    iVar2 = *piVar4;
    uVar5 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1), 0,&local_2c);
    uVar5 = (**(code **)(iVar2 + 0x78))(uVar5);
    *(undefined4 *)((int)this + 0x8a4) = uVar5;
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  return;
}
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

// FUN_00fa06e0 @ 0x00fa06e0 (SporeApp(V2).c:1846337) [ci_lift]
void FUN_00fa06e0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  FUN_00f9f7b0((int)param_1,(int)param_2);
  for (puVar5 = param_2; puVar5 < param_3; puVar5 = puVar5 + 4) {
    if ((uint)puVar5[2] < (uint)param_1[2]) {
      uVar1 = *puVar5;
      uVar2 = puVar5[1];
      uVar3 = puVar5[2];
      uVar4 = puVar5[3];
      *puVar5 = *param_1;
      puVar5[1] = param_1[1];
      puVar5[2] = param_1[2];
      puVar5[3] = param_1[3];
      FUN_00f9af30((int)param_1,0,(int)param_2 - (int)param_1 >> 4,0,uVar1,uVar2,uVar3,uVar4);
    }
  }
  FUN_00f9f810(param_1,(int)param_2);
  return;
}

// FUN_00fa0780 @ 0x00fa0780 (SporeApp(V2).c:1846368) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_016c9e5c
#undef _DAT_016c9e88
#define DAT_016c9e5c (*(undefined4 * *)GIMG(0x16c9e5c))
#define _DAT_016c9e88 (*(undefined4 *)GIMG(0x16c9e88))
void FUN_00fa0780_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  _DAT_016c9e88 = _DAT_016c9e88 + -1;
  *param_1 = &PTR_LAB_01490bd8;
  param_1[1] = &PTR_LAB_01490bc4;
  param_1[2] = &PTR_LAB_01490bb4;
  param_1[3] = &PTR_LAB_01490b90;
  param_1[4] = &PTR_LAB_01490b7c;
  DAT_016c9e5c = 0;
  if ((int *)param_1[0x238] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x238] + 4))();
  }
  if ((int *)param_1[0x237] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x237] + 4))();
  }
  if ((int *)param_1[0x236] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x236] + 4))();
  }
  FUN_005c3dc0(param_1 + 0x231);
  FUN_005c3dc0(param_1 + 0x22c);
  if ((int *)param_1[0x228] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x228] + 4))();
  }
  if (param_1[0x225] != 0) {
    FUN_00690120(param_1[0x225]);
  }
  if (param_1[0x224] != 0) {
    piVar2 = (int *)(param_1[0x224] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar4 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar4 < 1) {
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
  if (param_1[0x223] != 0) {
    piVar2 = (int *)(param_1[0x223] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar4 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar4 < 1) {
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
  if (param_1[0x222] != 0) {
    piVar2 = (int *)(param_1[0x222] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar4 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar4 < 1) {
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
  if (param_1[0x221] != 0) {
    piVar2 = (int *)(param_1[0x221] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar4 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar4 < 1) {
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
  if (param_1[0x207] != 0) {
    FUN_00690120(param_1[0x207]);
  }
  FUN_004b5440(param_1 + 0x200);
  FUN_004b5440(param_1 + 0x1fb);
  FUN_005f3680((int *)param_1[0x1f6],(int *)param_1[0x1f7]);
  iVar4 = param_1[0x1f6];
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  iVar4 = param_1[0x1f1];
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  iVar4 = param_1[0x1ec];
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  iVar4 = param_1[0x1e6];
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  iVar4 = param_1[0x1e1];
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  iVar4 = param_1[0x1dc];
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  iVar4 = param_1[0x1d6];
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  if (param_1[0xc2] != 0) {
    piVar2 = (int *)(param_1[0xc2] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar4 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar4 < 1) {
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
  iVar4 = param_1[0xbd];
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  iVar4 = param_1[0xb8];
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  iVar4 = param_1[0xb3];
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  iVar4 = param_1[0xae];
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  puVar3 = param_1 + 0xae;
  iVar4 = 3;
  do {
    iVar1 = puVar3[-5];
    puVar3 = puVar3 + -5;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  puVar3 = param_1 + 0x9a;
  iVar4 = 3;
  do {
    iVar1 = puVar3[-5];
    puVar3 = puVar3 + -5;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  if ((int *)param_1[0x85] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x85] + 4))();
  }
  if (param_1[0x84] != 0) {
    (**(code **)(*(int *)(param_1[0x84] + 8) + 0xc))((void *)(param_1[0x84] + 8));
  }
  iVar4 = param_1[0x6e];
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  iVar4 = param_1[0x69];
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  iVar4 = param_1[100];
  puVar3 = param_1 + 100;
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  iVar4 = 5;
  do {
    piVar2 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if (*piVar2 != 0) {
      piVar2 = (int *)(*piVar2 + 8);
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
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  puVar3 = param_1 + 0x5e;
  iVar4 = 5;
  do {
    piVar2 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if (*piVar2 != 0) {
      piVar2 = (int *)(*piVar2 + 8);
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
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  puVar3 = param_1 + 0x58;
  iVar4 = 5;
  do {
    piVar2 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if (*piVar2 != 0) {
      piVar2 = (int *)(*piVar2 + 8);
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
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  param_1[0x2e] = &PTR_LAB_01490b70;
  iVar4 = param_1[0x39];
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  FUN_0070f520((int *)param_1[0x34],(int *)param_1[0x35]);
  iVar4 = param_1[0x34];
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  param_1[0x1d] = &PTR_LAB_01490b70;
  iVar4 = param_1[0x28];
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  FUN_0070f520((int *)param_1[0x23],(int *)param_1[0x24]);
  iVar4 = param_1[0x23];
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  param_1[0xc] = &PTR_LAB_01490b70;
  iVar4 = param_1[0x17];
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  FUN_0070f520((int *)param_1[0x12],(int *)param_1[0x13]);
  iVar4 = param_1[0x12];
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  puVar3 = (undefined4 *)param_1[0xb];
  if ((puVar3 != (undefined4 *)0x0) && (iVar4 = puVar3[1], puVar3[1] = iVar4 + -1, iVar4 + -1 == 0))
  {
    puVar3[1] = 1;
    (**(code **)*puVar3)((void *)(puVar3), 1);
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  param_1[4] = &PTR_purecall_013eb938;
  param_1[2] = &PTR_FUN_013eb394;
  param_1[1] = &PTR_purecall_013eb938;
  return;
}
#undef DAT_016c9e5c
#undef _DAT_016c9e88
#define DAT_016c9e5c (*(int * *)GIMG(0x16c9e5c))

// FUN_00fa0e00 @ 0x00fa0e00 (SporeApp(V2).c:1846716)
int FUN_00fa0e00(int param_1)
{
  return param_1 + 0x32c;
}

// GenerateImpostor @ 0x00fa1650 (SporeApp(V2).c:1846724) [ci_lift, frame, regvars, vcall_this]
void GenerateImpostor_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 unaff_EDI;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (*(int *)((int)this + 0x89c) == -1) {
    piVar1 = (int *)FUN_0067dda0();
    puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1), &local_30,0x80,0x80,0x15,1,0xffffffff,0);
    *(undefined4 *)((int)this + 0x898) = *puVar2;
    *(undefined4 *)((int)this + 0x89c) = puVar2[1];
    piVar1 = (int *)FUN_0067dda0();
    (**(code **)(*piVar1 + 0x48))
              ((void *)(piVar1), *(undefined4 *)((int)this + 0x898),*(undefined4 *)((int)this + 0x89c),
               "TerrainSphereImpostorBuffer");
    if (*(int *)((int)this + 0x89c) == -1) {
      return;
    }
  }
  local_30 = *(undefined4 *)((int)this + 0x18);
  *(undefined4 *)((int)this + 0x8a8) = param_1;
  local_1c = *(uint *)((int)this + 0x20);
  local_28 = local_1c & 0xe6ff28ff | 0x6002800;
  uVar6 = local_1c & 0xe0ff28ff;
  uVar4 = local_1c & 0xe4ff28ff;
  uVar5 = local_1c & 0xe5ff28ff;
  uStack_20 = 0x2f4e681c;
  uStack_14 = 0x2f4e681c;
  local_8 = 0x2f4e681c;
  uStack_2c = 0x2f4e681c;
  uStack_24 = local_30;
  uStack_18 = local_30;
  local_10 = local_1c;
  uStack_c = local_30;
  local_4 = local_1c;
  piVar1 = (int *)FUN_0067dd60();
  uVar9 = 0x1008;
  iVar3 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), uStack_24,uVar6 | 0x2800,0x80,0x80,1,0x1008,0x15,0);
  FUN_00576650((void *)((int)this + 0x884),iVar3);
  piVar1 = (int *)FUN_0067dd60();
  iVar3 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), unaff_EDI,uVar4 | 0x4002800,0x80,0x80,1,0x1008,0x15,0);
  FUN_00576650((void *)((int)this + 0x888),iVar3);
  piVar1 = (int *)FUN_0067dd60();
  uVar8 = 0x15;
  uVar7 = 1;
  iVar3 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), uVar9,uVar5 | 0x5002800,0x80,0x80,1,0x1008,0x15,0);
  FUN_00576650((void *)((int)this + 0x88c),iVar3);
  piVar1 = (int *)FUN_0067dd60();
  iVar3 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), uVar7,uVar8,0x20,0x20,1,0x1008,0x15,0);
  FUN_00576650((void *)((int)this + 0x890),iVar3);
  FUN_00fa0560(this,0,0);
  return;
}
#undef local_30
#undef uStack_2c
#undef local_28
#undef uStack_24
#undef uStack_20
#undef local_1c
#undef uStack_18
#undef uStack_14
#undef local_10
#undef uStack_c
#undef local_8
#undef local_4

// FUN_00fa1840 @ 0x00fa1840 (SporeApp(V2).c:1846800) [frame]
void FUN_00fa1840(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar3 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar7) / 0x14) < param_2) {
    iVar7 = (iVar7 - *(int *)this) / 0x14;
    uVar6 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x14,"Simulator",0);
    }
    iVar7 = FUN_00f9b050(*(undefined4 **)this,param_1,puVar4);
    FUN_00f9aee0(iVar7,uVar3,param_3);
    uVar5 = FUN_00f9b050(param_1,*(undefined4 **)((int)this + 4),
                         (undefined4 *)(iVar7 + uVar3 * 0x14));
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (iVar7 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar4 + param_2 * 5;
  }
  else if (param_2 != 0) {
    local_14 = *param_3;
    local_10 = param_3[1];
    puVar4 = *(undefined4 **)((int)this + 4);
    local_c = param_3[2];
    local_8 = param_3[3];
    local_4 = param_3[4];
    uVar6 = (iVar7 - (int)param_1) / 0x14;
    if (param_2 < uVar6) {
      iVar7 = param_2 * 0x14;
      iVar1 = param_2 * -5;
      FUN_00f9f8f0(&param_3,puVar4 + iVar1,puVar4,puVar4);
      puVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      void_3bbfb0((int)param_1,(int)(puVar4 + iVar1),puVar4);
      FUN_00f96e70(puVar2,puVar2 + uVar3 * 5,&local_14);
      return;
    }
    iVar7 = param_2 - uVar6;
    FUN_00f9aee0((int)puVar4,iVar7,&local_14);
    puVar2 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x14;
    FUN_00f9f8f0(&param_1,param_1,puVar4,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x14;
    FUN_00f96e70(puVar2,puVar4,&local_14);
    return;
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00fa1a30 @ 0x00fa1a30 (SporeApp(V2).c:1846878) [ci_lift]
void FUN_00fa1a30_ghidra(undefined4 *param_1, undefined4 *param_2, int param_3, undefined4 param_4)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  uVar3 = (int)param_2 - (int)param_1;
  while ((0x1c0 < (int)(uVar3 & 0xfffffff0) && (0 < param_3))) {
    uVar1 = param_1[2];
    iVar4 = ((int)param_2 - (int)param_1 >> 4) - ((int)param_2 - (int)param_1 >> 0x1f) >> 1;
    uVar3 = param_1[iVar4 * 4 + 2];
    uVar2 = uVar3;
    puVar6 = param_1 + iVar4 * 4;
    puVar5 = param_1;
    if (uVar1 < uVar3) {
      uVar2 = uVar1;
      puVar6 = param_1;
      puVar5 = param_1 + iVar4 * 4;
      uVar1 = uVar3;
    }
    if (((uint)param_2[-2] <= uVar1) && (puVar5 = puVar6, uVar2 < (uint)param_2[-2])) {
      puVar5 = param_2 + -4;
    }
    puVar6 = (undefined4 *)PartitionElem16(param_1,param_2,*puVar5,puVar5[1],puVar5[2]);
    param_3 = param_3 + -1;
    FUN_00fa1a30(puVar6,param_2,param_3,param_4);
    uVar3 = (int)puVar6 - (int)param_1;
    param_2 = puVar6;
  }
  if (param_3 == 0) {
    FUN_00fa06e0(param_1,param_2,param_2);
  }
  return;
}

// FUN_00fa1b10 @ 0x00fa1b10 (SporeApp(V2).c:1846919)
int FUN_00fa1b10(int *param_1, int *param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *param_1;
    if ((iVar1 != 0) && (iVar1 != param_1[4])) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x44;
    param_3 = param_3 + 0x110;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00fa1b60 @ 0x00fa1b60 (SporeApp(V2).c:1846940)
undefined4 * FUN_00fa1b60(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x14,"Simulator",0);
  }
  FUN_00f9f8f0(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_00fa1bc0 @ 0x00fa1bc0 (SporeApp(V2).c:1846959) [ci_lift]
#undef DAT_016c9e5c
#undef DAT_016c9e8c
#undef DAT_016c9e90
#undef DAT_016c9e94
#undef _DAT_016c9e88
#define DAT_016c9e5c (*(undefined4 * *)GIMG(0x16c9e5c))
#define DAT_016c9e8c (*(float *)GIMG(0x16c9e8c))
#define DAT_016c9e90 (*(float *)GIMG(0x16c9e90))
#define DAT_016c9e94 (*(float *)GIMG(0x16c9e94))
#define _DAT_016c9e88 (*(undefined4 *)GIMG(0x16c9e88))
undefined4 * FUN_00fa1bc0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_1 = &PTR_purecall_014904e0;
  param_1[1] = &PTR_purecall_013f1ab0;
  param_1[2] = &PTR_FUN_013eb384;
  param_1[3] = &PTR_purecall_013f05fc;
  param_1[4] = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[5] = 0;
  UNLOCK();
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[4] = &PTR_FUN_013ebcc8;
  param_1[9] = 0;
  *param_1 = &PTR_LAB_01490bd8;
  param_1[1] = &PTR_LAB_01490bc4;
  param_1[2] = &PTR_LAB_01490bb4;
  param_1[3] = &PTR_LAB_01490b90;
  param_1[4] = &PTR_LAB_01490b7c;
  param_1[10] = 0;
  param_1[0xb] = 0;
  FUN_00fc17e0(param_1 + 0xc);
  FUN_00fc18c0(param_1 + 0x1d);
  FUN_00fc16b0(param_1 + 0x2e);
  param_1[0x43] = 0x40a00000;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  *(undefined1 *)(param_1 + 0x42) = 1;
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined1 *)((int)param_1 + 0x111) = 0;
  param_1[0x45] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x76] = 0x41c80000;
  param_1[0x77] = 0x42c80000;
  param_1[0x73] = 0;
  param_1[0x74] = 4;
  param_1[0x75] = 0x10;
  param_1[0x78] = 0x3f800000;
  param_1[0x79] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x7a) = 1;
  param_1[0x7b] = 0x3f800000;
  param_1[0x7c] = 0x3f800000;
  param_1[0x7d] = 0x3f800000;
  param_1[0x7e] = 0x3f800000;
  param_1[0x7f] = 0x3f800000;
  param_1[0x80] = 0x3f800000;
  param_1[0x81] = 0x3f800000;
  param_1[0x82] = 0x3f800000;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  param_1[0xb0] = 0;
  param_1[0xb3] = 0;
  param_1[0xb4] = 0;
  param_1[0xb5] = 0;
  param_1[0xb8] = 0;
  param_1[0xb9] = 0;
  param_1[0xba] = 0;
  param_1[0xbd] = 0;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0;
  param_1[0xc2] = 0;
  param_1[0xc3] = DAT_016c9e98;
  param_1[0xc4] = DAT_016c9e9c;
  param_1[0xc5] = DAT_016c9ea0;
  param_1[0xc6] = DAT_016c9ea4;
  param_1[199] = DAT_016c9e98;
  param_1[200] = DAT_016c9e9c;
  param_1[0xc9] = DAT_016c9ea0;
  param_1[0xca] = DAT_016c9ea4;
  param_1[0xcb] = DAT_016c9e98;
  param_1[0xcc] = DAT_016c9e9c;
  param_1[0xcd] = DAT_016c9ea0;
  param_1[0xce] = DAT_016c9ea4;
  param_1[0xd3] = 0x3f800000;
  param_1[0xd4] = 0x3f800000;
  param_1[0xd5] = 0x3f800000;
  param_1[0xd6] = 0x3f800000;
  param_1[0xd7] = 0x3f800000;
  *(undefined1 *)(param_1 + 0xcf) = 0;
  *(undefined1 *)((int)param_1 + 0x33d) = 0;
  param_1[0xd0] = 0;
  param_1[0xd1] = 0;
  *(undefined1 *)(param_1 + 0xd2) = 0;
  param_1[0xd8] = 0xbf800000;
  param_1[0xd9] = 0xbf800000;
  param_1[0xdb] = 0;
  *(undefined1 *)(param_1 + 0xdc) = 0;
  *(undefined1 *)(param_1 + 0x13d) = 0;
  *(undefined1 *)((int)param_1 + 0x4f5) = 1;
  param_1[0x1d6] = 0;
  param_1[0x1d7] = 0;
  param_1[0x1d8] = 0;
  *(undefined1 *)(param_1 + 0x1db) = 0;
  param_1[0x1dc] = 0;
  param_1[0x1dd] = 0;
  param_1[0x1de] = 0;
  param_1[0x1e1] = 0;
  param_1[0x1e2] = 0;
  param_1[0x1e3] = 0;
  param_1[0x1e6] = 0;
  param_1[0x1e7] = 0;
  param_1[0x1e8] = 0;
  param_1[0x1eb] = 0;
  param_1[0x1ec] = 0;
  param_1[0x1ee] = 0;
  param_1[0x1ed] = 0;
  FUN_006a5ea0(param_1 + 0x1f1,0);
  param_1[0x1f6] = 0;
  param_1[0x1f7] = 0;
  param_1[0x1f8] = 0;
  param_1[0x1fb] = 0;
  param_1[0x1fc] = 0;
  param_1[0x1fd] = 0;
  param_1[0x200] = 0;
  param_1[0x201] = 0;
  param_1[0x202] = 0;
  param_1[0x205] = 0;
  param_1[0x206] = 0;
  param_1[0x207] = 0;
  *(undefined1 *)(param_1 + 0x220) = 0;
  param_1[0x221] = 0;
  param_1[0x222] = 0;
  param_1[0x223] = 0;
  param_1[0x224] = 0;
  param_1[0x225] = 0;
  param_1[0x226] = 0xffffffff;
  param_1[0x227] = 0xffffffff;
  param_1[0x228] = 0;
  param_1[0x229] = 0xffffffff;
  param_1[0x22a] = 0;
  *(undefined1 *)(param_1 + 0x22b) = 0;
  param_1[0x22c] = 0;
  param_1[0x22d] = 0;
  param_1[0x22e] = 0;
  param_1[0x231] = 0;
  param_1[0x232] = 0;
  param_1[0x233] = 0;
  param_1[0x236] = 0;
  param_1[0x237] = 0;
  param_1[0x238] = 0;
  param_1[0x239] = 0;
  *(undefined2 *)((int)param_1 + 0x8ea) = 0;
  *(undefined2 *)(param_1 + 0x23a) = 0;
  param_1[0x23b] = DAT_016c9e8c;
  param_1[0x23c] = DAT_016c9e90;
  param_1[0x23d] = DAT_016c9e94;
  param_1[0x23e] = 0x3f800000;
  FUN_0041cb40(param_1 + 0x23f,&DAT_016c9f24);
  param_1[0x248] = 0xffffffff;
  param_1[0x249] = 0;
  param_1[0x24a] = 0;
  _DAT_016c9e88 = _DAT_016c9e88 + 1;
  param_1[0x287] = 0;
  param_1[0x288] = 0;
  param_1[0x289] = 0;
  param_1[0x28a] = 0;
  param_1[0x28b] = 0;
  param_1[0x28c] = 0;
  param_1[0x28d] = 0;
  param_1[0x28e] = DAT_015b117c;
  param_1[0x28f] = DAT_015b1180;
  param_1[0x290] = DAT_015b1184;
  param_1[0x291] = DAT_015b1188;
  param_1[0x292] = 0;
  param_1[0x293] = 0;
  DAT_016c9e5c = param_1;
  memset(param_1 + 0x1b6,0,0x80);
  FUN_00f97130((int)param_1);
  puVar2 = param_1 + 0x4c;
  puVar1 = param_1 + 0xdf;
  iVar3 = 6;
  do {
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[0x16] = 0;
    puVar1[0x17] = 0;
    puVar1[0x18] = 0;
    puVar2[-6] = 0;
    *puVar2 = 0;
    puVar1[0x19] = 0;
    puVar2 = puVar2 + 1;
    puVar1 = puVar1 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  param_1[0x10d] = 0;
  param_1[0x10e] = 0;
  param_1[0x10f] = 0;
  param_1[0x110] = 0;
  param_1[0x111] = 0;
  param_1[0x112] = 0;
  param_1[0x113] = 0;
  param_1[0x114] = 0;
  param_1[0x115] = 0;
  param_1[0x116] = 0;
  param_1[0x117] = 0;
  param_1[0x118] = 0;
  param_1[0x119] = 0;
  param_1[0x11a] = 0;
  param_1[0x11b] = 0;
  param_1[0x11c] = 0;
  param_1[0x11d] = 0;
  param_1[0x11e] = 0;
  param_1[0x11f] = 0;
  param_1[0x120] = 0;
  param_1[0x121] = 0;
  param_1[0x122] = 0;
  param_1[0x123] = 0;
  param_1[0x124] = 0;
  param_1[0xd1] = 0;
  *(undefined1 *)(param_1 + 0xda) = 0;
  *(undefined1 *)((int)param_1 + 0x369) = 0;
  param_1[0xdb] = 0;
  return param_1;
}
#undef DAT_016c9e5c
#undef DAT_016c9e8c
#undef DAT_016c9e90
#undef DAT_016c9e94
#undef _DAT_016c9e88
#define DAT_016c9e5c (*(int * *)GIMG(0x16c9e5c))
#define DAT_016c9e8c (*(undefined4 *)GIMG(0x16c9e8c))
#define DAT_016c9e90 (*(undefined4 *)GIMG(0x16c9e90))
#define DAT_016c9e94 (*(undefined4 *)GIMG(0x16c9e94))

// FUN_00fa2380 @ 0x00fa2380 (SporeApp(V2).c:1847238)
undefined4 * FUN_00fa2380(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00fa0780(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00fa23a0 @ 0x00fa23a0 (SporeApp(V2).c:1847250)
undefined4 * FUN_00fa23a0(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xa50,"Terrain/Sphere/cTerrainSphere",0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_00fa1bc0(puVar1);
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_00fa23d0 @ 0x00fa23d0 (SporeApp(V2).c:1847265)
void FUN_00fa23d0(void *this, int param_1)
{
  int *_Dst;
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  iVar1 = *(int *)((int)this + 0x1c0) - *(int *)((int)this + 0x1bc) >> 2;
  if (0 < iVar1) {
    piVar3 = *(int **)((int)this + 0x1bc);
    while (*piVar3 != param_1) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
      if (iVar1 <= iVar2) {
        return;
      }
    }
    _Dst = *(int **)((int)this + 0x1bc) + iVar2;
    piVar3 = _Dst + 1;
    if (piVar3 < *(int **)((int)this + 0x1c0)) {
      memcpy(_Dst,piVar3,(int)*(int **)((int)this + 0x1c0) - (int)piVar3);
    }
    *(int *)((int)this + 0x1c0) = *(int *)((int)this + 0x1c0) + -4;
    *(undefined1 *)((int)this + 0x1d4) = 1;
  }
  return;
}

// FUN_00fa2440 @ 0x00fa2440 (SporeApp(V2).c:1847297) [vcall_this]
void FUN_00fa2440(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 2;
    }
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar1[-2];
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
      piVar1[1] = piVar1[-1];
    }
    FUN_00f9aff0((int)param_1,(int)(*(int **)((int)this + 4) + -2),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar4 = (int *)*param_1;
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    param_1[1] = param_2[1];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return;
  }
  local_4 = (int)piVar1 - *(int *)this >> 3;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (int *)0x0;
      goto LAB_00fa252d;
    }
  }
  local_8 = (int *)DoAllocateBuckets_e68c90(local_4 * 8,"Simulator",0);
LAB_00fa252d: ;
  piVar1 = *(int **)this;
  piVar4 = FUN_00f9adf0(piVar1,param_1,local_8);
  FUN_00f9ae40(piVar1,param_1,(int)local_8);
  if (piVar4 != (int *)0x0) {
    puVar2 = (undefined4 *)*param_2;
    *piVar4 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
    piVar4[1] = param_2[1];
  }
  piVar1 = *(int **)((int)this + 4);
  piVar5 = FUN_00f9adf0(param_1,piVar1,piVar4 + 2);
  FUN_00f9ae40(param_1,piVar1,(int)(piVar4 + 2));
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  *(int **)this = local_8;
  *(int **)((int)this + 4) = piVar5;
  *(int **)((int)this + 8) = local_8 + local_4 * 2;
  return;
}

// FUN_00fa25c0 @ 0x00fa25c0 (SporeApp(V2).c:1847376) [vcall_this]
void FUN_00fa25c0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = do_copy_e79fe0(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 2) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 3) * -8;
  return;
}

// FUN_00fa2620 @ 0x00fa2620 (SporeApp(V2).c:1847395)
void FUN_00fa2620(int *param_1, int *param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x44) {
    iVar1 = *param_1;
    if ((iVar1 != 0) && (iVar1 != param_1[4])) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00fa2660 @ 0x00fa2660 (SporeApp(V2).c:1847411)
void FUN_00fa2660(undefined4 *param_1, undefined4 *param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 4;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_00fa1a30(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_00f96d80(param_1,param_1 + 0x70);
      FUN_00f96df0(param_1 + 0x70,param_2);
      return;
    }
    FUN_00f96d80(param_1,param_2);
  }
  return;
}

// FUN_00fa26e0 @ 0x00fa26e0 (SporeApp(V2).c:1847437)
void FUN_00fa26e0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar4 = *(undefined4 **)this;
  uVar2 = ((int)param_2 - (int)param_1) / 0x14;
  if ((uint)((*(int *)((int)this + 8) - (int)puVar4) / 0x14) < uVar2) {
    puVar4 = FUN_00fa1b60(uVar2,param_1,param_2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + uVar2 * 5;
    *(undefined4 **)((int)this + 8) = puVar4 + uVar2 * 5;
    return;
  }
  uVar3 = (*(int *)((int)this + 4) - (int)puVar4) / 0x14;
  if (uVar2 <= uVar3) {
    uVar5 = EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(param_1,param_2,puVar4);
    *(undefined4 *)((int)this + 4) = uVar5;
    return;
  }
  EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(param_1,param_1 + uVar3 * 5,puVar4);
  FUN_00f9f8f0(&param_2,param_1 + uVar3 * 5,param_2,*(undefined4 **)((int)this + 4));
  *(undefined4 **)((int)this + 4) = param_2;
  return;
}

// FUN_00fa27d0 @ 0x00fa27d0 (SporeApp(V2).c:1847473)
int FUN_00fa27d0(void *this, int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = param_1;
  if (*(int *)((int)this + param_1 * 0x14 + 0x268) != *(int *)((int)this + param_1 * 0x14 + 0x26c))
  {
    iVar3 = *(int *)(*(int *)((int)this + (param_1 * 5 + 0x9b) * 4) + -4);
    piVar1 = (int *)((int)this + param_1 * 0x14 + 0x26c);
    *piVar1 = *piVar1 + -4;
    return iVar3;
  }
  puVar2 = *(undefined4 **)((int)this + param_1 * 0x14 + 0x21c);
  iVar4 = param_1 * 0x14;
  iVar5 = *(int *)((int)this + param_1 * 0x14 + 0x21c) -
          *(int *)((int)this + param_1 * 0x14 + 0x218) >> 2;
  param_1 = 0;
  if (puVar2 < *(undefined4 **)((int)this + iVar3 * 0x14 + 0x220)) {
    *(undefined4 **)((int)this + iVar3 * 0x14 + 0x21c) = puVar2 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
    }
    return iVar5;
  }
  FUN_00b96600((void *)((int)this + iVar4 + 0x218),puVar2,&param_1);
  return iVar5;
}

// FUN_00fa2850 @ 0x00fa2850 (SporeApp(V2).c:1847508)
void FUN_00fa2850(void *this, uint param_1)
{
  uint *puVar1;
  int iVar2;
  
  iVar2 = (int)param_1 >> 0x18;
  param_1 = param_1 & 0xffffff;
  *(undefined4 *)(*(int *)((int)this + iVar2 * 0x14 + 0x218) + param_1 * 4) = 0;
  puVar1 = *(uint **)((int)this + iVar2 * 0x14 + 0x26c);
  if (puVar1 < *(uint **)((int)this + iVar2 * 0x14 + 0x270)) {
    *(uint **)((int)this + iVar2 * 0x14 + 0x26c) = puVar1 + 1;
    if (puVar1 != (uint *)0x0) {
      *puVar1 = param_1;
      return;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + iVar2 * 0x14 + 0x268),puVar1,&param_1);
  }
  return;
}

// FUN_00fa28b0 @ 0x00fa28b0 (SporeApp(V2).c:1847533)
undefined4 * FUN_00fa28b0(void *this, int param_1, ushort *param_2, undefined4 param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_00fa27d0(this,0);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(300,"Terrain/Sphere/cTerrainSphereDecal",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_00fad730(puVar2);
  }
  puVar2[1] = puVar2[1] + 1;
  FUN_00faec70(puVar2,iVar1,param_1,this,param_2,param_3,'\0');
  *(undefined4 **)(*(int *)((int)this + 0x218) + iVar1 * 4) = puVar2;
  return puVar2;
}

// FUN_00fa2920 @ 0x00fa2920 (SporeApp(V2).c:1847555)
undefined4 * FUN_00fa2920(void *this, int param_1, ushort *param_2, undefined4 param_3, int param_4)
{
  uint uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_00fa27d0(this,param_4);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(300,"Terrain/Sphere/cTerrainSphereDecal",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_00fad730(puVar2);
  }
  puVar2[1] = puVar2[1] + 1;
  FUN_00faec70(puVar2,param_4 << 0x18 | uVar1,param_1,this,param_2,param_3,'\x01');
  *(undefined4 **)(*(int *)((int)this + param_4 * 0x14 + 0x218) + uVar1 * 4) = puVar2;
  return puVar2;
}

// FUN_00fa29b0 @ 0x00fa29b0 (SporeApp(V2).c:1847578) [vcall_this]
void FUN_00fa29b0(void *this, uint param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_1 >> 0x18;
  if (((param_1 & 0xffffff) <
       (uint)(*(int *)((int)this + uVar3 * 0x14 + 0x21c) -
              *(int *)((int)this + uVar3 * 0x14 + 0x218) >> 2)) &&
     (puVar1 = *(undefined4 **)
                (*(int *)((int)this + uVar3 * 0x14 + 0x218) + (param_1 & 0xffffff) * 4),
     puVar1 != (undefined4 *)0x0)) {
    FUN_00fadac0((int)puVar1);
    iVar2 = puVar1[1];
    puVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
    FUN_00fa2850(this,param_1);
  }
  return;
}

// FUN_00fa2a20 @ 0x00fa2a20 (SporeApp(V2).c:1847608) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef _DAT_015b14d0
#undef _DAT_015b14e0
#undef _DAT_016ca5a8
#define _DAT_015b14d0 (*(undefined4 *)GIMG(0x15b14d0))
#define _DAT_015b14e0 (*(undefined4 *)GIMG(0x15b14e0))
#define _DAT_016ca5a8 (*(undefined4 *)GIMG(0x16ca5a8))
void FUN_00fa2a20_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x290);
  float param_1 = (float)param_1_;
  extern uint LAB_00fa3150();
  undefined4 stack0xfffffd88;
  undefined4 stack0xfffffd8c;
  undefined4 stack0xfffffda4;
  float fVar1;
  int *piVar2;
  byte bVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  char cVar6;
  ushort uVar7;
  int *piVar8;
  uint uVar9;
  char *pcVar10;
  uint *puVar11;
  int *piVar12;
  int iVar13;
  uint *unaff_EBP;
  int iVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
#define apuStack_290 GHIDRA_FARR(uint *, [3], 0x290)
#define ppiStack_284 GHIDRA_FVAR(int **, 0x284)
#define uStack_26c GHIDRA_FVAR(uint, 0x26c)
#define piStack_268 GHIDRA_FVAR(int *, 0x268)
#define piStack_254 GHIDRA_FVAR(int *, 0x254)
#define fStack_250 GHIDRA_FVAR(float, 0x250)
#define uStack_24c GHIDRA_FVAR(undefined4, 0x24c)
#define fStack_248 GHIDRA_FVAR(float, 0x248)
#define iStack_244 GHIDRA_FVAR(int, 0x244)
#define local_240 GHIDRA_FVAR(float, 0x240)
#define fStack_23c GHIDRA_FVAR(float, 0x23c)
#define fStack_238 GHIDRA_FVAR(float, 0x238)
#define fStack_234 GHIDRA_FVAR(float, 0x234)
#define fStack_230 GHIDRA_FVAR(float, 0x230)
#define fStack_22c GHIDRA_FVAR(float, 0x22c)
#define fStack_228 GHIDRA_FVAR(float, 0x228)
#define apiStack_224 GHIDRA_FARR(int *, [2], 0x224)
#define fStack_21c GHIDRA_FVAR(float, 0x21c)
#define fStack_218 GHIDRA_FVAR(float, 0x218)
#define fStack_214 GHIDRA_FVAR(float, 0x214)
#define fStack_210 GHIDRA_FVAR(float, 0x210)
#define fStack_20c GHIDRA_FVAR(float, 0x20c)
#define fStack_208 GHIDRA_FVAR(float, 0x208)
#define fStack_204 GHIDRA_FVAR(float, 0x204)
#define fStack_200 GHIDRA_FVAR(float, 0x200)
#define fStack_1fc GHIDRA_FVAR(float, 0x1fc)
#define fStack_1f8 GHIDRA_FVAR(float, 0x1f8)
#define puStack_1f4 GHIDRA_FVAR(undefined4 *, 0x1f4)
#define fStack_1f0 GHIDRA_FVAR(float, 0x1f0)
#define fStack_1ec GHIDRA_FVAR(float, 0x1ec)
#define fStack_1e8 GHIDRA_FVAR(float, 0x1e8)
#define puStack_1e4 GHIDRA_FVAR(undefined4 *, 0x1e4)
#define fStack_1e0 GHIDRA_FVAR(float, 0x1e0)
#define fStack_1dc GHIDRA_FVAR(float, 0x1dc)
#define fStack_1d8 GHIDRA_FVAR(float, 0x1d8)
#define pcStack_1d4 GHIDRA_FVAR(char *, 0x1d4)
#define fStack_1d0 GHIDRA_FVAR(float, 0x1d0)
#define fStack_1cc GHIDRA_FVAR(float, 0x1cc)
#define puStack_1c8 GHIDRA_FVAR(undefined4 *, 0x1c8)
#define iStack_1b8 GHIDRA_FVAR(int, 0x1b8)
#define uStack_1b4 GHIDRA_FVAR(undefined4, 0x1b4)
#define uStack_1b0 GHIDRA_FVAR(undefined4, 0x1b0)
#define uStack_1ac GHIDRA_FVAR(undefined4, 0x1ac)
#define piStack_1a8 GHIDRA_FVAR(int *, 0x1a8)
#define puStack_1a4 GHIDRA_FVAR(uint *, 0x1a4)
#define fStack_1a0 GHIDRA_FVAR(float, 0x1a0)
#define fStack_19c GHIDRA_FVAR(float, 0x19c)
#define iStack_18c GHIDRA_FVAR(int, 0x18c)
#define iStack_188 GHIDRA_FVAR(int, 0x188)
#define puStack_180 GHIDRA_FVAR(undefined1 *, 0x180)
#define puStack_17c GHIDRA_FVAR(undefined1 *, 0x17c)
#define puStack_178 GHIDRA_FVAR(undefined4 *, 0x178)
#define puStack_170 GHIDRA_FVAR(undefined1 *, 0x170)
#define auStack_168 GHIDRA_FARR(undefined1, [64], 0x168)
#define auStack_128 GHIDRA_FARR(undefined4, [3], 0x128)
#define auStack_11c GHIDRA_FARR(undefined4, [3], 0x11c)
#define auStack_110 GHIDRA_FARR(undefined4, [3], 0x110)
#define afStack_104 GHIDRA_FARR(float, [3], 0x104)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define auStack_ec GHIDRA_FARR(undefined1, [4], 0xec)
#define piStack_e8 GHIDRA_FVAR(int *, 0xe8)
#define piStack_e4 GHIDRA_FVAR(int *, 0xe4)
#define piStack_e0 GHIDRA_FVAR(int *, 0xe0)
#define piStack_dc GHIDRA_FVAR(int *, 0xdc)
#define puStack_d8 GHIDRA_FVAR(undefined1 *, 0xd8)
#define piStack_d0 GHIDRA_FVAR(int *, 0xd0)
#define aiStack_c8 GHIDRA_FARR(int, [40], 0xc8)
#define auStack_28 GHIDRA_FARR(undefined1, [4], 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define auStack_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  piStack_268 = (int *)0xfa2a35;
  local_240 = param_1;
  piVar8 = (int *)SP_ModelManager();
  piStack_268 = (int *)GIMG(0x1490e4c);
  uStack_26c = 0xb77980e9;
  uVar9 = (**(code **)(*piVar8 + 0x28))((void *)(piVar8));
  FUN_007c3d30(pvStack_4,auStack_110,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
  iVar13 = *(int *)((int)param_1 + 0x2c);
  fStack_21c = (*(float *)(iVar13 + 0x40) + *(float *)(iVar13 + 0x3c)) * *(float *)(iVar13 + 0x38) +
               *(float *)(iVar13 + 0x34);
  uStack_1b4 = 0;
  uStack_1b0 = 0;
  uStack_1ac = 0;
  piStack_1a8 = (int *)0x0;
  puStack_1a4 = (uint *)0x0;
  fStack_1a0 = (float)((uint)fStack_1a0 & 0xffff0000);
  FUN_006ffe00((void *)((int)param_1 + 0x92c),(int)pvStack_4 + 0xc0);
  FUN_007c3d30(pvStack_4,&fStack_234,auStack_11c,auStack_128,afStack_104);
  piStack_e0 = aiStack_c8;
  puStack_d8 = auStack_8;
  fStack_1cc = 1.0 / SQRT(fStack_234 * fStack_234 +
                          fStack_230 * fStack_230 + fStack_22c * fStack_22c + 1e-08);
  pcStack_1d4 = (char *)ghidra_f2p((fStack_1cc * fStack_234));
  fStack_1d0 = fStack_230 * fStack_1cc;
  fStack_1cc = fStack_1cc * fStack_22c;
  puStack_180 = auStack_168;
  puStack_178 = auStack_128;
  puStack_17c = puStack_180;
  puStack_170 = puStack_180;
  piStack_dc = piStack_e0;
  piStack_d0 = piStack_e0;
  FUN_00c77b60(&puStack_180,0x400);
  iStack_1b8 = *(int *)((int)param_1 + 0x8b4) - *(int *)((int)param_1 + 0x8b0) >> 3;
  piStack_254 = (int *)0x0;
  bVar3 = (byte)uVar9;
  if (0 < iStack_1b8) {
    do {
      piVar8 = *(int **)(*(int *)((int)param_1 + 0x8b0) + (int)piStack_254 * 8);
      if ((piVar8 != (int *)0x0) &&
         (cVar6 = (**(code **)(*piVar8 + 0x138))((void *)(piVar8)), puVar5 = puStack_17c, puVar4 = puStack_180,
         cVar6 != '\0')) {
        fStack_250 = *(float *)(*(int *)((int)fStack_248 + 0x8b0) + 4 + (int)piStack_254 * 8);
        memcpy(puStack_180,puStack_17c,0);
        puStack_17c = puStack_17c + ((int)puVar5 - (int)puVar4 >> 2) * -4;
        (**(code **)(*piVar8 + 0x40))((void *)(piVar8));
        iStack_244 = 0;
        fStack_1d0 = (float)(iStack_188 - iStack_18c >> 2);
        if (0 < (int)fStack_1d0) {
          do {
            fVar1 = *(float *)(iStack_18c + iStack_244 * 4);
            piVar12 = piStack_e8;
            if ((*(uint *)((int)fVar1 + 4) >> 0xe & 1) != 0) {
              if (*(int **)((int)fVar1 + 0x90) != (int *)0x0) {
                ppiStack_284 = (int **)0xfa2ccc;
                cVar6 = (**(code **)(**(int **)((int)fVar1 + 0x90) + 0x24))((void *)(*(int *)((int)fVar1 + 0x90)));
                if ((cVar6 != '\0') && (*(short *)(pcStack_1d4 + 0x12) == 1)) {
                  pcVar10 = pcStack_1d4;
                  if ((pcStack_1d4[0x10] & 0x30U) != 0) {
                    pcVar10 = *(char **)pcStack_1d4;
                  }
                  piVar12 = piStack_e8;
                  if (*pcVar10 != '\0') goto LAB_00fa340b;
                }
              }
              piVar2 = piStack_254;
              uVar7 = *(ushort *)((int)fVar1 + 8) & 2;
              fVar16 = *(float *)((int)fVar1 + 0x70);
              fVar19 = *(float *)((int)fVar1 + 0x74);
              fVar20 = *(float *)((int)fVar1 + 0x78);
              fVar17 = fVar16;
              fVar18 = fVar19;
              if (uVar7 != 0) {
                fVar17 = *(float *)((int)fVar1 + 0x34) * fVar20 +
                         *(float *)((int)fVar1 + 0x28) * fVar19 +
                         fVar16 * *(float *)((int)fVar1 + 0x1c);
                fVar18 = *(float *)((int)fVar1 + 0x38) * fVar20 +
                         *(float *)((int)fVar1 + 0x2c) * fVar19 +
                         *(float *)((int)fVar1 + 0x20) * fVar16;
                fVar20 = *(float *)((int)fVar1 + 0x3c) * fVar20 +
                         *(float *)((int)fVar1 + 0x30) * fVar19 +
                         *(float *)((int)fVar1 + 0x24) * fVar16;
              }
              fVar16 = *(float *)((int)fVar1 + 0x18);
              afStack_104[0] = fVar17 * fVar16 + *(float *)((int)fVar1 + 0xc);
              fVar19 = *(float *)((int)fVar1 + 0x84);
              fStack_208 = *(float *)((int)fVar1 + 0x10) + fVar18 * fVar16;
              fVar17 = *(float *)((int)fVar1 + 0x7c);
              fStack_204 = *(float *)((int)fVar1 + 0x14) + fVar20 * fVar16;
              fVar16 = *(float *)((int)fVar1 + 0x80);
              fVar20 = fVar17;
              fVar18 = fVar16;
              if (uVar7 != 0) {
                fVar20 = *(float *)((int)fVar1 + 0x34) * fVar19 +
                         *(float *)((int)fVar1 + 0x28) * fVar16 +
                         fVar17 * *(float *)((int)fVar1 + 0x1c);
                fVar18 = *(float *)((int)fVar1 + 0x38) * fVar19 +
                         *(float *)((int)fVar1 + 0x2c) * fVar16 +
                         *(float *)((int)fVar1 + 0x20) * fVar17;
                fVar19 = *(float *)((int)fVar1 + 0x3c) * fVar19 +
                         *(float *)((int)fVar1 + 0x30) * fVar16 +
                         *(float *)((int)fVar1 + 0x24) * fVar17;
                fStack_f8 = fVar20;
              }
              fVar16 = *(float *)((int)fVar1 + 0x18);
              fStack_1ec = (*(float *)((int)fVar1 + 0x10) + fVar18 * fVar16 + fStack_208) * 0.5;
              fStack_1f0 = (fVar20 * fVar16 + *(float *)((int)fVar1 + 0xc) + afStack_104[0]) * 0.5;
              fStack_1e8 = (*(float *)((int)fVar1 + 0x14) + fVar19 * fVar16 + fStack_204) * 0.5;
              fStack_20c = fStack_1f0 - afStack_104[0];
              fStack_208 = fStack_1ec - fStack_208;
              fStack_204 = fStack_1e8 - fStack_204;
              fStack_1f8 = fStack_238 - fStack_1e8;
              fStack_1fc = fStack_23c - fStack_1ec;
              fStack_200 = local_240 - fStack_1f0;
              fVar16 = SQRT(fStack_20c * fStack_20c +
                            fStack_208 * fStack_208 + fStack_204 * fStack_204);
              fStack_248 = 1.0 / SQRT(fStack_200 * fStack_200 +
                                      fStack_1fc * fStack_1fc + fStack_1f8 * fStack_1f8 + 1e-08);
              fStack_1f0 = fStack_248 * fStack_200 * fVar16 + fStack_1f0;
              fStack_1ec = fStack_248 * fStack_1fc * fVar16 + fStack_1ec;
              fStack_1e8 = fStack_248 * fStack_1f8 * fVar16 + fStack_1e8;
              fVar16 = 1.0 / SQRT(fStack_1f0 * fStack_1f0 +
                                  fStack_1ec * fStack_1ec + fStack_1e8 * fStack_1e8 + 1e-08);
              fVar19 = (SQRT(local_240 * local_240 +
                             fStack_23c * fStack_23c + fStack_238 * fStack_238) -
                       *(float *)(piStack_254[0xb] + 0x34)) / _DAT_015b14e0;
              if (fVar19 <= 1.0) {
                if (fVar19 < 0.0) {
                  fVar19 = 0.0;
                }
              }
              else {
                fVar19 = 1.0;
              }
              if (((DAT_015b14d8 - DAT_015b14dc) * (1.0 - fVar19) + DAT_015b14dc <=
                   fVar16 * fStack_1e8 * fStack_1d8 + fVar16 * fStack_1ec * fStack_1dc +
                   fVar16 * fStack_1f0 * fStack_1e0) || (piVar12 = piStack_e8, DAT_016ca5ae != '\0')
                 ) {
                if (*(int **)((int)fVar1 + 0x90) == (int *)0x0) {
LAB_00fa31a2: ;
                  fVar19 = 0.0;
                  fVar20 = 0.0;
                  fVar16 = (*(float *)((int)fVar1 + 0x78) + *(float *)((int)fVar1 + 0x84)) * 0.5 -
                           (*(float *)((int)fVar1 + 0x84) - *(float *)((int)fVar1 + 0x78));
                  if ((*(byte *)((int)fVar1 + 8) & 2) != 0) {
                    fVar19 = (*(float *)((int)fVar1 + 0x28) + *(float *)((int)fVar1 + 0x1c)) * 0.0 +
                             *(float *)((int)fVar1 + 0x34) * fVar16;
                    fVar20 = (*(float *)((int)fVar1 + 0x2c) + *(float *)((int)fVar1 + 0x20)) * 0.0 +
                             *(float *)((int)fVar1 + 0x38) * fVar16;
                    fVar16 = (*(float *)((int)fVar1 + 0x30) + *(float *)((int)fVar1 + 0x24)) * 0.0 +
                             *(float *)((int)fVar1 + 0x3c) * fVar16;
                  }
                  fVar17 = *(float *)((int)fVar1 + 0x18);
                  fStack_234 = fVar19 * fVar17 + *(float *)((int)fVar1 + 0xc);
                  fStack_230 = *(float *)((int)fVar1 + 0x10) + fVar20 * fVar17;
                  fStack_22c = *(float *)((int)fVar1 + 0x14) + fVar16 * fVar17;
                  if (DAT_016ca5ad != '\0') {
                    fStack_234 = *(float *)((int)fVar1 + 0xc);
                    fStack_230 = *(float *)((int)fVar1 + 0x10);
                    fStack_22c = *(float *)((int)fVar1 + 0x14);
                    fStack_218 = fStack_234;
                    fStack_214 = fStack_230;
                    fStack_210 = fStack_22c;
                  }
                  fStack_248 = SQRT(fStack_234 * fStack_234 +
                                    fStack_230 * fStack_230 + fStack_22c * fStack_22c);
                  fVar15 = FUN_00f927c0(piVar2[0xb],(float *)((int)fVar1 + 0xc));
                  fVar16 = (float)((float10)fStack_228 - fVar15);
                  if ((float10)fStack_228 - fVar15 < (float10)0) {
                    fVar16 = 0.0;
                  }
                  fVar16 = (fVar16 - DAT_015b14d4) / (DAT_015b14d4 - _DAT_015b14d0);
                  fStack_1cc = 1.0;
                  fStack_19c = 0.0;
                  if (0.0 <= fVar16) {
                    fStack_19c = fVar16;
                  }
                  if (1.0 <= fStack_19c) {
                    fStack_19c = 1.0;
                  }
                  fVar16 = 0.0;
                  if (DAT_016ca5ac == '\0') {
                    fVar16 = DAT_015b14cc * fStack_19c + _DAT_016ca5a8;
                  }
                  if ((fVar16 + fStack_248 < fStack_228) ||
                     (piVar12 = piStack_e8, DAT_016ca5a6 != '\0')) {
                    if (*(int **)((int)fVar1 + 0x90) != (int *)0x0) {
                      ppiStack_284 = (int **)0xfa3399;
                      cVar6 = (**(code **)(**(int **)((int)fVar1 + 0x90) + 0x24))((void *)(*(int *)((int)fVar1 + 0x90)));
                      if (((cVar6 != '\0') && (*(short *)((int)puStack_1f4 + 0x12) == 1)) &&
                         (pcVar10 = (char *)FUN_0041e920(puStack_1f4), *pcVar10 != '\0')) {
                        apiStack_224[0] = piVar8;
                        fStack_21c = fVar1;
                        if (piStack_e8 < piStack_e4) goto LAB_00fa3150;
                        ppiStack_284 = (int **)0xfa33ed;
                        FUN_00eeee80(auStack_ec,piStack_e8,apiStack_224);
                        piVar12 = piStack_e8;
                        goto LAB_00fa340b;
                      }
                    }
                    piVar12 = piStack_e8;
                    if (uVar9 < 0x40) {
                      puVar11 = (uint *)((int)fVar1 + 0x44 + (uVar9 >> 5) * 4);
                      goto LAB_00fa33fd;
                    }
                  }
                }
                else {
                  ppiStack_284 = (int **)0xfa30bb;
                  cVar6 = (**(code **)(**(int **)((int)fVar1 + 0x90) + 0x24))((void *)(*(int *)((int)fVar1 + 0x90)));
                  if (((cVar6 == '\0') || (*(short *)((int)puStack_1e4 + 0x12) != 1)) ||
                     (pcVar10 = (char *)FUN_0041e920(puStack_1e4), *pcVar10 == '\0'))
                  goto LAB_00fa31a2;
                  if (*(int **)((int)fVar1 + 0x90) != (int *)0x0) {
                    ppiStack_284 = (int **)0xfa3105;
                    cVar6 = (**(code **)(**(int **)((int)fVar1 + 0x90) + 0x24))((void *)(*(int *)((int)fVar1 + 0x90)));
                    if (((cVar6 == '\0') || (*(short *)((int)puStack_1c8 + 0x12) != 1)) ||
                       (pcVar10 = (char *)FUN_0041e920(puStack_1c8), *pcVar10 == '\0'))
                    goto LAB_00fa318b;
                    piStack_1a8 = piVar8;
                    puStack_1a4 = unaff_EBP;
                    fStack_1a0 = fVar1;
                    if (piStack_e4 <= piStack_e8) {
                      ppiStack_284 = (int **)0xfa3186;
                      FUN_00eeee80(auStack_ec,piStack_e8,&piStack_1a8);
                      piVar12 = piStack_e8;
                      goto LAB_00fa340b;
                    }
LAB_00fa3150: ;
                    piVar12 = piStack_e8 + 3;
                    if (piStack_e8 != (int *)0x0) {
                      *piStack_e8 = (int)piVar8;
                      piStack_e8[1] = (int)unaff_EBP;
                      piStack_e8[2] = (int)fVar1;
                    }
                    goto LAB_00fa340b;
                  }
LAB_00fa318b: ;
                  piVar12 = piStack_e8;
                  if (0x3f < uVar9) goto LAB_00fa340b;
                  puVar11 = (uint *)((int)fVar1 + 0x44 + (uVar9 >> 5) * 4);
LAB_00fa33fd: ;
                  *puVar11 = *puVar11 | 1 << (bVar3 & 0x1f);
                  piVar12 = piStack_e8;
                }
              }
            }
LAB_00fa340b: ;
            piStack_e8 = piVar12;
            iStack_244 = iStack_244 + 1;
          } while (iStack_244 < (int)fStack_1d0);
        }
        ppiStack_284 = &piStack_268;
        piStack_268 = (int *)0x0;
        fStack_250 = 0.0;
        uStack_24c = 0;
        apuStack_290[2] = (uint *)0xfa344e;
        (**(code **)(*piVar8 + 0x120))((void *)(piVar8));
        if (uVar9 < 0x40) {
          *(uint *)(&stack0xfffffd8c + (uVar9 >> 5) * 4) =
               *(uint *)(&stack0xfffffd8c + (uVar9 >> 5) * 4) | 1 << (bVar3 & 0x1f);
        }
        apuStack_290[1] = (uint *)&stack0xfffffda4;
        apuStack_290[0] = (uint *)&stack0xfffffd8c;
        apuStack_290[2] = unaff_EBP;
        (**(code **)(*piVar8 + 0x11c))((void *)(piVar8));
        piVar12 = (int *)(**(code **)(*piVar8 + 0x13c))((void *)(piVar8));
        (**(code **)(*piVar12 + 0xc))((void *)(piVar12), (uint)unaff_EBP | 0x1900,0xd,auStack_28,uStack_24);
        if (uVar9 < 0x40) {
          apuStack_290[uVar9 >> 5] =
               (uint *)((uint)apuStack_290[uVar9 >> 5] & ~(1 << (bVar3 & 0x1f)));
        }
        (**(code **)(*piVar8 + 0x11c))((void *)(piVar8), apuStack_290,&stack0xfffffd88,unaff_EBP);
        iVar13 = 0;
        iVar14 = (int)puStack_17c - (int)puStack_180 >> 2;
        if (0 < iVar14) {
          do {
            if (uVar9 < 0x40) {
              puVar11 = (uint *)(*(int *)(puStack_180 + iVar13 * 4) + 0x44 + (uVar9 >> 5) * 4);
              *puVar11 = *puVar11 & ~(1 << (bVar3 & 0x1f));
            }
            iVar13 = iVar13 + 1;
          } while (iVar13 < iVar14);
        }
      }
      piStack_254 = (int *)((int)piStack_254 + 1);
      param_1 = fStack_248;
    } while ((int)piStack_254 < iStack_1b8);
  }
  iVar13 = (int)piStack_dc - (int)piStack_e0 >> 0x1f;
  if (((int)piStack_dc - (int)piStack_e0) / 0xc + iVar13 != iVar13) {
    piVar8 = (int *)0x0;
    iStack_244 = 0;
    local_240 = 0.0;
    FUN_007c3c50(&DAT_016ca0d8,6);
    iVar13 = ((int)piStack_dc - (int)piStack_e0) / 0xc;
    fStack_250 = 0.0;
    if (0 < iVar13) {
      iVar14 = 0;
      do {
        if (uVar9 < 0x40) {
          puVar11 = (uint *)(*(int *)(iVar14 + 8 + (int)piStack_e0) + 0x44 + (uVar9 >> 5) * 4);
          *puVar11 = *puVar11 | 1 << (bVar3 & 0x1f);
        }
        iVar14 = iVar14 + 0xc;
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
    }
    piStack_254 = piStack_e0;
    piVar12 = piStack_dc;
    if (piStack_e0 != piStack_dc) {
      do {
        piVar2 = (int *)*piStack_254;
        fStack_214 = (float)piStack_254[1];
        fStack_210 = (float)piStack_254[2];
        if (piVar8 != piVar2) {
          if (piVar8 != (int *)0x0) {
            piVar12 = (int *)(**(code **)(*piVar8 + 0x13c))((void *)(piVar8));
            (**(code **)(*piVar12 + 0xc))((void *)(piVar12));
            if (uVar9 < 0x40) {
              (&uStack_26c)[uVar9 >> 5] = (&uStack_26c)[uVar9 >> 5] & ~(1 << (bVar3 & 0x1f));
            }
            ppiStack_284 = &piStack_254;
            apuStack_290[2] = &uStack_26c;
            apuStack_290[1] = (uint *)0xfa367c;
            (**(code **)(*piVar8 + 0x11c))((void *)(piVar8));
          }
          fStack_250 = fStack_214;
          (**(code **)(*piVar2 + 0x120))((void *)(piVar2));
          if (uVar9 < 0x40) {
            (&piStack_268)[uVar9 >> 5] =
                 (int *)((uint)(&piStack_268)[uVar9 >> 5] | 1 << (bVar3 & 0x1f));
          }
          ppiStack_284 = &piStack_268;
          apuStack_290[2] = (uint *)0xfa36d6;
          (**(code **)(*piVar2 + 0x11c))((void *)(piVar2));
          piVar12 = piStack_dc;
          piVar8 = piVar2;
        }
        piStack_254 = piStack_254 + 3;
      } while (piStack_254 != piVar12);
      if (piVar8 != (int *)0x0) {
        piVar12 = (int *)(**(code **)(*piVar8 + 0x13c))((void *)(piVar8));
        (**(code **)(*piVar12 + 0xc))((void *)(piVar12));
        if (uVar9 < 0x40) {
          (&uStack_26c)[uVar9 >> 5] = (&uStack_26c)[uVar9 >> 5] & ~(1 << (bVar3 & 0x1f));
        }
        ppiStack_284 = &piStack_254;
        apuStack_290[2] = &uStack_26c;
        apuStack_290[1] = (uint *)0xfa375d;
        (**(code **)(*piVar8 + 0x11c))((void *)(piVar8));
        piVar12 = piStack_dc;
      }
    }
    iVar13 = ((int)piVar12 - (int)piStack_e0) / 0xc;
    if (0 < iVar13) {
      iVar14 = 0;
      do {
        if (uVar9 < 0x40) {
          puVar11 = (uint *)(*(int *)(iVar14 + 8 + (int)piStack_e0) + 0x44 + (uVar9 >> 5) * 4);
          *puVar11 = *puVar11 & ~(1 << (bVar3 & 0x1f));
        }
        iVar14 = iVar14 + 0xc;
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
    }
  }
  fVar1 = fStack_248;
  iVar13 = 0;
  iVar14 = *(int *)((int)fStack_248 + 0x8c8) - *(int *)((int)fStack_248 + 0x8c4) >> 3;
  if (0 < iVar14) {
    do {
      piVar8 = *(int **)(*(int *)((int)fVar1 + 0x8c4) + iVar13 * 8);
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 0xc))((void *)(piVar8));
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < iVar14);
  }
  if ((puStack_180 != (undefined1 *)0x0) && (puStack_180 != puStack_170)) {
    FUN_00f47380((int)puStack_180);
  }
  if ((piStack_e0 != (int *)0x0) && (piStack_e0 != piStack_d0)) {
    FUN_00f47380((int)piStack_e0);
  }
  return;
}
#undef apuStack_290
#undef ppiStack_284
#undef uStack_26c
#undef piStack_268
#undef piStack_254
#undef fStack_250
#undef uStack_24c
#undef fStack_248
#undef iStack_244
#undef local_240
#undef fStack_23c
#undef fStack_238
#undef fStack_234
#undef fStack_230
#undef fStack_22c
#undef fStack_228
#undef apiStack_224
#undef fStack_21c
#undef fStack_218
#undef fStack_214
#undef fStack_210
#undef fStack_20c
#undef fStack_208
#undef fStack_204
#undef fStack_200
#undef fStack_1fc
#undef fStack_1f8
#undef puStack_1f4
#undef fStack_1f0
#undef fStack_1ec
#undef fStack_1e8
#undef puStack_1e4
#undef fStack_1e0
#undef fStack_1dc
#undef fStack_1d8
#undef pcStack_1d4
#undef fStack_1d0
#undef fStack_1cc
#undef puStack_1c8
#undef iStack_1b8
#undef uStack_1b4
#undef uStack_1b0
#undef uStack_1ac
#undef piStack_1a8
#undef puStack_1a4
#undef fStack_1a0
#undef fStack_19c
#undef iStack_18c
#undef iStack_188
#undef puStack_180
#undef puStack_17c
#undef puStack_178
#undef puStack_170
#undef auStack_168
#undef auStack_128
#undef auStack_11c
#undef auStack_110
#undef afStack_104
#undef fStack_f8
#undef auStack_ec
#undef piStack_e8
#undef piStack_e4
#undef piStack_e0
#undef piStack_dc
#undef puStack_d8
#undef piStack_d0
#undef aiStack_c8
#undef auStack_28
#undef uStack_24
#undef auStack_8
#undef pvStack_4
#undef _DAT_015b14d0
#undef _DAT_015b14e0
#undef _DAT_016ca5a8

// FUN_00fa3860 @ 0x00fa3860 (SporeApp(V2).c:1848095) [ci_lift, frame, reloc_const, vcall_this]
#undef DAT_015fd918
#undef DAT_016c9f58
#undef _DAT_016f9554
#undef _DAT_016f9674
#undef _DAT_016fa1c4
#undef _DAT_016fa1c8
#undef _DAT_016fa1d4
#undef _DAT_016fa1d8
#undef _DAT_016fa1dc
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_016c9f58 (*(int * *)GIMG(0x16c9f58))
#define _DAT_016f9554 (*(undefined4 *)GIMG(0x16f9554))
#define _DAT_016f9674 (*(undefined4 *)GIMG(0x16f9674))
#define _DAT_016fa1c4 (*(undefined4 *)GIMG(0x16fa1c4))
#define _DAT_016fa1c8 (*(undefined4 *)GIMG(0x16fa1c8))
#define _DAT_016fa1d4 (*(undefined4 *)GIMG(0x16fa1d4))
#define _DAT_016fa1d8 (*(undefined4 *)GIMG(0x16fa1d8))
#define _DAT_016fa1dc (*(undefined4 *)GIMG(0x16fa1dc))
void FUN_00fa3860_ghidra(void *this, float *param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  void *this_00;
  bool bVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this_00 = DAT_015fd918;
  bVar1 = FUN_006a25a0(DAT_015fd918,0x1cb22fe0);
  if (bVar1) {
    iVar5 = *DAT_016c9f58;
    DAT_016fa3a8 = DAT_016fa3a8 | 0x200;
    _DAT_016f9674 = 0;
    uVar6 = 1;
    piVar2 = &DAT_016f9650;
    do {
      if (*piVar2 == iVar5) {
        DAT_016fa3a8 = DAT_016fa3a8 | uVar6;
        *piVar2 = 0;
      }
      piVar2 = piVar2 + 1;
      uVar6 = uVar6 << 1 | (uint)((int)uVar6 < 0);
    } while ((int)piVar2 < ((int)GIMG(0x16f9694)));
    iVar3 = (**(code **)(*(int *)this + 0x10))((void *)(this));
    uStack_20 = *(undefined4 *)(iVar3 + 0x42c);
    uStack_1c = *(undefined4 *)(iVar3 + 0x430);
    uStack_18 = *(undefined4 *)(iVar3 + 0x434);
    uStack_14 = 0;
    SP_cViewer_SetClearColor(&DAT_016c9f60,&uStack_20);
    iVar3 = 0;
    do {
      *(char *)(iVar5 + 0x12) = (char)iVar3;
      SP_cViewer_SetRaster(&DAT_016c9f60,iVar5);
      FUN_007c3c50(&DAT_016c9f60,1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < 6);
    _DAT_016f9674 = *DAT_016c9f58;
    DAT_016fa3a8 = DAT_016fa3a8 | 0x200;
    _DAT_016f9554 = _DAT_016f9554 | 0x73;
    _DAT_016fa1c4 = 3;
    _DAT_016fa1c8 = 3;
    _DAT_016fa1d8 = 2;
    _DAT_016fa1d4 = 2;
    _DAT_016fa1dc = 2;
  }
  pfVar4 = param_1;
  if (param_1 == (float *)0x0) {
    piVar2 = (int *)FUN_0067dd10();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
    pfVar4 = (float *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  }
  FUN_007c50b0(&DAT_016ca0d8,pfVar4,'\0','\0');
  FUN_007c4be0(&DAT_016ca0d8,&DAT_015b1200);
  iVar5 = (**(code **)(*(int *)this + 0x10))((void *)(this));
  uStack_10 = *(undefined4 *)(iVar5 + 0x42c);
  uStack_c = *(undefined4 *)(iVar5 + 0x430);
  uStack_8 = *(undefined4 *)(iVar5 + 0x434);
  uStack_4 = 0;
  SP_cViewer_SetClearColor(&DAT_016ca0d8,&uStack_10);
  FUN_007c3c50(&DAT_016ca0d8,7);
  bVar1 = FUN_006a25a0(this_00,0x2be0cf8e);
  iVar5 = param_2;
  if (bVar1) {
    FUN_00f98530(this,&DAT_016ca0d8,param_2);
  }
  bVar1 = FUN_006a25a0(this_00,0xe13ce337);
  if (bVar1) {
    if (*(int *)((int)this + 0x8dc) == 0) {
      FUN_00f9e3a0((int)this);
    }
    DAT_016fa3a0 = DAT_016fa3a0 | 2;
    param_1 = (float *)&DAT_016ca0d8;
    DAT_016f9480 = 7;
    FUN_011f21a0();
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x8dc) + 0xa0))((void *)(*(int *)((int)this + 0x8dc)));
    (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0,0x12,&param_1,iVar5);
    DAT_016fa3a0 = DAT_016fa3a0 | 2;
    DAT_016f9480 = 0xf;
  }
  else if (*(int *)((int)this + 0x8dc) != 0) {
    FUN_00f998f0((int)this);
  }
  bVar1 = FUN_006a25a0(this_00,0x3dcdb1d1);
  if (bVar1) {
    FUN_00fa2a20(ghidra_p2f((void *)(this)));
  }
  bVar1 = FUN_006a25a0(DAT_015fd918,0x552b4af);
  if (bVar1) {
    piVar2 = (int *)FUN_0067ddb0();
    (**(code **)(*piVar2 + 0x60))((void *)(piVar2), &DAT_015b1200,&DAT_015b1208,&DAT_015b1210,iVar5);
  }
  return;
}
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_015fd918
#undef DAT_016c9f58
#undef _DAT_016f9554
#undef _DAT_016f9674
#undef _DAT_016fa1c4
#undef _DAT_016fa1c8
#undef _DAT_016fa1d4
#undef _DAT_016fa1d8
#undef _DAT_016fa1dc
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016c9f58 (*(undefined4 *)GIMG(0x16c9f58))

// FUN_00fa3b30 @ 0x00fa3b30 (SporeApp(V2).c:1848203)
void FUN_00fa3b30(void *param_1)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = 0;
  piVar2 = (int *)((int)param_1 + 0x218);
  do {
    if (piVar2[1] - *piVar2 >> 2 != 0) {
      uVar3 = 0;
      do {
        if ((*(int *)(*piVar2 + uVar3 * 4) != 0) &&
           ((*(uint *)(*(int *)(*piVar2 + uVar3 * 4) + 0xb8) >> 3 & 1) != 0)) {
          FUN_00fa29b0(param_1,iVar1 << 0x18 | uVar3);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)(piVar2[1] - *piVar2 >> 2));
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 5;
  } while (iVar1 < 4);
  return;
}

// FUN_00fa3ba0 @ 0x00fa3ba0 (SporeApp(V2).c:1848231) [frame]
int FUN_00fa3ba0(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)(param_1 + 0x2cc) != *(int *)(param_1 + 0x2d0)) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x2d0) + -4);
    *(int *)(param_1 + 0x2d0) = *(int *)(param_1 + 0x2d0) + -4;
    return iVar2;
  }
  puVar1 = *(undefined4 **)(param_1 + 700);
  local_4 = 0;
  iVar2 = *(int *)(param_1 + 700) - *(int *)(param_1 + 0x2b8) >> 2;
  if (puVar1 < *(undefined4 **)(param_1 + 0x2c0)) {
    *(undefined4 **)(param_1 + 700) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
    }
    return iVar2;
  }
  FUN_00b96600((int *)(param_1 + 0x2b8),puVar1,&local_4);
  return iVar2;
}
#undef local_4

// FUN_00fa42e0 @ 0x00fa42e0 (SporeApp(V2).c:1848502) [ci_lift, vcall_unknown_this]
void FUN_00fa42e0_ghidra(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  iVar1 = *(int *)((int)this + 0x8b4) - *(int *)((int)this + 0x8b0) >> 3;
  if (0 < iVar1) {
    piVar3 = *(int **)((int)this + 0x8b0);
    while (*piVar3 != param_1) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 2;
      if (iVar1 <= iVar2) {
        return;
      }
    }
    piVar3 = *(int **)((int)this + 0x8b0) + iVar2 * 2;
    if (piVar3 + 2 < *(int **)((int)this + 0x8b4)) {
      do_copy_e79fe0(piVar3 + 2,*(int **)((int)this + 0x8b4),piVar3);
    }
    *(int *)((int)this + 0x8b4) = *(int *)((int)this + 0x8b4) + -8;
    if ((int *)**(int **)((int)this + 0x8b4) != (int *)0x0) {
      (**(code **)(*(int *)**(int **)((int)this + 0x8b4) + 4))();
    }
  }
  return;
}

// cSPUIPopupMenuWin_Reset @ 0x00fa4360 (SporeApp(V2).c:1848534) [ci_lift, vcall_unknown_this]
void FUN_00fa4360_ghidra(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  iVar1 = *(int *)((int)this + 0x8c8) - *(int *)((int)this + 0x8c4) >> 3;
  if (0 < iVar1) {
    piVar3 = *(int **)((int)this + 0x8c4);
    while (*piVar3 != param_1) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 2;
      if (iVar1 <= iVar2) {
        return;
      }
    }
    piVar3 = *(int **)((int)this + 0x8c4) + iVar2 * 2;
    if (piVar3 + 2 < *(int **)((int)this + 0x8c8)) {
      do_copy_e79fe0(piVar3 + 2,*(int **)((int)this + 0x8c8),piVar3);
    }
    *(int *)((int)this + 0x8c8) = *(int *)((int)this + 0x8c8) + -8;
    if ((int *)**(int **)((int)this + 0x8c8) != (int *)0x0) {
      (**(code **)(*(int *)**(int **)((int)this + 0x8c8) + 4))();
    }
  }
  return;
}

// FUN_00fa43e0 @ 0x00fa43e0 (SporeApp(V2).c:1848566) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00fa43e0_ghidra(void *this, undefined4 param_1, int param_2_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined2 *puVar4;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)PropertyManager();
  local_8 = (*(int *)((int)this + 0x788) - *(int *)((int)this + 0x784)) / 0xac;
  piVar2 = (int *)0x0;
  local_c = (int *)0x0;
  if (0 < local_8) {
    iVar3 = 0;
    do {
      puVar4 = (undefined2 *)(*(int *)((int)this + 0x784) + iVar3);
      if (((*(uint *)(*(int *)((int)this + 0x784) + 0xa4 + iVar3) >> 0x1b & 1) != 0) ||
         (param_2 != '\0')) {
        if (piVar2 != (int *)0x0) {
          local_c = (int *)0x0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        cVar1 = (**(code **)(*local_4 + 0x2c))
                          ((void *)(local_4), *(undefined4 *)(puVar4 + 0x4c),*(undefined4 *)(puVar4 + 0x50),&local_c);
        piVar2 = local_c;
        if (cVar1 != '\0') {
          FUN_00fa3c10(this,puVar4,local_c,param_1,(undefined1 *)(puVar4 + 0x1c),'\0');
          *(uint *)(puVar4 + 0x52) = *(uint *)(puVar4 + 0x52) & 0xf7ffffff;
          piVar2 = local_c;
        }
      }
      iVar3 = iVar3 + 0xac;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00fa44d0 @ 0x00fa44d0 (SporeApp(V2).c:1848612) [vcall_this]
void FUN_00fa44d0(void *this, int param_1)
{
  void *_Src;
  void *_Dst;
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar4 = 0;
  iVar2 = *(int *)((int)this + 0x2e4) - *(int *)((int)this + 0x2e0) >> 2;
  if (0 < iVar2) {
    puVar5 = *(undefined4 **)((int)this + 0x2e0);
    while (*(int *)*puVar5 != param_1) {
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 1;
      if (iVar2 <= iVar4) {
        return;
      }
    }
    puVar1 = *(uint **)(*(int *)((int)this + 0x2e0) + iVar4 * 4);
    _Dst = (void *)(*(int *)((int)this + 0x2e0) + iVar4 * 4);
    _Src = (void *)((int)_Dst + 4);
    if (_Src < *(void **)((int)this + 0x2e4)) {
      memcpy(_Dst,_Src,(int)*(void **)((int)this + 0x2e4) - (int)_Src);
    }
    *(int *)((int)this + 0x2e4) = *(int *)((int)this + 0x2e4) + -4;
    FUN_00fa29b0(this,*puVar1);
    *puVar1 = 0;
    if (puVar1[0x6e] != 0) {
      piVar3 = (int *)(puVar1[0x6e] + 8);
      puVar1[0x6e] = 0;
      LOCK();
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      LOCK();
      iVar2 = *piVar3;
      *piVar3 = *piVar3;
      UNLOCK();
      if (iVar2 < 1) {
        LOCK();
        *piVar3 = *piVar3 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar3 = *piVar3;
        UNLOCK();
      }
    }
    piVar3 = (int *)FUN_0067dda0();
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), puVar1[0x6c],puVar1[0x6d]);
    FUN_00f9f1a0((int)puVar1);
    FUN_00f47380((int)puVar1);
  }
  return;
}

// FUN_00fa45c0 @ 0x00fa45c0 (SporeApp(V2).c:1848674) [frame]
int FUN_00fa45c0(void *this, int *param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = this;
  local_4 = (int *)DoAllocateBuckets_e68c90(0x24,"Terrain/Sphere/cTerrainSphereLight",0);
  *local_4 = DAT_015b14e4;
  DAT_015b14e4 = DAT_015b14e4 + 1;
  local_4[1] = *param_1;
  local_4[2] = param_1[1];
  local_4[3] = param_1[2];
  local_4[4] = *param_2;
  local_4[5] = param_2[1];
  local_4[6] = param_2[2];
  local_4[7] = param_3;
  *(undefined1 *)(local_4 + 8) = 1;
  puVar1 = *(undefined4 **)((int)this + 0x2f8);
  if (puVar1 < *(undefined4 **)((int)this + 0x2fc)) {
    *(undefined4 **)((int)this + 0x2f8) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = local_4;
    }
    return *local_4;
  }
  FUN_00b96600((void *)((int)this + 0x2f4),puVar1,&local_4);
  return *local_4;
}
#undef local_4

// FUN_00fa4660 @ 0x00fa4660 (SporeApp(V2).c:1848706)
void FUN_00fa4660(void *this, int param_1)
{
  void *_Src;
  int iVar1;
  void *_Dst;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = 0;
  iVar1 = *(int *)((int)this + 0x2f8) - *(int *)((int)this + 0x2f4) >> 2;
  if (0 < iVar1) {
    puVar3 = *(undefined4 **)((int)this + 0x2f4);
    while (*(int *)*puVar3 != param_1) {
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 1;
      if (iVar1 <= iVar2) {
        return;
      }
    }
    iVar1 = (*(undefined4 **)((int)this + 0x2f4))[iVar2];
    iVar5 = *(int *)((int)this + 0x2e4) - *(int *)((int)this + 0x2e0) >> 2;
    iVar4 = 0;
    if (0 < iVar5) {
      do {
        FUN_00fa23d0(*(void **)(*(int *)((int)this + 0x2e0) + iVar4 * 4),iVar1);
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar5);
    }
    _Dst = (void *)(*(int *)((int)this + 0x2f4) + iVar2 * 4);
    _Src = (void *)((int)_Dst + 4);
    if (_Src < *(void **)((int)this + 0x2f8)) {
      memcpy(_Dst,_Src,(int)*(void **)((int)this + 0x2f8) - (int)_Src);
    }
    *(int *)((int)this + 0x2f8) = *(int *)((int)this + 0x2f8) + -4;
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00fa4730 @ 0x00fa4730 (SporeApp(V2).c:1848750) [frame]
void FUN_00fa4730(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
#define local_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  puVar2 = *(undefined4 **)((int)this + 4);
  uVar3 = ((int)puVar2 - *(int *)this) / 0x14;
  if (uVar3 < param_1) {
    FUN_00fa1840(this,puVar2,param_1 - uVar3,local_14);
    return;
  }
  puVar1 = (undefined4 *)(*(int *)this + param_1 * 0x14);
  EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(puVar2,puVar2,puVar1);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar4 >> 3) - (iVar4 >> 0x1f)) * 0x14;
  return;
}
#undef local_14

// SP_cTerrainSphere_Shutdown @ 0x00fa47b0 (SporeApp(V2).c:1848774)
void SP_cTerrainSphere_Shutdown(void *this, ushort *param_1, ushort *param_2)
{
  ushort *this_00;
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  
  this_00 = *(ushort **)((int)this + 4);
  if (this_00 != *(ushort **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < this_00)) {
      param_2 = param_2 + 0x56;
    }
    if (this_00 != (ushort *)0x0) {
      FUN_00f9b1e0(this_00,this_00 + -0x56);
    }
    FUN_00f9f8b0(param_1,(ushort *)((int)*(void **)((int)this + 4) + -0xac),
                 *(void **)((int)this + 4));
    FUN_00f9f620(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xac;
    return;
  }
  iVar4 = ((int)this_00 - *(int *)this) / 0xac;
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  else {
    iVar4 = iVar4 * 2;
    if (iVar4 == 0) {
      pvVar2 = (void *)0x0;
      goto LAB_00fa485b;
    }
  }
  pvVar2 = (void *)DoAllocateBuckets_e68c90(iVar4 * 0xac,"Simulator",0);
LAB_00fa485b: ;
  pvVar3 = FUN_00f9f730(*(ushort **)this,param_1,pvVar2);
  if (pvVar3 != (void *)0x0) {
    FUN_00f9b1e0(pvVar3,param_2);
  }
  pvVar3 = FUN_00f9f730(param_1,*(ushort **)((int)this + 4),(void *)((int)pvVar3 + 0xac));
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(void **)this = pvVar2;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(iVar4 * 0xac + (int)pvVar2);
  return;
}

// FUN_00fa4e90 @ 0x00fa4e90 (SporeApp(V2).c:1848827) [frame]
void FUN_00fa4e90(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)(param_1 + 0x68) != 4) {
    if ((((*(int *)(param_1 + 0x68) != 5) && (*(int *)(param_1 + 0x74) != 0)) &&
        ((*(int *)(param_1 + 0x68) != 9 || ((*(byte *)(*(int *)(param_1 + 0x120) + 4) & 1) != 0))))
       && ((*(uint *)(param_1 + 0xb0) >> 3 & 1) == 0)) {
      FUN_00fae800((void *)(param_1 + -8));
      if ((*(uint *)(param_1 + 0xb0) >> 4 & 1) == 0) {
        FUN_00facfc0(param_1 + -8);
      }
    }
    return;
  }
  if (*(int *)(param_1 + 0x6c) == -1) {
    local_c = *(int *)(param_1 + 4);
    local_8 = *(undefined4 *)(param_1 + 8);
    local_4 = *(undefined4 *)(param_1 + 0xc);
    iVar1 = FUN_00fa45c0(this,&local_c,(int *)(param_1 + 0x38),*(int *)(param_1 + 0x10));
    *(int *)(param_1 + 0x6c) = iVar1;
    *(undefined2 *)(param_1 + 0x70) = *(undefined2 *)(param_1 + 2);
    return;
  }
  if (*(short *)(param_1 + 0x70) != *(short *)(param_1 + 2)) {
    local_c = *(int *)(param_1 + 4);
    local_8 = *(undefined4 *)(param_1 + 8);
    local_4 = *(undefined4 *)(param_1 + 0xc);
    FUN_00f9a680(this,*(int *)(param_1 + 0x6c),&local_c);
    FUN_00f9a760(this,*(int *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x10));
  }
  FUN_00f9a6f0(this,*(int *)(param_1 + 0x6c),(undefined4 *)(param_1 + 0x38));
  *(undefined2 *)(param_1 + 0x70) = *(undefined2 *)(param_1 + 2);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00fa4fc0 @ 0x00fa4fc0 (SporeApp(V2).c:1848869) [vcall_this]
void FUN_00fa4fc0(void *this, int param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0x68) == 4) {
    FUN_00fa4660(this,*(int *)(param_1 + 0x6c));
    FUN_00f47380(param_1);
    return;
  }
  if (*(int *)(param_1 + 0x68) == 5) {
    FUN_00fa44d0(this,*(int *)(param_1 + 0x6c));
    FUN_00f47380(param_1);
    return;
  }
  iVar1 = *(int *)(param_1 + -4) + -1;
  *(int *)(param_1 + -4) = iVar1;
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + -4) = 1;
    (*(code *)**(undefined4 **)(param_1 + -8))((void *)(param_1 + -8), 1);
  }
  if (*(int *)(param_1 + 0x74) != 0) {
    FUN_00fa29b0(this,*(uint *)(param_1 + 0x6c));
  }
  return;
}

// FUN_00fa5040 @ 0x00fa5040 (SporeApp(V2).c:1848898) [frame, vcall_this]
uint FUN_00fa5040(void *this, int param_1, int param_2_)
{
  GHIDRA_FRAME(0x18);
  char param_2 = (char)param_2_;
  float *pfVar1;
  undefined4 *puVar2;
  uint *puVar3;
  ushort *puVar4;
  undefined3 uVar8;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  ushort *puVar15;
  int iVar16;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar9 = *(int *)((int)this + 0x788) - *(int *)((int)this + 0x784);
  iVar14 = iVar9 >> 0x1f;
  iVar9 = iVar9 / 0xac + iVar14;
  uVar11 = 0;
  uVar8 = (undefined3)((uint)this >> 8);
  if (iVar9 != iVar14) {
    piVar10 = (int *)(*(int *)((int)this + 0x784) + 0xa8);
    do {
      if (*piVar10 == param_1) {
        if (param_2 != '\0') {
          param_1 = 0;
          piVar10 = (int *)((int)this + 0x218);
          do {
            uVar12 = piVar10[1] - *piVar10 >> 2;
joined_r0x00fa5106: ;
            uVar12 = uVar12 - 1;
            if (-1 < (int)uVar12) {
              piVar5 = (int *)(*piVar10 + uVar12 * 4);
              if ((*piVar5 != 0) && ((*(uint *)(*piVar5 + 0xb8) >> 3 & 1) != 0)) {
                iVar9 = 0;
                iVar14 = 0;
                do {
                  uVar6 = FUN_00fad140(*(void **)(*piVar10 + uVar12 * 4),iVar9,(int *)&local_10);
                  if (((((char)uVar6 != '\0') &&
                       (iVar16 = uVar11 * 0xac + iVar14,
                       pfVar1 = (float *)(iVar16 + 0x38 + *(int *)((int)this + 0x784)),
                       iVar16 = iVar16 + 0x38 + *(int *)((int)this + 0x784),
                       *pfVar1 <= local_8 && local_8 != *pfVar1)) &&
                      (local_10 < *(float *)(iVar16 + 8))) &&
                     ((*(float *)(iVar16 + 4) <= local_4 && local_4 != *(float *)(iVar16 + 4) &&
                      (local_c < *(float *)(iVar16 + 0xc))))) {
                    FUN_00fa29b0(this,param_1 << 0x18 | uVar12);
                    break;
                  }
                  iVar14 = iVar14 + 0x10;
                  iVar9 = iVar9 + 1;
                } while (iVar14 < 0x60);
              }
              goto joined_r0x00fa5106;
            }
            param_1 = param_1 + 1;
            piVar10 = piVar10 + 5;
          } while (param_1 < 4);
        }
        iVar14 = uVar11 * 0xac + *(int *)((int)this + 0x784);
        puVar4 = *(ushort **)((int)this + 0x788);
        puVar15 = (ushort *)(iVar14 + 0xac);
        if (puVar15 < puVar4) {
          iVar14 = iVar14 - (int)puVar15;
          do {
            FUN_00f9f620((void *)((int)puVar15 + iVar14),puVar15);
            puVar15 = puVar15 + 0x56;
          } while (puVar15 != puVar4);
        }
        *(int *)((int)this + 0x788) = *(int *)((int)this + 0x788) + -0xac;
        return CONCAT31(uVar8,1);
      }
      uVar11 = uVar11 + 1;
      piVar10 = piVar10 + 0x2b;
    } while (uVar11 < (uint)(iVar9 - iVar14));
  }
  uVar11 = (*(int *)((int)this + 0x774) - *(int *)((int)this + 0x770)) / 0xac;
  uVar12 = 0;
  if (uVar11 != 0) {
    piVar10 = (int *)(*(int *)((int)this + 0x770) + 0xa8);
    do {
      if (*piVar10 == param_1) {
        if (param_2 != '\0') {
          piVar10 = (int *)((int)this + 0x218);
          local_18 = 0;
          do {
            uVar11 = piVar10[1] - *piVar10 >> 2;
joined_r0x00fa526b: ;
            uVar11 = uVar11 - 1;
            if (-1 < (int)uVar11) {
              iVar14 = uVar11 * 4;
              if ((*(int *)(*piVar10 + iVar14) != 0) &&
                 ((*(uint *)(*(int *)(*piVar10 + iVar14) + 0xb8) >> 3 & 1) != 0)) {
                iVar9 = 0;
                iVar16 = 0;
                do {
                  uVar6 = FUN_00fad140(*(void **)(*piVar10 + iVar14),iVar16,(int *)&local_10);
                  if (((((char)uVar6 != '\0') &&
                       (iVar7 = uVar12 * 0xac + iVar9,
                       pfVar1 = (float *)(iVar7 + 0x38 + *(int *)((int)this + 0x770)),
                       iVar7 = iVar7 + 0x38 + *(int *)((int)this + 0x770),
                       *pfVar1 <= local_8 && local_8 != *pfVar1)) &&
                      (local_10 < *(float *)(iVar7 + 8))) &&
                     ((*(float *)(iVar7 + 4) <= local_4 && local_4 != *(float *)(iVar7 + 4) &&
                      (local_c < *(float *)(iVar7 + 0xc))))) {
                    uVar13 = local_18 << 0x18 | uVar11;
                    piVar5 = (int *)((int)this + (uVar13 >> 0x18) * 0x14 + 0x218);
                    uVar6 = uVar11 & 0xffffff;
                    if ((uVar6 < (uint)(piVar5[1] - *piVar5 >> 2)) &&
                       (puVar2 = *(undefined4 **)(*piVar5 + uVar6 * 4), puVar2 != (undefined4 *)0x0)
                       ) {
                      FUN_00fadac0((int)puVar2);
                      iVar14 = puVar2[1];
                      puVar2[1] = iVar14 + -1;
                      if (iVar14 + -1 == 0) {
                        puVar2[1] = 1;
                        (**(code **)*puVar2)((void *)(puVar2), 1);
                      }
                      iVar14 = (int)uVar13 >> 0x18;
                      *(undefined4 *)(*(int *)((int)this + iVar14 * 0x14 + 0x218) + uVar6 * 4) = 0;
                      puVar3 = *(uint **)((int)this + iVar14 * 0x14 + 0x26c);
                      local_14 = uVar6;
                      if (puVar3 < *(uint **)((int)this + iVar14 * 0x14 + 0x270)) {
                        *(uint **)((int)this + iVar14 * 0x14 + 0x26c) = puVar3 + 1;
                        if (puVar3 != (uint *)0x0) {
                          *puVar3 = uVar6;
                        }
                      }
                      else {
                        eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + iVar14 * 0x14 + 0x268),puVar3,&local_14);
                      }
                    }
                    break;
                  }
                  iVar9 = iVar9 + 0x10;
                  iVar16 = iVar16 + 1;
                } while (iVar9 < 0x60);
              }
              goto joined_r0x00fa526b;
            }
            local_18 = local_18 + 1;
            piVar10 = piVar10 + 5;
          } while (local_18 < 4);
        }
        iVar14 = uVar12 * 0xac + *(int *)((int)this + 0x770);
        puVar4 = *(ushort **)((int)this + 0x774);
        puVar15 = (ushort *)(iVar14 + 0xac);
        if (puVar15 < puVar4) {
          iVar14 = iVar14 - (int)puVar15;
          do {
            FUN_00f9f620((void *)((int)puVar15 + iVar14),puVar15);
            puVar15 = puVar15 + 0x56;
          } while (puVar15 != puVar4);
        }
        *(int *)((int)this + 0x774) = *(int *)((int)this + 0x774) + -0xac;
        return CONCAT31(uVar8,1);
      }
      uVar12 = uVar12 + 1;
      piVar10 = piVar10 + 0x2b;
    } while (uVar12 < uVar11);
  }
  return uVar11 & 0xffffff00;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00fa5440 @ 0x00fa5440 (SporeApp(V2).c:1849075) [vcall_this]
void FUN_00fa5440(int param_1)
{
  int *this;
  int *piVar1;
  int iVar2;
  int iVar3;
  
  this = (int *)(param_1 + 0x7ec);
  iVar2 = *(int *)(param_1 + 0x7f0) - *(int *)(param_1 + 0x7ec) >> 2;
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      piVar1 = *(int **)(*this + iVar3 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  FUN_00533500(this,(int *)*this,*(int **)(param_1 + 0x7f0));
  return;
}

// FUN_00fa5580 @ 0x00fa5580 (SporeApp(V2).c:1849101)
uint FUN_00fa5580(void *this, int param_1)
{
  uint uVar1;
  ushort *puVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  
  uVar1 = (*(int *)((int)this + 0x79c) - *(int *)((int)this + 0x798)) / 0xac;
  iVar3 = 0;
  if (0 < (int)uVar1) {
    piVar5 = (int *)(*(int *)((int)this + 0x798) + 0xa8);
    do {
      if (*piVar5 == param_1) {
        pvVar4 = (void *)(iVar3 * 0xac + *(int *)((int)this + 0x798));
        puVar2 = (ushort *)((int)pvVar4 + 0xac);
        if (puVar2 < *(ushort **)((int)this + 0x79c)) {
          puVar2 = FUN_00f9f770(puVar2,*(ushort **)((int)this + 0x79c),pvVar4);
        }
        *(int *)((int)this + 0x79c) = *(int *)((int)this + 0x79c) + -0xac;
        return CONCAT31((int3)((uint)puVar2 >> 8),1);
      }
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 0x2b;
    } while (iVar3 < (int)uVar1);
  }
  return uVar1 & 0xffffff00;
}

// FUN_00fa5610 @ 0x00fa5610 (SporeApp(V2).c:1849133) [code_label, frame, vcall_this]
#undef DAT_015fd918
#undef DAT_016c9e8c
#undef DAT_016c9e90
#undef DAT_016c9e94
#undef DAT_016c9f3c
#undef DAT_016c9f40
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_016c9e8c (*(float *)GIMG(0x16c9e8c))
#define DAT_016c9e90 (*(float *)GIMG(0x16c9e90))
#define DAT_016c9e94 (*(float *)GIMG(0x16c9e94))
#define DAT_016c9f3c (*(float *)GIMG(0x16c9f3c))
#define DAT_016c9f40 (*(float *)GIMG(0x16c9f40))
void FUN_00fa5610(void *this, int param_1)
{
  GHIDRA_FRAME(0x188);
  extern uint LAB_00fa5bcf();
  undefined4 *puVar1;
  float *pfVar2;
  float *pfVar3;
  bool bVar4;
  char cVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define local_184 GHIDRA_FVAR(undefined4 *, 0x184)
#define cStack_17e GHIDRA_FVAR(char, 0x17e)
#define local_17d GHIDRA_FVAR(char, 0x17d)
#define fStack_17c GHIDRA_FVAR(float, 0x17c)
#define fStack_178 GHIDRA_FVAR(float, 0x178)
#define uStack_174 GHIDRA_FVAR(undefined4, 0x174)
#define local_170 GHIDRA_FVAR(void *, 0x170)
#define fStack_16c GHIDRA_FVAR(float, 0x16c)
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define fStack_164 GHIDRA_FVAR(float, 0x164)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define local_15c GHIDRA_FARR(float, [2], 0x15c)
#define local_154 GHIDRA_FVAR(undefined4 *, 0x154)
#define local_150 GHIDRA_FVAR(void *, 0x150)
#define local_14c GHIDRA_FVAR(undefined4 *, 0x14c)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define fStack_144 GHIDRA_FVAR(float, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define auStack_138 GHIDRA_FARR(ushort, [2], 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define uStack_128 GHIDRA_FVAR(undefined4, 0x128)
#define uStack_124 GHIDRA_FVAR(undefined4, 0x124)
#define uStack_120 GHIDRA_FVAR(undefined4, 0x120)
#define uStack_11c GHIDRA_FVAR(undefined4, 0x11c)
#define uStack_118 GHIDRA_FVAR(undefined4, 0x118)
#define uStack_114 GHIDRA_FVAR(undefined4, 0x114)
#define uStack_110 GHIDRA_FVAR(undefined4, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define uStack_104 GHIDRA_FVAR(undefined4, 0x104)
#define puStack_100 GHIDRA_FVAR(undefined4 *, 0x100)
#define uStack_fc GHIDRA_FVAR(undefined4, 0xfc)
#define uStack_f8 GHIDRA_FVAR(uint, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define local_f0 GHIDRA_FARR(undefined1, [240], 0xf0)
  
  puVar9 = *(undefined4 **)((int)this + 0x194);
  puVar1 = *(undefined4 **)((int)this + 400);
  local_170 = this;
  local_154 = (undefined4 *)((int)this + 400);
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar9,puVar9,puVar1);
  local_14c = (undefined4 *)((int)this + 0x1a4);
  *(int *)((int)this + 0x194) =
       *(int *)((int)this + 0x194) + ((int)puVar9 - (int)puVar1 >> 4) * -0x10;
  puVar9 = (undefined4 *)*local_14c;
  puVar1 = *(undefined4 **)((int)this + 0x1a8);
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar1,puVar1,puVar9);
  local_14c[1] = local_14c[1] + ((int)puVar1 - (int)puVar9 >> 4) * -0x10;
  puVar9 = *(undefined4 **)((int)this + 0x1b8);
  puVar1 = *(undefined4 **)((int)this + 0x1bc);
  local_150 = (void *)((int)this + 0x1b8);
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar1,puVar1,puVar9);
  *(int *)((int)local_150 + 4) =
       *(int *)((int)local_150 + 4) + ((int)puVar1 - (int)puVar9 >> 4) * -0x10;
  piVar10 = DAT_015fd918;
  bVar4 = FUN_006a25a0(DAT_015fd918,0x563886c);
  *(bool *)((int)this + 0x1e8) = bVar4;
  local_17d = FUN_006a25a0(piVar10,0x563886d);
  FUN_006ffe00(local_f0,param_1 + 0xc0);
  if (((piVar10 != (int *)0x0) &&
      (cVar5 = (**(code **)(*piVar10 + 0x24))((void *)(piVar10), &DAT_013d7382,&local_184), cVar5 != '\0')) &&
     (*(short *)((int)local_184 + 0x12) == 0xd)) {
    pfVar6 = (float *)FUN_0041ea70(local_184);
    local_184 = (undefined4 *)ghidra_f2p(*pfVar6);
    OffsetPlanes(local_f0,ghidra_p2f((void *)(local_184)));
  }
  pfVar6 = (float *)((int)this + 0x118);
  local_184 = (undefined4 *)0x6;
  do {
    pfVar2 = DAT_016ca250;
    local_15c[0] = *pfVar6;
    local_15c[1] = 0.0;
    if (DAT_016ca250 < DAT_016ca254) {
      pfVar3 = DAT_016ca250 + 2;
      if (DAT_016ca250 != (float *)0x0) {
        *DAT_016ca250 = local_15c[0];
        DAT_016ca250 = pfVar3;
        pfVar2[1] = 0.0;
        pfVar3 = DAT_016ca250;
      }
    }
    else {
      FUN_00b534c0(&DAT_016ca24c,DAT_016ca250,local_15c);
      pfVar3 = DAT_016ca250;
    }
    DAT_016ca250 = pfVar3;
    pfVar6 = pfVar6 + 1;
    local_184 = (undefined4 *)((int)local_184 + -1);
  } while (local_184 != (undefined4 *)0x0);
  cStack_17e = FUN_006a25a0(DAT_015fd918,0x541a775);
  fVar11 = FUN_006a2710((int)DAT_015fd918,3.3015125e-35);
  local_184 = (undefined4 *)ghidra_f2p((float)fVar11);
  fVar11 = FUN_006a2710((int)DAT_015fd918,3.608895e-35);
  fStack_148 = (float)fVar11;
  fVar11 = FUN_006a2710((int)DAT_015fd918,9.106443e-36);
  fStack_13c = (float)fVar11;
  iVar7 = (**(code **)(*(int *)this + 0xc))((void *)(this));
  fStack_140 = *(float *)(iVar7 + 0x34);
  fStack_134 = DAT_016c9e8c;
  fStack_130 = DAT_016c9e90;
  fStack_12c = DAT_016c9e94;
  uStack_128 = 0x3f800000;
  auStack_138[0] = 0;
  auStack_138[1] = 0;
  uStack_124 = DAT_016c9f24;
  uStack_120 = DAT_016c9f28;
  fStack_17c = DAT_016c9f3c;
  uStack_118 = DAT_016c9f30;
  uStack_11c = DAT_016c9f2c;
  uStack_114 = DAT_016c9f34;
  fStack_178 = DAT_016c9f40;
  fStack_10c = DAT_016c9f3c;
  uStack_110 = DAT_016c9f38;
  uStack_174 = DAT_016c9f44;
  fStack_108 = DAT_016c9f40;
  uStack_104 = DAT_016c9f44;
  FUN_007c40f0(*(void **)((int)this + 0x8e4),auStack_138);
  if (ghidra_p2f((void *)(local_184)) <
      SQRT(fStack_134 * fStack_134 + fStack_130 * fStack_130 + fStack_12c * fStack_12c)) {
    cStack_17e = '\0';
  }
  puVar9 = (undefined4 *)((int)this + 400);
  if (DAT_016ca24c != DAT_016ca250) {
    do {
      puVar9 = (undefined4 *)ghidra_f2p(DAT_016ca250[-2]);
      pfVar6 = DAT_016ca250 + -1;
      DAT_016ca250 = DAT_016ca250 + -2;
      if (cStack_17e == '\0') {
LAB_00fa5a6a: ;
        fVar12 = (float)FUN_00700120(local_f0,(float *)(puVar9 + 0x1c),puVar9 + 0x1f,(uint)*pfVar6);
        this = local_170;
        if (((uint)fVar12 & 0x40) == 0) {
          uVar8 = FUN_00f97960(local_170,(int)puVar9,(float *)((int)local_170 + 0x30c),&fStack_144);
          if ((char)uVar8 == '\0') {
            pfVar6 = (float *)(puVar9 + 2);
            if ((puVar9[2] != 0) || (FUN_00fb77b0(puVar9), *pfVar6 != 0.0)) {
              local_184 = (undefined4 *)0x4;
              do {
                pfVar2 = DAT_016ca250;
                fStack_17c = *pfVar6;
                fStack_178 = fVar12;
                if (DAT_016ca250 < DAT_016ca254) {
                  pfVar3 = DAT_016ca250 + 2;
                  if (DAT_016ca250 != (float *)0x0) {
                    *DAT_016ca250 = fStack_17c;
                    DAT_016ca250 = pfVar3;
                    pfVar2[1] = fVar12;
                    pfVar3 = DAT_016ca250;
                  }
                }
                else {
                  FUN_00b534c0(&DAT_016ca24c,DAT_016ca250,&fStack_17c);
                  pfVar3 = DAT_016ca250;
                }
                DAT_016ca250 = pfVar3;
                pfVar6 = pfVar6 + 1;
                local_184 = (undefined4 *)((int)local_184 + -1);
              } while (local_184 != (undefined4 *)0x0);
              local_184 = (undefined4 *)0x0;
            }
            this = local_170;
            if (puVar9[2] != 0) goto LAB_00fa5bcf;
          }
          uStack_fc = puVar9[0x19];
          local_15c[0] = fStack_144;
          uStack_f8 = (int)fStack_144 >> 0x1f ^ ((uint)fStack_144 | 0x80000000);
          puVar1 = (undefined4 *)local_154[1];
          uStack_f4 = 0;
          puStack_100 = puVar9;
          if (puVar1 < (undefined4 *)local_154[2]) {
            local_154[1] = puVar1 + 4;
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = puVar9;
              puVar1[1] = uStack_fc;
              puVar1[2] = uStack_f8;
              puVar1[3] = 0;
            }
          }
          else {
            FUN_00c19d10(local_154,puVar1,&puStack_100);
          }
          this = local_170;
          if ((local_17d != '\0') && (piVar10 = puVar9 + 2, puVar9[2] != 0)) {
            iVar7 = 4;
            do {
              if (*(int *)(*piVar10 + 8) != 0) {
                FUN_00fb5090(*piVar10);
              }
              piVar10 = piVar10 + 1;
              iVar7 = iVar7 + -1;
              this = local_170;
            } while (iVar7 != 0);
          }
        }
      }
      else {
        fVar14 = (float)puVar9[0xf] * fStack_140 - fStack_12c;
        fVar12 = (float)puVar9[0xd] * fStack_140 - fStack_134;
        fVar13 = (float)puVar9[0xe] * fStack_140 - fStack_130;
        if (fVar12 * fVar12 + fVar14 * fVar14 + fVar13 * fVar13 <= fStack_148 * fStack_148)
        goto LAB_00fa5a6a;
        fStack_16c = -fVar12;
        fStack_164 = -fVar14;
        fStack_168 = -fVar13;
        local_184 = (undefined4 *)ghidra_f2p(
                    (1.0 / SQRT(fStack_168 * fStack_168 +
                                fStack_164 * fStack_164 + fStack_16c * fStack_16c + 1e-08)));
        if (fStack_13c <=
            fStack_164 * ghidra_p2f((void *)(local_184)) * (float)puVar9[0xf] +
            fStack_168 * ghidra_p2f((void *)(local_184)) * (float)puVar9[0xe] +
            ghidra_p2f((void *)(local_184)) * fStack_16c * (float)puVar9[0xd]) goto LAB_00fa5a6a;
      }
LAB_00fa5bcf: ;
      puVar9 = local_154;
    } while (DAT_016ca24c != DAT_016ca250);
  }
  local_15c[0] = (float)((uint)local_15c[0] & 0xffffff00);
  FUN_00fa2660((undefined4 *)*puVar9,*(undefined4 **)((int)this + 0x194),local_15c[0]);
  fStack_168 = 1.0;
  fStack_164 = 0.0;
  fStack_160 = 0.0;
  pfVar6 = (float *)((int)this + 0x130);
  iVar7 = 6;
  do {
    pfVar2 = (float *)local_14c[1];
    fStack_16c = pfVar6[-6];
    if (pfVar2 < (float *)local_14c[2]) {
      local_14c[1] = pfVar2 + 4;
      if (pfVar2 != (float *)0x0) {
        *pfVar2 = fStack_16c;
        pfVar2[1] = fStack_168;
        pfVar2[2] = fStack_164;
        pfVar2[3] = fStack_160;
      }
    }
    else {
      FUN_00c19d10(local_14c,pfVar2,&fStack_16c);
    }
    pfVar2 = *(float **)((int)local_150 + 4);
    fStack_16c = *pfVar6;
    if (pfVar2 < *(float **)((int)local_150 + 8)) {
      *(float **)((int)local_150 + 4) = pfVar2 + 4;
      if (pfVar2 != (float *)0x0) {
        *pfVar2 = fStack_16c;
        pfVar2[1] = fStack_168;
        pfVar2[2] = fStack_164;
        pfVar2[3] = fStack_160;
      }
    }
    else {
      FUN_00c19d10(local_150,pfVar2,&fStack_16c);
    }
    pfVar6 = pfVar6 + 1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  return;
}
#undef local_184
#undef cStack_17e
#undef local_17d
#undef fStack_17c
#undef fStack_178
#undef uStack_174
#undef local_170
#undef fStack_16c
#undef fStack_168
#undef fStack_164
#undef fStack_160
#undef local_15c
#undef local_154
#undef local_150
#undef local_14c
#undef fStack_148
#undef fStack_144
#undef fStack_140
#undef fStack_13c
#undef auStack_138
#undef fStack_134
#undef fStack_130
#undef fStack_12c
#undef uStack_128
#undef uStack_124
#undef uStack_120
#undef uStack_11c
#undef uStack_118
#undef uStack_114
#undef uStack_110
#undef fStack_10c
#undef fStack_108
#undef uStack_104
#undef puStack_100
#undef uStack_fc
#undef uStack_f8
#undef uStack_f4
#undef local_f0
#undef DAT_015fd918
#undef DAT_016c9e8c
#undef DAT_016c9e90
#undef DAT_016c9e94
#undef DAT_016c9f3c
#undef DAT_016c9f40
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016c9e8c (*(undefined4 *)GIMG(0x16c9e8c))
#define DAT_016c9e90 (*(undefined4 *)GIMG(0x16c9e90))
#define DAT_016c9e94 (*(undefined4 *)GIMG(0x16c9e94))
#define DAT_016c9f3c (*(undefined4 *)GIMG(0x16c9f3c))
#define DAT_016c9f40 (*(undefined4 *)GIMG(0x16c9f40))

// SP_cTerrainSphere_DrawLayer @ 0x00fa5cc0 (SporeApp(V2).c:1849415) [ci_lift]
#undef DAT_015fd918
#undef DAT_016c9e68
#undef DAT_016c9f58
#undef DAT_016c9f5c
#undef DAT_016f6ee0
#undef _DAT_016f9554
#undef _DAT_016f9674
#undef _DAT_016fa1c4
#undef _DAT_016fa1c8
#undef _DAT_016fa1d4
#undef _DAT_016fa1d8
#undef _DAT_016fa1dc
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_016c9e68 (*(int *)GIMG(0x16c9e68))
#define DAT_016c9f58 (*(int * *)GIMG(0x16c9f58))
#define DAT_016c9f5c (*(int *)GIMG(0x16c9f5c))
#define DAT_016f6ee0 (*(byte * *)GIMG(0x16f6ee0))
#define _DAT_016f9554 (*(undefined4 *)GIMG(0x16f9554))
#define _DAT_016f9674 (*(undefined4 *)GIMG(0x16f9674))
#define _DAT_016fa1c4 (*(undefined4 *)GIMG(0x16fa1c4))
#define _DAT_016fa1c8 (*(undefined4 *)GIMG(0x16fa1c8))
#define _DAT_016fa1d4 (*(undefined4 *)GIMG(0x16fa1d4))
#define _DAT_016fa1d8 (*(undefined4 *)GIMG(0x16fa1d8))
#define _DAT_016fa1dc (*(undefined4 *)GIMG(0x16fa1dc))
void FUN_00fa5cc0_ghidra(void *this, int *param_1, int param_2)
{
  void *this_00;
  bool bVar1;
  bool bVar2;
  bool bVar3;
  
  this_00 = DAT_015fd918;
  bVar1 = FUN_006a25a0(DAT_015fd918,0x201a4e50);
  bVar2 = FUN_006a25a0(this_00,0xf1a9135a);
  bVar3 = FUN_006a25a0(this_00,0x797fcd8c);
  *DAT_016f6ee0 = *DAT_016f6ee0 & 0xfffffffd;
  if (bVar1) {
    if (DAT_016c9e68 == 0) {
      FUN_00f96b40();
    }
    if (*(char *)((int)this + 0x110) == '\0') {
      FUN_00fa3860(this,(float *)*param_1,param_2);
      *DAT_016f6ee0 = *DAT_016f6ee0 | 2;
    }
  }
  else {
    if (*(int *)((int)this + 0x8dc) != 0) {
      FUN_00f998f0((int)this);
    }
    if (DAT_016c9e68 != 0) {
      FUN_00f96c60();
    }
  }
  *DAT_016f6ee0 = *DAT_016f6ee0 & 0xfffffff7;
  if (bVar2) {
    if (DAT_016c9f5c == 0) {
      FUN_00f9e280();
    }
    if (*(char *)((int)this + 0x110) == '\0') {
      FUN_00f9c470(*param_1,param_2);
      *DAT_016f6ee0 = *DAT_016f6ee0 | 8;
    }
  }
  else if (DAT_016c9f5c != 0) {
    FUN_00f9e350();
  }
  if ((DAT_015b14e8 != '\0') && ((bVar2 || (bVar1)))) {
    FUN_007c3c50((void *)*param_1,6);
  }
  if (bVar3) {
    DAT_016fa3a8 = DAT_016fa3a8 | 0x200;
    _DAT_016f9674 = 0;
    FUN_00f9df20(this,(void *)*param_1,*DAT_016c9f58);
    _DAT_016f9674 = *DAT_016c9f58;
    DAT_016fa3a8 = DAT_016fa3a8 | 0x200;
    _DAT_016f9554 = _DAT_016f9554 | 0x73;
    _DAT_016fa1c4 = 3;
    _DAT_016fa1c8 = 3;
    _DAT_016fa1d8 = 2;
    _DAT_016fa1d4 = 2;
    _DAT_016fa1dc = 2;
  }
  return;
}
#undef DAT_015fd918
#undef DAT_016c9e68
#undef DAT_016c9f58
#undef DAT_016c9f5c
#undef DAT_016f6ee0
#undef _DAT_016f9554
#undef _DAT_016f9674
#undef _DAT_016fa1c4
#undef _DAT_016fa1c8
#undef _DAT_016fa1d4
#undef _DAT_016fa1d8
#undef _DAT_016fa1dc
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016c9e68 (*(undefined4 * *)GIMG(0x16c9e68))
#define DAT_016c9f58 (*(undefined4 *)GIMG(0x16c9f58))
#define DAT_016c9f5c (*(int * *)GIMG(0x16c9f5c))
#define DAT_016f6ee0 (*(uint * *)GIMG(0x16f6ee0))

// FUN_00fa5e40 @ 0x00fa5e40 (SporeApp(V2).c:1849479)
void FUN_00fa5e40(int param_1)
{
  void *pvVar1;
  ushort *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  *(undefined4 *)(param_1 + 0x7ac) = 0;
  FUN_0050f740((undefined4 *)(param_1 + 0x7b0),*(undefined4 **)(param_1 + 0x7b0),
               *(undefined4 **)(param_1 + 0x7b4));
  pvVar1 = *(void **)(param_1 + 0x7c4);
  puVar2 = *(ushort **)(param_1 + 0x7c8);
  FUN_00f339d0(puVar2,puVar2,pvVar1);
  iVar6 = (int)puVar2 - (int)pvVar1;
  iVar6 = (int)((ulonglong)((longlong)iVar6 * 0x6db6db6d) >> 0x20) - iVar6;
  *(int *)(param_1 + 0x7c8) = *(int *)(param_1 + 0x7c8) + ((iVar6 >> 5) - (iVar6 >> 0x1f)) * 0x38;
  piVar3 = *(int **)(param_1 + 0x7d8);
  piVar4 = *(int **)(param_1 + 0x7dc);
  piVar5 = FUN_005f4e10(piVar4,piVar4,piVar3);
  FUN_005f3680(piVar5,*(int **)(param_1 + 0x7dc));
  *(int *)(param_1 + 0x7dc) = *(int *)(param_1 + 0x7dc) + ((int)piVar4 - (int)piVar3 >> 2) * -4;
  return;
}

// FUN_00fa5ee0 @ 0x00fa5ee0 (SporeApp(V2).c:1849508) [ci_lift, frame, regvars, vcall_this]
void FUN_00fa5ee0_ghidra(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *this;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  piVar6 = param_1;
  local_c[0] = 0x41200000;
  local_c[1] = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c[2] = 0x3dcccccd;
  uVar4 = FUN_006a1110(param_1,0x3b28c1d,local_c,unaff_EDI,unaff_ESI);
  this = param_2;
  if ((char)uVar4 != '\0') {
    uVar4 = FUN_006a1250(piVar6,0x442151e,&local_18,unaff_EDI,unaff_ESI);
    if ((char)uVar4 != '\0') {
      piVar5 = (int *)FUN_0067dd60();
      piVar5 = (int *)(**(code **)(*piVar5 + 0x1c))((void *)(piVar5), local_18,local_14,local_10,0);
      if (piVar5 != (int *)0x0) {
        LOCK();
        piVar5[2] = piVar5[2] + 1;
        UNLOCK();
        param_1 = piVar5;
        FUN_00420660(this,(int *)&param_1);
        FUN_00576620((int *)&param_1);
      }
    }
  }
  uVar4 = FUN_006a1250(piVar6,0x3b28c1b,&local_18,unaff_EDI,unaff_ESI);
  if ((char)uVar4 != '\0') {
    piVar5 = (int *)FUN_0067dd60();
    piVar5 = (int *)(**(code **)(*piVar5 + 0x1c))((void *)(piVar5), local_18,local_14,local_10,0);
    if (piVar5 != (int *)0x0) {
      piVar1 = piVar5 + 2;
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      piVar3 = *(int **)((int)this + 4);
      param_1 = piVar5;
      if (piVar3 < *(int **)((int)this + 8)) {
        *(int **)((int)this + 4) = piVar3 + 1;
        if (piVar3 != (int *)0x0) {
          *piVar3 = (int)piVar5;
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
      }
      else {
        FUN_00425a80(this,piVar3,(int *)&param_1);
      }
      if (param_1 != (int *)0x0) {
        piVar5 = param_1 + 2;
        LOCK();
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        LOCK();
        iVar2 = *piVar5;
        *piVar5 = *piVar5;
        UNLOCK();
        if (iVar2 < 1) {
          LOCK();
          *piVar5 = *piVar5 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar5 = *piVar5;
          UNLOCK();
        }
      }
    }
  }
  uVar4 = FUN_006a1250(piVar6,0x3abc381,&local_18,unaff_EDI,unaff_ESI);
  if ((char)uVar4 != '\0') {
    piVar6 = (int *)FUN_0067dd60();
    local_c[0] = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6), local_18,local_14,local_10,0);
    if (local_c[0] != 0) {
      piVar6 = (int *)(local_c[0] + 8);
      LOCK();
      *piVar6 = *piVar6 + 1;
      UNLOCK();
      piVar5 = *(int **)((int)this + 4);
      if (piVar5 < *(int **)((int)this + 8)) {
        *(int **)((int)this + 4) = piVar5 + 1;
        if (piVar5 != (int *)0x0) {
          *piVar5 = local_c[0];
          LOCK();
          *piVar6 = *piVar6 + 1;
          UNLOCK();
        }
      }
      else {
        FUN_00425a80(this,piVar5,local_c);
      }
      if (local_c[0] != 0) {
        piVar6 = (int *)(local_c[0] + 8);
        LOCK();
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        LOCK();
        iVar2 = *piVar6;
        *piVar6 = *piVar6;
        UNLOCK();
        if (iVar2 < 1) {
          LOCK();
          *piVar6 = *piVar6 + 1;
          UNLOCK();
          return;
        }
        LOCK();
        *piVar6 = *piVar6;
        UNLOCK();
      }
    }
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00fa6130 @ 0x00fa6130 (SporeApp(V2).c:1849642) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00fa6130_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)PropertyManager();
  iVar8 = 0;
  local_8 = (int *)0x0;
  if (0 < *(int *)((int)this + 0x7ac)) {
    iVar6 = 0;
    iVar7 = 0;
    do {
      piVar2 = local_8;
      if (local_8 != (int *)0x0) {
        local_8 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      puVar4 = (undefined4 *)(*(int *)((int)this + 0x7b0) + iVar7);
      cVar3 = (**(code **)(*local_4 + 0x2c))((void *)(local_4), *puVar4,puVar4[2],&local_8);
      if (cVar3 != '\0') {
        FUN_00fa3c10(this,(undefined2 *)(*(int *)((int)this + 0x7c4) + iVar6),local_8,param_1,
                     (undefined1 *)0x0,'\x01');
      }
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + 0xc;
      iVar6 = iVar6 + 0x38;
    } while (iVar8 < *(int *)((int)this + 0x7ac));
  }
  iVar8 = (*(int *)((int)this + 0x774) - *(int *)((int)this + 0x770)) / 0xac;
  if (0 < iVar8) {
    iVar6 = 0;
    do {
      piVar2 = local_8;
      if (local_8 != (int *)0x0) {
        local_8 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      iVar7 = *(int *)((int)this + 0x770) + iVar6;
      cVar3 = (**(code **)(*local_4 + 0x2c))
                        ((void *)(local_4), *(undefined4 *)(iVar7 + 0x98),*(undefined4 *)(iVar7 + 0xa0),&local_8);
      if (cVar3 != '\0') {
        puVar5 = (undefined2 *)(*(int *)((int)this + 0x770) + iVar6);
        FUN_00fa3c10(this,puVar5,local_8,param_1,(undefined1 *)(puVar5 + 0x1c),'\x01');
      }
      iVar6 = iVar6 + 0xac;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  iVar8 = (*(int *)((int)this + 0x788) - *(int *)((int)this + 0x784)) / 0xac;
  if (0 < iVar8) {
    iVar6 = 0;
    do {
      piVar2 = local_8;
      if (local_8 != (int *)0x0) {
        local_8 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      iVar7 = iVar6 + *(int *)((int)this + 0x784);
      cVar3 = (**(code **)(*local_4 + 0x2c))
                        ((void *)(local_4), *(undefined4 *)(iVar7 + 0x98),*(undefined4 *)(iVar7 + 0xa0),&local_8);
      if (cVar3 != '\0') {
        puVar5 = (undefined2 *)(*(int *)((int)this + 0x784) + iVar6);
        FUN_00fa3c10(this,puVar5,local_8,param_1,(undefined1 *)(puVar5 + 0x1c),'\x01');
        puVar1 = (uint *)(*(int *)((int)this + 0x784) + iVar6 + 0xa4);
        *puVar1 = *puVar1 & 0xf7ffffff;
      }
      iVar6 = iVar6 + 0xac;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4

// FUN_00fa6320 @ 0x00fa6320 (SporeApp(V2).c:1849729) [frame, vcall_this]
void FUN_00fa6320(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
    local_8 = param_1;
  }
  piVar2 = local_8;
  piVar1 = *(int **)((int)this + 0x8b4);
  local_4 = param_2;
  if (piVar1 < *(int **)((int)this + 0x8b8)) {
    *(int **)((int)this + 0x8b4) = piVar1 + 2;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)local_8;
      if (local_8 != (int *)0x0) {
        (**(code **)*local_8)((void *)(local_8));
      }
      piVar1[1] = param_2;
    }
  }
  else {
    FUN_00fa2440((void *)((int)this + 0x8b0),piVar1,(int *)&local_8);
    piVar2 = local_8;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00fa63d0 @ 0x00fa63d0 (SporeApp(V2).c:1849767) [frame, vcall_this]
void FUN_00fa63d0(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
    local_8 = param_1;
  }
  piVar2 = local_8;
  piVar1 = *(int **)((int)this + 0x8c8);
  local_4 = param_2;
  if (piVar1 < *(int **)((int)this + 0x8cc)) {
    *(int **)((int)this + 0x8c8) = piVar1 + 2;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)local_8;
      if (local_8 != (int *)0x0) {
        (**(code **)*local_8)((void *)(local_8));
      }
      piVar1[1] = param_2;
    }
  }
  else {
    FUN_00fa2440((void *)((int)this + 0x8c4),piVar1,(int *)&local_8);
    piVar2 = local_8;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00fa6480 @ 0x00fa6480 (SporeApp(V2).c:1849805) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00fa6480_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x60);
  undefined4 stack0xffffff74;
  undefined4 stack0xffffff78;
  undefined4 stack0xffffff94;
  ushort *this;
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *this_00;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define auStack_5c GHIDRA_FARR(ushort, [8], 0x5c)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define puStack_24 GHIDRA_FVAR(ushort *, 0x24)
  
  iVar6 = DoAllocateBuckets_e68c90(0x1d8,"Terrain/Sphere/cTerrainSphereLightingRegion",0);
  if (iVar6 == 0) {
    this_00 = (undefined4 *)0x0;
  }
  else {
    this_00 = (undefined4 *)FUN_00f9f100(iVar6);
  }
  *(undefined1 *)(this_00 + 0x75) = 1;
  this_00[0x74] = param_1;
  piVar7 = (int *)FUN_0067dda0();
  DAT_015b14ec = DAT_015b14ec + 1;
  puVar10 = (undefined4 *)0x80;
  puVar8 = (undefined4 *)(**(code **)(*piVar7 + 0x10))((void *)(piVar7), &local_60);
  this_00[0x6c] = *puVar8;
  uVar9 = puVar8[1];
  this_00[0x6d] = uVar9;
  (**(code **)(*piVar7 + 0x48))((void *)(piVar7), this_00[0x6c],uVar9,"TerrainDecalLightingRegion");
  if (this_00[0x6d] != -1) {
    iVar6 = (**(code **)(*piVar7 + 0x1c))((void *)(piVar7), this_00[0x6c],this_00[0x6d]);
    FUN_00576650(this_00 + 0x6e,iVar6);
  }
  puVar8 = this_00 + 1;
  SP_cViewer_Init(puVar8,'\x01');
  SetDepthRaster(puVar8,0);
  puVar4 = (undefined4 *)this_00[0x6e];
  if ((*(byte *)(puVar4 + 1) & 1) == 0) {
    piVar7 = (int *)FUN_0067dd60();
    (**(code **)(*piVar7 + 0x34))((void *)(piVar7), puVar4);
  }
  SP_cViewer_SetRaster(puVar8,*puVar4);
  local_60 = 0x3f800000;
  SP_cViewer_SetClearColor(puVar8,(undefined4 *)&stack0xffffff94);
  auStack_5c[4] = 0x80;
  auStack_5c[5] = 0;
  auStack_5c[6] = 0x80;
  auStack_5c[7] = 0;
  auStack_5c[0] = 0;
  auStack_5c[1] = 0;
  auStack_5c[2] = 0;
  auStack_5c[3] = 0;
  FUN_007c4a60(puVar8,auStack_5c);
  puVar8 = FUN_00fa28b0(param_1,this_00[0x6e],puStack_24,0);
  *this_00 = puVar8[0x1d];
  puVar8[0x2e] = puVar8[0x2e] | 2;
  fVar1 = (float)puVar8[0x45];
  puVar8[0x1c] = 0;
  uStack_34 = puVar8[0x3e];
  fStack_4c = (float)puVar8[0x42];
  uStack_48 = puVar8[0x43];
  uStack_44 = puVar8[0x44];
  uStack_40 = puVar8[0x46];
  uStack_3c = puVar8[0x47];
  uStack_38 = puVar8[0x48];
  uStack_30 = puVar8[0x3f];
  uStack_2c = puVar8[0x40];
  uVar9 = puVar8[0x3b];
  uVar2 = puVar8[0x3c];
  uVar3 = puVar8[0x3d];
  this = (ushort *)(this_00 + 0x5e);
  this_00[0x62] = fVar1 * (float)this_00[0x62];
  this_00[0x5f] = (float)this_00[0x5f] * fVar1;
  this_00[0x60] = fVar1 * (float)this_00[0x60];
  this_00[0x61] = fVar1 * (float)this_00[0x61];
  *this = *this | 1;
  *(short *)((int)this_00 + 0x17a) = *(short *)((int)this_00 + 0x17a) + 1;
  FUN_006ba870(this,&fStack_4c);
  *this = *this | 4;
  *(short *)((int)this_00 + 0x17a) = *(short *)((int)this_00 + 0x17a) + 1;
  this_00[0x5f] = uVar9;
  this_00[0x60] = uVar2;
  this_00[0x61] = uVar3;
  puStack_24 = (ushort *)0x0;
  iVar6 = *(int *)((int)param_1 + 0x2f8) - *(int *)((int)param_1 + 0x2f4) >> 2;
  if (0 < iVar6) {
    do {
      iVar5 = *(int *)(*(int *)((int)param_1 + 0x2f4) + (int)puStack_24 * 4);
      uVar9 = FUN_00f9abc0(this_00,(float *)(iVar5 + 4));
      if ((char)uVar9 != '\0') {
        piVar7 = (int *)this_00[0x70];
        if (piVar7 < (int *)this_00[0x71]) {
          this_00[0x70] = piVar7 + 1;
          if (piVar7 != (int *)0x0) {
            *piVar7 = iVar5;
          }
        }
        else {
          FUN_00b96600(this_00 + 0x6f,piVar7,(undefined4 *)&stack0xffffff78);
        }
        *(undefined1 *)(this_00 + 0x75) = 1;
      }
      puStack_24 = (ushort *)((int)puStack_24 + 1);
    } while ((int)puStack_24 < iVar6);
  }
  puVar8 = *(undefined4 **)((int)param_1 + 0x2e4);
  if (*(undefined4 **)((int)param_1 + 0x2e8) <= puVar8) {
    FUN_00b96600((void *)((int)param_1 + 0x2e0),puVar8,(undefined4 *)&stack0xffffff74);
    return *puVar10;
  }
  *(undefined4 **)((int)param_1 + 0x2e4) = puVar8 + 1;
  if (puVar8 != (undefined4 *)0x0) {
    *puVar8 = this_00;
  }
  return *this_00;
}
#undef local_60
#undef auStack_5c
#undef fStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef puStack_24

// FUN_00fa6870 @ 0x00fa6870 (SporeApp(V2).c:1849940) [ci_lift, frame]
void FUN_00fa6870_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  void *this;
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar3 = *(int *)(param_1 + 0x2f8) - *(int *)(param_1 + 0x2f4) >> 2;
  local_10 = 0;
  local_4 = iVar3;
  if (0 < iVar3) {
    do {
      iVar6 = *(int *)(*(int *)(param_1 + 0x2f4) + local_10 * 4);
      if (*(char *)(iVar6 + 0x20) != '\0') {
        local_18 = 0;
        local_8 = *(int *)(param_1 + 0x2e4) - *(int *)(param_1 + 0x2e0) >> 2;
        if (0 < local_8) {
          do {
            this = *(void **)(*(int *)(param_1 + 0x2e0) + local_18 * 4);
            uVar2 = FUN_00f9abc0(this,(float *)(iVar6 + 4));
            iVar3 = *(int *)((int)this + 0x1c0) - *(int *)((int)this + 0x1bc) >> 2;
            iVar4 = 0;
            if (0 < iVar3) {
              piVar5 = *(int **)((int)this + 0x1bc);
              do {
                if (*piVar5 == iVar6) {
                  bVar1 = true;
                  goto LAB_00fa692f;
                }
                iVar4 = iVar4 + 1;
                piVar5 = piVar5 + 1;
              } while (iVar4 < iVar3);
            }
            bVar1 = false;
LAB_00fa692f: ;
            if ((char)uVar2 == '\0') {
              if (bVar1) {
                FUN_00fa23d0(this,iVar6);
              }
            }
            else if (!bVar1) {
              piVar5 = *(int **)((int)this + 0x1c0);
              local_c = iVar6;
              if (piVar5 < *(int **)((int)this + 0x1c4)) {
                *(int **)((int)this + 0x1c0) = piVar5 + 1;
                if (piVar5 != (int *)0x0) {
                  *piVar5 = iVar6;
                  *(undefined1 *)((int)this + 0x1d4) = 1;
                  goto LAB_00fa6984;
                }
              }
              else {
                FUN_00b96600((undefined4 *)((int)this + 0x1bc),piVar5,&local_c);
              }
              *(undefined1 *)((int)this + 0x1d4) = 1;
            }
LAB_00fa6984: ;
            local_18 = local_18 + 1;
            iVar3 = local_4;
          } while (local_18 < local_8);
        }
        *(undefined1 *)(iVar6 + 0x20) = 0;
      }
      local_10 = local_10 + 1;
    } while (local_10 < iVar3);
  }
  iVar6 = 0;
  iVar3 = *(int *)(param_1 + 0x2e4) - *(int *)(param_1 + 0x2e0) >> 2;
  if (0 < iVar3) {
    do {
      iVar4 = *(int *)(*(int *)(param_1 + 0x2e0) + iVar6 * 4);
      if (*(char *)(iVar4 + 0x1d4) != '\0') {
        FUN_00f9a7c0(iVar4);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar3);
  }
  return;
}
#undef local_18
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00fa6a00 @ 0x00fa6a00 (SporeApp(V2).c:1850031)
void FUN_00fa6a00(void *this, ushort *param_1)
{
  ushort *this_00;
  
  this_00 = *(ushort **)((int)this + 4);
  if (this_00 < *(ushort **)((int)this + 8)) {
    *(ushort **)((int)this + 4) = this_00 + 0x56;
    if (this_00 != (ushort *)0x0) {
      FUN_00f9b1e0(this_00,param_1);
      return;
    }
  }
  else {
    SP_cTerrainSphere_Shutdown(this,this_00,param_1);
  }
  return;
}

// FUN_00fa6a50 @ 0x00fa6a50 (SporeApp(V2).c:1850052) [ci_lift, regvars, vcall_this]
undefined4 * FUN_00fa6a50_ghidra(void *this, int param_1, undefined4 *param_2, ushort *param_3, undefined4 param_4)
{
  bool bVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  void *unaff_ESI;
  ulonglong uVar8;
  ushort *unaff_retaddr;
  int iStack_8;
  
  if (*(int *)((int)this + 0x2c) == 0) {
    return (undefined4 *)0x0;
  }
  if (param_1 == 4) {
    puVar2 = (undefined2 *)DoAllocateBuckets_e68c90(0x74,"Terrain/Sphere/cLightDecal",0);
    if (puVar2 == (undefined2 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)FUN_00f9f950(puVar2);
    }
    puVar3[0x1a] = 4;
    FUN_00537dc0(puVar3,param_3);
    puVar3[0x12] = param_4;
    puVar3[0x1b] = 0xffffffff;
    *(undefined2 *)(puVar3 + 0x1c) = 0;
    return puVar3;
  }
  if (param_1 == 5) {
    puVar2 = (undefined2 *)DoAllocateBuckets_e68c90(0x74,"Terrain/Sphere/cLightDecal",0);
    if (puVar2 == (undefined2 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)FUN_00f9f950(puVar2);
    }
    puVar3[0x1a] = 5;
    FUN_00537dc0(puVar3,param_3);
    puVar3[0x12] = param_4;
    uVar4 = FUN_00fa6480(this);
    puVar3[0x1b] = uVar4;
    *(undefined2 *)(puVar3 + 0x1c) = *(undefined2 *)((int)puVar3 + 2);
    return puVar3;
  }
  uVar4 = *param_2;
  uVar8 = __aullshr(0x20,param_2[1]);
  piVar5 = (int *)FUN_0067dd60();
  iVar6 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5), uVar4,(int)uVar8,0);
  if (iVar6 == 0) {
    piVar5 = (int *)FUN_0067dd60();
    iVar6 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5), uVar4,0x40010000,0);
    if (iVar6 == 0) {
      return (undefined4 *)0x0;
    }
  }
  if (((*(byte *)((int)param_2 + 10) & 4) == 0) && (param_1 != 3)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  iVar7 = (int)ROUND((float)(int)*(short *)(param_2 + 3));
  if ((float)(int)*(short *)(param_2 + 3) < (float)iVar7) {
    iVar7 = iVar7 + -1;
  }
  if (iVar7 < 0) {
    iVar7 = 0;
  }
  else if (3 < iVar7) {
    iVar7 = 3;
  }
  if (bVar1) {
    puVar3 = FUN_00fa2920(unaff_ESI,iVar6,unaff_retaddr,param_1,3 - iVar7);
  }
  else {
    puVar3 = FUN_00fa28b0(unaff_ESI,iVar6,unaff_retaddr,param_1);
  }
  puVar3[0x1c] = iStack_8;
  if ((*(byte *)((int)param_2 + 10) & 1) == 0) {
    puVar3[0x2e] = puVar3[0x2e] & 0xfffffffd;
  }
  else {
    puVar3[0x2e] = puVar3[0x2e] | 2;
  }
  if ((~(*(byte *)((int)param_2 + 10) >> 1) & 1) == 0) {
    puVar3[0x2e] = puVar3[0x2e] & 0xfffffffb;
  }
  else {
    puVar3[0x2e] = puVar3[0x2e] | 4;
  }
  if (iStack_8 != 3) {
    puVar3[1] = puVar3[1] + 1;
  }
  return puVar3 + 2;
}

// FUN_00fa6ec0 @ 0x00fa6ec0 (SporeApp(V2).c:1850156)
undefined4 FUN_00fa6ec0(int param_1)
{
  void *pvVar1;
  ushort *puVar2;
  longlong lVar3;
  int iVar4;
  
  pvVar1 = *(void **)(param_1 + 0x770);
  puVar2 = *(ushort **)(param_1 + 0x774);
  FUN_00f9f770(puVar2,puVar2,pvVar1);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)pvVar1) * -0x2fa0be83) >> 0x20);
  *(int *)(param_1 + 0x774) = *(int *)(param_1 + 0x774) + ((iVar4 >> 5) - (iVar4 >> 0x1f)) * 0xac;
  pvVar1 = *(void **)(param_1 + 0x784);
  puVar2 = *(ushort **)(param_1 + 0x788);
  FUN_00f9f770(puVar2,puVar2,pvVar1);
  lVar3 = (longlong)((int)puVar2 - (int)pvVar1) * -0x2fa0be83;
  iVar4 = (int)((ulonglong)lVar3 >> 0x20);
  *(int *)(param_1 + 0x788) = *(int *)(param_1 + 0x788) + ((iVar4 >> 5) - (iVar4 >> 0x1f)) * 0xac;
  *(int *)(param_1 + 0x814) = *(int *)(param_1 + 0x814) + 1;
  return (int)lVar3;
}

// FUN_00fa6f40 @ 0x00fa6f40 (SporeApp(V2).c:1850181) [ci_lift, frame, regvars, vcall_this]
void FUN_00fa6f40_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 unaff_EBP;
  undefined4 *puVar7;
  int iVar8;
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  uVar4 = FUN_006a0ae0(*(int **)(param_1 + 0x28),(int *)0x3abb0af,(int)&local_c,local_4,unaff_EBP);
  if ((char)uVar4 != '\0') {
    piVar5 = (int *)FUN_0067ddd0();
    local_c = (int *)(**(code **)(*piVar5 + 0x54))((void *)(piVar5), 0x3fbae24);
    piVar5 = (int *)(param_1 + 0x7ec);
    FUN_00a730c0(piVar5,uStack_10);
    iVar6 = 0;
    if (0 < (int)uStack_10) {
      iVar8 = 0;
      do {
        iVar1 = iVar6 * 4;
        piVar2 = *(int **)(*piVar5 + iVar1);
        puVar7 = (undefined4 *)(*piVar5 + iVar1);
        if (piVar2 != (int *)0x0) {
          *puVar7 = 0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        cVar3 = (**(code **)(*local_c + 8))((void *)(local_c), *(undefined4 *)(iVar8 + iStack_8),0,puVar7);
        if (cVar3 != '\0') {
          (**(code **)(**(int **)(iVar1 + *piVar5) + 8))((void *)(*(int *)(iVar1 + *piVar5)), 0);
        }
        iVar8 = iVar8 + 0xc;
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)uStack_10);
    }
  }
  return;
}
#undef uStack_10
#undef local_c
#undef iStack_8
#undef local_4

// FUN_00fa7010 @ 0x00fa7010 (SporeApp(V2).c:1850229) [ci_lift, frame, regvars, vcall_this]
void FUN_00fa7010_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 unaff_EDI;
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(char *)(param_1 + 0x76c) == '\0') {
    FUN_00fa6f40(param_1);
    uVar5 = FUN_006a0ae0(*(int **)(param_1 + 0x28),(int *)0x40539d4,(int)&local_14,&local_4,
                         unaff_EDI);
    if ((char)uVar5 != '\0') {
      piVar6 = (int *)FUN_0067ddd0();
      piStack_8 = (int *)(**(code **)(*piVar6 + 0x54))((void *)(piVar6), 0x3fbae24);
      FUN_00a730c0((void *)(param_1 + 0x800),local_14);
      iVar8 = 0;
      if (0 < (int)local_14) {
        iStack_18 = 0;
        do {
          iVar2 = iVar8 * 4;
          piVar6 = *(int **)(*(int *)(param_1 + 0x800) + iVar2);
          puVar9 = (undefined4 *)(*(int *)(param_1 + 0x800) + iVar2);
          if (piVar6 != (int *)0x0) {
            *puVar9 = 0;
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
          }
          cVar4 = (**(code **)(*piStack_8 + 8))((void *)(piStack_8), *(undefined4 *)(iStack_18 + local_4),0,puVar9);
          if (cVar4 != '\0') {
            (**(code **)(**(int **)(iVar2 + *(int *)(param_1 + 0x800)) + 8))((void *)(*(int *)(iVar2 + *(int *)(param_1 + 0x800))), 0);
          }
          iStack_18 = iStack_18 + 0xc;
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)local_14);
      }
    }
    if (*(int *)(param_1 + 0x7ac) != 0) {
      piVar6 = (int *)SP_ModelManager();
      piStack_c = (int *)(**(code **)(*piVar6 + 0x1c))((void *)(piVar6), 0x3fbae24);
      piVar6 = (int *)(param_1 + 0x7d8);
      if (*(int *)(param_1 + 0x7d8) == *(int *)(param_1 + 0x7dc)) {
        FUN_00473270(piVar6,*(uint *)(param_1 + 0x7ac));
      }
      iVar8 = 0;
      if (0 < *(int *)(param_1 + 0x7ac)) {
        iStack_10 = 0;
        local_14 = 0;
        do {
          iVar2 = *piVar6;
          puVar9 = (undefined4 *)(*(int *)(param_1 + 0x7b0) + local_14);
          iVar3 = iVar8 * 4;
          puVar7 = (undefined4 *)(**(code **)(*piStack_c + 0xc))((void *)(piStack_c), *puVar9,puVar9[2],0);
          puVar9 = *(undefined4 **)(iVar2 + iVar3);
          if (puVar7 != puVar9) {
            if (puVar7 != (undefined4 *)0x0) {
              puVar7[0x10] = puVar7[0x10] + 1;
            }
            *(undefined4 **)(iVar2 + iVar3) = puVar7;
            if (puVar9 != (undefined4 *)0x0) {
              if ((int)puVar9[0x10] < 2) {
                (**(code **)(*(int *)*puVar9 + 0x170))((void *)(*puVar9), puVar9,(uint)puVar9[1] >> 0x1f);
              }
              else {
                puVar9[0x10] = puVar9[0x10] + -1;
              }
            }
          }
          if (*(int *)(iVar3 + *piVar6) != 0) {
            FUN_00537dc0((void *)(*(int *)(iVar3 + *piVar6) + 8),
                         (ushort *)(*(int *)(param_1 + 0x7c4) + iStack_10));
            puVar1 = (uint *)(*(int *)(iVar3 + *piVar6) + 4);
            *puVar1 = *puVar1 | 0x20;
          }
          local_14 = local_14 + 0xc;
          iStack_10 = iStack_10 + 0x38;
          iVar8 = iVar8 + 1;
        } while (iVar8 < *(int *)(param_1 + 0x7ac));
      }
      FUN_00f99520(param_1);
    }
    *(undefined1 *)(param_1 + 0x76c) = 1;
  }
  return;
}
#undef iStack_18
#undef local_14
#undef iStack_10
#undef piStack_c
#undef piStack_8
#undef local_4

// FUN_00fa73c0 @ 0x00fa73c0 (SporeApp(V2).c:1850328) [vcall_this]
void FUN_00fa73c0(int param_1)
{
  void *pvVar1;
  ushort *puVar2;
  int iVar3;
  
  pvVar1 = *(void **)(param_1 + 0x798);
  puVar2 = *(ushort **)(param_1 + 0x79c);
  FUN_00f9f770(puVar2,puVar2,pvVar1);
  iVar3 = (int)((ulonglong)((longlong)((int)puVar2 - (int)pvVar1) * -0x2fa0be83) >> 0x20);
  *(int *)(param_1 + 0x79c) = *(int *)(param_1 + 0x79c) + ((iVar3 >> 5) - (iVar3 >> 0x1f)) * 0xac;
  (**(code **)(**(int **)(param_1 + 0x28) + 0x18))((void *)(*(int *)(param_1 + 0x28)), 0x536250c);
  (**(code **)(**(int **)(param_1 + 0x28) + 0x18))((void *)(*(int *)(param_1 + 0x28)), 0x536250d);
  (**(code **)(**(int **)(param_1 + 0x28) + 0x18))((void *)(*(int *)(param_1 + 0x28)), 0x3a23f9a);
  FUN_00fbaf10(*(void **)(param_1 + 0x20c),0);
  FUN_00fbaf50(*(void **)(param_1 + 0x20c),0);
  *(int *)(param_1 + 0x814) = *(int *)(param_1 + 0x814) + 1;
  return;
}

// FUN_00fa7450 @ 0x00fa7450 (SporeApp(V2).c:1850351) [ci_lift]
void FUN_00fa7450_ghidra(void *this, undefined4 param_1, uint param_2)
{
  char cVar1;
  void *pvVar2;
  undefined4 uVar3;
  void *this_00;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  
  if ((*(int *)((int)this + 0xa48) == 0) && (cVar1 = FUN_00f97e60(this,param_2), cVar1 != '\0')) {
    uVar6 = param_2;
    pvVar2 = (void *)FUN_00f48a70();
    FUN_00f6bd70(pvVar2,uVar6);
    FUN_00fa6870((int)this);
    if (*(char *)((int)this + 0x348) != '\0') {
      uVar5 = 1;
      iVar4 = -1;
      pvVar2 = (void *)FUN_00f48a70();
      FUN_00f67580(pvVar2,iVar4,uVar5);
      iVar4 = FUN_00f48a70();
      uVar3 = FUN_00f6a3a0(iVar4);
      if ((char)uVar3 != '\0') {
        *(undefined1 *)((int)this + 0x348) = 0;
      }
    }
    FUN_00f9bb50(this);
    FUN_00f9fe70(this_00,param_2);
  }
  return;
}

// FUN_00fa75f0 @ 0x00fa75f0
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ auVar60 = maxps(auVar60,ZEXT816(0)); */
void FUN_00fa75f0_ghidra(void *this, int param_1)
{
  ghidra_unimplemented("FUN_00fa75f0_ghidra");
}
#if 0
  int *this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined1 auVar37 [16];
  void *pvVar38;
  char cVar39;
  uint *puVar40;
  undefined4 *this_01;
  undefined4 *this_02;
  uint uVar41;
  undefined1 (*pauVar42) [16];
  uint *puVar43;
  float *pfVar44;
  void *pvVar45;
  float *pfVar46;
  int iVar47;
  undefined1 (*pauVar48) [16];
  int iVar49;
  float *pfVar50;
  int iVar51;
  uint uVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  size_t _Size;
  int iVar56;
  float fVar57;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  float fVar62;
  undefined4 *puVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  float fVar85;
  float fVar89;
  float fVar90;
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  float fVar91;
  float fVar92;
  float fVar94;
  float fVar95;
  float fVar96;
  undefined1 auVar93 [16];
  float *local_118;
  int iStack_114;
  float *local_110;
  int local_10c;
  uint uStack_108;
  int local_100;
  int iStack_f8;
  byte abStack_e0 [24];
  int iStack_c8;
  void *local_c4;
  float afStack_c0 [5];
  undefined **appuStack_ac [4];
  int aiStack_9c [5];
  int local_88;
  void *local_84;
  float fStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  float fStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  undefined4 uStack_44;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  float fVar86;
  
  local_88 = *(int *)(*(int *)((int)this + 0x2c) + 0x10);
  iVar54 = 0;
  if (local_88 != 0) {
    iVar56 = *(int *)((int)this + 0x2c);
    iVar47 = *(int *)(iVar56 + 8);
    iVar49 = *(int *)(iVar56 + 0xc);
    iVar1 = *(int *)(iVar56 + 0x24);
    iVar2 = *(int *)(iVar56 + 0x28);
    iVar3 = *(int *)(iVar56 + 0x2c);
    local_84 = *(void **)(iVar56 + 0x30);
    local_c4 = this;
    if ((*(int *)((int)this + 0x210) == 0) ||
       (cVar39 = (**(code **)(*(int *)this + 0x4c))(4), cVar39 == '\0')) {
      local_110 = (float *)(param_1 + 4);
      local_118 = (float *)0x0;
      do {
        iVar54 = (int)ROUND(local_110[-1] * 256.0);
        if (local_110[-1] * 256.0 < (float)iVar54) {
          iVar54 = iVar54 + -1;
        }
        iVar56 = (int)ROUND(local_110[1] * 256.0);
        if (local_110[1] * 256.0 < (float)iVar56) {
          iVar56 = iVar56 + -1;
        }
        iVar51 = (int)ROUND(*local_110 * 256.0);
        if (*local_110 * 256.0 < (float)iVar51) {
          iVar51 = iVar51 + -1;
        }
        iStack_f8 = (int)ROUND(local_110[2] * 256.0);
        if (local_110[2] * 256.0 < (float)iStack_f8) {
          iStack_f8 = iStack_f8 + -1;
        }
        iVar54 = iVar54 >> 2;
        iVar55 = ((int)local_118 + iVar51) * 0x800 + *(int *)(iVar47 + 0x10);
        iVar53 = ((int)local_118 + iVar51) * 0x400 + *(int *)(iVar1 + 0x10);
        if (iVar51 < iStack_f8) {
          iStack_f8 = iStack_f8 - iVar51;
          do {
            if (iVar54 < iVar56 >> 2) {
              pauVar48 = (undefined1 (*) [16])(iVar53 + iVar54 * 0x10);
              puVar43 = (uint *)(iVar55 + 0x402 + iVar54 * 0x10);
              iVar51 = (iVar56 >> 2) - iVar54;
              do {
                auVar60._0_4_ =
                     (((float)(*(uint *)((int)puVar43 + -0x402) & 0xffff | 0x3f800000) +
                       (float)(puVar43[-0x100] & 0xffff | 0x3f800000) +
                      (float)(*(uint *)((int)puVar43 + -2) & 0xffff | 0x3f800000) +
                      (float)(*puVar43 & 0xffff | 0x3f800000)) - 4.0) * (float)DAT_01490610 - 1.0;
                auVar60._4_4_ =
                     (((float)(*(uint *)((int)puVar43 + -0x3fe) & 0xffff | 0x3f800000) +
                       (float)(puVar43[-0xff] & 0xffff | 0x3f800000) +
                      (float)(*(uint *)((int)puVar43 + 2) & 0xffff | 0x3f800000) +
                      (float)(puVar43[1] & 0xffff | 0x3f800000)) - 4.0) * DAT_01490610._4_4_ - 1.0;
                auVar60._8_4_ =
                     (((float)(*(uint *)((int)puVar43 + -0x3fa) & 0xffff | 0x3f800000) +
                       (float)(puVar43[-0xfe] & 0xffff | 0x3f800000) +
                      (float)(*(uint *)((int)puVar43 + 6) & 0xffff | 0x3f800000) +
                      (float)(puVar43[2] & 0xffff | 0x3f800000)) - 4.0) * DAT_01490610._8_4_ - 1.0;
                auVar60._12_4_ =
                     (((float)(*(uint *)((int)puVar43 + -0x3f6) & 0xffff | 0x3f800000) +
                       (float)(puVar43[-0xfd] & 0xffff | 0x3f800000) +
                      (float)(*(uint *)((int)puVar43 + 10) & 0xffff | 0x3f800000) +
                      (float)(puVar43[3] & 0xffff | 0x3f800000)) - 4.0) * DAT_01490610._12_4_ - 1.0;
                auVar60 = maxps(auVar60,ZEXT816(0));
                *pauVar48 = auVar60;
                puVar43 = puVar43 + 4;
                pauVar48 = pauVar48 + 1;
                iVar51 = iVar51 + -1;
              } while (iVar51 != 0);
            }
            iVar53 = iVar53 + 0x400;
            iVar55 = iVar55 + 0x800;
            iStack_f8 = iStack_f8 + -1;
          } while (iStack_f8 != 0);
        }
        local_110 = local_110 + 4;
        local_118 = (float *)((int)local_118 + 0x100);
      } while ((int)local_118 < 0x600);
    }
    else {
      local_118 = (float *)0x0;
      do {
        pfVar46 = (float *)(*(int *)(iVar1 + 0x10) + (int)local_118);
        puVar43 = (uint *)(*(int *)(iVar47 + 0x10) + iVar54 + 0x402);
        iVar56 = 0x100;
        do {
          iVar51 = 0x40;
          puVar40 = puVar43;
          do {
            uVar52 = *(uint *)((int)puVar40 + -0x3fe);
            uVar41 = *(uint *)((int)puVar40 + -0x3fa);
            uVar5 = *(uint *)((int)puVar40 + -0x3f6);
            uVar6 = puVar40[-0xff];
            uVar7 = puVar40[-0xfe];
            uVar8 = puVar40[-0xfd];
            uVar9 = puVar40[1];
            uVar10 = puVar40[2];
            uVar11 = puVar40[3];
            uVar12 = *(uint *)((int)puVar40 + 2);
            uVar13 = *(uint *)((int)puVar40 + 6);
            uVar14 = *(uint *)((int)puVar40 + 10);
            *pfVar46 = (((float)(*(uint *)((int)puVar40 + -0x402) & 0xffff | 0x3f800000) +
                         (float)(puVar40[-0x100] & 0xffff | 0x3f800000) +
                        (float)(*(uint *)((int)puVar40 + -2) & 0xffff | 0x3f800000) +
                        (float)(*puVar40 & 0xffff | 0x3f800000)) - 4.0) * 32.00049;
            pfVar46[1] = (((float)(uVar52 & 0xffff | 0x3f800000) +
                           (float)(uVar6 & 0xffff | 0x3f800000) +
                          (float)(uVar12 & 0xffff | 0x3f800000) +
                          (float)(uVar9 & 0xffff | 0x3f800000)) - 4.0) * 32.00049;
            pfVar46[2] = (((float)(uVar41 & 0xffff | 0x3f800000) +
                           (float)(uVar7 & 0xffff | 0x3f800000) +
                          (float)(uVar13 & 0xffff | 0x3f800000) +
                          (float)(uVar10 & 0xffff | 0x3f800000)) - 4.0) * 32.00049;
            pfVar46[3] = (((float)(uVar5 & 0xffff | 0x3f800000) +
                           (float)(uVar8 & 0xffff | 0x3f800000) +
                          (float)(uVar14 & 0xffff | 0x3f800000) +
                          (float)(uVar11 & 0xffff | 0x3f800000)) - 4.0) * 32.00049;
            puVar40 = puVar40 + 4;
            pfVar46 = pfVar46 + 4;
            iVar51 = iVar51 + -1;
          } while (iVar51 != 0);
          puVar43 = puVar43 + 0x200;
          iVar56 = iVar56 + -1;
        } while (iVar56 != 0);
        local_118 = (float *)((int)local_118 + 0x40000);
        iVar54 = iVar54 + 0x80000;
      } while (iVar54 < 0x300000);
      this_01 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Terrain/Sphere/Height64",0);
      if (this_01 == (undefined4 *)0x0) {
        this_01 = (undefined4 *)0x0;
      }
      else {
        FUN_00f8ee70(this_01);
        *this_01 = &PTR_FUN_014904d0;
      }
      FUN_00f92250(this_01,0x40);
      pfVar50 = (float *)this_01[4];
      pfVar46 = (float *)(*(int *)(iVar1 + 0x10) + 0x800);
      iVar54 = 0x180;
      do {
        iVar56 = 0x10;
        pfVar44 = pfVar46;
        do {
          fVar86 = pfVar44[-0x1fc];
          fVar57 = pfVar44[-0x1fb];
          fVar64 = pfVar44[-0x1fa];
          fVar65 = pfVar44[-0x1f9];
          fVar66 = pfVar44[8];
          fVar70 = pfVar44[9];
          fVar71 = pfVar44[10];
          fVar72 = pfVar44[0xb];
          fVar73 = pfVar44[0xc];
          fVar74 = pfVar44[0xd];
          fVar75 = pfVar44[0xe];
          fVar76 = pfVar44[0xf];
          fVar77 = pfVar44[4];
          fVar78 = pfVar44[5];
          fVar79 = pfVar44[6];
          fVar80 = pfVar44[7];
          fVar81 = pfVar44[-0xfc];
          fVar62 = pfVar44[-0xfb];
          fVar85 = pfVar44[-0xfa];
          fVar89 = pfVar44[-0xf9];
          fVar90 = pfVar44[0x104];
          fVar91 = pfVar44[0x105];
          fVar92 = pfVar44[0x106];
          fVar94 = pfVar44[0x107];
          fVar95 = pfVar44[-0xf8];
          fVar96 = pfVar44[-0xf7];
          fVar15 = pfVar44[-0xf6];
          fVar16 = pfVar44[-0xf5];
          fVar17 = pfVar44[-0x1f8];
          fVar18 = pfVar44[-0x1f7];
          fVar19 = pfVar44[-0x1f6];
          fVar20 = pfVar44[-0x1f5];
          fVar21 = pfVar44[0x108];
          fVar22 = pfVar44[0x109];
          fVar23 = pfVar44[0x10a];
          fVar24 = pfVar44[0x10b];
          fVar25 = pfVar44[-500];
          fVar26 = pfVar44[-499];
          fVar27 = pfVar44[-0x1f2];
          fVar28 = pfVar44[-0x1f1];
          fVar29 = pfVar44[-0xf4];
          fVar30 = pfVar44[-0xf3];
          fVar31 = pfVar44[-0xf2];
          fVar32 = pfVar44[-0xf1];
          fVar33 = pfVar44[0x10c];
          fVar34 = pfVar44[0x10d];
          fVar35 = pfVar44[0x10e];
          fVar36 = pfVar44[0x10f];
          *pfVar50 = (pfVar44[-0x1fd] + pfVar44[-0xfd] + pfVar44[0x103] + pfVar44[3] +
                      pfVar44[-0x1fe] + pfVar44[-0xfe] + pfVar44[0x102] + pfVar44[2] +
                     pfVar44[-0x1ff] + pfVar44[-0xff] + pfVar44[0x101] + pfVar44[1] +
                     pfVar44[-0x200] + pfVar44[-0x100] + pfVar44[0x100] + *pfVar44) * 0.0625;
          pfVar50[1] = (fVar65 + fVar89 + fVar94 + fVar80 + fVar64 + fVar85 + fVar92 + fVar79 +
                       fVar57 + fVar62 + fVar91 + fVar78 + fVar86 + fVar81 + fVar90 + fVar77) *
                       0.0625;
          pfVar50[2] = (fVar20 + fVar16 + fVar24 + fVar72 + fVar19 + fVar15 + fVar23 + fVar71 +
                       fVar18 + fVar96 + fVar22 + fVar70 + fVar17 + fVar95 + fVar21 + fVar66) *
                       0.0625;
          pfVar50[3] = (fVar28 + fVar32 + fVar36 + fVar76 + fVar27 + fVar31 + fVar35 + fVar75 +
                       fVar26 + fVar30 + fVar34 + fVar74 + fVar25 + fVar29 + fVar33 + fVar73) *
                       0.0625;
          pfVar44 = pfVar44 + 0x10;
          pfVar50 = pfVar50 + 4;
          iVar56 = iVar56 + -1;
        } while (iVar56 != 0);
        pfVar46 = pfVar46 + 0x400;
        iVar54 = iVar54 + -1;
      } while (iVar54 != 0);
      this_02 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Terrain/Sphere/LatMap",0);
      if (this_02 == (undefined4 *)0x0) {
        this_02 = (undefined4 *)0x0;
      }
      else {
        FUN_00f8ee70(this_02);
        *this_02 = &PTR_FUN_014904d0;
      }
      FUN_00f92250(this_02,0x40);
      pfVar46 = (float *)this_02[4];
      uStack_108 = 0;
      do {
        iVar54 = ((int)uStack_108 >> 1) * 4;
        uVar52 = 0;
        pfVar50 = pfVar46;
        do {
          uVar41 = 0;
          fVar86 = (float)(int)uVar52;
          if ((int)uVar52 < 0) {
            fVar86 = fVar86 + 4.2949673e+09;
          }
          fVar86 = (fVar86 + 0.5) * 0.015625 * 2.0 - 1.0;
          pfVar44 = pfVar50;
          do {
            fVar57 = (float)(int)uVar41;
            if ((int)uVar41 < 0) {
              fVar57 = fVar57 + 4.2949673e+09;
            }
            fVar57 = (fVar57 + 0.5) * 0.015625 * 2.0 - 1.0;
            puVar4 = (undefined4 *)(1.0 / SQRT(fVar57 * fVar57 + fVar86 * fVar86 + 1.0));
            puVar63 = puVar4;
            if ((uStack_108 & 1) != 0) {
              puVar63 = (undefined4 *)-(float)puVar4;
            }
            afStack_c0[abStack_e0[iVar54]] = (float)puVar63 * fVar86;
            afStack_c0[abStack_e0[iVar54 + 1]] = (float)puVar4 * fVar57;
            afStack_c0[abStack_e0[iVar54 + 2]] = (float)puVar63;
            fVar57 = afStack_c0[2] * afStack_c0[2];
            if (0.0 <= fVar57) {
              if (1.0 < fVar57) {
                fVar57 = 1.0;
              }
            }
            else {
              fVar57 = 0.0;
            }
            *pfVar44 = fVar57;
            uVar41 = uVar41 + 1;
            pfVar44 = pfVar44 + 0x40;
          } while (uVar41 < 0x40);
          uVar52 = uVar52 + 1;
          pfVar50 = pfVar50 + 1;
        } while (uVar52 < 0x40);
        uStack_108 = uStack_108 + 1;
        pfVar46 = pfVar46 + 0x1000;
      } while ((int)uStack_108 < 6);
      pauVar48 = (undefined1 (*) [16])this_01[4];
      iVar54 = this_02[4];
      afStack_c0[0] = 3.4028235e+38;
      afStack_c0[1] = 3.4028235e+38;
      afStack_c0[2] = 3.4028235e+38;
      afStack_c0[3] = 3.4028235e+38;
      auVar58._8_4_ = 0x7f7fffff;
      auVar58._0_8_ = 0x7f7fffff7f7fffff;
      auVar58._12_4_ = 0x7f7fffff;
      abStack_e0[0] = 0xff;
      abStack_e0[1] = 0xff;
      abStack_e0[2] = 0x7f;
      abStack_e0[3] = 0xff;
      abStack_e0[4] = 0xff;
      abStack_e0[5] = 0xff;
      abStack_e0[6] = 0x7f;
      abStack_e0[7] = 0xff;
      abStack_e0[8] = 0xff;
      abStack_e0[9] = 0xff;
      abStack_e0[10] = 0x7f;
      abStack_e0[0xb] = 0xff;
      abStack_e0[0xc] = 0xff;
      abStack_e0[0xd] = 0xff;
      abStack_e0[0xe] = 0x7f;
      abStack_e0[0xf] = 0xff;
      auVar88[8] = 0xff;
      auVar88._0_8_ = 0xff7fffffff7fffff;
      auVar88[9] = 0xff;
      auVar88[10] = 0x7f;
      auVar88[0xb] = 0xff;
      auVar88._12_4_ = 0xff7fffff;
      iVar56 = 0x180;
      pauVar42 = pauVar48;
      do {
        iVar47 = 0x10;
        do {
          pfVar46 = (float *)((iVar54 - (int)pauVar48) + (int)pauVar42);
          auVar93._0_8_ =
               CONCAT44(pfVar46[1] + *(float *)(*pauVar42 + 4),*pfVar46 + *(float *)*pauVar42);
          auVar93._8_4_ = pfVar46[2] + *(float *)(*pauVar42 + 8);
          auVar93._12_4_ = pfVar46[3] + *(float *)(*pauVar42 + 0xc);
          *pauVar42 = auVar93;
          auVar87._8_4_ = auVar93._8_4_;
          auVar87._0_8_ = auVar93._0_8_;
          auVar87._12_4_ = auVar93._12_4_;
          pauVar42 = pauVar42 + 1;
          iVar47 = iVar47 + -1;
          auVar88 = maxps(auVar87,auVar88);
          auVar58 = minps(auVar93,auVar58);
        } while (iVar47 != 0);
        iVar56 = iVar56 + -1;
      } while (iVar56 != 0);
      auVar59._4_4_ = auVar88._0_4_;
      auVar59._0_4_ = auVar88._4_4_;
      auVar59._8_4_ = auVar88._12_4_;
      auVar59._12_4_ = auVar88._8_4_;
      auVar60 = maxps(auVar59,auVar88);
      auVar67._4_4_ = auVar60._8_4_;
      auVar67._0_4_ = auVar60._12_4_;
      auVar67._8_4_ = auVar60._4_4_;
      auVar67._12_4_ = auVar60._0_4_;
      auVar88 = maxps(auVar67,auVar60);
      auVar61._4_4_ = auVar58._0_4_;
      auVar61._0_4_ = auVar58._4_4_;
      auVar61._8_4_ = auVar58._12_4_;
      auVar61._12_4_ = auVar58._8_4_;
      auVar60 = minps(auVar61,auVar58);
      auVar82._4_4_ = auVar60._8_4_;
      auVar82._0_4_ = auVar60._12_4_;
      auVar82._8_4_ = auVar60._4_4_;
      auVar82._12_4_ = auVar60._0_4_;
      auVar58 = minps(auVar82,auVar60);
      auVar68._0_4_ = auVar88._0_4_ - auVar58._0_4_;
      auVar68._4_4_ = auVar88._4_4_ - auVar58._4_4_;
      auVar68._8_4_ = auVar88._8_4_ - auVar58._8_4_;
      auVar68._12_4_ = auVar88._12_4_ - auVar58._12_4_;
      auVar60 = rcpps(auVar60,auVar68);
      iVar54 = 0x180;
      do {
        iVar56 = 0x10;
        do {
          fVar86 = *(float *)(*pauVar48 + 4);
          fVar57 = *(float *)(*pauVar48 + 8);
          fVar64 = *(float *)(*pauVar48 + 0xc);
          *(float *)*pauVar48 = (*(float *)*pauVar48 - auVar58._0_4_) * auVar60._0_4_;
          *(float *)(*pauVar48 + 4) = (fVar86 - auVar58._4_4_) * auVar60._4_4_;
          *(float *)(*pauVar48 + 8) = (fVar57 - auVar58._8_4_) * auVar60._8_4_;
          *(float *)(*pauVar48 + 0xc) = (fVar64 - auVar58._12_4_) * auVar60._12_4_;
          pauVar48 = pauVar48 + 1;
          iVar56 = iVar56 + -1;
        } while (iVar56 != 0);
        iVar54 = iVar54 + -1;
      } while (iVar54 != 0);
      (**(code **)*this_02)(1);
      pauVar48 = *(undefined1 (**) [16])(iVar3 + 0x10);
      iVar54 = 6;
      do {
        iVar56 = 0x100;
        do {
          iVar47 = 0x40;
          do {
            auVar69._0_4_ = (*(float *)*pauVar48 - 0.5) * (float)DAT_01490680;
            auVar69._4_4_ = (*(float *)(*pauVar48 + 4) - 0.5) * DAT_01490680._4_4_;
            auVar69._8_4_ = (*(float *)(*pauVar48 + 8) - 0.5) * DAT_01490680._8_4_;
            auVar69._12_4_ = (*(float *)(*pauVar48 + 0xc) - 0.5) * DAT_01490680._12_4_;
            auVar60 = maxps(auVar69,ZEXT816(0));
            *pauVar48 = auVar60;
            pauVar48 = pauVar48 + 1;
            iVar47 = iVar47 + -1;
          } while (iVar47 != 0);
          iVar56 = iVar56 + -1;
        } while (iVar56 != 0);
        iVar54 = iVar54 + -1;
      } while (iVar54 != 0);
      FUN_00fc42a0(*(void **)(iStack_c8 + 0x210),(int)puVar4);
      (**(code **)*puVar4)(1);
    }
    pvVar38 = local_84;
    iStack_114 = 0;
    local_118 = (float *)(param_1 + 4);
    do {
      iVar54 = (int)ROUND(local_118[-1] * 256.0);
      if (local_118[-1] * 256.0 < (float)iVar54) {
        iVar54 = iVar54 + -1;
      }
      iVar56 = (int)ROUND(local_118[1] * 256.0);
      if (local_118[1] * 256.0 < (float)iVar56) {
        iVar56 = iVar56 + -1;
      }
      iVar47 = (int)ROUND(*local_118 * 256.0);
      if (*local_118 * 256.0 < (float)iVar47) {
        iVar47 = iVar47 + -1;
      }
      iVar51 = (int)ROUND(local_118[2] * 256.0);
      if (local_118[2] * 256.0 < (float)iVar51) {
        iVar51 = iVar51 + -1;
      }
      iVar54 = iVar54 >> 2;
      iVar53 = (iStack_114 + iVar47) * 0x1000 + *(int *)(iVar49 + 0x10);
      local_110 = (float *)((iStack_114 + iVar47) * 0x400 + *(int *)(iVar2 + 0x10));
      fVar86 = *(float *)((int)local_c4 + 0x350);
      if (iVar47 < iVar51) {
        iVar51 = iVar51 - iVar47;
        do {
          if (iVar54 < iVar56 >> 2) {
            pauVar48 = (undefined1 (*) [16])(iVar54 * 0x10 + (int)local_110);
            puVar43 = (uint *)(iVar54 * 0x20 + 0x12 + iVar53);
            iVar47 = (iVar56 >> 2) - iVar54;
            do {
              fVar57 = ((float)(puVar43[-4] & 0xff | 0x3f800000) - 1.0) * 65793.01 - 1.0;
              fVar70 = ((float)(puVar43[-3] & 0xff | 0x3f800000) - 1.0) * 65793.01 - 1.0;
              fVar74 = ((float)(puVar43[-2] & 0xff | 0x3f800000) - 1.0) * 65793.01 - 1.0;
              fVar78 = ((float)(puVar43[-1] & 0xff | 0x3f800000) - 1.0) * 65793.01 - 1.0;
              fVar64 = ((float)(*puVar43 & 0xff | 0x3f800000) - 1.0) * 65793.01 - 1.0;
              fVar71 = ((float)(puVar43[1] & 0xff | 0x3f800000) - 1.0) * 65793.01 - 1.0;
              fVar75 = ((float)(puVar43[2] & 0xff | 0x3f800000) - 1.0) * 65793.01 - 1.0;
              fVar79 = ((float)(puVar43[3] & 0xff | 0x3f800000) - 1.0) * 65793.01 - 1.0;
              fVar65 = ((float)(puVar43[0x1fc] & 0xff | 0x3f800000) - 1.0) * 65793.01 - 1.0;
              fVar72 = ((float)(puVar43[0x1fd] & 0xff | 0x3f800000) - 1.0) * 65793.01 - 1.0;
              fVar76 = ((float)(puVar43[0x1fe] & 0xff | 0x3f800000) - 1.0) * 65793.01 - 1.0;
              fVar80 = ((float)(puVar43[0x1ff] & 0xff | 0x3f800000) - 1.0) * 65793.01 - 1.0;
              fVar66 = ((float)(puVar43[0x200] & 0xff | 0x3f800000) - 1.0) * 65793.01 - 1.0;
              fVar73 = ((float)(puVar43[0x201] & 0xff | 0x3f800000) - 1.0) * 65793.01 - 1.0;
              fVar77 = ((float)(puVar43[0x202] & 0xff | 0x3f800000) - 1.0) * 65793.01 - 1.0;
              fVar81 = ((float)(puVar43[0x203] & 0xff | 0x3f800000) - 1.0) * 65793.01 - 1.0;
              auVar83._0_4_ =
                   (fVar65 * fVar65 + fVar72 * fVar72 + fVar57 * fVar57 + fVar70 * fVar70) * 0.25 *
                   fVar86;
              auVar83._4_4_ =
                   (fVar76 * fVar76 + fVar80 * fVar80 + fVar74 * fVar74 + fVar78 * fVar78) * 0.25 *
                   fVar86;
              auVar83._8_4_ =
                   (fVar66 * fVar66 + fVar73 * fVar73 + fVar64 * fVar64 + fVar71 * fVar71) * 0.25 *
                   fVar86;
              auVar83._12_4_ =
                   (fVar77 * fVar77 + fVar81 * fVar81 + fVar75 * fVar75 + fVar79 * fVar79) * 0.25 *
                   fVar86;
              *pauVar48 = auVar83;
              puVar43 = puVar43 + 8;
              pauVar48 = pauVar48 + 1;
              iVar47 = iVar47 + -1;
            } while (iVar47 != 0);
          }
          local_110 = (float *)((int)local_110 + 0x400);
          iVar53 = iVar53 + 0x1000;
          iVar51 = iVar51 + -1;
        } while (iVar51 != 0);
      }
      local_118 = local_118 + 4;
      iStack_114 = iStack_114 + 0x100;
    } while (iStack_114 < 0x600);
    local_118 = (float *)0x0;
    local_110 = (float *)(param_1 + 4);
    do {
      fStack_80 = local_110[-1] * 256.0;
      iVar54 = (int)ROUND(fStack_80);
      if (fStack_80 < (float)iVar54) {
        iVar54 = iVar54 + -1;
      }
      fStack_60 = local_110[1] * 256.0;
      iVar56 = (int)ROUND(fStack_60);
      if (fStack_60 < (float)iVar56) {
        iVar56 = iVar56 + -1;
      }
      fStack_70 = *local_110 * 256.0;
      iVar47 = (int)ROUND(fStack_70);
      if (fStack_70 < (float)iVar47) {
        iVar47 = iVar47 + -1;
      }
      afStack_c0[0] = local_110[2] * 256.0;
      local_10c = (int)ROUND(afStack_c0[0]);
      if (afStack_c0[0] < (float)local_10c) {
        local_10c = local_10c + -1;
      }
      iVar49 = ((int)local_118 + iVar47) * 0x400;
      iStack_114 = *(int *)(iVar2 + 0x10) + iVar49;
      fVar86 = *(float *)((int)local_c4 + 0x34c);
      fVar57 = *(float *)((int)local_c4 + 0x354);
      iVar54 = iVar54 >> 2;
      iVar51 = *(int *)(iVar3 + 0x10) + iVar49;
      iVar49 = *(int *)(iVar1 + 0x10) + iVar49;
      if (iVar47 < local_10c) {
        local_10c = local_10c - iVar47;
        do {
          if (iVar54 < iVar56 >> 2) {
            pfVar46 = (float *)(iVar54 * 0x10 + iVar49);
            iVar47 = (iVar56 >> 2) - iVar54;
            do {
              pfVar50 = (float *)((iStack_114 - iVar49) + (int)pfVar46);
              auVar84._0_4_ = *pfVar50 * fVar57 + fVar86 * *pfVar46;
              auVar84._4_4_ = pfVar50[1] * fVar57 + fVar86 * pfVar46[1];
              auVar84._8_4_ = pfVar50[2] * fVar57 + fVar86 * pfVar46[2];
              auVar84._12_4_ = pfVar50[3] * fVar57 + fVar86 * pfVar46[3];
              *(undefined1 (*) [16])((iVar51 - iVar49) + (int)pfVar46) = auVar84;
              pfVar46 = pfVar46 + 4;
              iVar47 = iVar47 + -1;
            } while (iVar47 != 0);
          }
          iStack_114 = iStack_114 + 0x400;
          iVar51 = iVar51 + 0x400;
          iVar49 = iVar49 + 0x400;
          local_10c = local_10c + -1;
        } while (local_10c != 0);
      }
      local_110 = local_110 + 4;
      local_118 = (float *)((int)local_118 + 0x100);
    } while ((int)local_118 < 0x600);
    FUN_00f88360(local_84,iVar3);
    fVar86 = *(float *)((int)local_c4 + 0x35c);
    iVar54 = *(int *)(*(int *)(*(int *)((int)local_c4 + 0x20c) + 0x32c) + 0x28);
    pfVar46 = *(float **)((int)pvVar38 + 0x10);
    this_00 = (int *)((int)pvVar38 + 0x10);
    local_100 = 6;
    do {
      uVar52 = 0;
      do {
        uVar41 = 0;
        do {
          *pfVar46 = ((float)*(byte *)((uVar41 & 0xff) + (uVar52 & 0xff) * 0x100 + iVar54) *
                      0.007843138 - 1.0) * fVar86 + *pfVar46;
          uVar41 = uVar41 + 1;
          pfVar46 = pfVar46 + 1;
        } while ((int)uVar41 < 0x100);
        uVar52 = uVar52 + 1;
      } while ((int)uVar52 < 0x100);
      local_100 = local_100 + -1;
    } while (local_100 != 0);
    FUN_00f8ee70(appuStack_ac);
    appuStack_ac[0] = &PTR_FUN_014904d0;
    FUN_00f92250(appuStack_ac,0x100);
    uVar52 = 0;
    fStack_80 = 0.0;
    uStack_7c = 0;
    uStack_78 = 0;
    fStack_74 = 0.0;
    iStack_114 = 0;
    do {
      pvVar45 = local_84;
      uStack_20 = 0x3e000000;
      uStack_1c = 0x3e000000;
      uStack_18 = 0x3e000000;
      uStack_14 = 0x3e000000;
      uStack_30 = 0x3e800000;
      uStack_2c = 0x3e800000;
      uStack_28 = 0x3e800000;
      uStack_24 = 0x3e800000;
      pfVar50 = (float *)(*this_00 + iStack_114);
      pvStack_50 = (void *)0x3e000000;
      pvStack_4c = (void *)0x3e000000;
      pvStack_48 = (void *)0x3e000000;
      uStack_44 = 0x3e000000;
      abStack_e0[0] = 0;
      abStack_e0[1] = 0;
      abStack_e0[2] = 0x80;
      abStack_e0[3] = 0x3d;
      abStack_e0[4] = 0;
      abStack_e0[5] = 0;
      abStack_e0[6] = 0x80;
      abStack_e0[7] = 0x3d;
      abStack_e0[8] = 0;
      abStack_e0[9] = 0;
      abStack_e0[10] = 0x80;
      abStack_e0[0xb] = 0x3d;
      abStack_e0[0xc] = 0;
      abStack_e0[0xd] = 0;
      abStack_e0[0xe] = 0x80;
      abStack_e0[0xf] = 0x3d;
      afStack_c0[0] = 0.125;
      afStack_c0[1] = 0.125;
      afStack_c0[2] = 0.125;
      afStack_c0[3] = 0.125;
      fStack_70 = 0.0625;
      uStack_6c = 0x3d800000;
      uStack_68 = 0x3d800000;
      uStack_64 = 0x3d800000;
      pfVar46 = (float *)(aiStack_9c[0] + 0x400 + iStack_114);
      iVar54 = 0xfe;
      do {
        fVar86 = *pfVar50;
        fVar57 = pfVar50[1];
        fVar64 = pfVar50[2];
        fVar65 = pfVar50[3];
        fVar66 = pfVar50[0x200];
        fVar70 = pfVar50[0x201];
        fVar71 = pfVar50[0x202];
        fVar72 = pfVar50[0x203];
        fStack_54 = fStack_74;
        pfVar44 = pfVar50 + 0x104;
        iVar56 = 0x40;
        fVar73 = pfVar50[0x100];
        fVar74 = pfVar50[0x101];
        fVar75 = pfVar50[0x102];
        fVar76 = pfVar50[0x103];
        fVar77 = pfVar50[0x100] * 0.125 + fVar86 * 0.0625 + fVar66 * 0.0625;
        fVar78 = pfVar50[0x101] * 0.125 + fVar57 * 0.0625 + fVar70 * 0.0625;
        fVar79 = pfVar50[0x102] * 0.125 + fVar64 * 0.0625 + fVar71 * 0.0625;
        fVar80 = pfVar50[0x103] * 0.125 + fVar65 * 0.0625 + fVar72 * 0.0625;
        do {
          fVar62 = fVar80;
          fStack_58 = fVar79;
          fStack_5c = fVar78;
          fStack_60 = fVar77;
          fVar85 = fVar86 * 0.125;
          fVar89 = fVar57 * 0.125;
          fVar90 = fVar64 * 0.125;
          fVar91 = fVar65 * 0.125;
          fVar92 = fVar66 * 0.125;
          fVar94 = fVar70 * 0.125;
          fVar95 = fVar71 * 0.125;
          fVar96 = fVar72 * 0.125;
          fVar78 = *pfVar44;
          fVar79 = pfVar44[1];
          fVar80 = pfVar44[2];
          fVar81 = pfVar44[3];
          fVar86 = pfVar44[-0x100];
          fVar57 = pfVar44[-0xff];
          fVar64 = pfVar44[-0xfe];
          fVar65 = pfVar44[-0xfd];
          fVar66 = pfVar44[0x100];
          fVar70 = pfVar44[0x101];
          fVar71 = pfVar44[0x102];
          fVar72 = pfVar44[0x103];
          fVar77 = fVar78 * 0.125 + fVar86 * 0.0625 + fVar66 * 0.0625;
          *pfVar46 = fStack_5c + fStack_54 + fVar73 * 0.25 + fVar85 + fVar92;
          pfVar46[1] = fStack_58 + fStack_60 + fVar74 * 0.25 + fVar89 + fVar94;
          pfVar46[2] = fVar62 + fStack_5c + fVar75 * 0.25 + fVar90 + fVar95;
          pfVar46[3] = fVar77 + fStack_58 + fVar76 * 0.25 + fVar91 + fVar96;
          pfVar44 = pfVar44 + 4;
          pfVar46 = pfVar46 + 4;
          iVar56 = iVar56 + -1;
          fVar73 = fVar78;
          fVar74 = fVar79;
          fVar75 = fVar80;
          fVar76 = fVar81;
          fVar78 = fVar79 * 0.125 + fVar57 * 0.0625 + fVar70 * 0.0625;
          fVar79 = fVar80 * 0.125 + fVar64 * 0.0625 + fVar71 * 0.0625;
          fVar80 = fVar81 * 0.125 + fVar65 * 0.0625 + fVar72 * 0.0625;
          fStack_54 = fVar62;
        } while (iVar56 != 0);
        pfVar50 = pfVar50 + 0x100;
        iVar54 = iVar54 + -1;
      } while (iVar54 != 0);
      uVar41 = 0;
      do {
        FUN_00f87d20(pvVar45,uVar52,uVar41,0,aiStack_9c[0],(float *)&DAT_01490eec);
        FUN_00f87d20(pvVar45,uVar52,uVar41,0xff,aiStack_9c[0],(float *)&DAT_01490eec);
        FUN_00f87d20(pvVar45,uVar52,0,uVar41,aiStack_9c[0],(float *)&DAT_01490eec);
        FUN_00f87d20(pvVar45,uVar52,0xff,uVar41,aiStack_9c[0],(float *)&DAT_01490eec);
        uVar41 = uVar41 + 1;
      } while ((int)uVar41 < 0x100);
      iStack_114 = iStack_114 + 0x40000;
      uVar52 = uVar52 + 1;
    } while (iStack_114 < 0x180000);
    iVar54 = *(int *)((int)pvVar38 + 0x14) - *this_00 >> 2;
    if (iVar54 == 0) {
      pvVar45 = (void *)0x0;
    }
    else {
      pvVar45 = (void *)FUN_00f473d0(iVar54 * 4,0x80,0,"Simulator",0);
    }
    pvStack_48 = (void *)((int)pvVar45 + iVar54 * 4);
    _Size = *(int *)((int)pvVar38 + 0x14) - *this_00;
    pvStack_50 = pvVar45;
    pvStack_4c = memcpy(pvVar45,(void *)*this_00,_Size);
    pvStack_4c = (void *)((int)pvStack_4c + ((int)_Size >> 2) * 4);
    FUN_00f8f8a0(this_00,aiStack_9c);
    FUN_00f8f8a0(aiStack_9c,(int *)&pvStack_50);
    if (pvVar45 != (void *)0x0) {
      FUN_00f47380((int)pvVar45);
    }
    puVar43 = *(uint **)(local_88 + 0x10);
    iVar54 = *this_00;
    auVar37._4_4_ = uStack_7c;
    auVar37._0_4_ = fStack_80;
    auVar37._8_4_ = uStack_78;
    auVar37._12_4_ = fStack_74;
    iVar56 = 6;
    do {
      iVar47 = 0x100;
      do {
        pauVar48 = (undefined1 (*) [16])(iVar54 + 0x20);
        iVar49 = 0x10;
        do {
          fVar86 = DAT_0148ffe0._12_4_;
          auVar60 = maxps(pauVar48[-2],auVar37);
          auVar60 = minps(auVar60,_DAT_0148ffe0);
          auVar88 = maxps(pauVar48[-1],auVar37);
          auVar58 = minps(auVar88,_DAT_0148ffe0);
          auVar88 = maxps(*pauVar48,auVar37);
          auVar88 = minps(auVar88,_DAT_0148ffe0);
          auVar93 = maxps(pauVar48[1],auVar37);
          auVar93 = minps(auVar93,_DAT_0148ffe0);
          fVar57 = (float)DAT_0148ffe0;
          fVar64 = DAT_0148ffe0._4_4_;
          fVar65 = DAT_0148ffe0._8_4_;
          *puVar43 = (uint)(auVar60._12_4_ * 0.0077819824 + fVar57) & 0xff00 |
                     (uint)(auVar60._8_4_ * 3.0398369e-05 + fVar57) & 0xff;
          puVar43[1] = (uint)(auVar58._12_4_ * 0.0077819824 + fVar64) & 0xff00 |
                       (uint)(auVar58._8_4_ * 3.0398369e-05 + fVar64) & 0xff;
          puVar43[2] = (uint)(auVar88._12_4_ * 0.0077819824 + fVar65) & 0xff00 |
                       (uint)(auVar88._8_4_ * 3.0398369e-05 + fVar65) & 0xff;
          puVar43[3] = (uint)(auVar93._12_4_ * 0.0077819824 + fVar86) & 0xff00 |
                       (uint)(auVar93._8_4_ * 3.0398369e-05 + fVar86) & 0xff;
          *puVar43 = *(uint *)((int)puVar43 + -2) & 0xffff0000 |
                     (uint)(auVar60._4_4_ * 0.0077819824 + fVar57) & 0xff00 |
                     (uint)(auVar60._0_4_ * 3.0398369e-05 + fVar57) & 0xff;
          puVar43[1] = *(uint *)((int)puVar43 + 2) & 0xffff0000 |
                       (uint)(auVar58._4_4_ * 0.0077819824 + fVar64) & 0xff00 |
                       (uint)(auVar58._0_4_ * 3.0398369e-05 + fVar64) & 0xff;
          puVar43[2] = *(uint *)((int)puVar43 + 6) & 0xffff0000 |
                       (uint)(auVar88._4_4_ * 0.0077819824 + fVar65) & 0xff00 |
                       (uint)(auVar88._0_4_ * 3.0398369e-05 + fVar65) & 0xff;
          puVar43[3] = *(uint *)((int)puVar43 + 10) & 0xffff0000 |
                       (uint)(auVar93._4_4_ * 0.0077819824 + fVar86) & 0xff00 |
                       (uint)(auVar93._0_4_ * 3.0398369e-05 + fVar86) & 0xff;
          pauVar48 = pauVar48 + 4;
          puVar43 = puVar43 + 4;
          iVar49 = iVar49 + -1;
        } while (iVar49 != 0);
        iVar54 = iVar54 + 0x400;
        iVar47 = iVar47 + -1;
      } while (iVar47 != 0);
      iVar56 = iVar56 + -1;
    } while (iVar56 != 0);
    FUN_00f918d0(local_88);
    FUN_00f8f970(appuStack_ac);
  }
  return;
#endif

// FUN_00fa86c0 @ 0x00fa86c0 (SporeApp(V2).c:1851270) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00fa86c0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  char cVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar4 = param_1;
  local_8 = (int *)PropertyManager();
  piVar2 = (int *)*param_1;
  piVar3 = (int *)param_1[1];
  local_4 = ((*(int *)((int)this + 0x774) - *(int *)((int)this + 0x770)) / 0xac +
            *(int *)((int)this + 0x7ac)) * 3;
  local_c = (int *)0x0;
  piVar6 = (int *)FUN_006f43e0(piVar3,piVar3,piVar2);
  FUN_0070f520(piVar6,(int *)param_1[1]);
  param_1[1] = param_1[1] + ((int)piVar3 - (int)piVar2 >> 2) * -4;
  FUN_004e0880(param_1,local_4);
  iVar8 = 0;
  if (0 < *(int *)((int)this + 0x7ac)) {
    param_1 = (undefined4 *)0x0;
    do {
      piVar2 = local_c;
      if (local_c != (int *)0x0) {
        local_c = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      puVar7 = (undefined4 *)(*(int *)((int)this + 0x7b0) + (int)param_1);
      cVar5 = (**(code **)(*local_8 + 0x2c))((void *)(local_8), *puVar7,puVar7[2],&local_c);
      if (cVar5 != '\0') {
        FUN_00fa5ee0(local_c,puVar4);
      }
      param_1 = param_1 + 3;
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)((int)this + 0x7ac));
  }
  param_1 = (undefined4 *)((*(int *)((int)this + 0x774) - *(int *)((int)this + 0x770)) / 0xac);
  if (0 < (int)param_1) {
    iVar8 = 0;
    do {
      piVar2 = local_c;
      if (local_c != (int *)0x0) {
        local_c = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      iVar1 = iVar8 + *(int *)((int)this + 0x770);
      cVar5 = (**(code **)(*local_8 + 0x2c))
                        ((void *)(local_8), *(undefined4 *)(iVar1 + 0x98),*(undefined4 *)(iVar1 + 0xa0),&local_c);
      if (cVar5 != '\0') {
        FUN_00fa5ee0(local_c,puVar4);
      }
      iVar8 = iVar8 + 0xac;
      param_1 = (undefined4 *)((int)param_1 + -1);
    } while (param_1 != (undefined4 *)0x0);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 4))((void *)(local_c));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00fa8850 @ 0x00fa8850
/* GHIDRA-STUB: body failed to compile as C: subscripted value is neither array nor pointer nor vector @@ puStack_64 = (undefined4 *)(*(code *)_DAT_00000000[0x2b])(); */
void FUN_00fa8850_ghidra(void *this, int param_1, int param_2)
{
  ghidra_unimplemented("FUN_00fa8850_ghidra");
}
#if 0
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int *unaff_ESI;
  void *this_00;
  int *unaff_EDI;
  int *piVar11;
  undefined4 *puVar12;
  int *piStack_68;
  undefined4 *puStack_64;
  void *pvStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  int *local_34;
  int *piStack_30;
  int aiStack_28 [4];
  int *local_18;
  int local_14 [5];
  
  FUN_00f99ff0(*(int *)((int)this + 0x8a0));
  if (2 < param_2) goto LAB_00fa8932;
  this_00 = (void *)0x0;
  local_18 = (int *)0x3;
  local_14[0] = 2;
  local_14[1] = 0;
  local_14[2] = 1;
  local_14[3] = 4;
  local_14[4] = 5;
  if (param_2 == 0) {
    puVar5 = *(undefined4 **)((int)this + 0x884);
LAB_00fa88cf:
    if ((*(byte *)(puVar5 + 1) & 1) == 0) {
      piVar2 = (int *)FUN_0067dd60();
      (**(code **)(*piVar2 + 0x34))(puVar5);
    }
    this_00 = (void *)*puVar5;
  }
  else {
    if (param_2 == 1) {
      puVar5 = *(undefined4 **)((int)this + 0x888);
      goto LAB_00fa88cf;
    }
    if (param_2 == 2) {
      puVar5 = *(undefined4 **)((int)this + 0x88c);
      goto LAB_00fa88cf;
    }
  }
  *(undefined1 *)((int)this_00 + 0x12) = *(undefined1 *)(&local_18 + param_1);
  iVar3 = FUN_011ef750(this_00,2,0);
  if (iVar3 == 0) {
    return;
  }
  piVar2 = (int *)FUN_0067dda0();
  (**(code **)(*piVar2 + 0x30))
            (*(undefined4 *)((int)this + 0x898),*(undefined4 *)((int)this + 0x89c),local_34);
  rw_graphics_Raster_Unlock(this_00,(int)&local_34);
LAB_00fa8932:
  if (param_1 < 5) {
    FUN_00fa0560(this,param_1 + 1,param_2);
    return;
  }
  if (1 < param_2) {
    if ((param_1 == 5) && (param_2 == 2)) {
      FUN_00fa0560(this,6,3);
      return;
    }
    piVar2 = (int *)PropertyManager();
    piVar4 = FUN_00715de0();
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)();
    }
    FUN_00f9a040(piVar4,L"planetImpostor",1.0);
    uStack_38 = *(uint *)((int)this + 0x20);
    piStack_4c = *(int **)((int)this + 0x18);
    uStack_44 = uStack_38 & 0xe7ff28ff | 0x7002800;
    uStack_3c = 0xe6bce5;
    piVar10 = (int *)(uStack_38 & 0xe0ff28ff | 0x2800);
    uStack_48 = 0xe6bce5;
    uStack_40 = piStack_4c;
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x70,"Terrain/Sphere/cMITextureSet",0);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = FUN_0040d010(puVar5);
    }
    FUN_0077cb10(puVar5,0,*(int *)((int)this + 0x884));
    FUN_00777a60(puVar5,0,3);
    FUN_00777a80(puVar5,0,2);
    FUN_00777aa0(puVar5,0,2);
    FUN_0077cb10(puVar5,1,*(int *)((int)this + 0x888));
    FUN_00777a60(puVar5,1,3);
    FUN_00777a80(puVar5,1,2);
    FUN_00777aa0(puVar5,1,2);
    FUN_0077cb10(puVar5,2,*(int *)((int)this + 0x88c));
    FUN_00777a60(puVar5,2,3);
    FUN_00777a80(puVar5,2,2);
    FUN_00777aa0(puVar5,2,2);
    FUN_0077cb10(puVar5,3,*(int *)((int)this + 0x890));
    FUN_00777a60(puVar5,3,3);
    FUN_00777a80(puVar5,3,2);
    FUN_00777aa0(puVar5,3,2);
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Terrain/Sphere/cMaterialInfo",0);
    if (puVar6 == (undefined4 *)0x0) {
      pvStack_58 = (void *)0x0;
    }
    else {
      pvStack_58 = (void *)FUN_0077d1d0(puVar6);
      if (pvStack_58 != (void *)0x0) {
        LOCK();
        *(int *)((int)pvStack_58 + 4) = *(int *)((int)pvStack_58 + 4) + 1;
        UNLOCK();
      }
    }
    FUN_0077d970(pvStack_58,puVar5);
    piVar7 = (int *)FUN_0068f4d0();
    iVar3 = *(int *)((int)this + 0x894);
    puVar5 = (undefined4 *)((int)this + 0x894);
    if (iVar3 != 0) {
      *puVar5 = 0;
      FUN_00690120(iVar3);
    }
    puVar12 = puVar5;
    (**(code **)(*piVar7 + 0x10))();
    puVar6 = (undefined4 *)*piVar4;
    puVar6[1] = *(undefined4 *)((int)this + 0x8a8);
    *puVar6 = FUN_00f96d20;
    *(undefined4 *)(*piVar4 + 0x18) = 1;
    piVar4 = (int *)&stack0xffffff90;
    puVar6 = (undefined4 *)0x0;
    piVar7 = piVar10;
    cVar1 = (**(code **)(*piVar2 + 0x2c))(uStack_44);
    if (cVar1 == '\0') {
      puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Terrain/PlanetImpostor/ImpostorPropertyList",0);
      if (puVar8 == (undefined4 *)0x0) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar8 = (undefined4 *)FUN_006a1b90(puVar8);
      }
      FUN_004535d0(&stack0xffffff84,puVar8);
      if (unaff_ESI != (int *)0x0) {
        (**(code **)(*unaff_ESI + 4))();
        unaff_ESI = (int *)0x0;
      }
      cVar1 = (**(code **)(*piVar2 + 0x2c))(0x752f1cd8,DAT_015b11fc,&stack0xffffff88);
      if (cVar1 != '\0') {
        FUN_006a1710(piVar7,piVar4);
      }
      (**(code **)(*piVar2 + 0x34))(piVar7,puVar5,piVar10);
    }
    aiStack_28[0] = 0;
    aiStack_28[1] = 0;
    aiStack_28[2] = 0;
    puStack_64 = (undefined4 *)(*(code *)_DAT_00000000[0x2b])();
    if (puStack_64 != (undefined4 *)0x0) {
      LOCK();
      puStack_64[1] = puStack_64[1] + 1;
      UNLOCK();
    }
    FUN_0041ef20(aiStack_28,(int *)&puStack_64);
    if (puStack_64 != (undefined4 *)0x0) {
      piVar9 = puStack_64 + 1;
      LOCK();
      iVar3 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        LOCK();
        puStack_64[1] = 1;
        UNLOCK();
        (**(code **)*puStack_64)(1);
      }
    }
    puStack_64 = _DAT_00000000;
    piVar11 = (int *)0x0;
    piVar9 = (int *)FUN_006b1f90();
    FUN_007573a0((int *)&stack0xffffff8c,aiStack_28,piStack_50,piVar10,piStack_68,(int *)0x0,
                 unaff_EDI,(uint *)0x0,(int *)0x0,piVar9,piVar11);
    piVar10 = FUN_00715de0();
    FUN_00b5f950(&stack0xffffff90,piVar10);
    FUN_00f9a040((int *)0x0,L"planetAtmoImpostor",1.2);
    local_14[2] = 0;
    cVar1 = (**(code **)(*piVar2 + 0x2c))(puVar5,uStack_54,local_14 + 2);
    if (cVar1 == '\0') {
      puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Terrain/PlanetImpostor/ImpostorPropertyList",0);
      if (puVar8 == (undefined4 *)0x0) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar8 = (undefined4 *)FUN_006a1b90(puVar8);
      }
      FUN_004535d0(&local_18,puVar8);
      FUN_006a1710(local_18,piVar4);
      (**(code **)(*piVar2 + 0x34))(local_18,puVar5,unaff_EDI);
    }
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x70,"Terrain/Sphere/cMITextureSet",0);
    if (puVar5 != (undefined4 *)0x0) {
      puVar6 = FUN_0040d010(puVar5);
    }
    FUN_0077cb10(puVar6,0,*(int *)((int)this + 0x890));
    FUN_00777a60(puVar6,0,3);
    FUN_00777a80(puVar6,0,2);
    FUN_00777aa0(puVar6,0,2);
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Terrain/Sphere/cMaterialInfo",0);
    if (puVar5 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_0077d1d0(puVar5);
      if (piVar2 != (int *)0x0) {
        LOCK();
        piVar2[1] = piVar2[1] + 1;
        UNLOCK();
      }
    }
    FUN_0077d970(piVar2,puVar6);
    local_14[0] = 0;
    piStack_50 = (int *)0x0;
    piStack_4c = (int *)0x0;
    uStack_48 = 0;
    puVar5 = (undefined4 *)(**(code **)(*unaff_EDI + 0xac))();
    if (puVar5 != (undefined4 *)0x0) {
      LOCK();
      puVar5[1] = puVar5[1] + 1;
      UNLOCK();
    }
    FUN_0041ef20(&piStack_50,(int *)&stack0xffffff90);
    if (puVar5 != (undefined4 *)0x0) {
      piVar10 = puVar5 + 1;
      LOCK();
      iVar3 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        LOCK();
        *piVar10 = 1;
        UNLOCK();
        (**(code **)*puVar5)(1);
      }
    }
    iVar3 = local_14[0];
    piVar10 = local_18;
    if (local_14[0] != 0) {
      local_14[0] = 0;
      FUN_00690120(iVar3);
    }
    piVar11 = (int *)0x0;
    piVar9 = (int *)FUN_006b1f90();
    FUN_007573a0(local_14,(int *)&piStack_50,piStack_68,unaff_EDI,piVar2,(int *)0x0,piVar10,
                 (uint *)0x0,(int *)0x0,piVar9,piVar11);
    if ((puVar12 != (undefined4 *)0x0) && (local_14[0] != 0)) {
      FUN_006909b0((int)puVar12);
      FUN_006909b0(local_14[0]);
      FUN_006909b0(*unaff_ESI);
    }
    FUN_004243e0(piStack_50,piStack_4c);
    if ((piStack_50 != (int *)0x0) && (piStack_50[-1] != 0)) {
      FUN_00f47380((int)piStack_50);
    }
    if (local_14[0] != 0) {
      FUN_00690120(local_14[0]);
    }
    if (piVar2 != (int *)0x0) {
      piVar10 = piVar2 + 1;
      LOCK();
      iVar3 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        LOCK();
        *piVar10 = 1;
        UNLOCK();
        (**(code **)*piVar2)(1);
      }
    }
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 4))();
    }
    FUN_004243e0(local_34,piStack_30);
    if ((local_34 != (int *)0x0) && (local_34[-1] != 0)) {
      FUN_00f47380((int)local_34);
    }
    if (puVar12 != (undefined4 *)0x0) {
      FUN_00690120((int)puVar12);
    }
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))();
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))();
    }
    (**(code **)(*unaff_EDI + 4))();
    return;
  }
  FUN_00fa0560(this,0,param_2 + 1);
  return;
#endif

// FUN_00fa9040 @ 0x00fa9040 (SporeApp(V2).c:1851665) [ci_lift, regvars, vcall_this]
undefined4 FUN_00fa9040_ghidra(ushort *param_1, undefined4 *param_2, uint param_3, undefined4 param_4, uint param_5)
{
  undefined4 *puVar1;
  ushort **in_EAX;
  void *pvVar2;
  ushort *puVar3;
  uint uVar4;
  
  if (param_1 != (ushort *)0x0) {
    in_EAX = (ushort **)(**(code **)(*(int *)param_1 + 0x24))((void *)(param_1), param_2);
    puVar1 = param_2;
    if ((char)in_EAX != '\0') {
      in_EAX = &param_1;
      if ((GHIDRA_PART(ushort, param_5, 2) == (short)param_1) && ((param_5 & 0x10) != 0)) {
        uVar4 = param_3;
        if ((param_5 & 0x30) == 0) {
          uVar4 = (uint)(GHIDRA_PART(ushort, param_5, 2) != 0);
        }
        puVar3 = param_1;
        if ((param_5 & 0x30) == 0) {
          puVar3 = (ushort *)(-(uint)(GHIDRA_PART(ushort, param_5, 2) != 0) & (uint)&param_1);
        }
        FUN_0041e3b0(param_2,uVar4);
        pvVar2 = FUN_00f339d0(puVar3,puVar3 + uVar4 * 0x1c,(void *)*puVar1);
        return CONCAT31((int3)((uint)pvVar2 >> 8),1);
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_00fa90e0 @ 0x00fa90e0 (SporeApp(V2).c:1851700)
undefined4 * FUN_00fa90e0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (this != param_1) {
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(puVar2,puVar2,puVar1);
    iVar3 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x66666667) >> 0x20);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 3) - (iVar3 >> 0x1f)) * 0x14;
    FUN_00fa26e0(this,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  }
  return this;
}

// FUN_00fa9170 @ 0x00fa9170 (SporeApp(V2).c:1851722) [vcall_this]
#undef _DAT_016ca5b0
#undef _DAT_016ca5b4
#undef _DAT_016ca5c0
#define _DAT_016ca5b0 (*(undefined4 *)GIMG(0x16ca5b0))
#define _DAT_016ca5b4 (*(undefined4 *)GIMG(0x16ca5b4))
#define _DAT_016ca5c0 (*(undefined4 *)GIMG(0x16ca5c0))
void FUN_00fa9170(int *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  bool bVar8;
  char cVar9;
  float *pfVar10;
  float fVar11;
  void *pvStack_c;
  
  cVar9 = (**(code **)(*param_1 + 0x4c))((void *)(param_1), 1);
  if (cVar9 != '\0') {
    if ((_DAT_016ca5c0 & 1) == 0) {
      _DAT_016ca5c0 = _DAT_016ca5c0 | 1;
      _DAT_016ca5b0 = 0.0;
      _DAT_016ca5b4 = 0.0;
      DAT_016ca5b8 = 1.0;
      DAT_016ca5bc = 1.0;
    }
    iVar4 = param_1[0xb];
    fVar1 = *(float *)(iVar4 + 0x34);
    iVar5 = *(int *)(iVar4 + 0xc);
    iVar6 = *(int *)(iVar4 + 8);
    fVar2 = *(float *)(iVar4 + 0x38);
    bVar8 = false;
    fVar11 = 0.0;
    pfVar10 = (float *)(param_1 + 0x20a);
    do {
      fVar3 = pfVar10[-2];
      if (fVar3 != *pfVar10) {
        if ((((pfVar10[-1] != pfVar10[1]) && (_DAT_016ca5b0 < *pfVar10)) && (fVar3 < DAT_016ca5b8))
           && ((_DAT_016ca5b4 < pfVar10[1] && (pfVar10[-1] < DAT_016ca5bc)))) {
          bVar8 = true;
          fVar7 = (float)*(int *)(iVar6 + 8);
          if (*(int *)(iVar6 + 8) < 0) {
            fVar7 = fVar7 + 4.2949673e+09;
          }
          FUN_00f8b2b0(iVar6,iVar5,fVar11,fVar1,fVar2,fVar7 * 0.0009765625 * 50.0,fVar3,pfVar10[-1],
                       *pfVar10,pfVar10[1]);
        }
      }
      fVar11 = (float)((int)fVar11 + 1);
      pfVar10 = pfVar10 + 4;
    } while ((int)fVar11 < 6);
    if (bVar8) {
      FUN_00f8fe60(iVar5);
    }
    FUN_00fa75f0(pvStack_c,(int)pvStack_c + 0x820);
  }
  return;
}
#undef _DAT_016ca5b0
#undef _DAT_016ca5b4
#undef _DAT_016ca5c0

// FUN_00fa92f0 @ 0x00fa92f0 (SporeApp(V2).c:1851782)
void FUN_00fa92f0(int param_1)
{
  FUN_00fa5440(param_1);
  FUN_00fa6f40(param_1);
  return;
}

// FUN_00fa96d0 @ 0x00fa96d0 (SporeApp(V2).c:1851792) [ci_lift, frame, regvars]
void FUN_00fa96d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 unaff_ESI;
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(ushort *, 0x4)
  
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    puVar1 = (uint *)(param_1 + 0x7ac);
    FUN_006a0ae0(*(int **)(param_1 + 0x28),(int *)0x3a90c57,(int)puVar1,&local_c,unaff_ESI);
    FUN_004548d0((undefined4 *)(param_1 + 0x7b0),*puVar1);
    FUN_0041e3b0((undefined4 *)(param_1 + 0x7c4),*puVar1);
    puVar2 = local_c + *puVar1 * 3;
    puVar3 = *(undefined4 **)(param_1 + 0x7b0);
    for (; local_c != puVar2; local_c = local_c + 3) {
      *puVar3 = *local_c;
      puVar3[1] = local_c[1];
      puVar3[2] = local_c[2];
      puVar3 = puVar3 + 3;
    }
    local_8 = *puVar1;
    FUN_006a0c30(*(int **)(param_1 + 0x28),(int *)0x3a90c5f,(int)&local_8,&local_4,unaff_ESI);
    FUN_00f339d0(local_4,local_4 + *puVar1 * 0x1c,*(void **)(param_1 + 0x7c4));
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00fa9790 @ 0x00fa9790 (SporeApp(V2).c:1851825) [vcall_this]
undefined4 FUN_00fa9790(int param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  
  FUN_00fa9170(*(int **)(param_1 + 0xc));
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,"Terrain/Sphere/kMessageEndBackgroundMapGeneration",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[0xc] = 0;
    *piVar1 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar1[1] = 0;
    UNLOCK();
    *piVar1 = (int)&PTR_FUN_013eb844;
    piVar1[0xe] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1[0xc] = -0x782a0641;
  piVar1[2] = *(int *)(param_1 + 0xc);
  piVar1[4] = *(int *)(param_1 + 0x10);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x87d5f9bf,piVar1,0,0);
  uVar3 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00fa9840 @ 0x00fa9840 (SporeApp(V2).c:1851858)
int * FUN_00fa9840(void *this, undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = (int)this + 0x18;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0xa4;
  FUN_00fa26e0(this,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  *(undefined4 *)((int)this + 0xa4) = param_1[0x29];
  *(undefined4 *)((int)this + 0xa8) = param_1[0x2a];
  *(undefined4 *)((int)this + 0xac) = param_1[0x2b];
  *(undefined4 *)((int)this + 0xb0) = param_1[0x2c];
  *(undefined4 *)((int)this + 0xb4) = param_1[0x2d];
  *(undefined4 *)((int)this + 0xb8) = param_1[0x2e];
  *(undefined4 *)((int)this + 0xbc) = param_1[0x2f];
  *(undefined4 *)((int)this + 0xc0) = param_1[0x30];
  *(undefined4 *)((int)this + 0xc4) = param_1[0x31];
  *(undefined4 *)((int)this + 200) = param_1[0x32];
  *(undefined4 *)((int)this + 0xcc) = param_1[0x33];
  *(undefined4 *)((int)this + 0xd0) = param_1[0x34];
  *(undefined4 *)((int)this + 0xd4) = param_1[0x35];
  *(undefined4 *)((int)this + 0xd8) = param_1[0x36];
  *(undefined4 *)((int)this + 0xdc) = param_1[0x37];
  *(undefined4 *)((int)this + 0xe0) = param_1[0x38];
  *(undefined4 *)((int)this + 0xe4) = param_1[0x39];
  *(undefined4 *)((int)this + 0xe8) = param_1[0x3a];
  *(undefined4 *)((int)this + 0xec) = param_1[0x3b];
  *(undefined4 *)((int)this + 0xf0) = param_1[0x3c];
  *(undefined4 *)((int)this + 0xf4) = param_1[0x3d];
  *(undefined4 *)((int)this + 0xf8) = param_1[0x3e];
  *(undefined4 *)((int)this + 0xfc) = param_1[0x3f];
  *(undefined4 *)((int)this + 0x100) = param_1[0x40];
  *(undefined4 *)((int)this + 0x104) = param_1[0x41];
  *(undefined4 *)((int)this + 0x108) = param_1[0x42];
  *(undefined4 *)((int)this + 0x10c) = param_1[0x43];
  return this;
}

// FUN_00fa99c0 @ 0x00fa99c0 (SporeApp(V2).c:1851901)
void * FUN_00fa99c0(void *this, undefined4 *param_1)
{
  FUN_00fa90e0(this,param_1);
  *(undefined4 *)((int)this + 0xa4) = param_1[0x29];
  *(undefined4 *)((int)this + 0xa8) = param_1[0x2a];
  *(undefined4 *)((int)this + 0xac) = param_1[0x2b];
  *(undefined4 *)((int)this + 0xb0) = param_1[0x2c];
  *(undefined4 *)((int)this + 0xb4) = param_1[0x2d];
  *(undefined4 *)((int)this + 0xb8) = param_1[0x2e];
  *(undefined4 *)((int)this + 0xbc) = param_1[0x2f];
  *(undefined4 *)((int)this + 0xc0) = param_1[0x30];
  *(undefined4 *)((int)this + 0xc4) = param_1[0x31];
  *(undefined4 *)((int)this + 200) = param_1[0x32];
  *(undefined4 *)((int)this + 0xcc) = param_1[0x33];
  *(undefined4 *)((int)this + 0xd0) = param_1[0x34];
  *(undefined4 *)((int)this + 0xd4) = param_1[0x35];
  *(undefined4 *)((int)this + 0xd8) = param_1[0x36];
  *(undefined4 *)((int)this + 0xdc) = param_1[0x37];
  *(undefined4 *)((int)this + 0xe0) = param_1[0x38];
  *(undefined4 *)((int)this + 0xe4) = param_1[0x39];
  *(undefined4 *)((int)this + 0xe8) = param_1[0x3a];
  *(undefined4 *)((int)this + 0xec) = param_1[0x3b];
  *(undefined4 *)((int)this + 0xf0) = param_1[0x3c];
  *(undefined4 *)((int)this + 0xf4) = param_1[0x3d];
  *(undefined4 *)((int)this + 0xf8) = param_1[0x3e];
  *(undefined4 *)((int)this + 0xfc) = param_1[0x3f];
  *(undefined4 *)((int)this + 0x100) = param_1[0x40];
  *(undefined4 *)((int)this + 0x104) = param_1[0x41];
  *(undefined4 *)((int)this + 0x108) = param_1[0x42];
  *(undefined4 *)((int)this + 0x10c) = param_1[0x43];
  return this;
}

// FUN_00fa9b10 @ 0x00fa9b10 (SporeApp(V2).c:1851937)
void * FUN_00fa9b10(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00fa9840(param_3,param_1);
    }
    param_1 = param_1 + 0x44;
    param_3 = (void *)((int)param_3 + 0x110);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00fa9b50 @ 0x00fa9b50 (SporeApp(V2).c:1851955) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_00fa9b50_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffdc;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *this;
  int *piVar5;
  int *piVar6;
  int iVar7;
#define afStack_14 GHIDRA_FARR(float, [5], 0x14)
  
  *(undefined1 *)(param_1 + 0xdc) = 1;
  FUN_00f99ba0(param_1,-1);
  (**(code **)(*param_1 + 0x48))((void *)(param_1), 7);
  *(undefined1 *)(param_1[0xdb] + 0x368 + (int)param_1) = 0;
  iVar7 = 0;
  param_1[0xdb] = 1 - param_1[0xdb];
  piVar5 = param_1 + 0x46;
  piVar6 = param_1 + 0x20a;
  do {
    iVar1 = iVar7 + param_1[0xdb] * 6;
    iVar2 = param_1[iVar1 * 4 + 0xde];
    iVar3 = param_1[iVar1 * 4 + 0xdf];
    this = (void *)*piVar5;
    iVar4 = param_1[iVar1 * 4 + 0xe0];
    piVar6[-2] = param_1[iVar1 * 4 + 0xdd];
    piVar6[-1] = iVar2;
    *piVar6 = iVar3;
    piVar6[1] = iVar4;
    FUN_00faf140(this,iVar7,(float *)&stack0xffffffdc);
    FUN_00faf400((void *)*piVar5,iVar7,(float *)&stack0xffffffdc);
    iVar7 = iVar7 + 1;
    piVar6 = piVar6 + 4;
    piVar5 = piVar5 + 1;
  } while (iVar7 < 6);
  FUN_00f96f90((int)param_1);
  *(undefined1 *)((int)param_1 + 0x33d) = 0;
  FUN_00fa9170(param_1);
  afStack_14[0] = 0.0;
  afStack_14[1] = 0.0;
  afStack_14[2] = 1.0;
  afStack_14[3] = 1.0;
  iVar7 = 0;
  piVar5 = param_1 + 0x46;
  do {
    FUN_00fb0d20((void *)*piVar5,iVar7,afStack_14);
    iVar7 = iVar7 + 1;
    piVar5 = piVar5 + 1;
  } while (iVar7 < 6);
  piVar5 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5[0xc] = 0;
    *piVar5 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar5[1] = 0;
    UNLOCK();
    *piVar5 = (int)&PTR_FUN_013eb844;
    piVar5[0xe] = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  piVar5[0xc] = -0x782a0641;
  piVar5[2] = (int)param_1;
  piVar5[4] = DAT_016c9e64;
  if ((char)param_1[0x220] != '\0') {
    piVar6 = (int *)SP_MessageServer();
    (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0x87d5f9bf,piVar5,0);
    (**(code **)(*piVar5 + 8))((void *)(piVar5));
    return GHIDRA_UNKNOWN_RET;
  }
  piVar6 = (int *)SP_MessageServer();
  (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 0x87d5f9bf,piVar5,0,0);
  (**(code **)(*piVar5 + 8))((void *)(piVar5));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef afStack_14

// FUN_00faacd0 @ 0x00faacd0 (SporeApp(V2).c:1852037) [ci_lift, code_label, regvars, vcall_this]
undefined4 FUN_00faacd0_ghidra(undefined4 param_1, int *param_2)
{
  extern uint LAB_00fa9830();
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int unaff_retaddr;
  
  piVar1 = (int *)FUN_0068f4d0();
  uVar2 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1), param_2);
  if ((char)uVar2 != '\0') {
    piVar1 = (int *)DoAllocateBuckets_e68c90(0x14,"Terrain/Sphere/cTerrainMapJobInfo",0);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      *piVar1 = (int)&PTR_purecall_013f1ab0;
      piVar1[1] = (int)&PTR_FUN_013ef094;
      LOCK();
      piVar1[2] = 0;
      UNLOCK();
      piVar1[3] = unaff_retaddr;
      *piVar1 = (int)&PTR_FUN_014906dc;
      piVar1[1] = (int)&PTR_LAB_014188c0;
      piVar1[4] = DAT_016c9e64;
      (**(code **)*piVar1)((void *)(piVar1));
    }
    FUN_0068f9b0((void *)*param_2,piVar1);
    puVar3 = (undefined4 *)*param_2;
    *puVar3 = &LAB_00fa9830;
    puVar3[1] = piVar1;
    *(undefined4 *)(*param_2 + 0x18) = 0x80000000;
    if (piVar1 != (int *)0x0) {
      puVar3 = (undefined4 *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    return CONCAT31((int3)((uint)puVar3 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

// FUN_00faad80 @ 0x00faad80 (SporeApp(V2).c:1852081) [ci_lift, frame, vcall_this]
#undef DAT_016c9e8c
#undef _DAT_016c9e7c
#undef _DAT_016c9e80
#undef _DAT_016c9e84
#define DAT_016c9e8c (*(float *)GIMG(0x16c9e8c))
#define _DAT_016c9e7c (*(undefined4 *)GIMG(0x16c9e7c))
#define _DAT_016c9e80 (*(undefined4 *)GIMG(0x16c9e80))
#define _DAT_016c9e84 (*(undefined4 *)GIMG(0x16c9e84))
void FUN_00faad80_ghidra(void *this, undefined4 *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  undefined1 uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar4 = *(int *)((int)this + 0xa48);
  iVar8 = 0;
  if (iVar4 == 0) {
    if (*(int *)((int)this + 0xfc) == 0) {
      iVar4 = *(int *)((int)this + 0x2c);
      if (((*(float *)((int)this + 0x360) != *(float *)(iVar4 + 0x34)) ||
          (*(float *)((int)this + 0x364) != *(float *)(iVar4 + 0x3c) * *(float *)(iVar4 + 0x38))) ||
         (*(char *)((int)this + 0x111) != '\0')) {
        FUN_00f977c0((int)this);
        iVar4 = *(int *)((int)this + 0x2c);
        local_14 = *(float *)(iVar4 + 0x3c) * *(float *)(iVar4 + 0x38) + *(float *)(iVar4 + 0x34);
        local_10 = *(float *)(iVar4 + 0x50);
        local_c = *(undefined4 *)(iVar4 + 0x54);
        pfVar5 = &local_14;
        if (local_14 <= local_10) {
          pfVar5 = &local_10;
        }
        piVar3 = (int *)SP_ModelManager();
        piVar3 = (int *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3), 0x3fbae24);
        (**(code **)(*piVar3 + 0x15c))((void *)(piVar3), 0,&DAT_016c9e8c,*pfVar5);
      }
      if ((*(char *)((int)this + 0x33d) == '\0') &&
         ((*(byte *)((int)this + (0x369 - *(int *)((int)this + 0x36c))) & 7) == 0)) {
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
      }
      *(undefined1 *)((int)this + 0x33d) = uVar1;
      (**(code **)(*(int *)this + 0x10))((void *)(this));
      _DAT_016c9e7c = 0;
      _DAT_016c9e80 = 0;
      _DAT_016c9e84 = 0;
      *(int *)((int)this + 0x114) = *(int *)((int)this + 0x114) + 1;
      if (*(void **)((int)this + 0x20c) != (void *)0x0) {
        FUN_00fbf570(*(void **)((int)this + 0x20c),(int)param_1,0x42c80000,
                     -(uint)(*(uint *)((int)this + 0x1d0) != 4) & *(uint *)((int)this + 0x1d0));
      }
      if (((*(char *)((int)this + 0x33d) != '\0') && (*(char *)((int)this + 0x370) == '\0')) &&
         (cVar2 = (**(code **)(*(int *)this + 0xd8))((void *)(this)), cVar2 != '\0')) {
        FUN_00f96370((int)this);
        puVar6 = (undefined4 *)((int)this + 0x118);
        puVar7 = (undefined4 *)((int)this + 0x828);
        do {
          iVar4 = (iVar8 + *(int *)((int)this + 0x36c) * 6) * 0x10;
          local_10 = *(float *)(iVar4 + 0x374 + (int)this);
          local_c = *(undefined4 *)((int)this + iVar4 + 0x378);
          uStack_8 = *(undefined4 *)((int)this + iVar4 + 0x37c);
          uStack_4 = *(undefined4 *)((int)this + iVar4 + 0x380);
          puVar7[-2] = local_10;
          puVar7[-1] = local_c;
          *puVar7 = uStack_8;
          puVar7[1] = uStack_4;
          cVar2 = (**(code **)(*(int *)this + 0x4c))((void *)(this), 8);
          if (cVar2 != '\0') {
            local_10 = 0.0;
            local_c = 0;
            uStack_8 = 0x3f800000;
            uStack_4 = 0x3f800000;
          }
          FUN_00fb0d20((void *)*puVar6,iVar8,&local_10);
          FUN_00faf140((void *)*puVar6,iVar8,&local_10);
          FUN_00faf400((void *)*puVar6,iVar8,&local_10);
          iVar8 = iVar8 + 1;
          puVar7 = puVar7 + 4;
          puVar6 = puVar6 + 1;
        } while (iVar8 < 6);
        FUN_00f96f90((int)this);
        piVar3 = (int *)((int)this + 0x81c);
        *(undefined1 *)((int)this + 0x370) = 1;
        iVar4 = *piVar3;
        if (iVar4 != 0) {
          *piVar3 = 0;
          FUN_00690120(iVar4);
        }
        FUN_00faacd0(this,piVar3);
        FUN_006909b0(*piVar3);
        *(undefined1 *)((int)this + 0x33d) = 0;
      }
      puVar6 = param_1;
      FUN_00f9ba40(this,param_1);
      iVar4 = *(int *)((int)this + 0x2c);
      *(bool *)((int)this + 0x110) =
           SQRT(*(float *)((int)this + 0x30c) * *(float *)((int)this + 0x30c) +
                *(float *)((int)this + 0x310) * *(float *)((int)this + 0x310) +
                *(float *)((int)this + 0x314) * *(float *)((int)this + 0x314)) -
           *(float *)(iVar4 + 0x34) <
           (*(float *)(iVar4 + 0x40) + *(float *)(iVar4 + 0x3c)) * *(float *)(iVar4 + 0x38) - 1.0;
      FUN_00fa5610(this,(int)puVar6);
      if (*(void **)((int)this + 0x210) != (void *)0x0) {
        FUN_00fc7b30(*(void **)((int)this + 0x210));
      }
    }
  }
  else if ((0 < iVar4) && (*(int *)((int)this + 0xa48) = iVar4 + -1, iVar4 + -1 == 0)) {
    (**(code **)(*(int *)this + 0x80))((void *)(this));
    FUN_00f9b8c0(this,&param_1,&param_1,(undefined4 *)(uint)(*(int *)((int)this + 0xfc) != 0),0,
                 0x41200000);
    return;
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef uStack_8
#undef uStack_4
#undef DAT_016c9e8c
#undef _DAT_016c9e7c
#undef _DAT_016c9e80
#undef _DAT_016c9e84
#define DAT_016c9e8c (*(undefined4 *)GIMG(0x16c9e8c))

// FUN_00fab0e0 @ 0x00fab0e0 (SporeApp(V2).c:1852203)
void FUN_00fab0e0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 0x44;
    }
    if (piVar1 != (int *)0x0) {
      FUN_00fa9840(piVar1,piVar1 + -0x44);
    }
    FUN_00fb65f0(param_1,(undefined4 *)((int)*(void **)((int)this + 4) + -0x110),
                 *(void **)((int)this + 4));
    FUN_00fa99c0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x110;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x110;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00fab1a0;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x110,"Simulator",0);
LAB_00fab1a0: ;
  piVar1 = *(int **)this;
  this_00 = FUN_00fa9b10(piVar1,param_1,local_8);
  FUN_00fa1b10(piVar1,param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00fa9840(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  pvVar3 = FUN_00fa9b10(param_1,piVar1,(void *)((int)this_00 + 0x110));
  FUN_00fa1b10(param_1,piVar1,(int)this_00 + 0x110);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0x110 + (int)local_8);
  return;
}

// FUN_00fab230 @ 0x00fab230 (SporeApp(V2).c:1852261) [frame]
void FUN_00fab230(void *param_1)
{
  GHIDRA_FRAME(0x110);
  int *piVar1;
  int *piVar2;
#define local_110 GHIDRA_FVAR(undefined1 *, 0x110)
#define local_10c GHIDRA_FVAR(undefined1 *, 0x10c)
#define local_108 GHIDRA_FVAR(undefined1 *, 0x108)
#define local_100 GHIDRA_FVAR(undefined1 *, 0x100)
#define local_f8 GHIDRA_FARR(undefined1, [140], 0xf8)
#define local_6c GHIDRA_FARR(undefined1, [108], 0x6c)
  
  piVar2 = *(int **)((int)param_1 + 4);
  if (piVar2 < *(int **)((int)param_1 + 8)) {
    *(int **)((int)param_1 + 4) = piVar2 + 0x44;
    if (piVar2 != (int *)0x0) {
      piVar1 = piVar2 + 6;
      piVar2[4] = (int)piVar1;
      piVar2[1] = (int)piVar1;
      *piVar2 = (int)piVar1;
      piVar2[2] = (int)(piVar2 + 0x29);
      return;
    }
  }
  else {
    local_110 = local_f8;
    local_108 = local_6c;
    local_10c = local_110;
    local_100 = local_110;
    FUN_00fab0e0(param_1,piVar2,(int *)&local_110);
    if ((local_110 != (undefined1 *)0x0) && (local_110 != local_100)) {
      FUN_00f47380((int)local_110);
    }
  }
  return;
}
#undef local_110
#undef local_10c
#undef local_108
#undef local_100
#undef local_f8
#undef local_6c

// FUN_00fab2b0 @ 0x00fab2b0
/* GHIDRA-STUB: body failed to compile as C: cannot convert to a pointer type @@ local_228 = (float *)ABS(local_234); */
void FUN_00fab2b0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  ghidra_unimplemented("FUN_00fab2b0_ghidra");
}
#if 0
  void *pvVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *in_EAX;
  int iVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  float local_234;
  float local_230;
  void *local_22c;
  float *local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float *local_1e8;
  float local_1e4;
  float local_1e0 [3];
  float *local_1d4;
  float local_1d0 [4];
  float local_1c0;
  float local_1bc;
  float local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  float local_1a4;
  float local_1a0;
  float local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  float local_188;
  float local_184;
  float local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  float local_16c;
  float local_168;
  float local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  
  fVar2 = *in_EAX;
  fVar3 = in_EAX[1];
  fVar4 = in_EAX[2];
  fVar6 = ABS(fVar2);
  fVar8 = ABS(fVar3);
  fVar7 = ABS(fVar4);
  if ((fVar7 < fVar6) || (fVar7 < fVar8)) {
    if (fVar8 < fVar6) {
      local_210 = (fVar3 / fVar2 + 1.0) * 0.5;
      local_20c = (fVar4 / fVar6 + 1.0) * 0.5;
      iVar11 = 2;
      if (fVar2 < 0.0) {
        iVar11 = 3;
      }
    }
    else {
      local_210 = (fVar4 / fVar3 + 1.0) * 0.5;
      local_20c = (fVar2 / fVar8 + 1.0) * 0.5;
      if (fVar3 < 0.0) {
        iVar11 = 5;
      }
      else {
        iVar11 = 4;
      }
    }
  }
  else {
    local_210 = (fVar2 / fVar4 + 1.0) * 0.5;
    local_20c = (fVar3 / fVar7 + 1.0) * 0.5;
    if (fVar4 < 0.0) {
      iVar11 = 1;
    }
    else {
      iVar11 = 0;
    }
  }
  fVar2 = in_EAX[3];
  fVar3 = in_EAX[4];
  fVar4 = in_EAX[5];
  fVar6 = ABS(fVar2);
  fVar8 = ABS(fVar3);
  fVar7 = ABS(fVar4);
  if ((fVar7 < fVar6) || (fVar7 < fVar8)) {
    if (fVar8 < fVar6) {
      local_21c = (fVar3 / fVar2 + 1.0) * 0.5;
      local_218 = (fVar4 / fVar6 + 1.0) * 0.5;
      local_214 = 2.8026e-45;
      if (fVar2 < 0.0) {
        local_214 = 4.2039e-45;
      }
    }
    else {
      local_21c = (fVar4 / fVar3 + 1.0) * 0.5;
      local_218 = (fVar2 / fVar8 + 1.0) * 0.5;
      if (fVar3 < 0.0) {
        local_214 = 7.00649e-45;
      }
      else {
        local_214 = 5.60519e-45;
      }
    }
  }
  else {
    local_21c = (fVar2 / fVar4 + 1.0) * 0.5;
    local_218 = (fVar3 / fVar7 + 1.0) * 0.5;
    if (fVar4 < 0.0) {
      local_214 = 1.4013e-45;
    }
    else {
      local_214 = 0.0;
    }
  }
  fVar2 = in_EAX[6];
  fVar3 = in_EAX[7];
  fVar4 = in_EAX[8];
  fVar6 = ABS(fVar2);
  fVar8 = ABS(fVar3);
  fVar7 = ABS(fVar4);
  if ((fVar7 < fVar6) || (fVar7 < fVar8)) {
    if (fVar8 < fVar6) {
      local_1f8 = (fVar3 / fVar2 + 1.0) * 0.5;
      local_1f4 = (fVar4 / fVar6 + 1.0) * 0.5;
      iVar12 = 2;
      if (fVar2 < 0.0) {
        iVar12 = 3;
      }
    }
    else {
      local_1f8 = (fVar4 / fVar3 + 1.0) * 0.5;
      local_1f4 = (fVar2 / fVar8 + 1.0) * 0.5;
      if (fVar3 < 0.0) {
        iVar12 = 5;
      }
      else {
        iVar12 = 4;
      }
    }
  }
  else {
    local_1f8 = (fVar2 / fVar4 + 1.0) * 0.5;
    local_1f4 = (fVar3 / fVar7 + 1.0) * 0.5;
    if (fVar4 < 0.0) {
      iVar12 = 1;
    }
    else {
      iVar12 = 0;
    }
  }
  local_230 = in_EAX[9];
  local_22c = (void *)in_EAX[10];
  local_234 = in_EAX[0xb];
  local_224 = ABS(local_230);
  local_220 = ABS((float)local_22c);
  local_228 = (float *)ABS(local_234);
  if (((float)local_228 < local_224) || ((float)local_228 < local_220)) {
    if (local_220 < local_224) {
      local_204 = ((float)local_22c / local_230 + 1.0) * 0.5;
      local_200 = (local_234 / local_224 + 1.0) * 0.5;
      iVar9 = 2;
      if (local_230 < 0.0) {
        iVar9 = 3;
      }
    }
    else {
      local_204 = (local_234 / (float)local_22c + 1.0) * 0.5;
      local_200 = (local_230 / local_220 + 1.0) * 0.5;
      if ((float)local_22c < 0.0) {
        iVar9 = 5;
      }
      else {
        iVar9 = 4;
      }
    }
  }
  else {
    local_204 = (local_230 / local_234 + 1.0) * 0.5;
    local_200 = ((float)local_22c / (float)local_228 + 1.0) * 0.5;
    if (local_234 < 0.0) {
      iVar9 = 1;
    }
    else {
      iVar9 = 0;
    }
  }
  if ((((float)iVar11 == local_214) && (iVar11 == iVar12)) && (iVar11 == iVar9)) {
    pvVar1 = (void *)((int)this + iVar11 * 0x14);
    FUN_00fab230(pvVar1);
    iVar11 = *(int *)((int)pvVar1 + 4);
    piVar13 = (int *)(iVar11 + -0x110);
    FUN_00fa4730(piVar13,4);
    pfVar10 = (float *)*piVar13;
    *pfVar10 = local_210;
    pfVar10[1] = local_20c;
    iVar12 = *piVar13;
    *(undefined4 *)(iVar12 + 8) = *param_1;
    *(undefined4 *)(iVar12 + 0xc) = param_1[1];
    *(undefined4 *)(*piVar13 + 0x10) = *param_2;
    iVar12 = *piVar13;
    *(float *)(iVar12 + 0x14) = local_21c;
    *(float *)(iVar12 + 0x18) = local_218;
    iVar12 = *piVar13;
    *(undefined4 *)(iVar12 + 0x1c) = param_1[2];
    *(undefined4 *)(iVar12 + 0x20) = param_1[3];
    *(undefined4 *)(*piVar13 + 0x24) = param_2[1];
    iVar12 = *piVar13;
    *(float *)(iVar12 + 0x28) = local_1f8;
    *(float *)(iVar12 + 0x2c) = local_1f4;
    iVar12 = *piVar13;
    *(undefined4 *)(iVar12 + 0x30) = param_1[4];
    *(undefined4 *)(iVar12 + 0x34) = param_1[5];
    *(undefined4 *)(*piVar13 + 0x38) = param_2[2];
    iVar12 = *piVar13;
    *(float *)(iVar12 + 0x3c) = local_204;
    *(float *)(iVar12 + 0x40) = local_200;
    iVar12 = *piVar13;
    *(undefined4 *)(iVar12 + 0x44) = param_1[6];
    *(undefined4 *)(iVar12 + 0x48) = param_1[7];
    *(undefined4 *)(*piVar13 + 0x4c) = param_2[3];
    *(undefined4 *)(iVar11 + -0x6c) = *param_3;
    *(undefined4 *)(iVar11 + -0x68) = param_3[1];
    *(undefined4 *)(iVar11 + -100) = param_3[2];
    FUN_00fafda0(piVar13);
    FUN_00faff10(piVar13);
    return;
  }
  local_230 = 0.0;
  local_22c = this;
  do {
    local_220 = *in_EAX;
    local_234 = 5.60519e-45;
    local_1fc = 1.0 / SQRT(local_220 * local_220 + in_EAX[1] * in_EAX[1] + in_EAX[2] * in_EAX[2]);
    local_204 = local_1fc * local_220;
    local_200 = in_EAX[1] * local_1fc;
    local_1fc = local_1fc * in_EAX[2];
    local_1ac = *param_2;
    local_1d0[3] = in_EAX[3];
    local_1b4 = *param_1;
    local_1b0 = param_1[1];
    local_1f0 = 1.0 / SQRT(local_1d0[3] * local_1d0[3] + in_EAX[4] * in_EAX[4] +
                           in_EAX[5] * in_EAX[5]);
    local_1f4 = in_EAX[4] * local_1f0;
    local_1f8 = local_1d0[3] * local_1f0;
    local_1e4 = in_EAX[6];
    local_190 = param_2[1];
    local_1f0 = in_EAX[5] * local_1f0;
    local_198 = param_1[2];
    local_194 = param_1[3];
    iVar11 = 0;
    local_20c = 1.0 / SQRT(local_1e4 * local_1e4 + in_EAX[7] * in_EAX[7] + in_EAX[8] * in_EAX[8]);
    local_210 = local_1e4 * local_20c;
    local_1ec = in_EAX[9];
    local_208 = local_20c * in_EAX[8];
    local_20c = local_20c * in_EAX[7];
    local_174 = param_2[2];
    local_17c = param_1[4];
    local_178 = param_1[5];
    local_228 = (float *)(1.0 / SQRT(local_1ec * local_1ec + in_EAX[10] * in_EAX[10] +
                                     in_EAX[0xb] * in_EAX[0xb]));
    local_218 = (float)local_228 * in_EAX[10];
    local_21c = local_1ec * (float)local_228;
    local_214 = (float)local_228 * in_EAX[0xb];
    local_158 = param_2[3];
    local_160 = param_1[6];
    local_15c = param_1[7];
    local_1c0 = local_204;
    local_1bc = local_200;
    local_1b8 = local_1fc;
    local_1a4 = local_1f8;
    local_1a0 = local_1f4;
    local_19c = local_1f0;
    local_188 = local_210;
    local_184 = local_20c;
    local_180 = local_208;
    local_16c = local_21c;
    local_168 = local_218;
    local_164 = local_214;
    do {
      if (local_234 == 0.0) break;
      FUN_00fc2c70(&local_1c0,(int *)&local_234,
                   (float *)(&DAT_016d6fa8 + (iVar11 + (int)local_230 * 4) * 0xc));
      iVar11 = iVar11 + 1;
    } while (iVar11 < 4);
    if (2 < (int)local_234) {
      FUN_00fab230(local_22c);
      iVar12 = *(int *)((int)local_22c + 4);
      piVar13 = (int *)(iVar12 + -0x110);
      FUN_00fa4730(piVar13,(uint)local_234);
      iVar11 = ((int)local_230 >> 1) * 4;
      if (((uint)local_230 & 1) == 0) {
        local_1e0[0] = 1.0;
      }
      else {
        local_1e0[0] = -1.0;
      }
      bVar5 = (&DAT_01490409)[iVar11];
      local_1e0[1] = 1.0;
      local_1e0[2] = local_1e0[0];
      fVar2 = local_1e0[(byte)(&DAT_01490408)[iVar11]];
      fVar3 = local_1e0[bVar5];
      fVar4 = local_1e0[(byte)(&DAT_0149040a)[iVar11]];
      local_224 = 0.0;
      if (0 < (int)local_234) {
        local_228 = local_1d0 + (byte)(&DAT_01490408)[iVar11];
        local_1e8 = local_1d0 + (byte)(&DAT_0149040a)[iVar11];
        local_1d4 = local_1d0 + bVar5;
        iVar11 = 0;
        pfVar10 = &local_1bc;
        do {
          *local_228 = pfVar10[-1] * fVar2;
          local_1d0[bVar5] = fVar3 * *pfVar10;
          *local_1e8 = pfVar10[1] * fVar4;
          iVar9 = *piVar13;
          *(float *)(iVar9 + iVar11) = ((1.0 / local_1d0[2]) * local_1d0[0] + 1.0) * 0.5;
          ((float *)(iVar9 + iVar11))[1] = ((1.0 / local_1d0[2]) * local_1d0[1] + 1.0) * 0.5;
          iVar9 = *piVar13;
          *(float *)(iVar9 + 8 + iVar11) = pfVar10[2];
          *(float *)(iVar9 + 0xc + iVar11) = pfVar10[3];
          *(float *)(*piVar13 + 0x10 + iVar11) = pfVar10[4];
          local_224 = (float)((int)local_224 + 1);
          pfVar10 = pfVar10 + 7;
          iVar11 = iVar11 + 0x14;
        } while ((int)local_224 < (int)local_234);
      }
      *(undefined4 *)(iVar12 + -0x6c) = *param_3;
      *(undefined4 *)(iVar12 + -0x68) = param_3[1];
      *(undefined4 *)(iVar12 + -100) = param_3[2];
      FUN_00fafda0(piVar13);
      FUN_00faff10(piVar13);
    }
    local_22c = (void *)((int)local_22c + 0x14);
    local_230 = (float)((int)local_230 + 1);
    if (5 < (int)local_230) {
      return;
    }
  } while( true );
#endif

// FUN_00fabd60 @ 0x00fabd60 (SporeApp(V2).c:1852665) [ci_lift, frame]
void FUN_00fabd60_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x1e0);
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  float fVar14;
#define local_1e0 GHIDRA_FVAR(float, 0x1e0)
#define local_1dc GHIDRA_FVAR(float, 0x1dc)
#define local_1d8 GHIDRA_FVAR(float, 0x1d8)
#define local_1d4 GHIDRA_FVAR(float, 0x1d4)
#define local_1d0 GHIDRA_FVAR(float, 0x1d0)
#define local_1cc GHIDRA_FVAR(float, 0x1cc)
#define local_1c8 GHIDRA_FVAR(float, 0x1c8)
#define local_1c4 GHIDRA_FVAR(undefined4, 0x1c4)
#define local_1c0 GHIDRA_FVAR(undefined4, 0x1c0)
#define local_1bc GHIDRA_FVAR(undefined4, 0x1bc)
#define local_1b8 GHIDRA_FVAR(undefined4, 0x1b8)
#define local_1b4 GHIDRA_FVAR(float, 0x1b4)
#define local_1b0 GHIDRA_FVAR(float, 0x1b0)
#define local_1ac GHIDRA_FVAR(float, 0x1ac)
#define local_1a8 GHIDRA_FVAR(float, 0x1a8)
#define local_1a4 GHIDRA_FVAR(float, 0x1a4)
#define local_1a0 GHIDRA_FVAR(float, 0x1a0)
#define local_19c GHIDRA_FVAR(undefined4, 0x19c)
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
#define local_13c GHIDRA_FVAR(undefined4, 0x13c)
#define local_138 GHIDRA_FVAR(void *, 0x138)
#define local_134 GHIDRA_FVAR(undefined4, 0x134)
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
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_7c GHIDRA_FARR(int, [2], 0x7c)
#define local_74 GHIDRA_FARR(undefined4, [28], 0x74)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar7 = 5;
  puVar12 = local_74;
  do {
    puVar12[-2] = 0;
    puVar12[-1] = 0;
    *puVar12 = 0;
    puVar12 = puVar12 + 5;
    iVar7 = iVar7 + -1;
  } while (-1 < iVar7);
  iVar7 = (*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0x24;
  iVar11 = 0;
  local_1e0 = 0.0;
  local_138 = this;
  if (0 < iVar7) {
    iVar1 = iVar7 + -1;
    do {
      pfVar2 = (float *)(*(int *)(param_2 + 4) + iVar11 * 0x24);
      pfVar9 = pfVar2;
      if (iVar11 != 0) {
        pfVar9 = pfVar2 + -9;
      }
      pfVar8 = pfVar2;
      if (iVar11 != iVar1) {
        pfVar8 = pfVar2 + 9;
      }
      fVar14 = *pfVar2;
      fVar3 = *pfVar9;
      local_14c = pfVar2[2] * pfVar9[1] - pfVar2[1] * pfVar9[2];
      local_148 = fVar14 * pfVar9[2] - pfVar2[2] * fVar3;
      local_144 = pfVar2[1] * fVar3 - fVar14 * pfVar9[1];
      local_198 = 1.0 / SQRT(local_148 * local_148 + local_144 * local_144 + local_14c * local_14c +
                             1e-08);
      local_194 = local_148 * local_198;
      local_190 = local_144 * local_198;
      local_198 = local_198 * local_14c;
      fVar4 = *pfVar8;
      local_1b4 = pfVar2[1] * pfVar8[2] - pfVar2[2] * pfVar8[1];
      local_1b0 = pfVar2[2] * fVar4 - fVar14 * pfVar8[2];
      local_1ac = fVar14 * pfVar8[1] - pfVar2[1] * fVar4;
      fVar6 = 1.0 / SQRT(local_1ac * local_1ac + local_1b0 * local_1b0 + local_1b4 * local_1b4 +
                         1e-08);
      if ((iVar11 == 0) || (iVar11 == iVar1)) {
        local_134 = 0xbf800000;
        fVar14 = -1.0;
      }
      else {
        local_130 = pfVar8[1] - pfVar2[1];
        local_15c = fVar4 - fVar14;
        local_1a8 = fVar3 - fVar14;
        local_124 = pfVar8[2] - pfVar2[2];
        local_1a0 = pfVar9[2] - pfVar2[2];
        local_1a4 = pfVar9[1] - pfVar2[1];
        local_19c = 0xbf800000;
        local_13c = 0x3f7fbe77;
        fVar14 = (local_1a8 * local_15c + local_1a4 * local_130 + local_1a0 * local_124) /
                 (SQRT(local_1a8 * local_1a8 + local_1a4 * local_1a4 + local_1a0 * local_1a0) *
                 SQRT(local_124 * local_124 + local_130 * local_130 + local_15c * local_15c));
        if (fVar14 <= -1.0) {
          fVar14 = -1.0;
        }
        local_12c = local_15c;
        local_128 = local_130;
        local_120 = local_124;
        local_118 = local_1a8;
        local_114 = local_1a4;
        local_110 = local_1a0;
        local_e8 = fVar14;
        if (0.999 <= fVar14) {
          fVar14 = 0.999;
          local_e8 = 0.999;
        }
      }
      local_18c = *pfVar2;
      local_188 = fVar6 * local_1b4 + local_198;
      local_180 = local_1ac * fVar6 + local_190;
      local_184 = local_1b0 * fVar6 + local_194;
      fVar3 = 1.0 / SQRT(pfVar2[1] * pfVar2[1] + local_18c * local_18c + pfVar2[2] * pfVar2[2]);
      local_168 = local_18c * fVar3 * 500.0;
      local_164 = fVar3 * pfVar2[1] * 500.0;
      local_160 = fVar3 * pfVar2[2] * 500.0;
      local_11c = SQRT(2.0 / (1.0 - fVar14));
      fVar14 = 1.0 / SQRT(local_184 * local_184 + local_180 * local_180 + local_188 * local_188);
      local_158 = fVar14 * local_188 * local_11c * 6.0;
      local_154 = local_184 * fVar14 * local_11c * 6.0;
      local_150 = local_180 * fVar14 * local_11c * 6.0;
      if (0 < iVar11) {
        local_10c = local_1dc - local_1d0;
        local_108 = local_1d8 - local_1cc;
        local_b0 = local_1d4 - local_1c8;
        local_d8 = 0xbf800000;
        local_d4 = local_1e0;
        if (iVar11 == 1) {
          local_1c4 = 0;
        }
        else {
          local_1c4 = 0x3f800000;
        }
        local_f4 = local_1d0 + local_1dc;
        local_f0 = local_1d8 + local_1cc;
        local_a4 = local_1d4 + local_1c8;
        local_1c0 = 0x3f800000;
        local_d0 = 0x3f800000;
        local_cc = local_1e0;
        if (iVar11 == 1) {
          local_1c0 = 0;
        }
        local_17c = local_168 - local_1dc;
        local_174 = local_164 - local_1d8;
        local_170 = local_160 - local_1d4;
        local_9c = local_154 + local_164;
        local_a0 = local_158 + local_168;
        local_98 = local_150 + local_160;
        local_c8 = 0x3f800000;
        local_1e0 = SQRT(local_17c * local_17c + local_174 * local_174 + local_170 * local_170) +
                    local_1e0;
        if (iVar11 == iVar1) {
          local_1bc = 0;
        }
        else {
          local_1bc = 0x3f800000;
        }
        local_90 = local_164 - local_154;
        local_c0 = 0xbf800000;
        local_94 = local_168 - local_158;
        local_8c = local_160 - local_150;
        if (iVar11 == iVar1) {
          local_1b8 = 0;
        }
        else {
          local_1b8 = 0x3f800000;
        }
        local_f8 = param_1;
        local_fc = SQRT(local_170 * local_170 + local_174 * local_174 + local_17c * local_17c);
        local_178 = local_17c;
        local_16c = local_170;
        local_140 = local_174;
        local_100 = local_1e0;
        local_c4 = local_1e0;
        local_bc = local_1e0;
        local_b8 = local_10c;
        local_b4 = local_108;
        local_ac = local_f4;
        local_a8 = local_f0;
        local_84 = local_9c;
        FUN_00fab2b0(local_7c,&local_d8,&local_1c4,&local_100);
      }
      local_1dc = local_168;
      local_1d8 = local_164;
      local_1d4 = local_160;
      local_1d0 = local_158;
      local_1cc = local_154;
      local_1c8 = local_150;
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar7);
  }
  piVar10 = local_7c;
  puVar12 = (undefined4 *)((int)local_138 + 0x118);
  iVar7 = 6;
  do {
    if ((void *)*puVar12 != (void *)0x0) {
      FUN_00fb7920((void *)*puVar12,piVar10);
    }
    puVar12 = puVar12 + 1;
    piVar10 = piVar10 + 5;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  piVar10 = &local_4;
  iVar7 = 5;
  do {
    piVar5 = (int *)piVar10[-4];
    piVar13 = piVar10 + -5;
    piVar10 = piVar10 + -5;
    for (piVar13 = (int *)*piVar13; piVar13 < piVar5; piVar13 = piVar13 + 0x44) {
      iVar11 = *piVar13;
      if ((iVar11 != 0) && (iVar11 != piVar13[4])) {
        FUN_00f47380(iVar11);
      }
    }
    iVar11 = *piVar10;
    if ((iVar11 != 0) && (*(int *)(iVar11 + -4) != 0)) {
      FUN_00f47380(iVar11);
    }
    iVar7 = iVar7 + -1;
  } while (-1 < iVar7);
  return;
}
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
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_e8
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
#undef local_84
#undef local_7c
#undef local_74
#undef local_4

// FUN_00fac5c0 @ 0x00fac5c0 (SporeApp(V2).c:1852957) [ci_lift, frame]
void FUN_00fac5c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x1f8);
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  float fVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  float fVar15;
#define local_1f8 GHIDRA_FVAR(uint, 0x1f8)
#define local_1f4 GHIDRA_FVAR(float, 0x1f4)
#define local_1f0 GHIDRA_FVAR(float, 0x1f0)
#define local_1ec GHIDRA_FVAR(float, 0x1ec)
#define local_1e8 GHIDRA_FVAR(float, 0x1e8)
#define local_1e4 GHIDRA_FVAR(float, 0x1e4)
#define local_1e0 GHIDRA_FVAR(float, 0x1e0)
#define local_1dc GHIDRA_FVAR(float, 0x1dc)
#define local_1d8 GHIDRA_FVAR(undefined4, 0x1d8)
#define local_1d4 GHIDRA_FVAR(undefined4, 0x1d4)
#define local_1d0 GHIDRA_FVAR(undefined4, 0x1d0)
#define local_1cc GHIDRA_FVAR(undefined4, 0x1cc)
#define local_1c8 GHIDRA_FVAR(float, 0x1c8)
#define local_1c4 GHIDRA_FVAR(float, 0x1c4)
#define local_1c0 GHIDRA_FVAR(float, 0x1c0)
#define local_1bc GHIDRA_FVAR(float, 0x1bc)
#define local_1b8 GHIDRA_FVAR(float, 0x1b8)
#define local_1b4 GHIDRA_FVAR(float, 0x1b4)
#define local_1b0 GHIDRA_FVAR(undefined4, 0x1b0)
#define local_1ac GHIDRA_FVAR(float, 0x1ac)
#define local_1a8 GHIDRA_FVAR(float, 0x1a8)
#define local_1a4 GHIDRA_FVAR(float, 0x1a4)
#define local_1a0 GHIDRA_FVAR(undefined4, 0x1a0)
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
#define local_160 GHIDRA_FVAR(int, 0x160)
#define local_15c GHIDRA_FVAR(float, 0x15c)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_154 GHIDRA_FVAR(float, 0x154)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define local_148 GHIDRA_FVAR(float, 0x148)
#define local_144 GHIDRA_FVAR(float, 0x144)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FVAR(int *, 0x13c)
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FVAR(undefined4, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(uint, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(undefined4, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(undefined4, 0xcc)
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
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_88 GHIDRA_FARR(int, [2], 0x88)
#define local_80 GHIDRA_FARR(undefined4, [28], 0x80)
#define local_10 GHIDRA_FARR(int, [3], 0x10)
  
  piVar12 = (int *)(param_1 + 0x118);
  iVar14 = 6;
  local_160 = param_1;
  local_13c = piVar12;
  do {
    iVar9 = iVar14;
    if (*piVar12 != 0) {
      QuadFree(*piVar12);
    }
    piVar12 = piVar12 + 1;
    iVar14 = iVar9 + -1;
  } while (iVar14 != 0);
  iVar9 = iVar9 + 4;
  puVar8 = local_80;
  do {
    puVar8[-2] = 0;
    puVar8[-1] = 0;
    *puVar8 = 0;
    puVar8 = puVar8 + 5;
    iVar9 = iVar9 + -1;
  } while (-1 < iVar9);
  local_1f8 = 0;
  if (*(int *)(param_1 + 700) - *(int *)(param_1 + 0x2b8) >> 2 != 0) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x2b8) + local_1f8 * 4) != 0) {
        iVar14 = *(int *)(*(int *)(param_1 + 0x2b8) + local_1f8 * 4);
        iVar14 = (*(int *)(iVar14 + 8) - *(int *)(iVar14 + 4)) / 0x24;
        iVar9 = 0;
        local_1f4 = 0.0;
        if (0 < iVar14) {
          do {
            iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x2b8) + local_1f8 * 4) + 4);
            iVar7 = iVar9 * 0x24;
            local_120 = *(float *)(iVar4 + 0xc + iVar7);
            pfVar1 = (float *)(iVar4 + iVar7);
            pfVar11 = pfVar1;
            if (iVar9 != 0) {
              pfVar11 = (float *)(*(int *)(*(int *)(*(int *)(param_1 + 0x2b8) + local_1f8 * 4) + 4)
                                  + -0x24 + iVar7);
            }
            pfVar10 = pfVar1;
            if (iVar9 != iVar14 + -1) {
              pfVar10 = (float *)(*(int *)(*(int *)(*(int *)(param_1 + 0x2b8) + local_1f8 * 4) + 4)
                                  + 0x24 + iVar7);
              param_1 = local_160;
            }
            fVar15 = *pfVar11;
            local_150 = pfVar11[1] * pfVar1[2] - pfVar11[2] * pfVar1[1];
            fVar2 = *pfVar1;
            local_14c = pfVar11[2] * fVar2 - fVar15 * pfVar1[2];
            local_148 = fVar15 * pfVar1[1] - pfVar11[1] * fVar2;
            fVar3 = *pfVar10;
            local_19c = 1.0 / SQRT(local_14c * local_14c +
                                   local_148 * local_148 + local_150 * local_150 + 1e-08);
            local_194 = local_148 * local_19c;
            local_198 = local_14c * local_19c;
            local_19c = local_19c * local_150;
            local_12c = pfVar10[2] * pfVar1[1] - pfVar10[1] * pfVar1[2];
            local_128 = fVar3 * pfVar1[2] - pfVar10[2] * fVar2;
            local_124 = pfVar10[1] * fVar2 - fVar3 * pfVar1[1];
            fVar6 = 1.0 / SQRT(local_124 * local_124 + local_128 * local_128 + local_12c * local_12c
                               + 1e-08);
            if ((iVar9 == 0) || (iVar9 == iVar14 + -1)) {
              local_1a0 = 0xbf800000;
              fVar15 = -1.0;
            }
            else {
              local_1b8 = pfVar10[1] - pfVar1[1];
              local_1bc = fVar3 - fVar2;
              local_1c8 = fVar15 - fVar2;
              local_1b4 = pfVar10[2] - pfVar1[2];
              local_1c0 = pfVar11[2] - pfVar1[2];
              local_1c4 = pfVar11[1] - pfVar1[1];
              local_130 = 0xbf800000;
              local_1b0 = 0x3f7fbe77;
              fVar15 = (local_1c8 * local_1bc + local_1c4 * local_1b8 + local_1c0 * local_1b4) /
                       (SQRT(local_1c8 * local_1c8 + local_1c4 * local_1c4 + local_1c0 * local_1c0)
                       * SQRT(local_1b4 * local_1b4 + local_1b8 * local_1b8 + local_1bc * local_1bc)
                       );
              if (fVar15 <= -1.0) {
                fVar15 = -1.0;
              }
              local_1ac = local_1c8;
              local_1a8 = local_1c4;
              local_1a4 = local_1c0;
              local_140 = local_1b4;
              local_134 = local_1bc;
              local_11c = local_1b8;
              local_f4 = fVar15;
              if (0.999 <= fVar15) {
                fVar15 = 0.999;
                local_f4 = 0.999;
              }
            }
            local_138 = *pfVar1;
            local_18c = fVar6 * local_12c + local_19c;
            local_184 = local_124 * fVar6 + local_194;
            local_188 = local_128 * fVar6 + local_198;
            fVar2 = 1.0 / SQRT(local_138 * local_138 + pfVar1[1] * pfVar1[1] + pfVar1[2] * pfVar1[2]
                              );
            local_164 = fVar2 * pfVar1[2] * 500.0;
            local_16c = fVar2 * local_138 * 500.0;
            local_168 = fVar2 * pfVar1[1] * 500.0;
            local_190 = SQRT(2.0 / (1.0 - fVar15));
            fVar15 = 1.0 / SQRT(local_188 * local_188 +
                                local_184 * local_184 + local_18c * local_18c);
            local_15c = fVar15 * local_18c * local_190 * 6.0 * local_120;
            local_158 = local_188 * fVar15 * local_190 * 6.0 * local_120;
            local_154 = local_184 * fVar15 * local_190 * 6.0 * local_120;
            if (0 < iVar9) {
              local_118 = local_1f0 - local_1e4;
              local_114 = local_1ec - local_1e0;
              local_bc = local_1e8 - local_1dc;
              local_e4 = 0xbf800000;
              local_e0 = local_1f4;
              if (iVar9 == 1) {
                local_1d8 = 0;
              }
              else {
                local_1d8 = 0x3f800000;
              }
              local_100 = local_1e4 + local_1f0;
              local_fc = local_1ec + local_1e0;
              local_b0 = local_1e8 + local_1dc;
              local_1d4 = 0x3f800000;
              local_dc = 0x3f800000;
              local_d8 = local_1f4;
              if (iVar9 == 1) {
                local_1d4 = 0;
              }
              local_180 = local_16c - local_1f0;
              local_178 = local_168 - local_1ec;
              local_174 = local_164 - local_1e8;
              local_a8 = local_158 + local_168;
              local_ac = local_15c + local_16c;
              local_a4 = local_154 + local_164;
              local_d4 = 0x3f800000;
              local_1f4 = SQRT(local_180 * local_180 + local_178 * local_178 + local_174 * local_174
                              ) + local_1f4;
              if (iVar9 == iVar14 + -1) {
                local_1d0 = 0;
              }
              else {
                local_1d0 = 0x3f800000;
              }
              local_a0 = local_16c - local_15c;
              local_cc = 0xbf800000;
              local_9c = local_168 - local_158;
              local_98 = local_164 - local_154;
              if (iVar9 == iVar14 + -1) {
                local_1cc = 0;
              }
              else {
                local_1cc = 0x3f800000;
              }
              local_104 = local_1f8;
              local_108 = SQRT(local_174 * local_174 + local_178 * local_178 + local_180 * local_180
                              );
              local_17c = local_180;
              local_170 = local_174;
              local_144 = local_178;
              local_10c = local_1f4;
              local_d0 = local_1f4;
              local_c8 = local_1f4;
              local_c4 = local_118;
              local_c0 = local_114;
              local_b8 = local_100;
              local_b4 = local_fc;
              local_90 = local_a8;
              FUN_00fab2b0(local_88,&local_e4,&local_1d8,&local_10c);
            }
            local_1f0 = local_16c;
            local_1ec = local_168;
            local_1e8 = local_164;
            local_1e4 = local_15c;
            local_1e0 = local_158;
            local_1dc = local_154;
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar14);
        }
      }
      local_1f8 = local_1f8 + 1;
    } while (local_1f8 < (uint)(*(int *)(param_1 + 700) - *(int *)(param_1 + 0x2b8) >> 2));
  }
  piVar12 = local_88;
  iVar14 = 6;
  piVar13 = local_13c;
  do {
    if ((void *)*piVar13 != (void *)0x0) {
      TC1_QuadReset((void *)*piVar13,piVar12);
    }
    piVar13 = piVar13 + 1;
    piVar12 = piVar12 + 5;
    iVar14 = iVar14 + -1;
  } while (iVar14 != 0);
  piVar12 = local_10;
  iVar14 = 5;
  do {
    piVar5 = (int *)piVar12[-4];
    piVar13 = piVar12 + -5;
    piVar12 = piVar12 + -5;
    for (piVar13 = (int *)*piVar13; piVar13 < piVar5; piVar13 = piVar13 + 0x44) {
      iVar9 = *piVar13;
      if ((iVar9 != 0) && (iVar9 != piVar13[4])) {
        FUN_00f47380(iVar9);
      }
    }
    iVar9 = *piVar12;
    if ((iVar9 != 0) && (*(int *)(iVar9 + -4) != 0)) {
      FUN_00f47380(iVar9);
    }
    iVar14 = iVar14 + -1;
  } while (-1 < iVar14);
  return;
}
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
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f4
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
#undef local_90
#undef local_88
#undef local_80
#undef local_10

// FUN_00facef0 @ 0x00facef0 (SporeApp(V2).c:1853282)
int FUN_00facef0(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = FUN_00fa3ba0((int)this);
  *(int *)(*(int *)((int)this + 0x2b8) + iVar1 * 4) = param_1;
  FUN_00fabd60(this,iVar1,param_1);
  return iVar1;
}

// FUN_00facfc0 @ 0x00facfc0 (SporeApp(V2).c:1853295)
void FUN_00facfc0(int param_1)
{
  int iVar1;
  
  iVar1 = 0x118;
  do {
    FUN_00fb4a50(*(void **)(*(int *)(param_1 + 0x78) + iVar1),param_1);
    iVar1 = iVar1 + 4;
  } while (iVar1 < 0x130);
  *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) | 0x10;
  return;
}

// FUN_00fad000 @ 0x00fad000 (SporeApp(V2).c:1853311)
void FUN_00fad000(int param_1)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0x118;
  do {
    piVar1 = (int *)(*(int *)(param_1 + 0x78) + iVar2);
    if (*piVar1 != 0) {
      FUN_00fb3660((void *)*piVar1,param_1);
    }
    iVar2 = iVar2 + 4;
  } while (iVar2 < 0x130);
  *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) & 0xffffffef;
  return;
}

// do_move_start_2e91e0 @ 0x00fad040 (SporeApp(V2).c:1853331) [ci_lift, unknown_ret]
undefined4 do_move_start_2e91e0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 3;
    puVar1 = param_1 + 3;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
      }
      param_1 = param_1 + 5;
      puVar1 = puVar1 + 5;
      param_3 = param_3 + 5;
      puVar2 = puVar2 + 5;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fad0a0 @ 0x00fad0a0 (SporeApp(V2).c:1853359)
void FUN_00fad0a0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar1 = param_3 + 3;
    puVar2 = param_1 + 3;
    do {
      *param_3 = *param_1;
      puVar1[-2] = puVar2[-2];
      param_1 = param_1 + 5;
      param_3 = param_3 + 5;
      puVar1[-1] = puVar2[-1];
      *puVar1 = *puVar2;
      puVar1[1] = puVar2[1];
      puVar1 = puVar1 + 5;
      puVar2 = puVar2 + 5;
    } while (param_1 != param_2);
  }
  return;
}

// FUN_00fad0f0 @ 0x00fad0f0 (SporeApp(V2).c:1853385)
void FUN_00fad0f0(int param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_2 != param_1) {
    puVar1 = (undefined4 *)(param_2 + 0xc);
    puVar2 = (undefined4 *)(param_3 + 0xc);
    do {
      *(undefined4 *)(param_3 + -0x14) = *(undefined4 *)(param_2 + -0x14);
      param_2 = param_2 + -0x14;
      puVar2[-7] = puVar1[-7];
      param_3 = param_3 + -0x14;
      puVar2[-6] = puVar1[-6];
      puVar2[-5] = puVar1[-5];
      puVar2[-4] = puVar1[-4];
      puVar1 = puVar1 + -5;
      puVar2 = puVar2 + -5;
    } while (param_2 != param_1);
  }
  return;
}

// FUN_00fad140 @ 0x00fad140 (SporeApp(V2).c:1853411)
uint FUN_00fad140(void *this, int param_1, int *param_2)
{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  
  uVar3 = 0;
  uVar2 = 0;
  if ((*(int *)((int)this + 0x84) - *(int *)((int)this + 0x80)) / 0x14 != 0) {
    piVar1 = *(int **)((int)this + 0x80);
    piVar4 = piVar1;
    do {
      if (param_1 == *piVar4) {
        piVar4 = piVar1 + uVar3 * 5 + 1;
        *param_2 = piVar1[uVar3 * 5 + 1];
        param_2[1] = piVar4[1];
        param_2[2] = piVar4[2];
        param_2[3] = piVar4[3];
        return CONCAT31((int3)((uint)piVar4 >> 8),1);
      }
      uVar2 = (*(int *)((int)this + 0x84) - (int)piVar1) / 0x14;
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 5;
    } while (uVar3 < uVar2);
  }
  return uVar2 & 0xffffff00;
}

// FUN_00fad1d0 @ 0x00fad1d0 (SporeApp(V2).c:1853443) [frame]
void FUN_00fad1d0(ushort *param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
#define local_24 GHIDRA_FARR(float, [4], 0x24)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_0041cb40(local_24,(undefined4 *)(param_1 + 10));
  local_c = *(float *)(param_1 + 2);
  local_4 = 1.0 / SQRT(local_c * local_c + *(float *)(param_1 + 4) * *(float *)(param_1 + 4) +
                       *(float *)(param_1 + 6) * *(float *)(param_1 + 6) + 1e-08);
  local_c = local_c * local_4;
  local_8 = *(float *)(param_1 + 4) * local_4;
  local_4 = *(float *)(param_1 + 6) * local_4;
  if (ABS(local_4 * local_10 + local_24[3] * local_c + local_14 * local_8) <=
      ABS(local_24[0] * local_c + local_24[1] * local_8 + local_24[2] * local_4)) {
    fVar4 = local_14 * local_4 - local_10 * local_8;
    local_24[2] = local_24[3] * local_8 - local_14 * local_c;
    local_24[1] = local_10 * local_c - local_24[3] * local_4;
    local_24[0] = 1.0 / SQRT(local_24[1] * local_24[1] + local_24[2] * local_24[2] + fVar4 * fVar4);
    local_24[1] = local_24[1] * local_24[0];
    local_24[2] = local_24[2] * local_24[0];
    local_24[0] = local_24[0] * fVar4;
    local_24[3] = local_24[2] * local_8 - local_24[1] * local_4;
    local_14 = local_24[0] * local_4 - local_24[2] * local_c;
    local_10 = local_24[1] * local_c - local_24[0] * local_8;
  }
  else {
    fVar4 = local_24[2] * local_8 - local_24[1] * local_4;
    local_10 = local_24[1] * local_c - local_24[0] * local_8;
    local_14 = local_24[0] * local_4 - local_24[2] * local_c;
    local_24[3] = 1.0 / SQRT(local_14 * local_14 + local_10 * local_10 + fVar4 * fVar4);
    local_14 = local_14 * local_24[3];
    local_10 = local_10 * local_24[3];
    local_24[3] = local_24[3] * fVar4;
    local_24[0] = local_14 * local_4 - local_10 * local_8;
    local_24[1] = local_10 * local_c - local_4 * local_24[3];
    local_24[2] = local_8 * local_24[3] - local_14 * local_c;
  }
  *param_1 = *param_1 | 2;
  param_1[1] = param_1[1] + 1;
  pfVar2 = local_24;
  pfVar3 = (float *)(param_1 + 10);
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar3 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar3 = pfVar3 + 1;
  }
  return;
}
#undef local_24
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00fad4f0 @ 0x00fad4f0 (SporeApp(V2).c:1853503)
void FUN_00fad4f0(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_01491080;
  if (param_1[0x4a] != 0) {
    piVar2 = (int *)(param_1[0x4a] + 8);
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
  iVar1 = param_1[0x20];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_00fad550 @ 0x00fad550 (SporeApp(V2).c:1853540) [frame, vcall_this]
bool FUN_00fad550(void *this, int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  byte bVar1;
  byte bVar2;
  int iVar3;
  void *this_00;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  float10 fVar8;
  float fVar9;
  int *piVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar3 = (**(code **)(**(int **)((int)this + 0x78) + 0xc))((void *)(*(int *)((int)this + 0x78)));
  fVar12 = *(float *)((int)this + 0x94) * 2.0 - 1.0;
  fStack_14 = (*(float *)(iVar3 + 0x40) + *(float *)(iVar3 + 0x3c)) * *(float *)(iVar3 + 0x38) +
              *(float *)(iVar3 + 0x34);
  iVar3 = ((int)*(uint *)((int)this + 0x9c) >> 1) * 4;
  fVar14 = *(float *)((int)this + 0x98) * 2.0 - 1.0;
  fVar13 = 1.0 / SQRT(fVar14 * fVar14 + fVar12 * fVar12 + 1.0);
  fVar9 = fVar13;
  if ((*(uint *)((int)this + 0x9c) & 1) != 0) {
    fVar9 = -fVar13;
  }
  bVar1 = (&DAT_01491021)[iVar3];
  bVar2 = (&DAT_01491022)[iVar3];
  afStack_c[(byte)(&DAT_01491020)[iVar3]] = fVar9 * fVar12;
  afStack_c[bVar1] = fVar13 * fVar14;
  afStack_c[bVar2] = fVar9;
  fVar8 = FUN_00f927c0(*(int *)((int)this + 0x7c),afStack_c);
  if ((float10)fStack_14 <= fVar8) {
    *(uint *)((int)this + 0xb8) = *(uint *)((int)this + 0xb8) & 0xfffffffe;
  }
  else {
    *(uint *)((int)this + 0xb8) = *(uint *)((int)this + 0xb8) | 1;
  }
  iVar5 = *(int *)((int)this + 0x84) - *(int *)((int)this + 0x80);
  iVar3 = iVar5 >> 0x1f;
  uVar7 = 0;
  if (iVar5 / 0x14 + iVar3 != iVar3) {
    piVar10 = *(int **)((int)this + 0x80);
    piVar6 = piVar10;
    do {
      if (param_1 == *piVar6) {
        fStack_14 = (float)(&DAT_016ca3d4)[piVar10[uVar7 * 5] * 2];
        uStack_10 = (&DAT_016ca3d8)[piVar10[uVar7 * 5] * 2];
        fVar12 = (float)piVar10[uVar7 * 5 + 1];
        fVar13 = (float)piVar10[uVar7 * 5 + 2];
        fVar14 = (float)piVar10[uVar7 * 5 + 3];
        fVar9 = (float)piVar10[uVar7 * 5 + 4];
        piVar10 = *(int **)((int)this + 0x78);
        uVar7 = *(uint *)(*(int *)((int)this + 0x80) + uVar7 * 0x14);
        pfVar11 = &fStack_14;
        this_00 = (void *)FUN_00f48a70();
        uVar4 = FUN_00f691d0(this_00,piVar10,(int)this,pfVar11,uVar7,fVar12,fVar13,fVar14,fVar9,
                             param_2);
        return (char)uVar4 != '\0';
      }
      uVar7 = uVar7 + 1;
      piVar6 = piVar6 + 5;
    } while (uVar7 < (uint)((*(int *)((int)this + 0x84) - (int)piVar10) / 0x14));
  }
  return true;
}
#undef fStack_14
#undef uStack_10
#undef afStack_c

// FUN_00fad710 @ 0x00fad710 (SporeApp(V2).c:1853616)
undefined4 * FUN_00fad710(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00fad4f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00fad730 @ 0x00fad730 (SporeApp(V2).c:1853628)
undefined4 * FUN_00fad730(undefined4 *param_1)
{
  *(undefined2 *)((int)param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  param_1[3] = DAT_016ca628;
  param_1[4] = DAT_016ca62c;
  param_1[5] = DAT_016ca630;
  param_1[6] = 0x3f800000;
  FUN_0041cb40(param_1 + 7,(undefined4 *)&DAT_016ca604);
  param_1[0x10] = 0x3f800000;
  param_1[0x11] = 0x3f800000;
  param_1[0x12] = 0x3f800000;
  param_1[0x13] = 0x3f800000;
  param_1[0x14] = 0x3f800000;
  param_1[0x15] = 0x3f800000;
  param_1[0x16] = 0x3f800000;
  param_1[0x17] = 0x3f800000;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[1] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *param_1 = &PTR_FUN_01491080;
  param_1[0x1d] = 0xffffffff;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x27] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0x3f800000;
  param_1[0x3b] = DAT_016ca5c4;
  param_1[0x3c] = DAT_016ca5c8;
  param_1[0x3d] = DAT_016ca5cc;
  param_1[0x3e] = DAT_016ca5d0;
  param_1[0x3f] = DAT_016ca5d4;
  param_1[0x40] = DAT_016ca5d8;
  param_1[0x41] = DAT_016ca5dc;
  param_1[0x42] = DAT_015b14f8;
  param_1[0x43] = DAT_015b14fc;
  param_1[0x44] = DAT_015b1500;
  param_1[0x45] = 0x3f800000;
  param_1[0x46] = DAT_015b1504;
  param_1[0x47] = DAT_015b1508;
  param_1[0x48] = DAT_015b150c;
  param_1[0x49] = 0x3f800000;
  param_1[0x4a] = 0;
  return param_1;
}

// FUN_00fad930 @ 0x00fad930 (SporeApp(V2).c:1853689)
void FUN_00fad930(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 5;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-5];
      puVar2[1] = puVar2[-4];
      puVar2[2] = puVar2[-3];
      puVar2[3] = puVar2[-2];
      puVar2[4] = puVar2[-1];
    }
    FUN_00fad0f0((int)param_1,*(int *)((int)this + 4) + -0x14,*(int *)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0x14;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00fad9f8;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0x14,"Simulator",0);
LAB_00fad9f8: ;
  puVar3 = (undefined4 *)do_move_start_2e91e0(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    puVar3[4] = param_2[4];
  }
  uVar4 = do_move_start_2e91e0(param_1,*(undefined4 **)((int)this + 4),puVar3 + 5);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 5;
  return;
}

// FUN_00fada70 @ 0x00fada70 (SporeApp(V2).c:1853753)
void FUN_00fada70(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 5;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      puVar1[4] = param_1[4];
      return;
    }
  }
  else {
    FUN_00fad930(this,puVar1,param_1);
  }
  return;
}

// FUN_00fadac0 @ 0x00fadac0 (SporeApp(V2).c:1853778) [vcall_this]
void FUN_00fadac0(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  if ((*(uint *)(param_1 + 0xb8) >> 3 & 1) == 0) {
    if ((*(uint *)(param_1 + 0xb8) >> 4 & 1) != 0) {
      FUN_00fad000(param_1);
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 0x84) - *(int *)(param_1 + 0x80);
    iVar6 = iVar4 >> 0x1f;
    uVar5 = 0;
    if (iVar4 / 0x14 + iVar6 != iVar6) {
      iVar6 = 0;
      do {
        iVar4 = (**(code **)(**(int **)(param_1 + 0x78) + 0xc))((void *)(*(int *)(param_1 + 0x78)));
        if (iVar4 != 0) {
          iVar4 = *(int *)(param_1 + 0x80) + 4 + iVar6;
          FUN_00f98620(*(void **)(param_1 + 0x78),*(int *)(*(int *)(param_1 + 0x80) + iVar6),
                       *(float *)(*(int *)(param_1 + 0x80) + 4 + iVar6),*(float *)(iVar4 + 4),
                       *(float *)(iVar4 + 8),*(float *)(iVar4 + 0xc));
        }
        uVar5 = uVar5 + 1;
        iVar6 = iVar6 + 0x14;
      } while (uVar5 < (uint)((*(int *)(param_1 + 0x84) - *(int *)(param_1 + 0x80)) / 0x14));
    }
  }
  puVar1 = *(undefined4 **)(param_1 + 0x80);
  puVar2 = *(undefined4 **)(param_1 + 0x84);
  FUN_00fad0a0(puVar2,puVar2,puVar1);
  iVar6 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x66666667) >> 0x20);
  *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + ((iVar6 >> 3) - (iVar6 >> 0x1f)) * 0x14;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  if (*(int *)(param_1 + 0x128) == 0) {
    *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
    return;
  }
  piVar3 = (int *)(*(int *)(param_1 + 0x128) + 8);
  *(undefined4 *)(param_1 + 0x128) = 0;
  LOCK();
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  LOCK();
  iVar6 = *piVar3;
  *piVar3 = *piVar3;
  UNLOCK();
  if (0 < iVar6) {
    LOCK();
    *piVar3 = *piVar3;
    UNLOCK();
    *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
    return;
  }
  LOCK();
  *piVar3 = *piVar3 + 1;
  UNLOCK();
  *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
  return;
}

// FUN_00fadc20 @ 0x00fadc20 (SporeApp(V2).c:1853848) [frame]
void FUN_00fadc20(void *this, int param_1, double param_2_)
{
  GHIDRA_FRAME(0xb8);
  float param_2 = (float)param_2_;
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FARR(float, [7], 0xac)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FARR(float, [4], 0x34)
#define local_24 GHIDRA_FARR(float, [4], 0x24)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  puVar1 = *(undefined4 **)((int)this + 0x80);
  puVar2 = *(undefined4 **)((int)this + 0x84);
  FUN_00fad0a0(puVar2,puVar2,puVar1);
  iVar9 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 0x84) = *(int *)((int)this + 0x84) + ((iVar9 >> 3) - (iVar9 >> 0x1f)) * 0x14;
  fVar12 = *(float *)(param_1 + 8);
  fVar16 = *(float *)(param_1 + 0x10);
  fVar11 = *(float *)(param_1 + 4);
  fVar13 = *(float *)(param_1 + 0xc);
  local_70 = *(float *)(param_1 + 0x18) * fVar16;
  local_6c = *(float *)(param_1 + 0x1c) * fVar16;
  local_74 = fVar16 * *(float *)(param_1 + 0x14);
  fVar14 = *(float *)(param_1 + 0x20) * fVar16 * param_2;
  fVar15 = *(float *)(param_1 + 0x24) * fVar16 * param_2;
  fVar16 = *(float *)(param_1 + 0x28) * fVar16 * param_2;
  local_48 = fVar11 - local_74;
  local_44 = fVar12 - local_70;
  local_70 = local_70 + fVar12;
  local_40 = fVar13 - local_6c;
  local_6c = local_6c + fVar13;
  fVar17 = local_48 + fVar14;
  fVar18 = local_44 + fVar15;
  fVar19 = local_40 + fVar16;
  local_74 = local_74 + fVar11;
  local_68 = local_74 + fVar14;
  local_64 = local_70 + fVar15;
  local_60 = local_6c + fVar16;
  local_70 = local_70 - fVar15;
  local_74 = local_74 - fVar14;
  local_48 = local_48 - fVar14;
  local_6c = local_6c - fVar16;
  local_44 = local_44 - fVar15;
  local_40 = local_40 - fVar16;
  fVar16 = 1.0 / SQRT(fVar18 * fVar18 + fVar19 * fVar19 + fVar17 * fVar17);
  local_24[3] = fVar16 * fVar17;
  local_14 = fVar16 * fVar18;
  local_10 = fVar16 * fVar19;
  local_34[2] = 1.0 / SQRT(local_64 * local_64 + local_60 * local_60 + local_68 * local_68);
  local_34[0] = local_34[2] * local_68;
  local_34[1] = local_34[2] * local_64;
  local_34[2] = local_34[2] * local_60;
  local_c = 1.0 / SQRT(local_70 * local_70 + local_6c * local_6c + local_74 * local_74);
  local_4 = local_c * local_6c;
  local_8 = local_c * local_70;
  local_c = local_c * local_74;
  local_24[1] = 1.0 / SQRT(local_44 * local_44 + local_40 * local_40 + local_48 * local_48);
  local_24[0] = local_24[1] * local_48;
  local_24[2] = local_24[1] * local_40;
  local_24[1] = local_24[1] * local_44;
  fVar16 = 1.0 / SQRT(fVar12 * fVar12 + fVar11 * fVar11 + fVar13 * fVar13);
  fVar17 = fVar16 * fVar12;
  fVar15 = fVar16 * fVar13;
  fVar16 = fVar16 * fVar11;
  fVar14 = 1.0 / SQRT(fVar17 * fVar17 + fVar15 * fVar15 + fVar16 * fVar16);
  *(float *)((int)this + 0xf8) = fVar14 * fVar16;
  *(float *)((int)this + 0xfc) = fVar14 * fVar17;
  *(float *)((int)this + 0x100) = fVar14 * fVar15;
  *(float *)((int)this + 0x104) =
       -(fVar14 * fVar15 * fVar13 + fVar14 * fVar16 * fVar11 + fVar14 * fVar17 * fVar12);
  fVar12 = local_24[0] * *(float *)((int)this + 0xf8) + local_24[1] * *(float *)((int)this + 0xfc) +
           local_24[2] * *(float *)((int)this + 0x100);
  if ((fVar12 != 0.0) &&
     (fVar12 = -(((*(float *)((int)this + 0xf8) + *(float *)((int)this + 0xfc) +
                  *(float *)((int)this + 0x100)) * 0.0 + *(float *)((int)this + 0x104)) / fVar12),
     0.0 <= fVar12)) {
    local_40 = fVar12 * local_24[2];
    local_48 = fVar12 * local_24[0];
    local_44 = fVar12 * local_24[1];
  }
  fVar12 = local_c * *(float *)((int)this + 0xf8) + local_8 * *(float *)((int)this + 0xfc) +
           local_4 * *(float *)((int)this + 0x100);
  if ((fVar12 != 0.0) &&
     (fVar12 = -(((*(float *)((int)this + 0xf8) + *(float *)((int)this + 0xfc) +
                  *(float *)((int)this + 0x100)) * 0.0 + *(float *)((int)this + 0x104)) / fVar12),
     0.0 <= fVar12)) {
    local_70 = fVar12 * local_8;
    local_6c = fVar12 * local_4;
    local_74 = fVar12 * local_c;
  }
  fVar12 = local_34[0] * *(float *)((int)this + 0xf8) + local_34[1] * *(float *)((int)this + 0xfc) +
           local_34[2] * *(float *)((int)this + 0x100);
  if ((fVar12 != 0.0) &&
     (fVar12 = -(((*(float *)((int)this + 0xf8) + *(float *)((int)this + 0xfc) +
                  *(float *)((int)this + 0x100)) * 0.0 + *(float *)((int)this + 0x104)) / fVar12),
     0.0 <= fVar12)) {
    local_68 = local_34[0] * fVar12;
    local_64 = local_34[1] * fVar12;
    local_60 = local_34[2] * fVar12;
  }
  fVar13 = local_6c - local_40;
  fVar16 = local_70 - local_44;
  fVar14 = local_74 - local_48;
  local_60 = local_60 - local_6c;
  local_64 = local_64 - local_70;
  local_68 = local_68 - local_74;
  fVar12 = SQRT(fVar14 * fVar14 + fVar16 * fVar16 + fVar13 * fVar13);
  *(float *)((int)this + 0xec) = local_48;
  *(float *)((int)this + 0xf0) = local_44;
  *(float *)((int)this + 0xf4) = local_40;
  local_ac[0] = 0.0;
  local_ac[1] = 0.0;
  local_ac[2] = 1.0;
  local_ac[3] = 1.0;
  fVar11 = 0.0;
  *(float *)((int)this + 0x114) = fVar12;
  fVar12 = 1.0 / fVar12;
  *(float *)((int)this + 0x108) = fVar12 * fVar14;
  *(float *)((int)this + 0x10c) = fVar16 * fVar12;
  fVar16 = SQRT(local_68 * local_68 + local_64 * local_64 + local_60 * local_60);
  *(float *)((int)this + 0x110) = fVar13 * fVar12;
  *(float *)((int)this + 0x124) = fVar16;
  fVar16 = 1.0 / fVar16;
  local_84 = fVar16 * local_68;
  local_80 = local_64 * fVar16;
  local_7c = local_60 * fVar16;
  *(float *)((int)this + 0x118) = fVar16 * local_68;
  *(float *)((int)this + 0x11c) = local_64 * fVar16;
  *(float *)((int)this + 0x120) = local_60 * fVar16;
  do {
    local_ac[4] = 0.0;
    local_ac[5] = 0.0;
    local_ac[6] = fVar11;
    local_b8 = 1.0;
    local_b4 = 0.0;
    local_b0 = fVar11;
    local_74 = 1.0;
    local_70 = 1.0;
    local_90 = 0.0;
    local_8c = 1.0;
    local_88 = fVar11;
    iVar9 = ((int)fVar11 >> 1) * 4;
    if (((uint)fVar11 & 1) == 0) {
      local_54 = 1.0;
    }
    else {
      local_54 = -1.0;
    }
    uVar8 = (uint)(byte)(&DAT_01491020)[iVar9];
    uVar10 = (uint)(byte)(&DAT_01491021)[iVar9];
    uVar3 = (uint)(byte)(&DAT_01491022)[iVar9];
    if ((((1e-06 <= local_54 * local_24[uVar3 + 3]) && (1e-06 <= local_34[uVar3] * local_54)) &&
        (1e-06 <= local_24[uVar3] * local_54)) &&
       (local_50 = local_24[uVar3 + 6], 1e-06 <= local_50 * local_54)) {
      fVar12 = local_54 * local_54;
      local_3c = 1.0 / local_34[uVar3];
      local_4c = 1.0 / local_24[uVar3];
      local_90 = (local_24[uVar8] * local_4c * fVar12 + 1.0) * 0.5;
      fVar16 = 1.0 / local_24[uVar3 + 3];
      local_34[3] = 1.0 / local_50;
      local_74 = (local_24[uVar8 + 6] * local_34[3] * fVar12 + 1.0) * 0.5;
      local_8c = (local_24[uVar10] * local_54 * local_4c + 1.0) * 0.5;
      local_ac[4] = (local_24[uVar8 + 3] * fVar16 * fVar12 + 1.0) * 0.5;
      local_b8 = (local_34[uVar8] * local_3c * fVar12 + 1.0) * 0.5;
      local_ac[5] = (local_24[uVar10 + 3] * local_54 * fVar16 + 1.0) * 0.5;
      local_b4 = (local_34[uVar10] * local_54 * local_3c + 1.0) * 0.5;
      local_70 = (local_24[uVar10 + 6] * local_54 * local_34[3] + 1.0) * 0.5;
      pfVar4 = &local_b8;
      if (local_ac[4] <= local_b8) {
        pfVar4 = local_ac + 4;
      }
      if (local_90 < *pfVar4 || local_90 == *pfVar4) {
        pfVar4 = &local_90;
      }
      if (local_74 < *pfVar4 || local_74 == *pfVar4) {
        pfVar4 = &local_74;
      }
      local_84 = *pfVar4;
      pfVar5 = &local_b4;
      if (local_ac[5] <= local_b4) {
        pfVar5 = local_ac + 5;
      }
      if (local_8c < *pfVar5 || local_8c == *pfVar5) {
        pfVar5 = &local_8c;
      }
      if (local_70 < *pfVar5 || local_70 == *pfVar5) {
        pfVar5 = &local_70;
      }
      local_80 = *pfVar5;
      pfVar6 = &local_b8;
      if (local_b8 <= local_ac[4]) {
        pfVar6 = local_ac + 4;
      }
      if (*pfVar6 <= local_90) {
        pfVar6 = &local_90;
      }
      if (*pfVar6 <= local_74) {
        pfVar6 = &local_74;
      }
      local_7c = *pfVar6;
      pfVar7 = &local_b4;
      if (local_b4 <= local_ac[5]) {
        pfVar7 = local_ac + 5;
      }
      if (*pfVar7 <= local_8c) {
        pfVar7 = &local_8c;
      }
      if (*pfVar7 <= local_70) {
        pfVar7 = &local_70;
      }
      local_78 = *pfVar7;
      if (((*pfVar4 < 1.0) && (0.0 < *pfVar6)) && ((*pfVar5 < 1.0 && (0.0 < *pfVar7)))) {
        local_6c = fVar11;
        local_38 = local_54;
        FUN_00634b60(&local_84,&local_84,local_ac);
        local_64 = local_84;
        local_60 = local_80;
        local_5c = local_7c;
        local_58 = local_78;
        local_68 = fVar11;
        FUN_00fada70((void *)((int)this + 0x80),&local_68);
      }
    }
    fVar11 = (float)((int)fVar11 + 1);
  } while ((int)fVar11 < 6);
  return;
}
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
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
#undef local_24
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00fae800 @ 0x00fae800 (SporeApp(V2).c:1854126) [frame, vcall_this]
#undef _DAT_016ca638
#define _DAT_016ca638 (*(undefined4 *)GIMG(0x16ca638))
void FUN_00fae800(void *param_1)
{
  GHIDRA_FRAME(0x60);
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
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
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(undefined2, 0x36)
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
  
  fVar3 = (float10)*(float *)((int)param_1 + 0x50) * (float10)_DAT_016ca638;
  fVar4 = (float10)fsin(fVar3);
  fVar9 = (float)fVar4;
  fVar3 = (float10)fcos(fVar3);
  fVar11 = (float)fVar3;
  if (*(int *)((int)param_1 + 0x70) == 9) {
    fVar5 = 1.0;
  }
  else {
    fVar5 = *(float *)((int)param_1 + 0x54);
  }
  local_36 = *(undefined2 *)((int)param_1 + 10);
  local_38 = *(ushort *)((int)param_1 + 8);
  local_34 = *(float *)((int)param_1 + 0xc);
  local_30 = *(float *)((int)param_1 + 0x10);
  local_2c = *(float *)((int)param_1 + 0x14);
  local_28 = *(float *)((int)param_1 + 0x18);
  FUN_0041cb40(&local_24,(undefined4 *)((int)param_1 + 0x1c));
  FUN_00fad1d0(&local_38);
  fVar6 = -fVar9;
  fVar7 = 0.5 / local_28;
  fVar12 = (local_24 * fVar11 + local_18 * fVar9) * fVar7;
  fVar13 = (local_20 * fVar11 + local_14 * fVar9) * fVar7;
  fVar7 = (local_1c * fVar11 + local_10 * fVar9) * fVar7;
  fVar8 = -0.5 / (local_28 * fVar5);
  fVar10 = (local_24 * fVar6 + local_18 * fVar11) * fVar8;
  fVar14 = (local_20 * fVar6 + local_14 * fVar11) * fVar8;
  fVar8 = (local_1c * fVar6 + local_10 * fVar11) * fVar8;
  fVar9 = ABS(local_34);
  fVar6 = ABS(local_30);
  fVar11 = ABS(local_2c);
  *(float *)((int)param_1 + 0xd8) = 0.5 - (local_34 * fVar12 + local_2c * fVar7 + local_30 * fVar13)
  ;
  *(float *)((int)param_1 + 0xcc) = fVar12;
  *(float *)((int)param_1 + 0xd0) = fVar13;
  *(float *)((int)param_1 + 0xd4) = fVar7;
  *(float *)((int)param_1 + 0xdc) = fVar10;
  *(float *)((int)param_1 + 0xe0) = fVar14;
  *(float *)((int)param_1 + 0xe8) = 0.5 - (local_34 * fVar10 + local_2c * fVar8 + local_30 * fVar14)
  ;
  *(float *)((int)param_1 + 0xe4) = fVar8;
  if ((fVar11 < fVar9) || (fVar11 < fVar6)) {
    if (fVar6 < fVar9) {
      local_5c = (local_30 / local_34 + 1.0) * 0.5;
      local_58 = (local_2c / fVar9 + 1.0) * 0.5;
      iVar2 = 2;
      if (local_34 < 0.0) {
        iVar2 = 3;
      }
    }
    else {
      local_5c = (local_2c / local_30 + 1.0) * 0.5;
      local_58 = (local_34 / fVar6 + 1.0) * 0.5;
      if (local_30 < 0.0) {
        iVar2 = 5;
      }
      else {
        iVar2 = 4;
      }
    }
  }
  else {
    local_5c = (local_34 / local_2c + 1.0) * 0.5;
    local_58 = (local_30 / fVar11 + 1.0) * 0.5;
    if (local_2c < 0.0) {
      iVar2 = 1;
    }
    else {
      iVar2 = 0;
    }
  }
  iVar1 = (**(code **)(**(int **)((int)param_1 + 0x78) + 0xc))((void *)(*(int *)((int)param_1 + 0x78)));
  fVar11 = local_28 / (*(float *)(iVar1 + 0x34) * _DAT_016ca638 * 0.25);
  fVar9 = fVar11 * fVar5;
  if ((((*(float *)((int)param_1 + 0x94) != local_5c) ||
       (*(float *)((int)param_1 + 0x98) != local_58)) || (*(int *)((int)param_1 + 0x9c) != iVar2))
     || ((*(float *)((int)param_1 + 0xa8) != fVar11 || (*(float *)((int)param_1 + 0xac) != fVar9))))
  {
    *(float *)((int)param_1 + 0x94) = local_5c;
    *(float *)((int)param_1 + 0x98) = local_58;
    *(float *)((int)param_1 + 0xa8) = fVar11;
    *(float *)((int)param_1 + 0xac) = fVar9;
    *(float *)((int)param_1 + 0xa0) = fVar11;
    *(float *)((int)param_1 + 0xa4) = fVar9;
    *(int *)((int)param_1 + 0x9c) = iVar2;
    if (fVar11 <= fVar9) {
      *(float *)((int)param_1 + 0xb0) = fVar9 * 0.55;
    }
    else {
      *(float *)((int)param_1 + 0xb0) = fVar11 * 0.55;
    }
    FUN_00fadc20(param_1,(int)&local_38,fVar5);
  }
  return;
}
#undef local_5c
#undef local_58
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
#undef _DAT_016ca638

// FUN_00faed90 @ 0x00faed90 (SporeApp(V2).c:1854305)
void FUN_00faed90(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}

// FUN_00faeda0 @ 0x00faeda0 (SporeApp(V2).c:1854319) [reloc_const]
#undef DAT_016ca644
#undef _DAT_016ca64c
#undef _DAT_016d6630
#undef _DAT_016d6634
#undef _DAT_016d663c
#define DAT_016ca644 (*(undefined4 *)GIMG(0x16ca644))
#define _DAT_016ca64c (*(undefined4 *)GIMG(0x16ca64c))
#define _DAT_016d6630 (*(undefined4 *)GIMG(0x16d6630))
#define _DAT_016d6634 (*(undefined4 *)GIMG(0x16d6634))
#define _DAT_016d663c (*(undefined4 *)GIMG(0x16d663c))
void FUN_00faeda0(void *this, int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar5 = (param_2 + 3) * (param_2 + 3);
  iVar1 = (param_2 + 2) * (param_2 + 2) * 6;
  iVar2 = iVar1 / 3;
  *(int ***)this = &DAT_016ca640;
  _DAT_016ca64c = 0;
  *(undefined4 **)(*(int *)this + 8) = &DAT_016ca650;
  DAT_016ca640 = FUN_00762b70(param_1,iVar5,0,(int *)0x0);
  DAT_016ca644 = FUN_00762c60(&DAT_015d07b0,iVar2,iVar1,8,4,(undefined4 *)0x0);
  *(undefined **)((int)this + 4) = &DAT_016d6630;
  _DAT_016d663c = &DAT_016d6620;
  *(undefined4 *)(*(int *)((int)this + 4) + 8) = 0;
  _DAT_016d6630 = FUN_00762b70(param_1,iVar5,0,(int *)0x0);
  _DAT_016d6634 = FUN_00762c60(&DAT_015d07b0,iVar2,iVar1,8,4,(undefined4 *)0x0);
  puVar6 = &DAT_016ca654;
  do {
    piVar3 = FUN_00762b70(param_1,iVar5,0,(int *)0x0);
    puVar6[-1] = piVar3;
    puVar4 = FUN_00762c60(&DAT_015d07b0,iVar2,iVar1,8,4,(undefined4 *)0x0);
    *puVar6 = puVar4;
    puVar6[2] = puVar6 + -5;
    puVar6[1] = puVar6 + 3;
    puVar6 = puVar6 + 4;
  } while ((int)puVar6 < ((int)GIMG(0x16d6634)));
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  return;
}
#undef DAT_016ca644
#undef _DAT_016ca64c
#undef _DAT_016d6630
#undef _DAT_016d6634
#undef _DAT_016d663c
#define DAT_016ca644 (*(undefined4 * *)GIMG(0x16ca644))

// FUN_00faeec0 @ 0x00faeec0 (SporeApp(V2).c:1854359) [reloc_const]
#undef DAT_016ca644
#define DAT_016ca644 (*(undefined4 *)GIMG(0x16ca644))
void FUN_00faeec0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = &DAT_016ca644;
  do {
    if (puVar1[-1] != 0) {
      FUN_00762a00(puVar1[-1]);
    }
    puVar1[-1] = 0;
    if ((int *)*puVar1 != (int *)0x0) {
      FUN_00762a30((int *)*puVar1);
    }
    *puVar1 = 0;
    puVar1 = puVar1 + 4;
  } while ((int)puVar1 < ((int)GIMG(0x16d6644)));
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}
#undef DAT_016ca644
#define DAT_016ca644 (*(undefined4 * *)GIMG(0x16ca644))

// FUN_00faef10 @ 0x00faef10 (SporeApp(V2).c:1854385) [ci_lift, unknown_ret]
#undef DAT_016c9e3c
#undef DAT_016d6648
#define DAT_016c9e3c (*(int *)GIMG(0x16c9e3c))
#define DAT_016d6648 (*(int * *)GIMG(0x16d6648))
undefined4 FUN_00faef10_ghidra(int param_1, int param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 uVar1;
  void *pvVar2;
  
  FUN_011f96e0(DAT_016d6648,param_2);
  pvVar2 = DAT_016d6648;
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)DAT_016d6648 + 0x1c) = 0;
  *(undefined4 *)((int)pvVar2 + 0x20) = uVar1;
  FUN_011f9670(DAT_016d6648,0,param_1);
  FUN_011f9670(DAT_016d6648,1,DAT_016c9e3c);
  SASDesc_f96b0(DAT_016d6648,param_4);
  *(undefined4 *)((int)DAT_016d6648 + 0x14) = param_3;
  FUN_011f9710(DAT_016d6648);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c9e3c
#undef DAT_016d6648
#define DAT_016c9e3c (*(int * *)GIMG(0x16c9e3c))
#define DAT_016d6648 (*(undefined * *)GIMG(0x16d6648))

// FUN_00faef90 @ 0x00faef90 (SporeApp(V2).c:1854406) [ci_lift, frame]
#undef DAT_016c9e6c
#undef DAT_016c9e74
#undef DAT_016d6648
#define DAT_016c9e6c (*(int *)GIMG(0x16c9e6c))
#define DAT_016c9e74 (*(int *)GIMG(0x16c9e74))
#define DAT_016d6648 (*(int * *)GIMG(0x16d6648))
void FUN_00faef90_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  int *piVar3;
#define local_c GHIDRA_FARR(undefined2 *, [3], 0xc)
  
  if (DAT_016d6648 == (int *)0x0) {
    DAT_016d6648 = FUN_00761840(2);
    iVar2 = DAT_016c9e6c;
    DAT_016d6644 = FUN_00762b70(DAT_016c9e74,3,0,(int *)0x0);
    DAT_016d6640 = FUN_00762c60(&DAT_015d07b0,1,3,8,4,(undefined4 *)0x0);
    FUN_011f4f20(DAT_016d6640,2,local_c);
    *local_c[0] = 0;
    local_c[0][1] = 1;
    local_c[0][2] = 2;
    FUN_011f4fd0(DAT_016d6640);
    piVar3 = DAT_016d6648;
    iVar1 = DAT_016d6644[3];
    DAT_016d6648[7] = 0;
    piVar3[8] = iVar1;
    FUN_011f9670(DAT_016d6648,0,(int)DAT_016d6644);
    FUN_011f9670(DAT_016d6648,1,iVar2);
    FUN_011f96e0(DAT_016d6648,(int)DAT_016d6640);
  }
  return;
}
#undef local_c
#undef DAT_016c9e6c
#undef DAT_016c9e74
#undef DAT_016d6648
#define DAT_016c9e6c (*(int * *)GIMG(0x16c9e6c))
#define DAT_016c9e74 (*(int * *)GIMG(0x16c9e74))
#define DAT_016d6648 (*(undefined * *)GIMG(0x16d6648))

// FUN_00faf070 @ 0x00faf070 (SporeApp(V2).c:1854437)
void FUN_00faf070(void *this, int param_1, int param_2, int param_3)
{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = param_2 * param_3 + 1;
  iVar1 = iVar5 + param_3;
  if (iVar5 < iVar1) {
    iVar3 = param_1 * param_3 + 1;
    do {
      iVar4 = *(int *)((int)this + 0x178) * iVar5 + ((int)(iVar3 + (iVar3 >> 0x1f & 0x1fU)) >> 5);
      iVar5 = iVar5 + 1;
      puVar2 = (uint *)(*(int *)((int)this + 0x170) + iVar4 * 4);
      *puVar2 = *puVar2 & (*(uint *)(*(int *)((int)this + 0x170) +
                                    (*(int *)((int)this + 0x174) / 2 + iVar4) * 4) |
                          ~((1 << ((byte)param_3 & 0x1f)) + -1 << ((byte)iVar3 & 0x1f)));
    } while (iVar5 < iVar1);
  }
  return;
}
