/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c45f90 @ 0x00c45f90 (SporeApp(V2).c:1331153) [frame, vcall_this]
void FUN_00c45f90(void *this, int param_1_)
{
  GHIDRA_FRAME(0x8);
  char param_1 = (char)param_1_;
  char cVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_4 = this;
  if ((((*(int **)((int)this + 0x180) != (int *)0x0) &&
       (cVar1 = (**(code **)(**(int **)((int)this + 0x180) + 0x24))((void *)(*(int *)((int)this + 0x180)), 0x5590946,&local_4),
       cVar1 != '\0')) && (*(short *)((int)local_4 + 0x12) == 1)) &&
     (pcVar2 = (char *)FUN_0041e920(local_4), *pcVar2 == '\0')) {
    return;
  }
  piVar3 = FUN_00c451e0((int)this);
  if (piVar3 == (int *)0x0) {
    iVar6 = -1;
  }
  else {
    piVar3 = FUN_00c451e0((int)this);
    iVar6 = piVar3[0x21];
  }
  iVar10 = 0x305a4a16;
  iVar9 = -0x37040829;
  iVar7 = 0;
  iVar4 = XML_GetIdAttributeIndex_08d0e0(*(int *)(*(int *)((int)this + 0x9c) + 0x13c));
  pvVar5 = (void *)FUN_00b3d4a0();
  iVar6 = FUN_00ae93f0(pvVar5,iVar6,iVar4,iVar7,iVar9,iVar10);
  if (iVar6 != 0) {
    pvVar5 = (void *)FUN_00b3d4a0();
    FUN_00aea7f0(pvVar5,iVar6);
  }
  piVar3 = FUN_00c451e0((int)this);
  if (piVar3 == (int *)0x0) {
    iVar6 = -1;
  }
  else {
    piVar3 = FUN_00c451e0((int)this);
    iVar6 = piVar3[0x21];
  }
  iVar10 = -0x5876c6e3;
  iVar9 = -0x37040829;
  iVar7 = 0;
  iVar4 = XML_GetIdAttributeIndex_08d0e0(*(int *)(*(int *)((int)this + 0x9c) + 0x13c));
  pvVar5 = (void *)FUN_00b3d4a0();
  iVar6 = FUN_00ae93f0(pvVar5,iVar6,iVar4,iVar7,iVar9,iVar10);
  if (iVar6 != 0) {
    pvVar5 = (void *)FUN_00b3d4a0();
    FUN_00aea7f0(pvVar5,iVar6);
  }
  piVar3 = FUN_00c451e0((int)this);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0xffffffff;
  }
  else {
    piVar3 = FUN_00c451e0((int)this);
    piVar3 = (int *)piVar3[0x21];
  }
  iVar10 = 300000;
  iVar9 = 1;
  piVar8 = (int *)0x0;
  iVar4 = (-(uint)(param_1 != '\0') & 0x88d110f9) + 0xa789391d;
  iVar7 = -0x37040829;
  iVar6 = XML_GetIdAttributeIndex_08d0e0(*(int *)(*(int *)((int)this + 0x9c) + 0x13c));
  pvVar5 = (void *)FUN_00b3d4a0();
  thunk_FUN_00aeb160(pvVar5,piVar3,iVar6,iVar7,iVar4,piVar8,iVar9,iVar10);
  return;
}
#undef local_4

// FUN_00c46ab0 @ 0x00c46ab0 (SporeApp(V2).c:1331724) [vcall_this]
void FUN_00c46ab0(int *param_1)
{
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  void *pvVar4;
  undefined *puVar5;
  float10 fVar6;
  float *pfVar7;
  uint uVar8;
  float fVar9;
  undefined4 *puVar10;
  
  piVar1 = FUN_00c451e0((int)param_1);
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)FUN_01021300();
    if (piVar1 != piVar2) {
      fVar6 = FUN_00c459c0((int)param_1);
      pfVar7 = (float *)piVar1[0x21];
      fVar9 = (float)ABS(fVar6);
      uVar8 = 0x526e51e;
      pfVar3 = (float *)FUN_01021090();
      pvVar4 = (void *)FUN_00b3d2c0();
      FUN_00d06240(pvVar4,pfVar7,pfVar3,uVar8,fVar9);
      pfVar7 = (float *)piVar1[0x21];
      piVar2 = (int *)0x0;
      piVar1 = (int *)FUN_01021090();
      pvVar4 = (void *)FUN_00b3d2c0();
      FUN_00d00a10(pvVar4,pfVar7,piVar1,piVar2);
      puVar5 = FUN_00dd1ca0();
      FUN_00dd27c0((int)puVar5);
    }
  }
  puVar10 = (undefined4 *)&DAT_00000007;
  pvVar4 = (void *)FUN_01002bd0();
  pvVar4 = FUN_01005180(pvVar4,puVar10);
  FUN_007eb820(pvVar4,8);
  *(int *)(*(int *)((int)pvVar4 + 0xc) + 0x1c) = param_1[0x1e];
  if (((uint)param_1[0x4c] >> 3 & 1) != 0) {
    uVar8 = param_1[0x1e];
    pvVar4 = (void *)FUN_00feb9f0();
    FUN_00fecbb0(pvVar4,uVar8);
  }
  if ((*(byte *)(param_1 + 0x4c) & 1) != 0) {
    FUN_00c45f90(param_1,'\0');
  }
                    // WARNING: Could not recover jumptable at 0x00c46b7e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x84))((void *)(param_1));
  return;
}

// FUN_00fe3d10 @ 0x00fe3d10 (SporeApp(V2).c:1888521)
bool FUN_00fe3d10(int param_1)
{
  return *(int *)(param_1 + 0xa4) != 0;
}

// sIsMasterBadge @ 0x00fe3df0 (SporeApp(V2).c:1888584)
undefined4 sIsMasterBadge(int param_1)
{
  if ((((((param_1 != 0x58b78701) && (param_1 != 0x58b78702)) && (param_1 != 0x58b78703)) &&
       ((param_1 != 0x58b78704 && (param_1 != 0x58b78705)))) &&
      ((param_1 != 0x58b78706 && ((param_1 != 0x58b78707 && (param_1 != 0x58b78708)))))) &&
     ((param_1 != 0x58b78709 && (param_1 != -0x5616795d)))) {
    return 0;
  }
  return 1;
}

// FUN_00fe41c0 @ 0x00fe41c0 (SporeApp(V2).c:1888761) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00fe41c0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000000;
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  undefined4 uVar4;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = param_1;
  piVar2 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x10),&local_4,&local_8);
  if (*piVar2 == (int)this + 0x14) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = *(int **)(*piVar2 + 0x14);
  }
  uVar3 = 0;
  if (piVar2 != (int *)0x0) {
    uVar4 = 0x36c4148;
    cVar1 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
    uVar3 = unaff_retaddr;
    if (cVar1 != '\0') {
      FUN_006a12a0(piVar2,0x36c4148,&stack0x00000000,uVar4,unaff_ESI);
    }
  }
  return uVar3;
}
#undef local_8
#undef local_4

// FUN_00fe43c0 @ 0x00fe43c0 (SporeApp(V2).c:1888904) [ci_lift, frame, vcall_this]
uint FUN_00fe43c0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  piVar1 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x10),(int *)&local_4,&param_1);
  if (*piVar1 == (int)this + 0x14) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = *(int **)(*piVar1 + 0x14);
  }
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0x2cc641b);
  if ((*(ushort *)(puVar2 + 4) & 0x30) == 0) {
    uVar4 = (uint)(*(short *)((int)puVar2 + 0x12) != 0);
    puVar3 = (undefined4 *)(-(uint)(*(short *)((int)puVar2 + 0x12) != 0) & (uint)puVar2);
  }
  else {
    uVar4 = puVar2[2];
    puVar3 = (undefined4 *)*puVar2;
  }
  iVar5 = 0;
  if (0 < (int)uVar4) {
    do {
      puVar2 = (undefined4 *)*puVar3;
      if (puVar2 == (undefined4 *)0x31611e3a) {
        bVar6 = param_1 == 0;
LAB_00fe45d1: ;
        if (bVar6) {
          return CONCAT31((int3)((uint)puVar2 >> 8),1);
        }
      }
      else {
        if (puVar2 == (undefined4 *)0xd1fa0631) {
          bVar6 = param_1 == 1;
          goto LAB_00fe45d1;
        }
        if (puVar2 == (undefined4 *)0x47da68d6) {
          bVar6 = param_1 == 2;
          goto LAB_00fe45d1;
        }
        if (puVar2 == (undefined4 *)0xb9547ef2) {
          bVar6 = param_1 == 3;
          goto LAB_00fe45d1;
        }
        if (puVar2 == (undefined4 *)0x8924fd25) {
          bVar6 = param_1 == 4;
          goto LAB_00fe45d1;
        }
        if (puVar2 == (undefined4 *)0xa3e30892) {
          bVar6 = param_1 == 5;
          goto LAB_00fe45d1;
        }
        if (puVar2 == (undefined4 *)0x9e1db41e) {
          bVar6 = param_1 == 7;
          goto LAB_00fe45d1;
        }
        if (puVar2 == (undefined4 *)0xa29e0098) {
          bVar6 = param_1 == 8;
          goto LAB_00fe45d1;
        }
        if (puVar2 == (undefined4 *)0x2f45f0a4) {
          bVar6 = param_1 == 9;
          goto LAB_00fe45d1;
        }
        if (puVar2 == (undefined4 *)0xaacb7e2) {
          bVar6 = param_1 == 10;
          goto LAB_00fe45d1;
        }
        if (puVar2 == (undefined4 *)0x1f6ee366) {
          bVar6 = param_1 == 0xb;
          goto LAB_00fe45d1;
        }
        if (puVar2 == (undefined4 *)0x37a262d3) {
          bVar6 = param_1 == 0xc;
          goto LAB_00fe45d1;
        }
        if (puVar2 == (undefined4 *)0x8067c9b6) {
          bVar6 = param_1 == 0xd;
          goto LAB_00fe45d1;
        }
        if (puVar2 == (undefined4 *)0x81f2f78a) {
          bVar6 = param_1 == 0xe;
          goto LAB_00fe45d1;
        }
        if (puVar2 == (undefined4 *)0xe84d2d88) {
          bVar6 = param_1 == 0xf;
          goto LAB_00fe45d1;
        }
        if (puVar2 == (undefined4 *)0x77eb981b) {
          bVar6 = param_1 == 0x10;
          goto LAB_00fe45d1;
        }
        if (puVar2 == (undefined4 *)0x56b5c1d1) {
          bVar6 = param_1 == 0x11;
          goto LAB_00fe45d1;
        }
        if (puVar2 == (undefined4 *)0x5e814d93) {
          bVar6 = param_1 == 0x1e;
          goto LAB_00fe45d1;
        }
        if (puVar2 == (undefined4 *)0x697063d2) {
          bVar6 = param_1 == 0x12;
          goto LAB_00fe45d1;
        }
        if (puVar2 == (undefined4 *)0x44340b8f) {
          bVar6 = param_1 == 0x13;
          goto LAB_00fe45d1;
        }
        if (puVar2 == (undefined4 *)0xc1cb1d84) {
          bVar6 = param_1 == 0x14;
          goto LAB_00fe45d1;
        }
        if (puVar2 == (undefined4 *)0xd403154) {
          bVar6 = param_1 == 0x15;
          goto LAB_00fe45d1;
        }
        if (puVar2 == (undefined4 *)0x376826b0) {
          bVar6 = param_1 == 0x16;
          goto LAB_00fe45d1;
        }
        if (puVar2 == (undefined4 *)0x48b1e34d) {
          bVar6 = param_1 == 0x17;
          goto LAB_00fe45d1;
        }
        if (puVar2 == (undefined4 *)0xe21c0641) {
          bVar6 = param_1 == 0x18;
          goto LAB_00fe45d1;
        }
        if (puVar2 == (undefined4 *)0x3872bad2) {
          bVar6 = param_1 == 0x19;
          goto LAB_00fe45d1;
        }
        if (puVar2 == (undefined4 *)0xadaca7eb) {
          bVar6 = param_1 == 0x1a;
          goto LAB_00fe45d1;
        }
        if (puVar2 == (undefined4 *)0x49b76eb1) {
          bVar6 = param_1 == 0x1b;
          goto LAB_00fe45d1;
        }
        if (puVar2 == (undefined4 *)0x25f2300a) {
          bVar6 = param_1 == 0x1c;
          goto LAB_00fe45d1;
        }
      }
      iVar5 = iVar5 + 1;
      puVar3 = puVar3 + 3;
    } while (iVar5 < (int)uVar4);
  }
  return (uint)puVar2 & 0xffffff00;
}
#undef local_4

// FUN_00fe4710 @ 0x00fe4710 (SporeApp(V2).c:1889125) [ci_lift, frame, regvars, stackref]
void FUN_00fe4710_ghidra(void *this, uint param_1, void *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe8;
  short sVar1;
  int *piVar2;
  short *psVar3;
  short *psVar4;
  undefined4 unaff_ESI;
  int in_stack_ffffffe8;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  piVar2 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x10),(int *)&stack0xffffffe8,&param_1);
  if ((*piVar2 != (int)this + 0x14) && (piVar2 = *(int **)(*piVar2 + 0x14), piVar2 != (int *)0x0)) {
    FUN_006b5060(local_14);
    FUN_006a1360(piVar2,0x43b3dc0,local_14,unaff_ESI,in_stack_ffffffe8);
    psVar3 = (short *)SP_cString_c_str((int)local_14);
    sVar1 = *psVar3;
    psVar4 = psVar3;
    while (sVar1 != 0) {
      psVar4 = psVar4 + 1;
      sVar1 = *psVar4;
    }
    FUN_00423650(param_2,psVar3,psVar3 + ((int)psVar4 - (int)psVar3 >> 1));
    SP_cString_cString(local_14);
  }
  return;
}
#undef local_14

// FUN_00fe47a0 @ 0x00fe47a0 (SporeApp(V2).c:1889155) [ci_lift, frame, regvars, stackref]
void FUN_00fe47a0_ghidra(void *this, uint param_1, void *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe8;
  short sVar1;
  int *piVar2;
  short *psVar3;
  short *psVar4;
  undefined4 unaff_ESI;
  int in_stack_ffffffe8;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  piVar2 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x10),(int *)&stack0xffffffe8,&param_1);
  if ((*piVar2 != (int)this + 0x14) && (piVar2 = *(int **)(*piVar2 + 0x14), piVar2 != (int *)0x0)) {
    FUN_006b5060(local_14);
    FUN_006a1360(piVar2,0x66e4315,local_14,unaff_ESI,in_stack_ffffffe8);
    psVar3 = (short *)SP_cString_c_str((int)local_14);
    sVar1 = *psVar3;
    psVar4 = psVar3;
    while (sVar1 != 0) {
      psVar4 = psVar4 + 1;
      sVar1 = *psVar4;
    }
    FUN_00423650(param_2,psVar3,psVar3 + ((int)psVar4 - (int)psVar3 >> 1));
    SP_cString_cString(local_14);
  }
  return;
}
#undef local_14

// FUN_00fe4830 @ 0x00fe4830 (SporeApp(V2).c:1889185) [ci_lift, frame, regvars]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
void FUN_00fe4830_ghidra(void *this, uint param_1, void *param_2)
{
  GHIDRA_FRAME(0x18);
  short sVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  short *psVar5;
  short *psVar6;
  undefined4 unaff_EBX;
  undefined4 unaff_EDI;
  undefined4 uVar7;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  uVar2 = param_1;
  piVar3 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x10),&local_18,&param_1);
  if ((*piVar3 != (int)this + 0x14) && (piVar3 = *(int **)(*piVar3 + 0x14), piVar3 != (int *)0x0)) {
    *(uint *)(DAT_016e0d08 + 0x44) = uVar2;
    FUN_006b5060(local_14);
    param_1 = uVar2;
    piVar4 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x2c),&local_18,&param_1);
    if ((*piVar4 == (int)this + 0x30) || (1 < *(uint *)(*piVar4 + 0x14))) {
      uVar7 = 0x4a37dfc;
    }
    else {
      uVar7 = 0x4a37dfb;
    }
    FUN_006a1360(piVar3,uVar7,local_14,unaff_EBX,unaff_EDI);
    psVar5 = (short *)SP_cString_c_str((int)local_14);
    sVar1 = *psVar5;
    psVar6 = psVar5;
    while (sVar1 != 0) {
      psVar6 = psVar6 + 1;
      sVar1 = *psVar6;
    }
    FUN_00423650(param_2,psVar5,psVar5 + ((int)psVar6 - (int)psVar5 >> 1));
    SP_cString_cString(local_14);
  }
  return;
}
#undef local_18
#undef local_14
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_00fe4fa0 @ 0x00fe4fa0 (SporeApp(V2).c:1889557) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 * FUN_00fe4fa0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0xb0);
  undefined4 stack0xffffff4c;
  uint *puVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  char *pcVar6;
  uint **ppuVar7;
  int **ppiVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
#define cStack_ad GHIDRA_FVAR(char, 0xad)
#define piStack_ac GHIDRA_FVAR(int *, 0xac)
#define piStack_a8 GHIDRA_FVAR(int *, 0xa8)
#define piStack_a4 GHIDRA_FVAR(int *, 0xa4)
#define pcStack_a0 GHIDRA_FVAR(char *, 0xa0)
#define uStack_9c GHIDRA_FVAR(uint, 0x9c)
#define piStack_98 GHIDRA_FVAR(int *, 0x98)
#define piStack_94 GHIDRA_FVAR(int *, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(uint, 0x84)
#define uStack_80 GHIDRA_FVAR(uint, 0x80)
#define iStack_7c GHIDRA_FVAR(int, 0x7c)
#define iStack_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define puStack_68 GHIDRA_FVAR(uint *, 0x68)
#define piStack_64 GHIDRA_FVAR(int *, 0x64)
#define piStack_60 GHIDRA_FVAR(int *, 0x60)
#define piStack_5c GHIDRA_FVAR(int *, 0x5c)
#define puStack_58 GHIDRA_FVAR(uint *, 0x58)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define apiStack_48 GHIDRA_FARR(int *, [3], 0x48)
#define apuStack_3c GHIDRA_FARR(uint *, [6], 0x3c)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
  
  FUN_00b5b6c0(param_1);
  *param_1 = &PTR_FUN_0149428c;
  param_1[2] = &PTR_FUN_01494268;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[9] = 0;
  puVar14 = param_1 + 5;
  *puVar14 = puVar14;
  param_1[6] = puVar14;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  param_1[0x10] = 0;
  puVar14 = param_1 + 0xc;
  *puVar14 = puVar14;
  param_1[0xd] = puVar14;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  param_1[0x17] = 0;
  puVar14 = param_1 + 0x13;
  *puVar14 = puVar14;
  param_1[0x14] = puVar14;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  puVar14 = param_1 + 0x1a;
  *puVar14 = puVar14;
  param_1[0x1b] = puVar14;
  param_1[0x1c] = 0;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  param_1[0x1e] = 0;
  param_1[0x24] = 0x3f800000;
  param_1[0x25] = 0x40000000;
  iVar12 = 0x657cc21;
  param_1[0x22] = 1;
  param_1[0x21] = &DAT_0154df28;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  uVar4 = EA_Hash_FNV1_String8((byte *)"SpaceGame",0x811c9dc5,1);
  SP_cString_cString_df0910(param_1 + 0x2b,uVar4,iVar12);
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  piVar5 = (int *)PropertyManager();
  puVar14 = &local_74;
  uVar13 = 0x2cb089d;
  (**(code **)(*piVar5 + 0x48))((void *)(piVar5));
  pcStack_a0 = (char *)(iStack_78 - iStack_7c >> 2);
  uVar4 = 0;
  if (0 < (int)pcStack_a0) {
    do {
      piStack_ac = *(int **)(iStack_7c + uVar4 * 4);
      piStack_a8 = (int *)PropertyManager();
      piStack_a4 = FUN_00dd85c0(param_1 + 4,(uint *)&piStack_ac);
      piVar5 = (int *)*piStack_a4;
      if (piVar5 != (int *)0x0) {
        *piStack_a4 = 0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      (**(code **)(*piStack_a8 + 0x2c))((void *)(piStack_a8), piStack_ac,0x2cb089d,piStack_a4);
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < (int)pcStack_a0);
  }
  piStack_ac = (int *)param_1[6];
  if (piStack_ac != param_1 + 5) {
    do {
      piVar5 = (int *)piStack_ac[5];
      piVar9 = (int *)piStack_ac[4];
      piStack_a4 = (int *)0x0;
      FUN_006a12a0(piVar5,0x36c4148,&piStack_a4,uVar13,puVar14);
      cStack_ad = '\0';
      if (((piVar5 != (int *)0x0) &&
          (cVar3 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5), 0x4a310d1,&pcStack_a0), cVar3 != '\0')) &&
         (*(short *)(pcStack_a0 + 0x12) == 1)) {
        pcVar6 = pcStack_a0;
        if ((pcStack_a0[0x10] & 0x30U) != 0) {
          pcVar6 = *(char **)pcStack_a0;
        }
        cStack_ad = *pcVar6;
      }
      if (piStack_a4 == (int *)0x0) {
        if (cStack_ad == '\0') {
          piVar5 = FUN_00badea0(param_1 + 0xb,(uint *)&stack0xffffff4c);
          *piVar5 = 2;
        }
        else {
          piVar5 = FUN_00badea0(param_1 + 0xb,(uint *)&stack0xffffff4c);
          *piVar5 = 3;
        }
      }
      else {
        piVar5 = FUN_00badea0(param_1 + 0xb,(uint *)&stack0xffffff4c);
        *piVar5 = 4;
      }
      uVar4 = param_1[0x22];
      iVar12 = param_1[0x21];
      piStack_a8 = (int *)(iVar12 + ((uint)piVar9 % uVar4) * 4);
      for (puVar1 = (uint *)*piStack_a8; puVar1 != (uint *)0x0; puVar1 = (uint *)puVar1[5]) {
        if (piVar9 == (int *)*puVar1) {
          puStack_68 = puVar1;
          piStack_64 = piStack_a8;
          ppuVar7 = &puStack_68;
          goto LAB_00fe5237;
        }
      }
      puStack_58 = *(uint **)(iVar12 + uVar4 * 4);
      iStack_54 = iVar12 + uVar4 * 4;
      ppuVar7 = &puStack_58;
LAB_00fe5237: ;
      puVar1 = *ppuVar7;
      if (puVar1 == *(uint **)(iVar12 + uVar4 * 4)) {
        uStack_8c = 0;
        uStack_80 = uStack_80 & 0xffffff00;
        uStack_24 = uStack_24 & 0xffffff00;
        uStack_90 = 0;
        uStack_84 = uStack_24;
        uStack_88 = 0;
        piStack_94 = piVar9;
        FUN_00fe4300(param_1 + 0x20,(int *)apuStack_3c,(uint *)&piStack_94);
        puVar1 = apuStack_3c[0];
      }
      puVar1[1] = 1;
      puVar1[2] = 1;
      if (piStack_a4 != (int *)0x0) {
        uVar4 = param_1[0x22];
        iVar12 = param_1[0x21];
        piStack_a8 = (int *)(iVar12 + ((uint)piStack_a4 % uVar4) * 4);
        for (piVar5 = (int *)*piStack_a8; piVar5 != (int *)0x0; piVar5 = (int *)piVar5[5]) {
          if (piStack_a4 == (int *)*piVar5) {
            piStack_60 = piVar5;
            piStack_5c = piStack_a8;
            ppiVar8 = &piStack_60;
            goto LAB_00fe5301;
          }
        }
        piStack_50 = *(int **)(iVar12 + uVar4 * 4);
        iStack_4c = iVar12 + uVar4 * 4;
        ppiVar8 = &piStack_50;
LAB_00fe5301: ;
        piVar5 = *ppiVar8;
        if (*ppiVar8 == *(int **)(iVar12 + uVar4 * 4)) {
          uStack_8c = 0;
          uStack_9c = uStack_9c & 0xffffff00;
          uStack_14 = uStack_14 & 0xffffff00;
          uStack_90 = 0;
          uStack_84 = uStack_14;
          piStack_94 = piStack_a4;
          uStack_88 = 0;
          FUN_00fe4300(param_1 + 0x20,(int *)apiStack_48,(uint *)&piStack_94);
          piVar5 = apiStack_48[0];
        }
        *(undefined1 *)(piVar5 + 4) = 1;
        puVar1[3] = (uint)(piVar5 + 1);
      }
      piStack_ac = eastl_RBTreeIncrement(piStack_ac);
    } while (piStack_ac != param_1 + 5);
  }
  piStack_98 = (int *)param_1[0x21];
  iVar12 = *piStack_98;
  if (iVar12 == 0) {
    piStack_98 = piStack_98 + 1;
    iVar12 = *piStack_98;
    while (iVar12 == 0) {
      piStack_98 = piStack_98 + 1;
      iVar12 = *piStack_98;
    }
    iVar12 = *piStack_98;
  }
  iVar2 = *(int *)(param_1[0x21] + param_1[0x22] * 4);
  piVar5 = piStack_98;
  while (iVar12 != iVar2) {
    piVar9 = (int *)(iVar12 + 4);
    if (*(char *)(iVar12 + 0x10) == '\0') {
      iVar11 = 0;
      piVar5 = piVar9;
      do {
        piVar5 = (int *)piVar5[2];
        iVar11 = iVar11 + 1;
        iVar10 = iVar11;
      } while (piVar5 != (int *)0x0);
      do {
        *piVar9 = iVar10;
        piVar9[1] = iVar11;
        piVar9 = (int *)piVar9[2];
        piVar5 = piStack_98;
        iVar10 = iVar10 + -1;
      } while (piVar9 != (int *)0x0);
    }
    iVar12 = *(int *)(iVar12 + 0x14);
    while (iVar12 == 0) {
      piVar9 = piVar5 + 1;
      piVar5 = piVar5 + 1;
      piStack_98 = piVar5;
      iVar12 = *piVar9;
    }
  }
  if ((iStack_7c != 0) && (*(int *)(iStack_7c + -4) != 0)) {
    FUN_00f47380(iStack_7c);
  }
  return param_1;
}
#undef cStack_ad
#undef piStack_ac
#undef piStack_a8
#undef piStack_a4
#undef pcStack_a0
#undef uStack_9c
#undef piStack_98
#undef piStack_94
#undef uStack_90
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef uStack_80
#undef iStack_7c
#undef iStack_78
#undef local_74
#undef local_70
#undef local_6c
#undef puStack_68
#undef piStack_64
#undef piStack_60
#undef piStack_5c
#undef puStack_58
#undef iStack_54
#undef piStack_50
#undef iStack_4c
#undef apiStack_48
#undef apuStack_3c
#undef uStack_24
#undef uStack_14

// FUN_00fe5430 @ 0x00fe5430 (SporeApp(V2).c:1889820) [ci_lift, frame, vcall_this]
void FUN_00fe5430_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  void *pvVar2;
  uint uVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  pvVar2 = (void *)((int)this + 100);
  local_4 = this;
  piVar1 = (int *)FUN_00e39fb0(pvVar2,(int *)&local_4,&param_1);
  if (*piVar1 == (int)this + 0x68) {
    piVar1 = FUN_00de7630(pvVar2,&param_1);
    *piVar1 = param_2;
  }
  else {
    piVar1 = FUN_00de7630(pvVar2,&param_1);
    *piVar1 = *piVar1 + param_2;
  }
  piVar1 = (int *)GetServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x38cf2fb,0,0);
  pvVar2 = (void *)FUN_00b3d400();
  if ((*(uint *)((int)this + 0xa4) != 0) && (pvVar2 != (void *)0x0)) {
    uVar3 = FUN_00fe43c0(this,*(uint *)((int)this + 0xa4));
    if ((char)uVar3 != '\0') {
      FUN_00e17470(pvVar2,*(int *)((int)this + 0xa4));
    }
  }
  return;
}
#undef local_4

// FUN_00fe5520 @ 0x00fe5520 (SporeApp(V2).c:1889874) [ci_lift, regvars, stackref]
undefined4 * FUN_00fe5520_ghidra(void *this, undefined4 *param_1)
{
  undefined4 stack0x00000008;
  int *piVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 uVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  piVar1 = FUN_00badea0((void *)((int)this + 0x2c),(uint *)&stack0x00000008);
  switch(*piVar1) {
  case 0: ;
  case 1: ;
    piVar1 = FUN_00dd85c0((void *)((int)this + 0x10),(uint *)&stack0x00000008);
    piVar1 = (int *)*piVar1;
    uVar2 = 0x2cb228a;
    break;
  case 2: ;
  case 3: ;
  case 4: ;
    piVar1 = FUN_00dd85c0((void *)((int)this + 0x10),(uint *)&stack0x00000008);
    piVar1 = (int *)*piVar1;
    uVar2 = 0x2cb2286;
    break;
  default: ;
    goto switchD_00fe5546_default;
  }
  FUN_006a1250(piVar1,uVar2,param_1,unaff_EDI,unaff_ESI);
switchD_00fe5546_default: ;
  if (param_1[1] == 0x252408e) {
    param_1[1] = 0x2f7d0004;
  }
  return param_1;
}

// FUN_00fe55b0 @ 0x00fe55b0 (SporeApp(V2).c:1889913)
int FUN_00fe55b0(void *this, uint param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 < 0x5e814d94) {
    if (param_1 == 0x5e814d93) {
      param_1 = 0x1e;
      piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
      return *piVar1;
    }
    if (param_1 < 0x37a262d4) {
      if (param_1 == 0x37a262d3) {
        param_1 = 0xc;
        piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
        return *piVar1;
      }
      if (param_1 < 0x25f2300b) {
        if (param_1 == 0x25f2300a) {
          param_1 = 0x1c;
          piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
          return *piVar1;
        }
        if (param_1 < 0xd403155) {
          if (param_1 == 0xd403154) {
            param_1 = 0x15;
            piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
            return *piVar1;
          }
          if (param_1 == 0x6f7f0ed) {
            iVar2 = FUN_01021300();
            piVar1 = (int *)FUN_00c308d0(iVar2);
            return piVar1[1] - *piVar1 >> 2;
          }
          if (param_1 == 0xaacb7e2) {
            param_1 = 10;
            piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
            return *piVar1;
          }
        }
        else if (param_1 == 0x1f6ee366) {
          param_1 = 0xb;
          piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
          return *piVar1;
        }
      }
      else {
        if (param_1 == 0x2f45f0a4) {
          param_1 = 9;
          piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
          return *piVar1;
        }
        if (param_1 == 0x31611e3a) {
          param_1 = 0;
          piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
          return *piVar1;
        }
        if (param_1 == 0x376826b0) {
          param_1 = 0x16;
          piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
          return *piVar1;
        }
      }
    }
    else if (param_1 < 0x47da68d7) {
      if (param_1 == 0x47da68d6) {
        param_1 = 2;
        piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
        return *piVar1;
      }
      if (param_1 == 0x3872bad2) {
        param_1 = 0x19;
        piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
        return *piVar1;
      }
      if (param_1 == 0x3dce555d) {
        iVar2 = FUN_01021300();
        iVar2 = FUN_00c30cb0(iVar2);
        return iVar2;
      }
      if (param_1 == 0x44340b8f) {
        param_1 = 0x13;
        piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
        return *piVar1;
      }
    }
    else {
      if (param_1 == 0x48b1e34d) {
        param_1 = 0x17;
        piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
        return *piVar1;
      }
      if (param_1 == 0x49b76eb1) {
        param_1 = 0x1b;
        piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
        return *piVar1;
      }
      if (param_1 == 0x56b5c1d1) {
        param_1 = 0x11;
        piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
        return *piVar1;
      }
    }
  }
  else if (param_1 < 0xa3e30893) {
    if (param_1 == 0xa3e30892) {
      param_1 = 5;
      piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
      return *piVar1;
    }
    if (param_1 < 0x81f2f78b) {
      if (param_1 == 0x81f2f78a) {
        param_1 = 0xe;
        piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
        return *piVar1;
      }
      if (param_1 == 0x697063d2) {
        param_1 = 0x12;
        piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
        return *piVar1;
      }
      if (param_1 == 0x77eb981b) {
        param_1 = 0x10;
        piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
        return *piVar1;
      }
      if (param_1 == 0x8067c9b6) {
        param_1 = 0xd;
        piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
        return *piVar1;
      }
    }
    else {
      if (param_1 == 0x8924fd25) {
        param_1 = 4;
        piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
        return *piVar1;
      }
      if (param_1 == 0x9e1db41e) {
        param_1 = 7;
        piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
        return *piVar1;
      }
      if (param_1 == 0xa29e0098) {
        param_1 = 8;
        piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
        return *piVar1;
      }
    }
  }
  else if (param_1 < 0xd1fa0632) {
    if (param_1 == 0xd1fa0631) {
      param_1 = 1;
      piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
      return *piVar1;
    }
    if (param_1 == 0xadaca7eb) {
      param_1 = 0x1a;
      piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
      return *piVar1;
    }
    if (param_1 == 0xb9547ef2) {
      param_1 = 3;
      piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
      return *piVar1;
    }
    if (param_1 == 0xc1cb1d84) {
      param_1 = 0x14;
      piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
      return *piVar1;
    }
  }
  else {
    if (param_1 == 0xe21c0641) {
      param_1 = 0x18;
      piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
      return *piVar1;
    }
    if (param_1 == 0xe84d2d88) {
      param_1 = 0xf;
      piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
      return *piVar1;
    }
    if (param_1 == 0xf9f5c29b) {
      param_1 = 0x1d;
      piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
      return *piVar1;
    }
  }
  return 0;
}

// FUN_00fe5a20 @ 0x00fe5a20 (SporeApp(V2).c:1890110) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00fe5a20_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_00fe5b6b();
  undefined4 stack0xffffff68;
  char cVar1;
  bool bVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  short *psVar11;
  ResourceManager *this_00;
  int extraout_ECX;
  undefined4 *puVar12;
  uint *puVar13;
  char *unaff_EBX;
  void *unaff_EBP;
  uint uVar14;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 uVar15;
  char *pcVar16;
  int iVar17;
  uint uVar18;
  undefined4 *puVar19;
#define local_90 GHIDRA_FVAR(uint, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(int *, 0x88)
#define local_84 GHIDRA_FVAR(int *, 0x84)
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_7c GHIDRA_FVAR(int *, 0x7c)
#define auStack_78 GHIDRA_FARR(uint, [5], 0x78)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define ppuStack_4c GHIDRA_FVAR(undefined **, 0x4c)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  uVar14 = param_1;
  uVar18 = param_1;
  pvVar3 = (void *)FUN_00b3d3d0();
  FUN_0103d360(pvVar3,uVar18);
  iVar4 = FUN_00b3d300();
  local_88 = (int *)FUN_00f67d90(iVar4);
  piVar5 = FUN_00badea0((void *)((int)this + 0x2c),&param_1);
  *piVar5 = 1;
  uVar6 = sIsMasterBadge(uVar14);
  if ((char)uVar6 == '\0') {
    iVar4 = FUN_00fe42a0(extraout_ECX);
    piVar5 = FUN_00643a40((void *)((int)this + 0x48),&param_1);
    *piVar5 = iVar4 + 1;
  }
  piVar5 = FUN_00dd85c0((void *)((int)this + 0x10),&param_1);
  piVar5 = (int *)*piVar5;
  puVar19 = (undefined4 *)&DAT_00000008;
  local_7c = piVar5;
  pvVar3 = (void *)FUN_01002bd0();
  pvVar3 = FUN_01005180(pvVar3,puVar19);
  FUN_007eb820(pvVar3,8);
  *(uint *)(*(int *)((int)pvVar3 + 0xc) + 0x1c) = uVar14;
  if (piVar5 != (int *)0x0) {
    local_90 = 0;
    FUN_006a12a0(piVar5,0x36c4148,&local_90,unaff_EDI,unaff_ESI);
    if (local_90 != 0) {
      piVar5 = FUN_00badea0((void *)((int)this + 0x2c),&local_90);
      *piVar5 = 0;
    }
  }
  uVar18 = *(uint *)((int)this + 0xa4);
  uStack_8c = CONCAT13(uVar14 == uVar18,(undefined3)uStack_8c);
  if ((uVar14 == uVar18) && (uVar18 != 0)) {
    pvVar3 = (void *)FUN_00b3d400();
    if ((*(int *)((int)this + 0xa4) != 0) && (pvVar3 != (void *)0x0)) {
      FUN_00e15d30(pvVar3,*(int *)((int)this + 0xa4));
    }
    *(undefined4 *)((int)this + 0xa4) = 0;
  }
  piVar5 = *(int **)((int)this + 0x34);
  if (piVar5 != (int *)((int)this + 0x30)) {
    puVar19 = (undefined4 *)((int)this + 0x14);
    do {
      uVar14 = piVar5[4];
      puVar7 = *(undefined4 **)((int)this + 0x1c);
      puVar12 = puVar19;
      if (*(undefined4 **)((int)this + 0x1c) == (undefined4 *)0x0) {
LAB_00fe5b6b: ;
        puVar12 = puVar19;
      }
      else {
        do {
          if ((uint)puVar7[4] < uVar14) {
            puVar8 = (undefined4 *)*puVar7;
          }
          else {
            puVar8 = (undefined4 *)puVar7[1];
            puVar12 = puVar7;
          }
          puVar7 = puVar8;
        } while (puVar8 != (undefined4 *)0x0);
        if ((puVar12 == puVar19) || (uVar14 < (uint)puVar12[4])) goto LAB_00fe5b6b;
      }
      local_80 = uVar14;
      if ((puVar12 != (undefined4 *)((int)this + 0x14)) && ((int *)puVar12[5] != (int *)0x0)) {
        local_90 = 0;
        FUN_006a12a0((int *)puVar12[5],0x36c4148,&local_90,unaff_EDI,unaff_ESI);
        if (local_90 == param_1) {
          piVar9 = FUN_00badea0((void *)((int)this + 0x2c),&local_80);
          *piVar9 = 2;
          if (GHIDRA_PART(uchar, uStack_8c, 3) != '\0') {
            FUN_00fe3cc0(this,uVar14);
          }
        }
      }
      piVar5 = eastl_RBTreeIncrement(piVar5);
    } while (piVar5 != (int *)((int)this + 0x30));
  }
  iVar4 = FUN_01002bd0();
  piVar9 = (int *)FUN_00a1ad60(iVar4);
  local_84 = (int *)FUN_00b3d390();
  piVar5 = local_7c;
  if (local_7c != (int *)0x0) {
    cVar1 = (**(code **)(*local_7c + 0x1c))((void *)(local_7c), 0x43333dd);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5), 0x43333dd,&local_84);
      iVar4 = uStack_8c;
      if ((cVar1 != '\0') && (*(short *)((int)local_84 + 0x12) == 9)) {
        piVar10 = local_84;
        if ((*(byte *)(local_84 + 4) & 0x30) != 0) {
          piVar10 = (int *)*local_84;
        }
        iVar4 = *piVar10;
      }
      FUN_00fe5430(this,0xc,iVar4);
    }
    cVar1 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), 0x2cb2281);
    if (cVar1 != '\0') {
      puVar19 = (undefined4 *)(**(code **)(*local_84 + 0x28))((void *)(local_84), 0x2cb2281);
      if ((*(ushort *)(puVar19 + 4) & 0x30) == 0) {
        uVar14 = (uint)(*(short *)((int)puVar19 + 0x12) != 0);
        puVar13 = (uint *)(-(uint)(*(short *)((int)puVar19 + 0x12) != 0) & (uint)puVar19);
      }
      else {
        uVar14 = puVar19[2];
        puVar13 = (uint *)*puVar19;
      }
      if (0 < (int)uVar14) {
        do {
          local_80 = *puVar13;
          local_7c = (int *)0x0;
          auStack_78[0] = 0;
          if ((((local_80 != DAT_016d9fb4) || (DAT_016d9fb8 != 0)) || (DAT_016d9fbc != 0)) &&
             (cVar1 = (**(code **)(*piVar9 + 0x74))((void *)(piVar9), &local_80), cVar1 == '\0')) {
            unaff_EBP = (void *)0x0;
            uVar6 = FUN_0104e340(&local_80);
            if ((char)uVar6 != '\0') {
              (**(code **)(*piVar9 + 0x80))((void *)(piVar9), 0,0,1);
            }
          }
          puVar13 = puVar13 + 3;
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
      }
    }
    piVar5 = local_84;
    cVar1 = (**(code **)(*local_84 + 0x24))((void *)(local_84), 0x5d25642,&uStack_8c);
    if ((cVar1 != '\0') && (*(short *)(unaff_EBX + 0x12) == 1)) {
      if ((unaff_EBX[0x10] & 0x30U) != 0) {
        unaff_EBX = *(char **)unaff_EBX;
      }
      if (*unaff_EBX != '\0') {
        FUN_00c755c0(unaff_EBP,'\0');
        uVar15 = 0x131a9f54;
        uVar6 = 0x544d10b3;
        pvVar3 = (void *)FUN_00b3d3e0();
        FUN_00dd8640(pvVar3,uVar6,uVar15);
      }
    }
    cVar1 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5), 0x3570ad0,&stack0xffffff68);
    if ((cVar1 != '\0') && (*(short *)((int)local_88 + 0x12) == 9)) {
      piVar10 = local_88;
      if ((*(byte *)(local_88 + 4) & 0x30) != 0) {
        piVar10 = (int *)*local_88;
      }
      if (*piVar10 != 0) {
        (**(code **)(*piVar9 + 0x94))((void *)(piVar9), *piVar10);
      }
    }
    FUN_006b5060(auStack_78 + 3);
    FUN_006a1360(piVar5,0x2cb2284,auStack_78 + 3,unaff_EDI,unaff_ESI);
    uVar15 = 0x131a9f54;
    uVar6 = 0x6da7f9a3;
    pvVar3 = (void *)FUN_00b3d3e0();
    uVar14 = FUN_00dd8640(pvVar3,uVar6,uVar15);
    psVar11 = (short *)SP_cString_c_str((int)(auStack_78 + 3));
    pvVar3 = (void *)FUN_00b3d3e0();
    FUN_00dd6df0(pvVar3,uVar14,psVar11);
    SP_cString_cString((int *)(auStack_78 + 3));
  }
  iVar4 = FUN_00ffbe50();
  FUN_00ffc6d0(iVar4);
  uVar14 = param_1;
  uStack_10 = 0;
  LOCK();
  uStack_3c = 0;
  UNLOCK();
  ppuStack_40 = &PTR_FUN_013eb844;
  iStack_8 = 0;
  uStack_38 = param_1;
  piVar5 = (int *)GetServer();
  (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x38cf2fc,&ppuStack_40,0);
  if (uVar14 < 0x58b78707) {
    if (uVar14 == 0x58b78706) {
      uVar6 = 6;
    }
    else {
      switch(uVar14) {
      case 0x58b78701: ;
        uVar6 = 1;
        break;
      case 0x58b78702: ;
        uVar6 = 2;
        break;
      case 0x58b78703: ;
        uVar6 = 3;
        break;
      case 0x58b78704: ;
        uVar6 = 4;
        break;
      case 0x58b78705: ;
        uVar6 = 5;
        break;
      default: ;
switchD_00fe5e95_default: ;
        cVar1 = '\0';
        pvVar3 = (void *)FUN_00b3d3d0();
        FUN_01039b00(pvVar3,cVar1);
        iVar4 = iStack_8;
        goto LAB_00fe5fab;
      }
    }
  }
  else if (uVar14 < 0x58b7870a) {
    if (uVar14 == 0x58b78709) {
      uVar6 = 9;
    }
    else if (uVar14 == 0x58b78707) {
      uVar6 = 7;
    }
    else {
      if (uVar14 != 0x58b78708) goto switchD_00fe5e95_default;
      uVar6 = 8;
    }
  }
  else {
    if (uVar14 != 0xa9e986a3) goto switchD_00fe5e95_default;
    uVar6 = 10;
  }
  cVar1 = '\x01';
  pvVar3 = (void *)FUN_00b3d3d0();
  FUN_01039b00(pvVar3,cVar1);
  iVar4 = iStack_8;
  local_84 = (int *)0x0;
  local_80 = 0;
  local_7c = (int *)0x0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  auStack_78[0] = 0;
  auStack_78[1] = 0;
  auStack_78[2] = 0;
  FUN_00e39ab0(0x687b36a1,0,auStack_78,&uStack_64,0,iStack_8,&uStack_58,(int *)&local_84);
  puVar19 = (undefined4 *)0x0;
  cVar1 = '\x01';
  pcVar16 = "SPG_MasterBadge";
  pvVar3 = (void *)FUN_00b3d4d0();
  FUN_00ae0930(pvVar3,(int)pcVar16,cVar1,puVar19);
  FUN_00fe3d30(uVar6);
LAB_00fe5fab: ;
  iVar17 = 1;
  uVar14 = 0xb379fbce;
  pvVar3 = (void *)FUN_00675250();
  FUN_00676e90(pvVar3,uVar14,iVar17);
  if (iVar4 == 0x4dc4aacb) {
    this_00 = (ResourceManager *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
    if (this_00 == (ResourceManager *)0x0) {
      this_00 = (ResourceManager *)0x0;
    }
    else {
      *(undefined4 *)(this_00 + 0x30) = 0;
      *(undefined ***)this_00 = &PTR_FUN_013eb90c;
      LOCK();
      *(undefined4 *)(this_00 + 4) = 0;
      UNLOCK();
      *(undefined ***)this_00 = &PTR_FUN_013eb844;
      *(undefined4 *)(this_00 + 0x38) = 0;
      Concurrency__details__ResourceManager__Reference(this_00);
    }
    *(int *)(this_00 + 0x30) = 0x64e43b9;
    *(int *)(this_00 + 8) = 0x4dc4aacb;
    piVar5 = (int *)SP_MessageServer();
    (**(code **)(*piVar5 + 0x18))((void *)(piVar5), *(int *)(this_00 + 0x30),this_00,0,0);
    (**(code **)(*(int *)this_00 + 8))((void *)(this_00));
  }
  else if (iVar4 == -0x5616795d) {
    uVar14 = 0;
    iVar4 = FUN_01021300();
    switch(*(undefined4 *)(iVar4 + 0x58)) {
    case 9: ;
      uVar14 = 0x33f68284;
      break;
    case 10: ;
      uVar14 = 0x39b4e19a;
      break;
    case 0xb: ;
      uVar14 = 0x13ebce3c;
      break;
    case 0xc: ;
      uVar14 = 0x278f32d4;
      break;
    case 0xd: ;
      uVar14 = 0xa9afd0df;
      break;
    case 0xe: ;
      uVar14 = 0xad1f3843;
      break;
    case 0xf: ;
      uVar14 = 0xdc2042dc;
      break;
    case 0x10: ;
      uVar14 = 0x53f9ee27;
      break;
    case 0x11: ;
      uVar14 = 0xf48bdca4;
      break;
    case 0x12: ;
      uVar14 = 0x7dca8049;
    }
    pvVar3 = (void *)FUN_00675250();
    FUN_00676710(pvVar3,uVar14);
    uVar14 = 0xa9afd0df;
    pvVar3 = (void *)FUN_00675250();
    bVar2 = FUN_00675e80(pvVar3,uVar14);
    if (bVar2) {
      uVar14 = 0x53f9ee27;
      pvVar3 = (void *)FUN_00675250();
      bVar2 = FUN_00675e80(pvVar3,uVar14);
      if (bVar2) {
        uVar14 = 0xad1f3843;
        pvVar3 = (void *)FUN_00675250();
        bVar2 = FUN_00675e80(pvVar3,uVar14);
        if (bVar2) {
          uVar14 = 0xdc2042dc;
          pvVar3 = (void *)FUN_00675250();
          bVar2 = FUN_00675e80(pvVar3,uVar14);
          if (bVar2) {
            uVar14 = 0x13ebce3c;
            pvVar3 = (void *)FUN_00675250();
            bVar2 = FUN_00675e80(pvVar3,uVar14);
            if (bVar2) {
              uVar14 = 0x39b4e19a;
              pvVar3 = (void *)FUN_00675250();
              bVar2 = FUN_00675e80(pvVar3,uVar14);
              if (bVar2) {
                uVar14 = 0x278f32d4;
                pvVar3 = (void *)FUN_00675250();
                bVar2 = FUN_00675e80(pvVar3,uVar14);
                if (bVar2) {
                  uVar14 = 0x33f68284;
                  pvVar3 = (void *)FUN_00675250();
                  bVar2 = FUN_00675e80(pvVar3,uVar14);
                  if (bVar2) {
                    uVar14 = 0xf48bdca4;
                    pvVar3 = (void *)FUN_00675250();
                    bVar2 = FUN_00675e80(pvVar3,uVar14);
                    if (bVar2) {
                      uVar14 = 0x7dca8049;
                      pvVar3 = (void *)FUN_00675250();
                      bVar2 = FUN_00675e80(pvVar3,uVar14);
                      if (bVar2) {
                        uVar14 = 0xbc6a0553;
                        pvVar3 = (void *)FUN_00675250();
                        FUN_00676710(pvVar3,uVar14);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  ppuStack_4c = &PTR_FUN_013eb844;
  iVar4 = 0;
  uVar14 = 1;
  do {
    if (((uStack_14 & uVar14) != 0) && ((int *)(&iStack_44)[iVar4 * 2] != (int *)0x0)) {
      (**(code **)(*(int *)(&iStack_44)[iVar4 * 2] + 4))();
    }
    iVar4 = iVar4 + 1;
    uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
  } while (iVar4 < 0x20);
  return;
}
#undef local_90
#undef uStack_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef auStack_78
#undef uStack_64
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef ppuStack_4c
#undef iStack_44
#undef ppuStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_14
#undef uStack_10
#undef iStack_8

// FUN_00fe6210 @ 0x00fe6210 (SporeApp(V2).c:1890533) [ci_lift, frame, regvars, vcall_this]
float10 FUN_00fe6210_ghidra(void *param_1, double param_2_, int param_3)
{
  GHIDRA_FRAME(0x38);
  float param_2 = (float)param_2_;
  uint uVar1;
  char cVar2;
  int *piVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  undefined4 unaff_EDI;
  int iVar8;
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define aiStack_18 GHIDRA_FARR(int, [4], 0x18)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar4 = param_2;
  piVar3 = (int *)sym_1_find_5c3d00((void *)((int)param_1 + 0x10),(int *)&local_4,(uint *)&param_2);
  if (*piVar3 == (int)param_1 + 0x14) {
    local_38 = (int *)0x0;
  }
  else {
    local_38 = *(int **)(*piVar3 + 0x14);
  }
  local_34 = (int *)0x0;
  fVar4 = (float)FUN_00fe41c0(param_1,(uint)fVar4);
  if (fVar4 != 0.0) {
    param_2 = fVar4;
    piVar3 = (int *)sym_1_find_5c3d00((void *)((int)param_1 + 0x10),(int *)&local_4,(uint *)&param_2);
    if (*piVar3 == (int)param_1 + 0x14) {
      local_34 = (int *)0x0;
    }
    else {
      local_34 = *(int **)(*piVar3 + 0x14);
    }
  }
  local_2c = 0;
  FUN_006a0ae0(local_38,(int *)0x2cc641b,(int)&local_2c,&local_24,unaff_EDI);
  param_2 = 0.0;
  local_28 = 0;
  if (0 < local_2c) {
    local_30 = 0;
    do {
      uVar1 = *(uint *)(local_30 + local_24);
      iVar7 = 0;
      if (((local_38 != (int *)0x0) &&
          (cVar2 = (**(code **)(*local_38 + 0x24))((void *)(local_38), uVar1,&local_20), cVar2 != '\0')) &&
         (*(short *)((int)local_20 + 0x12) == 9)) {
        piVar3 = local_20;
        if ((*(byte *)(local_20 + 4) & 0x30) != 0) {
          piVar3 = (int *)*local_20;
        }
        iVar7 = *piVar3;
      }
      iVar8 = 0;
      if (((uVar1 != 0x6f7f0ed) && (uVar1 != 0x3dce555d)) &&
         ((local_34 != (int *)0x0 &&
          ((cVar2 = (**(code **)(*local_34 + 0x24))((void *)(local_34), uVar1,&piStack_1c), cVar2 != '\0' &&
           (*(short *)((int)piStack_1c + 0x12) == 9)))))) {
        piVar3 = piStack_1c;
        if ((*(byte *)(piStack_1c + 4) & 0x30) != 0) {
          piVar3 = (int *)*piStack_1c;
        }
        iVar8 = *piVar3;
      }
      aiStack_18[0] = iVar7;
      if (0 < iVar7) {
        if (param_3 == 0) {
          iVar5 = FUN_00fe55b0(param_1,uVar1);
          iVar7 = iVar7 - iVar8;
          if (iVar7 == 0) {
            iVar7 = 1;
          }
          fStack_8 = (float)(iVar5 - iVar8) / (float)iVar7;
          local_4 = 0.0;
          aiStack_18[3] = 0x3f800000;
          if (fStack_8 <= 1.0) {
            pfVar6 = &fStack_8;
            if (fStack_8 < 0.0) {
              pfVar6 = &local_4;
            }
            param_2 = *pfVar6 + param_2;
          }
          else {
            param_2 = param_2 + 1.0;
          }
        }
        else if (param_3 == 1) {
          aiStack_18[1] = FUN_00fe55b0(param_1,uVar1);
          aiStack_18[2] = 0;
          piVar3 = aiStack_18;
          if (aiStack_18[1] <= iVar7) {
            piVar3 = aiStack_18 + 1;
          }
          if (*piVar3 < 0) {
            piVar3 = aiStack_18 + 2;
          }
          param_2 = (float)*piVar3 + param_2;
        }
        else if (param_3 == 2) {
          param_2 = (float)iVar7 + param_2;
        }
      }
      local_30 = local_30 + 0xc;
      local_28 = local_28 + 1;
    } while (local_28 < local_2c);
  }
  if ((param_3 == 0) && (local_2c != 0)) {
    param_2 = param_2 / (float)local_2c;
  }
  return (float10)param_2;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef piStack_1c
#undef aiStack_18
#undef fStack_8
#undef local_4

// FUN_00fe6490 @ 0x00fe6490 (SporeApp(V2).c:1890656) [ci_lift, code_label, frame, vcall_this]
void FUN_00fe6490_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00fe6628();
  uint uVar1;
  bool bVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint *puVar10;
  void *this_00;
  int *piVar11;
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar5 = FUN_00b3d4a0();
  uVar6 = FUN_00ae9390(iVar5);
  if ((char)uVar6 == '\0') {
    iVar5 = FUN_01002bd0();
    cVar3 = FUN_01075500(*(int *)(iVar5 + 0x18));
    if (cVar3 == '\0') {
      iVar5 = FUN_00b3d4d0();
      if ((*(int *)(iVar5 + 0x2c) != 1) && (*(int *)(iVar5 + 0x2c) != 2)) {
        iVar5 = FUN_01002bd0();
        bVar4 = cNibbleHolder_HasBits(iVar5);
        if (!bVar4) {
          iVar5 = FUN_01002bd0();
          if (*(int *)(iVar5 + 0x20) != 0) {
            iVar5 = FUN_01002bd0();
            bVar4 = FUN_00d09660(*(int *)(iVar5 + 0x20));
            if (bVar4) {
              return;
            }
          }
          iVar5 = FUN_00b3d380();
          if ((*(byte *)(iVar5 + 0x48) & 1) == 0) {
            iVar5 = FUN_01002bd0();
            iVar5 = FUN_00b1fdb0(iVar5);
            if (iVar5 != 0) {
              iVar5 = FUN_01002bd0();
              iVar5 = FUN_00b1fdb0(iVar5);
              uVar6 = FUN_00ff6550(iVar5);
              if ((char)uVar6 != '\0') {
                return;
              }
            }
            *(int *)((int)this + 0xa8) = *(int *)((int)this + 0xa8) + param_1;
            piVar11 = *(int **)((int)this + 0x34);
            if (piVar11 != (int *)((int)this + 0x30)) {
              do {
                local_4 = piVar11[4];
                if ((piVar11[5] == 2) || (piVar11[5] == 3)) {
                  bVar4 = true;
                  bVar2 = false;
                  piVar7 = (int *)Hub_FindA((int)this);
                  if (piVar7 != (int *)0x0) {
                    puVar8 = (undefined4 *)(**(code **)(*piVar7 + 0x28))((void *)(piVar7), 0x2cc641b);
                    uVar9 = FUN_00571ef0((int)puVar8);
                    puVar10 = FUN_00446ff0(puVar8);
                    if ((int)uVar9 < 1) {
LAB_00fe6628: ;
                      if (*(char *)((int)this + 0xa0) == '\0') {
                        FUN_00fe5a20(this,local_4);
                      }
                    }
                    else {
                      do {
                        uVar1 = *puVar10;
                        iStack_8 = 0;
                        FUN_00410370(piVar7,uVar1,&iStack_8);
                        iVar5 = FUN_00fe55b0(this,uVar1);
                        if (iVar5 < iStack_8) {
                          bVar4 = false;
                        }
                        if ((uVar1 == 0x6f7f0ed) || (uVar1 == 0x3dce555d)) {
                          bVar2 = true;
                        }
                        puVar10 = puVar10 + 3;
                        uVar9 = uVar9 - 1;
                      } while (uVar9 != 0);
                      if (bVar4) goto LAB_00fe6628;
                    }
                    if ((bVar2) && (local_4 == *(uint *)((int)this + 0xa4))) {
                      uVar9 = local_4;
                      this_00 = (void *)FUN_00b3d400();
                      FUN_00e17470(this_00,uVar9);
                    }
                  }
                }
                piVar11 = eastl_RBTreeIncrement(piVar11);
              } while (piVar11 != (int *)((int)this + 0x30));
            }
          }
        }
      }
    }
  }
  return;
}
#undef iStack_8
#undef local_4

// FUN_01394f40 @ 0x01394f40 (SporeApp(V2).c:2473937) [code_label, frame]
void FUN_01394f40(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00693090();
  extern uint LAB_00d011e0();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mBadgeMap";
  local_3c[1] = (char *)0x361b61b;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00fe4d60;
  local_14 = FUN_00fe3e80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00d011e0;
  local_4 = FUN_00fe4aa0;
  local_3c[2] = (char *)0x2c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b42f8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mEventCounts";
  local_3c[1] = (char *)0x361b697;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00fe4e80;
  local_14 = FUN_00fe3fd0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00d011e0;
  local_4 = FUN_00fe4be0;
  local_3c[2] = (char *)0x64;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b4334;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mStageMap";
  local_3c[1] = (char *)0x5ee5002;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00bab620;
  local_14 = FUN_00ba7590;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00d011e0;
  local_4 = FUN_00bab740;
  local_3c[2] = (char *)0x48;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b4370;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mCurrentBadgeCard";
  local_3c[1] = (char *)0x63a6ab5;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0xa4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b43ac;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
