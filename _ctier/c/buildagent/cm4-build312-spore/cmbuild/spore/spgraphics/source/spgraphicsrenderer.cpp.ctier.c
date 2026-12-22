/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0075daa0 @ 0x0075daa0 (SporeApp(V2).c:515178)
void FUN_0075daa0(void *this, int param_1, undefined4 param_2)
{
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x28),(uint *)&DAT_0140dca0);
  *(undefined4 *)((int)this + param_1 * 4 + 0x7c) = param_2;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x28));
  return;
}

// FUN_0075dad0 @ 0x0075dad0 (SporeApp(V2).c:515189)
undefined4 FUN_0075dad0(void *this, int param_1)
{
  undefined4 uVar1;
  
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x28),(uint *)&DAT_0140dca0);
  uVar1 = *(undefined4 *)((int)this + param_1 * 4 + 0x7c);
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x28));
  return uVar1;
}

// FUN_0075db70 @ 0x0075db70 (SporeApp(V2).c:515202)
void FUN_0075db70(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x28),(uint *)&DAT_0140dca0);
  puVar2 = (undefined4 *)((int)this + 0x608);
  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x28));
  return;
}

// FUN_0075dbb0 @ 0x0075dbb0 (SporeApp(V2).c:515221)
void FUN_0075dbb0(void *this, undefined4 param_1)
{
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x28),(uint *)&DAT_0140dca0);
  *(undefined4 *)((int)this + 0x10) = param_1;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x28));
  return;
}

// FUN_0075dc20 @ 0x0075dc20 (SporeApp(V2).c:515253) [ci_lift, frame, vcall_this_explicit]
void FUN_0075dc20_ghidra(void)
{
  GHIDRA_FRAME(0x600);
  undefined2 uVar1;
  int iVar2;
  float10 fVar3;
#define auStack_600 GHIDRA_FARR(undefined2, [256], 0x600)
#define auStack_400 GHIDRA_FARR(undefined2, [256], 0x400)
#define auStack_200 GHIDRA_FARR(undefined2, [256], 0x200)
  
  iVar2 = 0;
  do {
    fVar3 = (float10)ghidra_CIpow();
    uVar1 = (undefined2)(int)ROUND((float)(fVar3 * (float10)65535.0));
    auStack_600[iVar2] = uVar1;
    auStack_200[iVar2] = uVar1;
    auStack_400[iVar2] = uVar1;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x100);
  (**(code **)(*DAT_016f89d0 + 0x54))(DAT_016f89d0,0,0,auStack_600);
  return;
}
#undef auStack_600
#undef auStack_400
#undef auStack_200

// FUN_0075dca0 @ 0x0075dca0 (SporeApp(V2).c:515280) [code_label, vcall_this_explicit]
#undef DAT_015fd918
#undef _DAT_016f9448
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define _DAT_016f9448 (*(undefined4 *)GIMG(0x16f9448))
bool FUN_0075dca0(void)
{
  extern uint LAB_0075dcf3();
  undefined *puVar1;
  int iVar2;
  byte local_4;
  
  puVar1 = rw_graphics_DevCapsManager_GetD3DCAPS9();
  local_4 = 0;
  if (*(uint *)(puVar1 + 0xc4) < 0xfffe0300) {
    iVar2 = (**(code **)(*DAT_016f89c8 + 0x28))(DAT_016f89c8,0,1,0x16,0,1,&DAT_54534e49);
    if (iVar2 != 0) goto LAB_0075dcf3;
    DAT_016fa39c = DAT_016fa39c | 0x80000;
    _DAT_016f9448 = &DAT_54534e49;
  }
  local_4 = 1;
LAB_0075dcf3: ;
  if ((puVar1[0xd4] & 1) == 0) {
    local_4 = 0;
  }
  FUN_006a17e0(DAT_015fd918,0x668d4fa1,local_4);
  iVar2 = FUN_011fd770();
  return iVar2 != 0;
}
#undef DAT_015fd918
#undef _DAT_016f9448
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0075e090 @ 0x0075e090 (SporeApp(V2).c:515448) [code_label, regvars]
undefined4 FUN_0075e090(void *this, uint param_1)
{
  extern uint LAB_0120cf58();
  LPCRITICAL_SECTION this_00;
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x28);
  ExceptionList = &local_c;
  FUN_009221b0(this_00,(uint *)&DAT_0140dca0);
  puVar3 = *(undefined4 **)((int)this + 0x8c);
  puVar1 = *(undefined4 **)((int)this + 0x90);
  if (puVar3 != puVar1) {
    do {
      if (param_1 <= (uint)puVar3[1]) break;
      puVar3 = puVar3 + 5;
    } while (puVar3 != puVar1);
    if ((puVar3 != puVar1) && (param_1 == puVar3[1])) {
      uVar2 = *puVar3;
      local_4 = 0xffffffff;
      FUN_00922270(this_00);
      ExceptionList = local_c;
      return uVar2;
    }
  }
  local_4 = 0xffffffff;
  FUN_00922270(this_00);
  ExceptionList = local_c;
  return 0;
}

// FUN_0075e130 @ 0x0075e130 (SporeApp(V2).c:515488) [code_label, regvars]
uint FUN_0075e130(void *this, uint param_1, uint param_2)
{
  extern uint LAB_0120cf58();
  LPCRITICAL_SECTION this_00;
  int iVar1;
  uint uVar2;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x28);
  ExceptionList = &local_c;
  FUN_009221b0(this_00,(uint *)&DAT_0140dca0);
  iVar3 = *(int *)((int)this + 0x8c);
  iVar1 = *(int *)((int)this + 0x90);
  if (iVar3 != iVar1) {
    do {
      if (param_1 <= *(uint *)(iVar3 + 4)) break;
      iVar3 = iVar3 + 0x14;
    } while (iVar3 != iVar1);
    if ((iVar3 != iVar1) && (param_1 == *(uint *)(iVar3 + 4))) {
      uVar2 = *(uint *)(iVar3 + 0xc);
      local_4 = 0xffffffff;
      *(uint *)(iVar3 + 0xc) = uVar2 | param_2;
      FUN_00922270(this_00);
      ExceptionList = local_c;
      return uVar2;
    }
  }
  local_4 = 0xffffffff;
  FUN_00922270(this_00);
  ExceptionList = local_c;
  return 0;
}

// FUN_0075e1e0 @ 0x0075e1e0 (SporeApp(V2).c:515529) [code_label, regvars]
uint FUN_0075e1e0(void *this, uint param_1, uint param_2)
{
  extern uint LAB_0120cf58();
  LPCRITICAL_SECTION this_00;
  int iVar1;
  uint uVar2;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x28);
  ExceptionList = &local_c;
  FUN_009221b0(this_00,(uint *)&DAT_0140dca0);
  iVar3 = *(int *)((int)this + 0x8c);
  iVar1 = *(int *)((int)this + 0x90);
  if (iVar3 != iVar1) {
    do {
      if (param_1 <= *(uint *)(iVar3 + 4)) break;
      iVar3 = iVar3 + 0x14;
    } while (iVar3 != iVar1);
    if ((iVar3 != iVar1) && (param_1 == *(uint *)(iVar3 + 4))) {
      uVar2 = *(uint *)(iVar3 + 0xc);
      *(uint *)(iVar3 + 0xc) = ~param_2 & uVar2;
      local_4 = 0xffffffff;
      FUN_00922270(this_00);
      ExceptionList = local_c;
      return uVar2;
    }
  }
  local_4 = 0xffffffff;
  FUN_00922270(this_00);
  ExceptionList = local_c;
  return 0;
}

// FUN_0075e290 @ 0x0075e290 (SporeApp(V2).c:515570) [code_label, regvars]
undefined4 FUN_0075e290(void *this, uint param_1)
{
  extern uint LAB_0120cf58();
  LPCRITICAL_SECTION this_00;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x28);
  ExceptionList = &local_c;
  FUN_009221b0(this_00,(uint *)&DAT_0140dca0);
  iVar3 = *(int *)((int)this + 0x8c);
  iVar1 = *(int *)((int)this + 0x90);
  if (iVar3 != iVar1) {
    do {
      if (param_1 <= *(uint *)(iVar3 + 4)) break;
      iVar3 = iVar3 + 0x14;
    } while (iVar3 != iVar1);
    if ((iVar3 != iVar1) && (param_1 == *(uint *)(iVar3 + 4))) {
      uVar2 = *(undefined4 *)(iVar3 + 0xc);
      local_4 = 0xffffffff;
      FUN_00922270(this_00);
      ExceptionList = local_c;
      return uVar2;
    }
  }
  local_4 = 0xffffffff;
  FUN_00922270(this_00);
  ExceptionList = local_c;
  return 0;
}

// FUN_0075e3b0 @ 0x0075e3b0 (SporeApp(V2).c:515638)
int FUN_0075e3b0(void *this, int param_1)
{
  int iVar1;
  
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x28),(uint *)&DAT_0140dca0);
  iVar1 = *(int *)((int)this + 0x8c);
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x28));
  return iVar1 + param_1 * 0x14;
}

// FUN_0075e4f0 @ 0x0075e4f0 (SporeApp(V2).c:515703)
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
undefined4 FUN_0075e4f0(int param_1)
{
  uint *puVar1;
  undefined **ppuVar2;
  int iVar3;
  
  puVar1 = FUN_00928a30(DAT_016c8b44,0x400,0x10,0,0);
  *(uint **)(param_1 + 0x20) = puVar1;
  ppuVar2 = (undefined **)FUN_011e3100();
  FUN_011e4130(*(int *)(param_1 + 0x20),0x400,ppuVar2);
  FUN_011f0820();
  FUN_011ed9e0();
  FUN_011fa2a0();
  FUN_011f4250();
  FUN_006c12a0();
  FUN_011fa280();
  FUN_011f3480();
  FUN_011f38c0();
  FUN_011f4e70();
  FUN_011f51b0();
  FUN_011f9540();
  FUN_011fa210();
  FUN_01205800();
  FUN_01205800();
  iVar3 = FUN_011e22c0(0x80003);
  *(code **)(iVar3 + 0xc) = FUN_01205740;
  FUN_01200900();
  FUN_012010a0();
  FUN_011fd950();
  FUN_01201010();
  FUN_01200f60();
  FUN_01200a70();
  FUN_011fe710();
  RegisterInterpolationScheme((int *)&DAT_015d09c4);
  RegisterInterpolationScheme((int *)&DAT_015d09ac);
  iVar3 = GetInterpolatorInfo(1);
  *(code **)(iVar3 + 4) = FUN_0075b830;
  FUN_007c56e0();
  FUN_007c5720();
  FUN_007c57c0();
  FUN_01200920();
  FUN_012010c0();
  FUN_011fd970();
  FUN_01200a90();
  FUN_007c5700();
  FUN_007c5740();
  FUN_01201030();
  iVar3 = FUN_011e22c0(0x80003);
  *(code **)(iVar3 + 4) = FUN_012056a0;
  *(code **)(iVar3 + 8) = FUN_012056f0;
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_0075e830 @ 0x0075e830 (SporeApp(V2).c:515921) [code_label, regvars]
#undef DAT_015fd918
#undef DAT_016c8b44
#undef DAT_016f4ae4
#undef _DAT_016f4ae8
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
#define DAT_016f4ae4 (*(undefined * *)GIMG(0x16f4ae4))
#define _DAT_016f4ae8 (*(undefined4 *)GIMG(0x16f4ae8))
undefined4 FUN_0075e830(int param_1)
{
  extern uint LAB_005d60f0();
  extern uint LAB_0075d920();
  extern uint LAB_00900b10();
  uint in_EAX;
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0xc) == '\0') {
    DAT_016f4ae4 = &LAB_005d60f0;
    _DAT_016f4ae8 = &LAB_00900b10;
    DAT_016f4aec = FUN_00f47410;
    in_EAX = FUN_0075e4f0(param_1);
    if ((char)in_EAX != '\0') {
      FUN_011f8ae0(&LAB_0075d920);
      iVar1 = FUN_011f84b0();
      if (iVar1 != 0) {
        FUN_012057a0();
        *(undefined1 *)(param_1 + 0xc) = 1;
        FUN_00410370(DAT_015fd918,0x2a82464,(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x10);
        uVar2 = SP_MessageServer();
        *(undefined4 *)(param_1 + 0x58) = uVar2;
        FUN_006926f0(&ExceptionList);
        timeBeginPeriod(1);
        uVar2 = FUN_00435480((DWORD *)(param_1 + 0x5e8));
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      in_EAX = 0;
      if (*(int *)(param_1 + 0x20) != 0) {
        FUN_011e43c0();
        in_EAX = FUN_009276c0(DAT_016c8b44,*(int *)(param_1 + 0x20));
        *(undefined4 *)(param_1 + 0x20) = 0;
      }
    }
  }
  return in_EAX & 0xffffff00;
}
#undef DAT_015fd918
#undef DAT_016c8b44
#undef DAT_016f4ae4
#undef _DAT_016f4ae8
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))
#define DAT_016f4ae4 (*(undefined1 * *)GIMG(0x16f4ae4))

// FUN_0075e900 @ 0x0075e900 (SporeApp(V2).c:515963) [ci_lift, frame, partial_var, regvars, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_0075e900_ghidra(void *this, int param_1_, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x10068);
  char param_1 = (char)param_1_;
  bool bVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int unaff_EBX;
  undefined4 unaff_ESI;
  int *piVar9;
  int *piVar10;
  float fVar11;
  uint3 in_stack_00000005;
  undefined4 uVar12;
  undefined4 uVar13;
#define uStack_10064 GHIDRA_FVAR(undefined4, 0x10064)
#define pcStack_10060 GHIDRA_FVAR(char *, 0x10060)
#define iStack_1005c GHIDRA_FVAR(int, 0x1005c)
#define iStack_10058 GHIDRA_FVAR(int, 0x10058)
#define iStack_10054 GHIDRA_FVAR(int, 0x10054)
#define iStack_10050 GHIDRA_FVAR(int, 0x10050)
#define aiStack_1004c GHIDRA_FARR(int, [4], 0x1004c)
#define iStack_1003c GHIDRA_FVAR(int, 0x1003c)
#define uStack_10028 GHIDRA_FVAR(uint, 0x10028)
#define auStack_10010 GHIDRA_FARR(undefined4, [5], 0x10010)
#define auStack_fffc GHIDRA_FARR(undefined4, [16381], 0xfffc)
#define cStack_8 GHIDRA_FVAR(char, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0x75e90a;
  piVar3 = &DAT_01712444;
  piVar9 = aiStack_1004c;
  for (iVar6 = 0xf; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar9 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar9 = piVar9 + 1;
  }
  if (param_2 < 0) {
    param_2 = aiStack_1004c[2];
  }
  if (param_3 < 0) {
    param_3 = aiStack_1004c[3];
  }
  if (param_4 < 0) {
    param_4 = aiStack_1004c[0];
  }
  pcStack_10060 = this;
  iVar6 = FUN_006a2660(DAT_015fd918,0xd77e98);
  bVar1 = FUN_006a25a0(DAT_015fd918,0x5dd4647);
  if ((bVar1) || (bVar1 = param_1 != '\0', param_1 = (uint)in_stack_00000005 << 8, bVar1)) {
    param_1 = CONCAT31(in_stack_00000005,1);
  }
  piVar3 = (int *)FUN_011f8270(auStack_10010);
  iStack_10058 = piVar3[1];
  iStack_1005c = *piVar3;
  iStack_10054 = piVar3[2];
  iStack_10050 = piVar3[3];
  if (param_1 == '\0') {
    bVar1 = uStack_10028 == 0;
    if (!bVar1) {
      if (iStack_1005c < param_2) {
        return;
      }
      if (iStack_10058 < param_3) {
        return;
      }
      goto LAB_0075ea08;
    }
  }
  else {
    cVar2 = FUN_0075dd30(param_4,param_2,param_3,iVar6);
    if (cVar2 == '\0') {
      param_1 = param_1 & 0xffffff00;
    }
LAB_0075ea08: ;
    bVar1 = uStack_10028 == 0;
  }
  uStack_10064 = CONCAT13(!bVar1,(undefined3)uStack_10064);
  if ((aiStack_1004c[2] != param_2) ||
     (uStack_10064 = CONCAT13(!bVar1,(undefined3)uStack_10064) & 0xff00ffff,
     aiStack_1004c[3] != param_3)) {
    GHIDRA_PART(uint3, uStack_10064, 0) = CONCAT12(1,(undefined2)uStack_10064);
  }
  uStack_10028 = param_1 & 0xff;
  aiStack_1004c[2] = param_2;
  aiStack_1004c[3] = param_3;
  iStack_1003c = iVar6;
  if (((*(char *)((int)this + 0x636) == '\0') && (-1 < param_4)) && (aiStack_1004c[0] != param_4)) {
    aiStack_1004c[0] = param_4;
    piVar3 = (int *)FUN_0067dd70();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x68))((void *)(piVar3));
      uVar8 = 0;
      puVar7 = auStack_fffc + 2;
      do {
        uVar4 = uVar8 & 0xffff;
        puVar7[-2] = (&DAT_016fa5ec)[uVar4 * 8];
        *puVar7 = (&DAT_016fa5f4)[uVar4 * 8];
        puVar7[1] = (&DAT_016fa5f8)[uVar4 * 8];
        puVar7[2] = (&DAT_016fa5fc)[uVar4 * 8];
        uVar12 = (&DAT_016fa604)[uVar4 * 8];
        puVar7[3] = (&DAT_016fa600)[uVar4 * 8];
        puVar7[4] = uVar12;
        uVar8 = uVar8 + 1;
        puVar7 = puVar7 + 8;
      } while (uVar8 < 0x800);
    }
    FUN_011f7f10();
    piVar9 = aiStack_1004c;
    piVar10 = &DAT_01712444;
    for (iVar6 = 0xf; iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar10 = *piVar9;
      piVar9 = piVar9 + 1;
      piVar10 = piVar10 + 1;
    }
    FUN_011f8680(aiStack_1004c);
    this = pcStack_10060;
    if (piVar3 != (int *)0x0) {
      uVar8 = 0;
      puVar7 = auStack_fffc + 6;
      do {
        uVar4 = uVar8 & 0xffff;
        *(short *)(&DAT_016fa5e8 + uVar4 * 8) = (short)uVar8;
        (&DAT_016fa5ec)[uVar4 * 8] = puVar7[-6];
        (&DAT_016fa604)[uVar4 * 8] = *puVar7;
        (&DAT_016fa5f8)[uVar4 * 8] = puVar7[-3];
        (&DAT_016fa5fc)[uVar4 * 8] = puVar7[-2];
        uVar12 = puVar7[-1];
        uVar8 = uVar8 + 1;
        puVar7 = puVar7 + 8;
        (&DAT_016fa5f0)[uVar4 * 0x20] = 0;
        (&DAT_016fa5f1)[uVar4 * 0x20] = 0;
        (&DAT_016fa600)[uVar4 * 8] = uVar12;
      } while (uVar8 < 0x800);
      (**(code **)(*piVar3 + 0x6c))((void *)(piVar3));
      this = pcStack_10060;
    }
  }
  else {
    FUN_00689590();
    FUN_011f7fd0(aiStack_1004c);
    FUN_00689560();
  }
  *(int *)((int)this + 0x5c) = param_2;
  *(int *)((int)this + 0x60) = param_3;
  *(char *)((int)this + 0x6c) = param_1;
  if (((DAT_015fd918 != (int *)0x0) &&
      (cVar2 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x54d9bc3,&pcStack_10060), cVar2 != '\0')) &&
     (*(short *)(pcStack_10060 + 0x12) == 1)) {
    pcVar5 = pcStack_10060;
    if ((pcStack_10060[0x10] & 0x30U) != 0) {
      pcVar5 = *(char **)pcStack_10060;
    }
    if (((*pcVar5 != '\0') && (*(char *)((int)this + 0x6c) != '\0')) &&
       (0.0 < *(float *)((int)this + 0x74))) {
      fVar11 = *(float *)((int)this + 0x74) /
               ((float)*(int *)((int)this + 0x5c) / (float)*(int *)((int)this + 0x60));
      goto LAB_0075ec07;
    }
  }
  fVar11 = 1.0;
LAB_0075ec07: ;
  *(float *)((int)this + 0x78) = fVar11;
  piVar3 = (int *)FUN_0067dcf0();
  (**(code **)(*piVar3 + 0x58))((void *)(piVar3), param_1,aiStack_1004c[2],aiStack_1004c[3]);
  if (cStack_8 == '\0') {
    if (((char)((uint)unaff_ESI >> 0x18) == '\0') && ((char)((uint)unaff_ESI >> 0x10) == '\0')) {
      return;
    }
    if ((param_2 < unaff_EBX) && (param_3 < (int)uStack_10064)) {
      uVar13 = 0x7fffffff;
      uVar12 = 0x7fffffff;
    }
    else {
      uVar13 = 0x28;
      uVar12 = 10;
    }
  }
  else {
    uVar13 = 0;
    uVar12 = 0;
  }
  (**(code **)(*piVar3 + 0x40))((void *)(piVar3), uVar12,uVar13,param_2,param_3,param_1);
  return;
}
#undef uStack_10064
#undef pcStack_10060
#undef iStack_1005c
#undef iStack_10058
#undef iStack_10054
#undef iStack_10050
#undef aiStack_1004c
#undef iStack_1003c
#undef uStack_10028
#undef auStack_10010
#undef auStack_fffc
#undef cStack_8
#undef uStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0075eca0 @ 0x0075eca0 (SporeApp(V2).c:516157) [ci_lift, frame, reloc_const, vcall_this_var]
#undef DAT_015fd918
#undef DAT_016f9530
#undef DAT_016fa38c
#undef _DAT_016f9248
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_016f9530 (*(uint *)GIMG(0x16f9530))
#define DAT_016fa38c (*(undefined4 *)GIMG(0x16fa38c))
#define _DAT_016f9248 (*(undefined4 *)GIMG(0x16f9248))
void FUN_0075eca0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  code *pcVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
#define local_3c GHIDRA_FARR(int, [15], 0x3c)
  
  iVar1 = *param_1;
  piVar6 = &DAT_01712444;
  piVar7 = local_3c;
  for (iVar5 = 0xf; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar7 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar7 = piVar7 + 1;
  }
  param_1[0x17] = local_3c[2];
  pcVar2 = *(code **)(iVar1 + 0x38);
  param_1[0x18] = local_3c[3];
  (*pcVar2)((void *)(param_1));
  uVar3 = FUN_0075e620((float *)(param_1 + 0x18e));
  if ((char)uVar3 != '\0') {
    FUN_0075dc20();
  }
  DAT_016fa3bd = FUN_006a25a0(DAT_015fd918,0x5c9621f);
  uVar3 = (uint)(byte)DAT_016fa3bd;
  piVar6 = &DAT_016f9ff0;
  puVar4 = &DAT_016f9530;
  do {
    *puVar4 = *puVar4 | 0x200;
    *piVar6 = (-uVar3 & 7) + 1;
    puVar4 = puVar4 + 1;
    piVar6 = piVar6 + 0xe;
  } while ((int)puVar4 < ((int)GIMG(0x16f9574)));
  DAT_016fa38c = DAT_016fa38c | 0x80000;
  _DAT_016f9248 = 0;
  return;
}
#undef local_3c
#undef DAT_015fd918
#undef DAT_016f9530
#undef DAT_016fa38c
#undef _DAT_016f9248
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016f9530 (*(undefined4 *)GIMG(0x16f9530))
#define DAT_016fa38c (*(uint *)GIMG(0x16fa38c))

// FUN_0075f510 @ 0x0075f510 (SporeApp(V2).c:516671) [code_label, frame, regvars, vcall_this]
int FUN_0075f510(void *this, int *param_1, undefined4 param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_01212a60();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FARR(undefined4, [2], 0x38)
#define local_30 GHIDRA_FVAR(undefined1, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puStack_8 = &LAB_01212a60;
  pvStack_c = ExceptionList;
  local_44 = (int *)0x0;
  local_38[0] = 1;
  local_38[1] = 0;
  local_30 = 1;
  local_2c = 0;
  local_28 = (int *)0x0;
  local_24 = 0;
  local_20 = (int *)0x0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if (param_1 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)*param_1)((void *)(param_1));
    local_44 = param_1;
  }
  local_40 = param_2;
  local_3c = DAT_0162fc64;
  puVar3 = local_38;
  for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_3;
    param_3 = param_3 + 1;
    puVar3 = puVar3 + 1;
  }
  DAT_0162fc64 = DAT_0162fc64 + 1;
  if (local_28 != (int *)0x0) {
    (**(code **)(*local_28 + 4))((void *)(local_28));
  }
  if (local_20 != (int *)0x0) {
    (**(code **)(*local_20 + 4))((void *)(local_20));
  }
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x28),(uint *)&DAT_0140dca0);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  piVar1 = (int *)FUN_0075e750((int *)&local_44);
  *piVar1 = (int)this + 0x324;
  piVar1[1] = *(int *)((int)this + 0x328);
  **(undefined4 **)((int)this + 0x328) = piVar1;
  *(int **)((int)this + 0x328) = piVar1;
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x28));
  local_4 = 0xffffffff;
  if (local_44 != (int *)0x0) {
    (**(code **)(*local_44 + 4))((void *)(local_44));
  }
  ExceptionList = pvStack_c;
  return local_3c;
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_0075f640 @ 0x0075f640 (SporeApp(V2).c:516749) [code_label, frame, regvars, vcall_this]
int FUN_0075f640(void *this, int *param_1, undefined4 param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_01212a60();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FARR(undefined4, [2], 0x38)
#define local_30 GHIDRA_FVAR(undefined1, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puStack_8 = &LAB_01212a60;
  pvStack_c = ExceptionList;
  local_44 = (int *)0x0;
  local_38[0] = 1;
  local_38[1] = 0;
  local_30 = 1;
  local_2c = 0;
  local_28 = (int *)0x0;
  local_24 = 0;
  local_20 = (int *)0x0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if (param_1 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)*param_1)((void *)(param_1));
    local_44 = param_1;
  }
  local_40 = param_2;
  local_3c = DAT_0162fc64;
  puVar3 = local_38;
  for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_3;
    param_3 = param_3 + 1;
    puVar3 = puVar3 + 1;
  }
  DAT_0162fc64 = DAT_0162fc64 + 1;
  if (local_28 != (int *)0x0) {
    (**(code **)(*local_28 + 4))((void *)(local_28));
  }
  if (local_20 != (int *)0x0) {
    (**(code **)(*local_20 + 4))((void *)(local_20));
  }
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x28),(uint *)&DAT_0140dca0);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  piVar1 = (int *)FUN_0075e750((int *)&local_44);
  *piVar1 = (int)this + 0x330;
  piVar1[1] = *(int *)((int)this + 0x334);
  **(undefined4 **)((int)this + 0x334) = piVar1;
  *(int **)((int)this + 0x334) = piVar1;
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x28));
  local_4 = 0xffffffff;
  if (local_44 != (int *)0x0) {
    (**(code **)(*local_44 + 4))((void *)(local_44));
  }
  ExceptionList = pvStack_c;
  return local_3c;
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_0075f7e0 @ 0x0075f7e0 (SporeApp(V2).c:516864) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_0075f7e0_ghidra(undefined4 *param_1)
{
  extern uint LAB_01212ac6();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212ac6;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140dce8;
  param_1[1] = &PTR_LAB_0140dce4;
  local_4 = 6;
  if ((int *)param_1[399] != (int *)0x0) {
    (**(code **)(*(int *)param_1[399] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 5;
  FUN_0075eda0(param_1 + 0xd3);
  GHIDRA_PART(uchar, local_4, 0) = 4;
  FUN_0075f3f0(param_1 + 0xcc);
  GHIDRA_PART(uchar, local_4, 0) = 3;
  FUN_0075f3f0(param_1 + 0xc9);
  GHIDRA_PART(uchar, local_4, 0) = 2;
  FUN_0075eda0(param_1 + 0x23);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 10));
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_0075f960 @ 0x0075f960 (SporeApp(V2).c:516898) [code_label, partial_var, regvars]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 * FUN_0075f960(undefined4 *param_1)
{
  extern uint LAB_01212ac6();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_01212ac6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  local_4 = 1;
  uStack_3 = 0;
  *param_1 = &PTR_FUN_0140dce8;
  param_1[1] = &PTR_LAB_0140dce4;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  param_1[4] = 5;
  param_1[5] = 5;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined1 *)((int)param_1 + 0x19) = 0;
  *(undefined1 *)((int)param_1 + 0x1a) = 0;
  *(undefined1 *)((int)param_1 + 0x1b) = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  sym_0Mutex(param_1 + 10,(char *)0x0,'\x01');
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  puVar1 = param_1 + 0x29;
  param_1[0x27] = puVar1;
  param_1[0x24] = puVar1;
  param_1[0x23] = puVar1;
  param_1[0x25] = param_1 + 0xc9;
  puVar1 = param_1 + 0xc9;
  *puVar1 = puVar1;
  param_1[0xca] = puVar1;
  puVar1 = param_1 + 0xcc;
  *puVar1 = puVar1;
  param_1[0xcd] = puVar1;
  puVar1 = param_1 + 0xd9;
  param_1[0xd7] = puVar1;
  param_1[0xd4] = puVar1;
  param_1[0xd3] = puVar1;
  param_1[0xd5] = param_1 + 0x179;
  local_4 = CONCAT31(uStack_3,6);
  FUN_0093a560(param_1 + 0x17a,4,'\0');
  param_1[0x180] = 0;
  param_1[0x181] = 0;
  param_1[0x182] = 0;
  param_1[0x183] = 0;
  param_1[0x184] = 0;
  param_1[0x185] = 0;
  param_1[0x186] = 0;
  param_1[0x187] = 0;
  param_1[0x188] = 0;
  param_1[0x189] = 0;
  param_1[0x18a] = 0;
  param_1[0x18b] = 0;
  param_1[0x18c] = 0;
  *(undefined1 *)(param_1 + 0x18d) = 0;
  *(undefined1 *)((int)param_1 + 0x635) = 0;
  *(undefined1 *)((int)param_1 + 0x636) = 0;
  FUN_0075ee10(param_1 + 0x18e,DAT_015fd918,0x48e2cb7,0x3f800000);
  param_1[0x193] = 0;
  param_1[0x195] = 0;
  param_1[0x196] = 0;
  param_1[0x197] = 0;
  param_1[0x194] = 0xbf800000;
  param_1[0x192] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0xcf] = 0;
  param_1[0xd0] = 0;
  param_1[0xd1] = 0;
  param_1[0xd2] = 0;
  ExceptionList = local_c;
  return param_1;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0075fb90 @ 0x0075fb90 (SporeApp(V2).c:517011) [code_label, regvars]
undefined4 * FUN_0075fb90(void)
{
  extern uint LAB_01212aea();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212aea;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x660,"Graphics",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_0075f960(puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_0075ff50 @ 0x0075ff50 (SporeApp(V2).c:517186) [ci_lift, code_label, regvars, vcall_unknown_this]
undefined4 FUN_0075ff50_ghidra(void *this, uint param_1)
{
  extern uint LAB_0120cf58();
  LPCRITICAL_SECTION this_00;
  int *piVar1;
  int *piVar2;
  LONG LVar3;
  uint uVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x28);
  ExceptionList = &local_c;
  FUN_009221b0(this_00,(uint *)&DAT_0140dca0);
  piVar2 = *(int **)((int)this + 0x8c);
  piVar1 = *(int **)((int)this + 0x90);
  local_4 = 0;
  if (piVar2 != piVar1) {
    do {
      if (param_1 <= (uint)piVar2[1]) break;
      piVar2 = piVar2 + 5;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (param_1 == piVar2[1])) {
      if (piVar2 + 5 < *(int **)((int)this + 0x90)) {
        do_copy_586540(piVar2 + 5,*(int **)((int)this + 0x90),piVar2);
      }
      *(int *)((int)this + 0x90) = *(int *)((int)this + 0x90) + -0x14;
      if ((int *)**(int **)((int)this + 0x90) != (int *)0x0) {
        (**(code **)(*(int *)**(int **)((int)this + 0x90) + 4))();
      }
      local_4 = 0xffffffff;
      LVar3 = FUN_00922270(this_00);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)LVar3 >> 8),1);
    }
  }
  local_4 = 0xffffffff;
  uVar4 = FUN_00922270(this_00);
  ExceptionList = local_c;
  return uVar4 & 0xffffff00;
}

// FUN_007600d0 @ 0x007600d0 (SporeApp(V2).c:517266) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
undefined4 FUN_007600d0_ghidra(int param_1)
{
  extern uint LAB_0120cf58();
  int *piVar1;
  int *piVar2;
  int iVar3;
  LONG LVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  if (*(char *)(param_1 + 0xc) == '\0') {
    return (uint)ExceptionList & 0xffffff00;
  }
  ExceptionList = &local_c;
  *(undefined1 *)(param_1 + 0xc) = 0;
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x28),(uint *)&DAT_0140dca0);
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  local_4 = 0;
  FUN_0075fc00((undefined4 *)(param_1 + 0x8c),*(int **)(param_1 + 0x8c),*(int **)(param_1 + 0x90));
  *(undefined4 *)(param_1 + 0x33c) = 0;
  *(undefined4 *)(param_1 + 0x340) = 0;
  *(undefined4 *)(param_1 + 0x344) = 0;
  *(undefined4 *)(param_1 + 0x348) = 0;
  FUN_0075fc00((undefined4 *)(param_1 + 0x34c),*(int **)(param_1 + 0x34c),*(int **)(param_1 + 0x350)
              );
  piVar1 = (int *)(param_1 + 0x330);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    iVar3 = *piVar1;
    if (*(int *)(iVar3 + 0x24) != 0) {
      (**(code **)(**(int **)(iVar3 + 0x24) + 8))((void *)(*(int *)(iVar3 + 0x24)));
    }
    if (*(int *)(iVar3 + 0x2c) != 0) {
      (**(code **)(**(int **)(iVar3 + 0x2c) + 8))((void *)(*(int *)(iVar3 + 0x2c)));
    }
    piVar2 = (int *)*piVar1;
    *(int *)piVar2[1] = *piVar2;
    *(int *)(*piVar2 + 4) = piVar2[1];
    if ((int *)piVar2[2] != (int *)0x0) {
      (**(code **)(*(int *)piVar2[2] + 4))();
    }
    FUN_00f47380((int)piVar2);
    piVar2 = (int *)*piVar1;
  }
  piVar1 = (int *)(param_1 + 0x324);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    iVar3 = *piVar1;
    if (*(int *)(iVar3 + 0x24) != 0) {
      (**(code **)(**(int **)(iVar3 + 0x24) + 8))((void *)(*(int *)(iVar3 + 0x24)));
    }
    if (*(int *)(iVar3 + 0x2c) != 0) {
      (**(code **)(**(int **)(iVar3 + 0x2c) + 8))((void *)(*(int *)(iVar3 + 0x2c)));
    }
    piVar2 = (int *)*piVar1;
    *(int *)piVar2[1] = *piVar2;
    *(int *)(*piVar2 + 4) = piVar2[1];
    if ((int *)piVar2[2] != (int *)0x0) {
      (**(code **)(*(int *)piVar2[2] + 4))();
    }
    FUN_00f47380((int)piVar2);
    piVar2 = (int *)*piVar1;
  }
  if ((*(char *)(param_1 + 0xd) != '\0') && (FUN_011fb220(), *(char *)(param_1 + 0xd) != '\0')) {
    FUN_011f7f10();
    *(undefined1 *)(param_1 + 0xd) = 0;
    FUN_011f7fa0();
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_011e43c0();
    FUN_009276c0(DAT_016c8b44,*(int *)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  timeEndPeriod(1);
  local_4 = 0xffffffff;
  LVar4 = FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x28));
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)LVar4 >> 8),1);
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_007602a0 @ 0x007602a0 (SporeApp(V2).c:517356) [code_label, frame, regvars, vcall_this]
void FUN_007602a0(void *this, int *param_1, uint param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01212b18();
  int *piVar1;
  int *this_00;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212b18;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x28),(uint *)&DAT_0140dca0);
  this_00 = *(int **)((int)this + 0x8c);
  piVar1 = *(int **)((int)this + 0x90);
  local_4 = 0;
  if (this_00 != piVar1) {
    do {
      if (param_2 <= (uint)this_00[1]) break;
      this_00 = this_00 + 5;
    } while (this_00 != piVar1);
    if ((this_00 != piVar1) && (param_2 == this_00[1])) {
      local_20 = param_1;
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      local_18 = param_3;
      local_1c = param_2;
      local_14 = 1;
      local_10 = 0;
      GHIDRA_PART(uchar, local_4, 0) = 1;
      FUN_0075ed50(this_00,(int *)&local_20);
      local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
      goto LAB_007603b1;
    }
  }
  local_20 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  local_1c = param_2;
  local_18 = param_3;
  local_14 = 1;
  local_10 = 0;
  GHIDRA_PART(uchar, local_4, 0) = 2;
  FUN_00760030((void *)((int)this + 0x8c),this_00,(int *)&local_20);
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if (local_20 != (int *)0x0) {
    (**(code **)(*local_20 + 4))((void *)(local_20));
  }
LAB_007603b1: ;
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x28));
  ExceptionList = pvStack_c;
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007603e0 @ 0x007603e0 (SporeApp(V2).c:517424) [code_label, regvars]
void FUN_007603e0(int param_1)
{
  extern uint LAB_0120cf58();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x28),(uint *)&DAT_0140dca0);
  local_4 = 0;
  FUN_0075fc00((void *)(param_1 + 0x8c),*(int **)(param_1 + 0x8c),*(int **)(param_1 + 0x90));
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x28));
  ExceptionList = local_c;
  return;
}

// FUN_00b60c70 @ 0x00b60c70 (SporeApp(V2).c:1177825) [ci_lift, frame, regvars, vcall_this]
#undef PTR_s_en_us_01569e18
#define PTR_s_en_us_01569e18 (*(undefined4 *)GIMG(0x1569e18))
void FUN_00b60c70_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x48);
  int *piVar1;
  uint uVar2;
  int unaff_ESI;
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FARR(undefined1, [4], 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
  
  FUN_0083b9d0((void *)((int)this + 0x10),param_1,*(int **)((int)this + 4));
  if (*(char *)((int)this + 0xd8) == '\0') {
    EA_ConvertToString16(&local_44,(LPCWSTR)(&PTR_s_en_us_01569e18)[*(int *)((int)this + 0xdc) * 2],
                 0xffffffff);
    FUN_006962a0(local_34,local_44);
    piVar1 = (int *)FUN_0067de40();
    (**(code **)(*piVar1 + 0x10))((void *)(piVar1), local_34);
    if (((2 < (int)(iStack_30 - iStack_38 & 0xfffffffeU)) && (iStack_38 != 0)) &&
       (iStack_38 != iStack_28)) {
      FUN_00f47380(iStack_38);
    }
    uVar2 = iStack_40 - unaff_ESI;
  }
  else {
    EA_ConvertToString16(&local_44,(LPCWSTR)(&PTR_s_English_01569d50)[*(int *)((int)this + 0xdc) * 2],
                 0xffffffff);
    piVar1 = (int *)FUN_0067de40();
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1), &local_44);
    uVar2 = iStack_40 - unaff_ESI;
  }
  if ((2 < (int)(uVar2 & 0xfffffffe)) && (unaff_ESI != 0)) {
    FUN_00f47380(unaff_ESI);
  }
  return;
}
#undef local_44
#undef iStack_40
#undef iStack_38
#undef local_34
#undef iStack_30
#undef iStack_28
#undef PTR_s_en_us_01569e18
