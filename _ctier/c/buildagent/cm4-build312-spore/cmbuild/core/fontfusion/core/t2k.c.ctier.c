/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008bf2b0 @ 0x008bf2b0 (SporeApp(V2).c:749007) [ci_lift, regvars]
int * FUN_008bf2b0_ghidra(void)
{
  int iVar1;
  int in_EAX;
  int *piVar2;
  undefined4 *puVar3;
  int unaff_EDI;
  
  piVar2 = tsi_AllocMem_1c6320(unaff_EDI,0x18);
  *piVar2 = unaff_EDI;
  piVar2[2] = -1;
  piVar2[1] = -1;
  if (0x800 < in_EAX) {
    in_EAX = 0x800;
  }
  iVar1 = (in_EAX + 7 >> 3) * 2;
  piVar2[3] = iVar1;
  puVar3 = tsi_AllocMem_1c6320(unaff_EDI,iVar1);
  piVar2[4] = (int)puVar3;
  piVar2[5] = (piVar2[3] >> 1) + (int)puVar3;
  return piVar2;
}

// FUN_008bfac0 @ 0x008bfac0 (SporeApp(V2).c:749343)
undefined4 * FUN_008bfac0(int param_1, int param_2, int *param_3)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 == 0) {
    *param_3 = 10000;
    return (undefined4 *)0x0;
  }
  iVar2 = setjmp3(param_1 + 0x10,0);
  *param_3 = iVar2;
  if (iVar2 == 0) {
    puVar3 = tsi_AllocMem_1c6320(param_1,0xa34);
    puVar3[0x61] = param_2;
    puVar3[1] = param_1;
    *puVar3 = 0x5a1234a5;
    uVar1 = *(undefined4 *)(param_2 + 0xf4);
    *(undefined2 *)(puVar3 + 0x42) = 0;
    puVar3[0x16] = uVar1;
    puVar3[0x5c] = 0xffffffff;
    puVar3[0x5b] = 0xffffffff;
    puVar3[0x28c] = 0xa5fedc5a;
    puVar3[0x41] = 0;
    puVar3[0x62] = 0;
    puVar3[0x46] = 0;
    puVar3[0x47] = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3[0x14] = 0;
    puVar3[0x15] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[0xe] = 0;
    puVar3[0xf] = 0;
    puVar3[0x10] = 0;
    puVar3[0x11] = 0;
    puVar3[0x12] = 0;
    puVar3[0x13] = 0;
    puVar3[0x17] = *(undefined4 *)(param_2 + 0x90);
    *(undefined2 *)(puVar3 + 0x18) = *(undefined2 *)(param_2 + 0x94);
    *(undefined2 *)((int)puVar3 + 0x62) = *(undefined2 *)(param_2 + 0x96);
    *(undefined2 *)(param_2 + 0x88) = 0xffff;
    *(undefined2 *)(puVar3[0x61] + 0x8a) = 0xffff;
    if (*(int *)(puVar3[0x61] + 0x28) != 0) {
      *(int *)(*(int *)(puVar3[0x61] + 0x28) + 0xa8) = param_2;
    }
    puVar3[6] = 0;
    puVar3[99] = 0;
    puVar3[100] = 0;
    puVar3[0x65] = 0;
    FUN_008bf300();
    return puVar3;
  }
  FUN_008d1210(param_1);
  return (undefined4 *)0x0;
}

// FUN_008bfc10 @ 0x008bfc10 (SporeApp(V2).c:749404) [ci_lift, regvars]
void FUN_008bfc10_ghidra(void)
{
  int unaff_ESI;
  
  if ((*(uint *)(unaff_ESI + 0x16c) != *(uint *)(unaff_ESI + 0x128)) ||
     (*(int *)(unaff_ESI + 0x170) != *(int *)(unaff_ESI + 300))) {
    if (*(int *)(*(int *)(unaff_ESI + 0x184) + 0x44) != 0) {
      *(undefined1 *)(unaff_ESI + 0x174) = 0;
      FUN_008ccbb0(*(int *)(*(int *)(unaff_ESI + 0x184) + 0x44),*(uint *)(unaff_ESI + 0x128),
                   *(uint *)(unaff_ESI + 300));
    }
    *(undefined4 *)(unaff_ESI + 0x16c) = *(undefined4 *)(unaff_ESI + 0x128);
    *(undefined4 *)(unaff_ESI + 0x170) = *(undefined4 *)(unaff_ESI + 300);
  }
  return;
}

// FUN_008bfc70 @ 0x008bfc70 (SporeApp(V2).c:749424) [ci_lift, regvars]
void FUN_008bfc70_ghidra(int param_1, int param_2)
{
  short sVar1;
  short sVar2;
  uint uVar3;
  short *in_EAX;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_EDI;
  
  sVar1 = in_EAX[8];
  sVar2 = *in_EAX;
  iVar6 = *(int *)(in_EAX + 4);
  if (sVar1 == 0) {
    sVar1 = in_EAX[1];
    iVar4 = 0;
    if (0 < unaff_EDI) {
      do {
        iVar7 = iVar4 * 2;
        iVar4 = iVar4 + 1;
        *(int *)(param_2 + -4 + iVar4 * 4) =
             (int)*(short *)(param_1 + iVar7) * (int)sVar2 + iVar6 >> ((byte)sVar1 & 0x1f);
      } while (iVar4 < unaff_EDI);
    }
  }
  else if (sVar1 == 1) {
    iVar4 = *(int *)(in_EAX + 2);
    iVar7 = 0;
    if (0 < unaff_EDI) {
      do {
        iVar5 = (int)*(short *)(param_1 + iVar7 * 2) * (int)sVar2;
        if (iVar5 < 0) {
          iVar5 = -((iVar6 - iVar5) / iVar4);
        }
        else {
          iVar5 = (iVar5 + iVar6) / iVar4;
        }
        *(int *)(param_2 + iVar7 * 4) = iVar5;
        iVar7 = iVar7 + 1;
      } while (iVar7 < unaff_EDI);
      return;
    }
  }
  else if (sVar1 == 2) {
    uVar3 = *(uint *)(in_EAX + 6);
    iVar6 = 0;
    if (0 < unaff_EDI) {
      do {
        iVar4 = util_FixDiv(uVar3,(int)*(short *)(param_1 + iVar6 * 2));
        *(int *)(param_2 + iVar6 * 4) = iVar4;
        iVar6 = iVar6 + 1;
      } while (iVar6 < unaff_EDI);
      return;
    }
  }
  return;
}

// FUN_008bfd50 @ 0x008bfd50 (SporeApp(V2).c:749487) [ci_lift, regvars]
void FUN_008bfd50_ghidra(void *this, int param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_EAX;
  undefined4 uVar4;
  
  *(undefined4 *)((int)this + 8) = *in_EAX;
  iVar1 = in_EAX[1];
  *(int *)((int)this + 0xc) = iVar1;
  iVar2 = in_EAX[2];
  *(int *)((int)this + 0x10) = iVar2;
  iVar3 = in_EAX[3];
  *(int *)((int)this + 0x14) = iVar3;
  if ((((*(int *)((int)this + 8) == 0x10000) && (iVar1 == 0)) && (iVar2 == 0)) && (iVar3 == 0x10000)
     ) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  *(undefined4 *)((int)this + 0x1c) = uVar4;
  *(undefined4 *)((int)this + 0x128) = param_2;
  *(undefined4 *)((int)this + 300) = param_3;
  if (param_1 != 0) {
    FUN_008bfc10();
  }
  return;
}

// FUN_008bfdb0 @ 0x008bfdb0 (SporeApp(V2).c:749521)
void FUN_008bfdb0(int param_1, int param_2_, uint *param_3, int *param_4)
{
  short param_2 = (short)param_2_;
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = util_FixDiv((int)param_2 << 0x10,*(uint *)(param_1 + 0x138));
  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar2 = util_FixDiv(*(uint *)(param_1 + 8),uVar1);
    iVar3 = util_FixDiv(*(uint *)(param_1 + 0x10),uVar1);
    *param_3 = uVar2;
    *param_4 = iVar3;
    return;
  }
  *param_3 = uVar1;
  *param_4 = 0;
  return;
}

// FUN_008bfe10 @ 0x008bfe10 (SporeApp(V2).c:749543)
void FUN_008bfe10(int param_1, int param_2_, int *param_3, uint *param_4)
{
  short param_2 = (short)param_2_;
  uint uVar1;
  int iVar2;
  
  uVar1 = util_FixDiv((int)param_2 << 0x10,*(uint *)(param_1 + 0x13c));
  if (*(int *)(param_1 + 0x1c) == 0) {
    iVar2 = util_FixDiv(*(uint *)(param_1 + 0xc),uVar1);
    uVar1 = util_FixDiv(*(uint *)(param_1 + 0x14),uVar1);
    *param_3 = iVar2;
    *param_4 = uVar1;
    return;
  }
  *param_3 = 0;
  *param_4 = uVar1;
  return;
}

// FUN_008bfe80 @ 0x008bfe80 (SporeApp(V2).c:749564) [ci_lift, regvars]
void FUN_008bfe80_ghidra(void)
{
  int iVar1;
  int iVar2;
  uint *unaff_ESI;
  int unaff_EDI;
  
  if (*(int *)(unaff_EDI + 0x20) != 0) {
    iVar1 = util_FixDiv(*(uint *)(*(int *)(unaff_EDI + 0x20) + 0x20c),unaff_ESI[1]);
    iVar2 = util_FixDiv(*(uint *)(*(int *)(unaff_EDI + 0x20) + 0x204),*unaff_ESI);
    *unaff_ESI = iVar1 + iVar2;
    iVar1 = util_FixDiv(*(uint *)(*(int *)(unaff_EDI + 0x20) + 0x20c),unaff_ESI[3]);
    iVar2 = util_FixDiv(*(uint *)(*(int *)(unaff_EDI + 0x20) + 0x204),unaff_ESI[2]);
    unaff_ESI[2] = iVar1 + iVar2;
    iVar1 = util_FixDiv(*(uint *)(*(int *)(unaff_EDI + 0x20) + 0x208),*unaff_ESI);
    iVar2 = util_FixDiv(*(uint *)(*(int *)(unaff_EDI + 0x20) + 0x210),unaff_ESI[1]);
    unaff_ESI[1] = iVar1 + iVar2;
    iVar1 = util_FixDiv(*(uint *)(*(int *)(unaff_EDI + 0x20) + 0x210),unaff_ESI[3]);
    iVar2 = util_FixDiv(*(uint *)(*(int *)(unaff_EDI + 0x20) + 0x208),unaff_ESI[2]);
    unaff_ESI[3] = iVar1 + iVar2;
  }
  if (*(int *)(unaff_EDI + 0x24) != 0) {
    iVar1 = util_FixDiv(*(uint *)(*(int *)(unaff_EDI + 0x24) + 0x4e0),unaff_ESI[1]);
    iVar2 = util_FixDiv(*(uint *)(*(int *)(unaff_EDI + 0x24) + 0x4d8),*unaff_ESI);
    *unaff_ESI = iVar1 + iVar2;
    iVar1 = util_FixDiv(*(uint *)(*(int *)(unaff_EDI + 0x24) + 0x4e0),unaff_ESI[3]);
    iVar2 = util_FixDiv(*(uint *)(*(int *)(unaff_EDI + 0x24) + 0x4d8),unaff_ESI[2]);
    unaff_ESI[2] = iVar1 + iVar2;
    iVar1 = util_FixDiv(*(uint *)(*(int *)(unaff_EDI + 0x24) + 0x4e4),unaff_ESI[1]);
    iVar2 = util_FixDiv(*(uint *)(*(int *)(unaff_EDI + 0x24) + 0x4dc),*unaff_ESI);
    unaff_ESI[1] = iVar1 + iVar2;
    iVar1 = util_FixDiv(*(uint *)(*(int *)(unaff_EDI + 0x24) + 0x4e4),unaff_ESI[3]);
    iVar2 = util_FixDiv(*(uint *)(*(int *)(unaff_EDI + 0x24) + 0x4dc),unaff_ESI[2]);
    unaff_ESI[3] = iVar1 + iVar2;
  }
  return;
}

// FUN_008c0650 @ 0x008c0650 (SporeApp(V2).c:749873) [ci_lift, regvars]
void FUN_008c0650_ghidra(void)
{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_ESI;
  
  FUN_008b0280(*(int **)(unaff_ESI + 0x104));
  *(undefined4 *)(unaff_ESI + 0x104) = 0;
  if (0 < unaff_EBX) {
    iVar1 = *(int *)(unaff_ESI + 0x118);
    if ((iVar1 != 0) && (*(int *)(unaff_ESI + 0x30) != 0)) {
      iVar2 = *(int *)(unaff_ESI + 4);
      if (iVar1 == *(int *)(iVar2 + 100)) {
        *(undefined4 *)(iVar2 + 0x9c) = 1;
      }
      else {
        FUN_008d1440(iVar2,iVar1);
      }
      *(undefined4 *)(unaff_ESI + 0x118) = 0;
      if ((99 < unaff_EBX) && (iVar1 = *(int *)(unaff_ESI + 4), 0x100 < *(uint *)(iVar1 + 0x80))) {
        FUN_008d1440(iVar1,*(int *)(iVar1 + 100));
        *(undefined4 *)(*(int *)(unaff_ESI + 4) + 100) = 0;
        *(undefined4 *)(*(int *)(unaff_ESI + 4) + 0x80) = 0;
        *(undefined4 *)(*(int *)(unaff_ESI + 4) + 0x9c) = 1;
      }
    }
    if ((*(int *)(unaff_ESI + 0x11c) != 0) && (*(int *)(unaff_ESI + 0x34) != 0)) {
      FUN_008d1440(*(int *)(unaff_ESI + 4),*(int *)(unaff_ESI + 0x11c));
      *(undefined4 *)(unaff_ESI + 0x11c) = 0;
    }
  }
  return;
}

// FUN_008c0710 @ 0x008c0710 (SporeApp(V2).c:749911) [ci_lift]
void FUN_008c0710_ghidra(int param_1, undefined4 param_2, int *param_3)
{
  int iVar1;
  
  iVar1 = setjmp3(*(int *)(param_1 + 4) + 0x10,0);
  *param_3 = iVar1;
  if (iVar1 == 0) {
    FUN_008c0650();
    return;
  }
  FUN_008d1210(*(int *)(param_1 + 4));
  return;
}

// FUN_008c1910 @ 0x008c1910 (SporeApp(V2).c:750594) [ci_lift, regvars, vcall_unknown_this]
int FUN_008c1910_ghidra(uint param_1, int param_2_, uint param_3)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  ushort uVar2;
  ushort uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  char cVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  ushort uVar11;
  int unaff_ESI;
  int local_10;
  undefined4 local_8;
  
  piVar4 = *(int **)(unaff_ESI + 0x184);
  iVar10 = piVar4[0xf];
  local_10 = 0;
  piVar5 = (int *)piVar4[0xe];
  if (((*(int *)(unaff_ESI + 0x1c) != 0) && (piVar5 != (int *)0x0)) && (piVar4[0x10] != 0)) {
    uVar2 = *(ushort *)(unaff_ESI + 300);
    uVar3 = *(ushort *)(unaff_ESI + 0x128);
    piVar1 = piVar5 + 4;
    if ((param_3 & 8) == 0) {
      param_1 = FUN_008d0b00(piVar4,param_1);
    }
    if (piVar5[3] == 0) {
      if (param_2 == '\0') {
        cVar7 = '\x01';
      }
      else {
        cVar7 = (*(int *)(unaff_ESI + 0x48) != 0) + '\a';
      }
    }
    else {
      cVar7 = (char)piVar5[3];
    }
    uVar11 = (ushort)param_1;
    if (((((*(ushort *)(piVar5 + 5) == uVar11) && (*(ushort *)((int)piVar5 + 0x16) == uVar3)) &&
         ((*(ushort *)(piVar5 + 6) == uVar2 &&
          ((*(ushort *)((int)piVar5 + 0x1a) == uVar3 && (*(ushort *)(piVar5 + 7) == uVar2)))))) &&
        (*(char *)((int)piVar5 + 0x1e) == cVar7)) && (*piVar1 != 0)) {
      local_10 = 1;
    }
    else {
      FUN_008c5320(piVar5,iVar10,*(undefined4 *)(*(int *)(unaff_ESI + 0x184) + 0xdc),uVar11,uVar3,
                   (uint)uVar2,piVar1);
      if ((((*(ushort *)(piVar5 + 5) != uVar11) || (uVar3 != *(ushort *)((int)piVar5 + 0x16))) ||
          (uVar2 != *(ushort *)(piVar5 + 6))) || (local_10 = 1, *piVar1 == 0)) {
        local_10 = 0;
      }
    }
    uVar6 = piVar5[3];
    if ((uVar6 == 0) || (uVar6 == *(byte *)((int)piVar5 + 0x1f))) {
      if (local_10 != 0) {
        local_8 = CONCAT31(GHIDRA_PART(uint3, local_8, 1),param_2);
        if (uVar6 == 0) {
          if (param_2 == '\0') {
            bVar8 = 1;
          }
          else {
            bVar8 = (-(*(int *)(unaff_ESI + 0x48) != 0) & 0x81U) + 0x7e;
          }
        }
        else {
          local_8 = CONCAT31(GHIDRA_PART(uint3, local_8, 1),0xff);
          bVar8 = ('\x01' << ((byte)uVar6 & 0x1f)) - 1;
        }
        if ((param_3 & 0x20) != 0) {
          bVar8 = 0;
        }
        FUN_008c6990(piVar5,iVar10,piVar1,*(int **)(*(int *)(unaff_ESI + 0x184) + 0xdc),
                     *(int *)(*(int *)(unaff_ESI + 0x184) + 0x40),local_8,0,(uint)bVar8,param_3);
        if (piVar5[0xf] == 0) {
          *(undefined4 *)(unaff_ESI + 0x30) = 0;
        }
        else {
          *(int *)(unaff_ESI + 0x118) = piVar5[0xf];
          piVar5[0xf] = 0;
          *(undefined4 *)(unaff_ESI + 0x30) = 1;
        }
        *(ushort *)(unaff_ESI + 0x108) = uVar11;
        *(undefined1 *)(unaff_ESI + 0x124) = *(undefined1 *)((int)piVar5 + 0x1f);
        if ((((short)(param_3 & 0x20) == 0) && (*(int *)(unaff_ESI + 0x30) != 0)) &&
           ((*(int *)(unaff_ESI + 0x28) != 0 &&
            (iVar10 = (**(code **)(unaff_ESI + 0x24))
                                (*(undefined4 *)(unaff_ESI + 0x20),piVar5[0x10]), iVar10 != 0)))) {
          uVar6 = piVar5[0x10];
          uVar9 = 0;
          if (uVar6 != 0) {
            do {
              *(undefined1 *)(uVar9 + iVar10) = *(undefined1 *)(uVar9 + *(int *)(unaff_ESI + 0x118))
              ;
              uVar9 = uVar9 + 1;
            } while (uVar9 < uVar6);
          }
          FUN_008d1440(*(int *)(unaff_ESI + 4),*(int *)(unaff_ESI + 0x118));
          *(int *)(unaff_ESI + 0x118) = iVar10;
          *(undefined4 *)(unaff_ESI + 0x30) = 0;
        }
      }
    }
    else {
      local_10 = 0;
    }
    *(uint *)(unaff_ESI + 0xd0) = (uint)*(ushort *)(piVar5 + 0xb);
    *(undefined4 *)(unaff_ESI + 0xd4) = 0;
    *(int *)(unaff_ESI + 0x114) = piVar5[0xe];
    piVar5[0xe] = 0;
    *(uint *)(unaff_ESI + 0x10c) = (uint)*(ushort *)((int)piVar5 + 0x26);
    *(uint *)(unaff_ESI + 0x110) = (uint)*(ushort *)(piVar5 + 9);
    *(undefined4 *)(unaff_ESI + 0xcc) = 1;
    *(int *)(unaff_ESI + 0xe4) = (int)(short)piVar5[10] << 6;
    *(int *)(unaff_ESI + 0xe0) = (int)*(short *)((int)piVar5 + 0x2a) << 6;
    uVar2 = *(ushort *)(piVar5 + 0xb);
    *(uint *)(unaff_ESI + 0xd0) = (uint)uVar2 << 0x10;
    *(uint *)(unaff_ESI + 0xd8) = (uint)uVar2 << 0x10;
    *(undefined4 *)(unaff_ESI + 0xe8) = 1;
    *(undefined4 *)(unaff_ESI + 0xdc) = 0;
    *(undefined4 *)(unaff_ESI + 0xd4) = 0;
    *(int *)(unaff_ESI + 0x100) = (int)*(short *)((int)piVar5 + 0x2e) << 6;
    *(int *)(unaff_ESI + 0xfc) = (int)(short)piVar5[0xc] << 6;
    iVar10 = (uint)*(ushort *)((int)piVar5 + 0x32) << 0x10;
    *(int *)(unaff_ESI + 0xf0) = iVar10;
    *(int *)(unaff_ESI + 0xf8) = iVar10;
    *(undefined4 *)(unaff_ESI + 0xf4) = 0;
    *(undefined4 *)(unaff_ESI + 0xec) = 0;
    if (piVar5[0xd] != 0) {
      if ((*(byte *)(piVar5 + 8) & 1) == 0) {
        *(undefined4 *)(unaff_ESI + 0xcc) = 0;
      }
      if ((*(byte *)(piVar5 + 8) & 2) == 0) {
        *(undefined4 *)(unaff_ESI + 0xe8) = 0;
        return local_10;
      }
    }
  }
  return local_10;
}

// FUN_008c1e20 @ 0x008c1e20 (SporeApp(V2).c:750812)
void FUN_008c1e20(int param_1, undefined4 param_2, int param_3_, int *param_4)
{
  short param_3 = (short)param_3_;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  piVar2 = *(int **)(param_1 + 0x184);
  iVar3 = setjmp3(*(int *)(param_1 + 4) + 0x10,0);
  *param_4 = iVar3;
  if (iVar3 != 0) {
    FUN_008d1210(*(int *)(param_1 + 4));
    return;
  }
  puVar1 = (undefined4 *)(param_1 + 0x50);
  FUN_008d1440(*(int *)(param_1 + 4),*(int *)(param_1 + 0x50));
  *puVar1 = 0;
  FUN_008d1440(*(int *)(param_1 + 4),*(int *)(param_1 + 0x54));
  *(undefined4 *)(param_1 + 0x54) = 0;
  if (piVar2[8] != 0) {
    puVar4 = C_09OEOHHCMC_1FullName_AA((int *)piVar2[8],param_2,param_3);
    *puVar1 = puVar4;
    return;
  }
  if ((piVar2[9] != 0) && (piVar2[0x1f] == 0)) {
    puVar4 = GetT2NameProperty_216f80(piVar2[9],param_2,param_3);
    *puVar1 = puVar4;
    return;
  }
  if (piVar2[10] != 0) {
    puVar4 = FUN_008b1980((int *)piVar2[10]);
    *puVar1 = puVar4;
    return;
  }
  FUN_008cec20(piVar2,(short)param_2,param_3,puVar1,(undefined4 *)(param_1 + 0x54));
  return;
}

// FUN_008c1f20 @ 0x008c1f20 (SporeApp(V2).c:750866)
void FUN_008c1f20(int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = setjmp3(param_1[1] + 0x10,0);
  *param_2 = iVar3;
  if (iVar3 == 0) {
    if ((*param_1 != 0x5a1234a5) || (param_1[0x28c] != -0x5a0123a6)) {
      PrimeT2KInputStream(param_1[1],0x2717);
    }
    FUN_008b0280((int *)param_1[0x41]);
    iVar3 = param_1[0x46];
    param_1[0x41] = 0;
    if ((iVar3 != 0) && (param_1[0xc] != 0)) {
      iVar1 = param_1[1];
      if (iVar3 == *(int *)(iVar1 + 100)) {
        *(undefined4 *)(iVar1 + 0x9c) = 1;
      }
      else {
        FUN_008d1440(iVar1,iVar3);
      }
      param_1[0x46] = 0;
    }
    if ((param_1[0x47] != 0) && (param_1[0xd] != 0)) {
      FUN_008d1440(param_1[1],param_1[0x47]);
      param_1[0x47] = 0;
    }
    FUN_008d1440(param_1[1],*(int *)(param_1[0x61] + 0xa4));
    *(undefined4 *)(param_1[0x61] + 0xa4) = 0;
    FUN_008d1440(param_1[1],param_1[0x14]);
    FUN_008d1440(param_1[1],param_1[0x15]);
    piVar2 = (int *)param_1[6];
    if (piVar2 != (int *)0x0) {
      FUN_008d1440(*piVar2,piVar2[4]);
      FUN_008d1440(*piVar2,(int)piVar2);
    }
    FUN_008d1530(param_1[1]);
    FUN_008d1440(param_1[1],(int)param_1);
    return;
  }
  FUN_008d1210(param_1[1]);
  return;
}

// FUN_008c2070 @ 0x008c2070 (SporeApp(V2).c:750915)
uint FUN_008c2070(int param_1, uint param_2, int *param_3)
{
  int iVar1;
  uint uVar2;
  
  iVar1 = setjmp3(*(int *)(param_1 + 4) + 0x10,0);
  *param_3 = iVar1;
  if (iVar1 == 0) {
    uVar2 = FUN_008d0b00(*(int **)(param_1 + 0x184),param_2);
    return uVar2;
  }
  FUN_008d1210(*(int *)(param_1 + 4));
  return 0;
}

// FUN_008c20c0 @ 0x008c20c0 (SporeApp(V2).c:750933)
undefined * FUN_008c20c0(void)
{
  return &DAT_01435578;
}

// FUN_008c20d0 @ 0x008c20d0 (SporeApp(V2).c:750941) [code_label]
undefined4 FUN_008c20d0(int param_1, uint param_2, uint param_3_, int *param_4)
{
  byte param_3 = (byte)param_3_;
  extern uint LAB_008c2108();
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  
  uVar1 = 0;
  *param_4 = 0;
  if ((param_3 & 8) == 0) {
    iVar2 = setjmp3(*(int *)(param_1 + 4) + 0x10,0);
    *param_4 = iVar2;
    if (iVar2 == 0) {
      uVar3 = FUN_008d0b00(*(int **)(param_1 + 0x184),param_2);
      sVar4 = (short)uVar3;
      if (sVar4 != 0) goto LAB_008c2108;
      iVar2 = *(int *)(param_1 + 0x184);
      uVar1 = 0;
      if (*(int *)(iVar2 + 0x20) != 0) {
        uVar1 = *(undefined4 *)(*(int *)(iVar2 + 0x20) + 0x220);
      }
      if ((*(int *)(iVar2 + 0x24) != 0) && (*(int *)(iVar2 + 0x7c) == 0)) {
        uVar1 = *(undefined4 *)(*(int *)(iVar2 + 0x24) + 0x51c);
      }
      if (*(int *)(iVar2 + 0x28) != 0) {
        uVar1 = *(undefined4 *)(*(int *)(iVar2 + 0x28) + 0x1ec);
        *(undefined2 *)(param_1 + 0x108) = 0;
        return uVar1;
      }
    }
    else {
      FUN_008d1210(*(int *)(param_1 + 4));
      uVar1 = 0;
    }
  }
  else if ((int)param_2 < *(int *)(*(int *)(param_1 + 0x184) + 0xf0)) {
    sVar4 = (short)param_2;
LAB_008c2108: ;
    *(short *)(param_1 + 0x108) = sVar4;
    return 1;
  }
  *(undefined2 *)(param_1 + 0x108) = 0;
  return uVar1;
}
