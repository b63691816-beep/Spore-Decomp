/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008b6920 @ 0x008b6920 (SporeApp(V2).c:743057)
void FUN_008b6920(int param_1)
{
  undefined1 uVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int local_18;
  
  iVar6 = *(int *)(param_1 + 0x4c);
  iVar7 = *(int *)(param_1 + 0x44);
  iVar8 = *(int *)(param_1 + 0x48);
  local_18 = 0;
  if (0 < *(short *)(param_1 + 0x36)) {
    do {
      sVar2 = *(short *)(*(int *)(param_1 + 0x40) + local_18 * 2);
      sVar3 = *(short *)(*(int *)(param_1 + 0x3c) + local_18 * 2);
      iVar9 = (int)(short)(((int)sVar2 - (int)sVar3) / 2);
      iVar12 = 0;
      if (0 < iVar9) {
        do {
          iVar10 = (int)(short)(sVar3 + 1 + (short)iVar12);
          uVar4 = *(undefined2 *)(iVar7 + iVar10 * 2);
          uVar5 = *(undefined2 *)(iVar8 + iVar10 * 2);
          uVar1 = *(undefined1 *)(iVar10 + iVar6);
          iVar11 = (int)(short)(sVar2 - (short)iVar12);
          *(undefined2 *)(iVar7 + iVar10 * 2) = *(undefined2 *)(iVar7 + iVar11 * 2);
          *(undefined2 *)(iVar8 + iVar10 * 2) = *(undefined2 *)(iVar8 + iVar11 * 2);
          *(undefined1 *)(iVar10 + iVar6) = *(undefined1 *)(iVar11 + iVar6);
          *(undefined2 *)(iVar7 + iVar11 * 2) = uVar4;
          *(undefined2 *)(iVar8 + iVar11 * 2) = uVar5;
          iVar12 = iVar12 + 1;
          *(undefined1 *)(iVar11 + iVar6) = uVar1;
        } while (iVar12 < iVar9);
      }
      local_18 = local_18 + 1;
    } while (local_18 < *(short *)(param_1 + 0x36));
  }
  return;
}

// FUN_008b6a20 @ 0x008b6a20 (SporeApp(V2).c:743108) [code_label]
int FUN_008b6a20(byte *param_1)
{
  extern uint LAB_008b6a3c();
  extern uint LAB_008b6a3d();
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  short sVar5;
  
  sVar5 = 0;
  for (; (bVar2 = *param_1, bVar2 < 0x30 || (0x39 < bVar2)); param_1 = param_1 + 1) {
    if (bVar2 == 0x2d) goto LAB_008b6a3c;
  }
  if (bVar2 != 0x2d) goto LAB_008b6a3d;
LAB_008b6a3c: ;
  param_1 = param_1 + 1;
LAB_008b6a3d: ;
  bVar3 = *param_1;
  while ((0x2f < bVar3 && (bVar3 < 0x3a))) {
    pbVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    sVar5 = sVar5 * 10 + (ushort)bVar3 + -0x30;
    bVar3 = *pbVar1;
  }
  iVar4 = (int)sVar5;
  if (bVar2 == 0x2d) {
    iVar4 = -iVar4;
  }
  return iVar4;
}

// FUN_008b6a70 @ 0x008b6a70 (SporeApp(V2).c:743141) [ci_lift, code_label, regvars]
int FUN_008b6a70_ghidra(int param_1)
{
  extern uint LAB_008b6a92();
  byte bVar1;
  byte bVar2;
  byte *in_EAX;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar4 = 0;
  for (; (bVar1 = *in_EAX, bVar1 < 0x30 || (0x39 < bVar1)); in_EAX = in_EAX + 1) {
    if (bVar1 == 0x2d) goto LAB_008b6a92;
    if (bVar1 == 0x2e) break;
  }
  if (bVar1 == 0x2d) {
LAB_008b6a92: ;
    in_EAX = in_EAX + 1;
  }
  bVar2 = *in_EAX;
  while ((0x2f < bVar2 && (bVar2 < 0x3a))) {
    in_EAX = in_EAX + 1;
    iVar4 = (bVar2 - 0x30) + iVar4 * 10;
    bVar2 = *in_EAX;
  }
  iVar4 = iVar4 * 0x10000;
  if (*in_EAX == 0x2e) {
    uVar5 = 0;
    uVar6 = 1;
    bVar2 = in_EAX[1];
    while ((0x2f < bVar2 && (bVar2 < 0x3a))) {
      if ((int)uVar6 < 100000000) {
        uVar6 = uVar6 * 10;
        uVar5 = (bVar2 - 0x30) + uVar5 * 10;
      }
      bVar2 = in_EAX[2];
      in_EAX = in_EAX + 1;
    }
    bVar2 = in_EAX[1];
    if ((bVar2 == 0x45) || (bVar2 == 0x65)) {
      iVar3 = FUN_008b6a20(in_EAX + 2);
      iVar3 = (int)(short)iVar3;
    }
    else {
      iVar3 = 0;
    }
    for (iVar3 = iVar3 + param_1; 0 < iVar3; iVar3 = iVar3 + -1) {
      uVar5 = uVar5 * 10;
    }
    if (iVar3 < 0) {
      iVar3 = -iVar3;
      do {
        uVar6 = uVar6 * 10;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    iVar3 = util_FixDiv_204930(uVar5,uVar6);
    iVar4 = iVar4 + iVar3;
  }
  if (bVar1 == 0x2d) {
    iVar4 = -iVar4;
  }
  return iVar4;
}

// tsi_T1Find @ 0x008b6b50 (SporeApp(V2).c:743209)
short tsi_T1Find(int param_1)
{
  byte *pbVar1;
  byte bVar2;
  short sVar3;
  byte *pbVar4;
  
  pbVar4 = (byte *)(param_1 + 1);
  sVar3 = 0;
  bVar2 = *pbVar4;
  while (bVar2 == 0x20) {
    pbVar4 = pbVar4 + -1;
    bVar2 = *pbVar4;
  }
  bVar2 = *pbVar4;
  while ((0x2f < bVar2 && (bVar2 < 0x3a))) {
    pbVar1 = pbVar4 + -1;
    pbVar4 = pbVar4 + -1;
    bVar2 = *pbVar1;
  }
  bVar2 = pbVar4[1];
  while ((0x2f < bVar2 && (bVar2 < 0x3a))) {
    sVar3 = sVar3 * 10 + (ushort)bVar2 + -0x30;
    bVar2 = pbVar4[2];
    pbVar4 = pbVar4 + 1;
  }
  return sVar3;
}

// FUN_008b6bb0 @ 0x008b6bb0 (SporeApp(V2).c:743241) [ci_lift, code_label, frame, regvars]
int FUN_008b6bb0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_008b6d6f();
  extern uint LAB_008b6e60();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  char cVar5;
  byte bVar6;
  short sVar7;
  int iVar8;
  byte *unaff_ESI;
  uint uVar9;
#define local_f GHIDRA_FVAR(byte, 0xf)
#define local_e GHIDRA_FVAR(byte, 0xe)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  bVar6 = *unaff_ESI;
  iVar8 = 0;
  uVar9 = 0xd971;
  sVar4 = 0;
  local_e = 0;
  local_f = 0;
  if ((((((0x2f < bVar6) && (bVar6 < 0x3a)) || ((0x40 < bVar6 && (bVar6 < 0x47)))) ||
       ((byte)(bVar6 + 0x9f) < 6)) &&
      ((((bVar6 = unaff_ESI[1], 0x2f < bVar6 && (bVar6 < 0x3a)) ||
        (((0x40 < bVar6 && (bVar6 < 0x47)) || ((byte)(bVar6 + 0x9f) < 6)))) &&
       ((((bVar6 = unaff_ESI[2], 0x2f < bVar6 && (bVar6 < 0x3a)) ||
         ((0x40 < bVar6 && (bVar6 < 0x47)))) || ((byte)(bVar6 + 0x9f) < 6)))))) &&
     (((bVar6 = unaff_ESI[3], 0x2f < bVar6 && (bVar6 < 0x3a)) ||
      (((0x40 < bVar6 && (bVar6 < 0x47)) || ((byte)(bVar6 + 0x9f) < 6)))))) {
    local_8 = 0;
    bVar6 = 0;
    if (0 < param_1) {
      do {
        do {
          do {
            bVar3 = local_f;
            bVar2 = unaff_ESI[iVar8];
            iVar8 = iVar8 + 1;
          } while (bVar2 == 0x20);
        } while (((bVar2 == 10) || (bVar2 == 0xd)) || (bVar2 == 9));
        do {
          do {
            bVar1 = unaff_ESI[iVar8];
            iVar8 = iVar8 + 1;
          } while (bVar1 == 0x20);
        } while (((bVar1 == 10) || (bVar1 == 0xd)) || (bVar1 == 9));
        if (bVar2 < 0x3a) {
          cVar5 = bVar2 - 0x30;
        }
        else if (bVar2 < 0x47) {
          cVar5 = bVar2 - 0x37;
        }
        else {
          cVar5 = bVar2 + 0xa9;
        }
        if (bVar1 < 0x3a) {
          bVar1 = bVar1 - 0x30;
        }
        else if (bVar1 < 0x47) {
          bVar1 = bVar1 - 0x37;
        }
        else {
          bVar1 = bVar1 + 0xa9;
        }
        bVar1 = cVar5 << 4 | bVar1;
        local_f = local_e;
        bVar2 = (byte)(uVar9 >> 8) ^ bVar1;
        sVar7 = (ushort)bVar1 + (short)uVar9;
        if (sVar4 == 0) {
          uVar9 = (uint)(ushort)(sVar7 * -0x3193 + 0x58bf);
          unaff_ESI[local_8] = bVar2;
          if ((bVar6 == 0x20) && (bVar2 == 0x20)) {
            if (bVar3 == 0x52) {
              if (local_e == 0x44) {
LAB_008b6d6f: ;
                sVar4 = tsi_T1Find(unaff_ESI + local_8 + -4);
                local_4 = 0x10ea;
              }
            }
            else if ((bVar3 == 0x2d) && (local_e == 0x7c)) goto LAB_008b6d6f;
          }
        }
        else {
          uVar9 = (uint)(ushort)(sVar7 * -0x3193 + 0x58bf);
          bVar6 = (byte)(local_4 >> 8) ^ bVar2;
          sVar4 = sVar4 + -1;
          local_4 = (uint)(ushort)(((ushort)bVar2 + (short)local_4) * -0x3193 + 0x58bf);
          unaff_ESI[local_8] = bVar6;
          bVar2 = bVar6;
        }
        local_e = bVar2;
        local_8 = local_8 + 1;
        bVar6 = bVar3;
      } while (iVar8 < param_1);
    }
    return iVar8;
  }
  bVar6 = 0;
  if (0 < param_1) {
    do {
      bVar2 = local_f;
      local_f = local_e;
      bVar3 = (byte)(uVar9 >> 8) ^ unaff_ESI[iVar8];
      uVar9 = (uint)(ushort)(((ushort)unaff_ESI[iVar8] + (short)uVar9) * -0x3193 + 0x58bf);
      if (sVar4 == 0) {
        unaff_ESI[iVar8] = bVar3;
        if ((bVar6 == 0x20) && (bVar3 == 0x20)) {
          if (bVar2 == 0x52) {
            if (local_e == 0x44) {
LAB_008b6e60: ;
              sVar4 = tsi_T1Find(unaff_ESI + iVar8 + -4);
              local_4 = 0x10ea;
            }
          }
          else if ((bVar2 == 0x2d) && (local_e == 0x7c)) goto LAB_008b6e60;
        }
      }
      else {
        bVar6 = (byte)(local_4 >> 8) ^ bVar3;
        sVar4 = sVar4 + -1;
        local_4 = (uint)(ushort)(((ushort)bVar3 + (short)local_4) * -0x3193 + 0x58bf);
        unaff_ESI[iVar8] = bVar6;
        bVar3 = bVar6;
      }
      local_e = bVar3;
      iVar8 = iVar8 + 1;
      bVar6 = bVar2;
    } while (iVar8 < param_1);
  }
  return param_1;
}
#undef local_f
#undef local_e
#undef local_8
#undef local_4

// tsi_T1Find_212c50 @ 0x008b6e90 (SporeApp(V2).c:743378) [code_label]
int tsi_T1Find_212c50(int param_1, char *param_2, int param_3, int param_4)
{
  extern uint LAB_008b6ee0();
  char cVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if (param_4 <= param_3) {
    return 0;
  }
  do {
    pcVar4 = (char *)(*(int *)(param_1 + 8) + param_3);
    if (*param_2 == *pcVar4) {
      uVar3 = 1;
      if ((uint)((int)pcVar2 - (int)(param_2 + 1)) < 2) {
LAB_008b6ee0: ;
        return uVar3 + param_3 + *(int *)(param_1 + 8);
      }
      while (pcVar4[uVar3] == param_2[uVar3]) {
        uVar3 = uVar3 + 1;
        if ((uint)((int)pcVar2 - (int)(param_2 + 1)) <= uVar3) goto LAB_008b6ee0;
      }
    }
    param_3 = param_3 + 1;
    if (param_4 <= param_3) {
      return 0;
    }
  } while( true );
}

// FUN_008b6f00 @ 0x008b6f00 (SporeApp(V2).c:743416) [ci_lift, regvars]
undefined4 FUN_008b6f00_ghidra(int param_1)
{
  int in_EAX;
  char *pcVar1;
  int iVar2;
  int unaff_EBX;
  int *unaff_EDI;
  
  unaff_EDI[1] = unaff_EBX;
  unaff_EDI[2] = unaff_EBX;
  unaff_EDI[3] = in_EAX;
  unaff_EDI[4] = in_EAX;
  pcVar1 = (char *)tsi_T1Find_212c50((int)unaff_EDI,"ntfile eexec",0,in_EAX);
  if (pcVar1 == (char *)0x0) {
    if (unaff_EBX != 0) {
      FUN_008d1440(*unaff_EDI,unaff_EBX);
      unaff_EDI[2] = 0;
    }
    return 0xffff;
  }
  unaff_EDI[4] = 0;
  for (; (*pcVar1 == '\r' || (*pcVar1 == '\n')); pcVar1 = pcVar1 + 1) {
  }
  iVar2 = (int)pcVar1 - unaff_EBX;
  unaff_EDI[4] = iVar2;
  if ((param_1 == 0x14) && (0 < iVar2)) {
    iVar2 = FUN_008b6bb0(in_EAX - iVar2);
    unaff_EDI[3] = iVar2 + unaff_EDI[4];
  }
  return 0;
}

// FUN_008b6f90 @ 0x008b6f90 (SporeApp(V2).c:743451) [code_label]
#undef PTR_s__notdef_014338d4
#define PTR_s__notdef_014338d4 (*(undefined4 *)GIMG(0x14338d4))
undefined4 FUN_008b6f90(byte *param_1, undefined2 *param_2, undefined2 *param_3, undefined2 *param_4)
{
  extern uint LAB_008b6fd4();
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  undefined **ppuVar6;
  bool bVar7;
  
  *param_2 = 0xffff;
  uVar5 = 0;
  ppuVar6 = &PTR_s__notdef_014338d4;
  do {
    pbVar2 = *ppuVar6;
    pbVar4 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar7 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_008b6fd4: ;
        iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_008b6fd9;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar7 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_008b6fd4;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_008b6fd9: ;
    if (iVar3 == 0) {
      *param_2 = (&DAT_014338ca)[uVar5 * 8];
      *param_3 = (&DAT_014338cc)[uVar5 * 8];
      *param_4 = (short)uVar5;
      return CONCAT22((short)((uint)(&DAT_014338c8 + uVar5 * 8) >> 0x10),(&DAT_014338c8)[uVar5 * 8])
      ;
    }
    uVar5 = uVar5 + 1;
    ppuVar6 = ppuVar6 + 4;
    if (0x11f < uVar5) {
      return 0xffff;
    }
  } while( true );
}
#undef PTR_s__notdef_014338d4

// FUN_008b7030 @ 0x008b7030 (SporeApp(V2).c:743503) [ci_lift, regvars]
uint FUN_008b7030_ghidra(char *param_1, undefined2 *param_2)
{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  char *pcVar6;
  byte *pbVar7;
  uint uVar8;
  size_t sVar9;
  int iVar10;
  int unaff_EBX;
  int local_10;
  
  pbVar7 = *(byte **)(unaff_EBX + 0x2c);
  iVar4 = FUN_008b6a20(pbVar7);
  iVar3 = *(int *)(unaff_EBX + 8);
  pbVar5 = (byte *)tsi_T1Find_212c50(unaff_EBX,"readonly",(int)pbVar7 - iVar3,*(int *)(unaff_EBX + 0xc));
  pcVar6 = param_1;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  local_10 = 0;
  if (0 < (short)iVar4) {
    do {
      pbVar7 = (byte *)tsi_T1Find_212c50(unaff_EBX,"dup ",(int)pbVar7 - *(int *)(unaff_EBX + 8),
                                    (int)pbVar5 - iVar3);
      if (pbVar7 == (byte *)0x0) {
        return 0xffff;
      }
      if (pbVar5 <= pbVar7) {
        return 0xffff;
      }
      uVar8 = FUN_008b6a20(pbVar7);
      bVar2 = *pbVar7;
      while (bVar2 != 0x2f) {
        pbVar7 = pbVar7 + 1;
        bVar2 = *pbVar7;
      }
      pbVar7 = pbVar7 + 1;
      sVar9 = 0;
      bVar2 = *pbVar7;
      while (0x20 < bVar2) {
        sVar9 = sVar9 + 1;
        bVar2 = pbVar7[sVar9];
      }
      if ((sVar9 == (int)pcVar6 - (int)(param_1 + 1)) &&
         (iVar10 = strncmp((char *)pbVar7,param_1,(int)pcVar6 - (int)(param_1 + 1)), iVar10 == 0)) {
        *param_2 = (undefined2)local_10;
        return uVar8 & 0xffff;
      }
      local_10 = local_10 + 1;
    } while (local_10 < (short)iVar4);
  }
  return 0xffff;
}

// FUN_008b7130 @ 0x008b7130 (SporeApp(V2).c:743565) [ci_lift, regvars]
byte * FUN_008b7130_ghidra(int param_1)
{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int unaff_EBX;
  byte *pbVar5;
  int iVar6;
  
  pbVar5 = *(byte **)(unaff_EBX + 0x2c);
  iVar3 = FUN_008b6a20(pbVar5);
  iVar6 = 0;
  if (0 < (short)iVar3) {
    iVar2 = *(int *)(unaff_EBX + 0xc);
    do {
      pcVar4 = (char *)tsi_T1Find_212c50(unaff_EBX,"dup ",(int)pbVar5 - *(int *)(unaff_EBX + 8),iVar2);
      if (pcVar4 == (char *)0x0) {
        return (byte *)0x0;
      }
      cVar1 = *pcVar4;
      while (cVar1 != '/') {
        pcVar4 = pcVar4 + 1;
        cVar1 = *pcVar4;
      }
      pbVar5 = (byte *)(pcVar4 + 1);
      if (iVar6 == param_1) {
        return pbVar5;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (short)iVar3);
  }
  return (byte *)0x0;
}

// FUN_008b71a0 @ 0x008b71a0 (SporeApp(V2).c:743603) [ci_lift, regvars, unknown_ret]
undefined4 FUN_008b71a0_ghidra(void)
{
  int in_EAX;
  int iVar1;
  short unaff_SI;
  
  iVar1 = 0;
  if (0 < *(short *)(in_EAX + 0x30)) {
    do {
      if (*(short *)(*(int *)(in_EAX + 0x38) + iVar1 * 2) == unaff_SI) {
        return GHIDRA_UNKNOWN_RET;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(short *)(in_EAX + 0x30));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008b71c0 @ 0x008b71c0 (SporeApp(V2).c:743624) [ci_lift, code_label, frame]
void FUN_008b71c0_ghidra(int *param_1, int param_2, int param_3, int param_4, int *param_5, int param_6)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_008b7d0a();
  extern uint LAB_008b7d68();
  short *psVar1;
  int *piVar2;
  int *piVar3;
  short sVar4;
  ushort uVar5;
  short sVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  int iVar15;
  int iVar16;
  undefined2 uVar17;
  undefined2 uVar18;
#define local_20 GHIDRA_FARR(undefined2, [2], 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar3 = param_5;
  piVar2 = param_1;
  iVar16 = param_1[6];
  iVar15 = param_1[7];
  local_14 = 0;
  local_1c = iVar16;
  local_18 = iVar15;
  if (0 < param_3) {
    do {
      uVar7 = (uint)*(byte *)(local_14 + param_2);
      iVar13 = local_14 + 1;
      if (0x1f < uVar7) {
        if (uVar7 < 0xf7) {
          iVar11 = uVar7 - 0x8b;
          local_14 = iVar13;
        }
        else if (uVar7 < 0xfb) {
          local_14 = local_14 + 2;
          iVar11 = uVar7 * 0x100 + -0xf694 + (uint)*(byte *)(iVar13 + param_2);
        }
        else if (uVar7 < 0xff) {
          local_14 = local_14 + 2;
          iVar11 = (uVar7 * -0x100 + 0xfa94) - (uint)*(byte *)(iVar13 + param_2);
        }
        else {
          iVar11 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar13 + param_2),
                                              *(undefined1 *)(local_14 + 2 + param_2)),
                                     *(undefined1 *)(local_14 + 3 + param_2)),
                            *(undefined1 *)(local_14 + 4 + param_2));
          local_14 = local_14 + 5;
        }
        iVar10 = local_14;
        if ((short)piVar2[0x12] < 0x20) {
          piVar2[(short)piVar2[0x12] + 0x13] = iVar11;
switchD_008b764a_caseD_11: ;
          *(short *)(piVar2 + 0x12) = (short)piVar2[0x12] + 1;
          iVar10 = local_14;
        }
        goto switchD_008b7217_caseD_2;
      }
      uVar17 = (undefined2)iVar16;
      uVar18 = (undefined2)iVar15;
      iVar10 = iVar13;
      switch(uVar7) {
      case 1: ;
        local_14 = iVar13;
        if (piVar3 != (int *)0x0) {
          if ((int)(short)piVar3[0xbb] <= *(short *)((int)piVar3 + 0x2ee) + 2) {
            sVar4 = (short)piVar3[0xbb] + 0x14;
            *(short *)(piVar3 + 0xbb) = sVar4;
            piVar8 = tsi_ReAllocMem_1c63f0(*piVar3,piVar3[0xba],sVar4 * 2);
            *(short *)(piVar3 + 0xb3) = (short)piVar3[0xb3] + 0x14;
            piVar3[0xba] = (int)piVar8;
            piVar8 = tsi_ReAllocMem_1c63f0(*piVar3,piVar3[0xb2],(short)piVar3[0xb3] * 2);
            piVar3[0xb2] = (int)piVar8;
          }
          *(short *)(piVar3[0xba] + *(short *)((int)piVar3 + 0x2ee) * 2) = (short)piVar2[0x13];
          psVar1 = (short *)(piVar3[0xba] + *(short *)((int)piVar3 + 0x2ee) * 2);
          *psVar1 = *psVar1 + (short)piVar2[0x75];
          *(undefined2 *)(piVar3[0xb2] + *(short *)((int)piVar3 + 0x2ee) * 2) =
               *(undefined2 *)(piVar2[0x73] + 0x38);
          *(short *)((int)piVar3 + 0x2ee) = *(short *)((int)piVar3 + 0x2ee) + 1;
          *(short *)(piVar3[0xba] + *(short *)((int)piVar3 + 0x2ee) * 2) =
               *(short *)(piVar3[0xba] + -2 + *(short *)((int)piVar3 + 0x2ee) * 2) +
               (short)piVar2[0x14];
          *(undefined2 *)(piVar3[0xb2] + *(short *)((int)piVar3 + 0x2ee) * 2) =
               *(undefined2 *)(piVar2[0x73] + 0x38);
          psVar1 = (short *)(piVar3[0xba] + *(short *)((int)piVar3 + 0x2ee) * 2);
          if (*psVar1 < psVar1[-1]) {
            sVar4 = psVar1[-1];
            psVar1[-1] = *psVar1;
            *(short *)(piVar3[0xba] + *(short *)((int)piVar3 + 0x2ee) * 2) = sVar4;
          }
          *(short *)((int)piVar3 + 0x2ee) = *(short *)((int)piVar3 + 0x2ee) + 1;
        }
switchD_008b764a_caseD_0: ;
        *(undefined2 *)(piVar2 + 0x12) = 0;
        iVar10 = local_14;
        break;
      case 3: ;
        local_14 = iVar13;
        if (piVar3 != (int *)0x0) {
          if ((int)(short)piVar3[0xb9] <= *(short *)((int)piVar3 + 0x2e6) + 2) {
            sVar4 = (short)piVar3[0xb9] + 0x14;
            *(short *)(piVar3 + 0xb9) = sVar4;
            piVar8 = tsi_ReAllocMem_1c63f0(*piVar3,piVar3[0xb8],sVar4 * 2);
            *(short *)(piVar3 + 0xb1) = (short)piVar3[0xb1] + 0x14;
            piVar3[0xb8] = (int)piVar8;
            piVar8 = tsi_ReAllocMem_1c63f0(*piVar3,piVar3[0xb0],(short)piVar3[0xb1] * 2);
            piVar3[0xb0] = (int)piVar8;
          }
          *(short *)(piVar3[0xb8] + *(short *)((int)piVar3 + 0x2e6) * 2) = (short)piVar2[0x13];
          psVar1 = (short *)(piVar3[0xb8] + *(short *)((int)piVar3 + 0x2e6) * 2);
          *psVar1 = *psVar1 + (short)piVar2[0x74];
          *(undefined2 *)(piVar3[0xb0] + *(short *)((int)piVar3 + 0x2e6) * 2) =
               *(undefined2 *)(piVar2[0x73] + 0x38);
          *(short *)((int)piVar3 + 0x2e6) = *(short *)((int)piVar3 + 0x2e6) + 1;
          psVar1 = (short *)(piVar3[0xb8] + *(short *)((int)piVar3 + 0x2e6) * 2);
          *psVar1 = psVar1[-1] + (short)piVar2[0x14];
          *(undefined2 *)(piVar3[0xb0] + *(short *)((int)piVar3 + 0x2e6) * 2) =
               *(undefined2 *)(piVar2[0x73] + 0x38);
          psVar1 = (short *)(piVar3[0xb8] + *(short *)((int)piVar3 + 0x2e6) * 2);
          if (*psVar1 < psVar1[-1]) {
            sVar4 = psVar1[-1];
            psVar1[-1] = *psVar1;
            *(short *)(piVar3[0xb8] + *(short *)((int)piVar3 + 0x2e6) * 2) = sVar4;
          }
          *(short *)((int)piVar3 + 0x2e6) = *(short *)((int)piVar3 + 0x2e6) + 1;
        }
        *(undefined2 *)(piVar2 + 0x12) = 0;
        iVar10 = local_14;
        break;
      case 4: ;
        iVar15 = iVar15 + piVar2[0x13];
        *(undefined2 *)(piVar2 + 0x12) = 0;
        local_18 = iVar15;
        local_14 = iVar13;
        if (piVar2[8] == 0) {
          FUN_008afde0((int *)piVar2[0x73]);
        }
        FUN_008b0320((int *)piVar2[0x73],uVar17,(short)iVar15,1);
        iVar10 = local_14;
        break;
      case 5: ;
        local_14 = iVar13;
        FUN_008b0440((int *)piVar2[0x73],iVar16,iVar15);
        iVar16 = iVar16 + piVar2[0x13];
        iVar13 = piVar2[0x14];
        local_1c = iVar16;
        goto LAB_008b74ec;
      case 6: ;
        local_14 = iVar13;
        FUN_008b0440((int *)piVar2[0x73],iVar16,iVar15);
        iVar16 = iVar16 + piVar2[0x13];
        local_1c = iVar16;
        goto LAB_008b74f0;
      case 7: ;
        local_14 = iVar13;
        FUN_008b0440((int *)piVar2[0x73],iVar16,iVar15);
        iVar13 = piVar2[0x13];
LAB_008b74ec: ;
        iVar15 = iVar15 + iVar13;
        local_18 = iVar15;
LAB_008b74f0: ;
        FUN_008b0320((int *)piVar2[0x73],(short)iVar16,(short)iVar15,1);
        *(undefined2 *)(piVar2 + 0x12) = 0;
        iVar10 = local_14;
        break;
      case 8: ;
        local_14 = iVar13;
        FUN_008b0440((int *)piVar2[0x73],iVar16,iVar15);
        iVar13 = piVar2[0x14];
        iVar11 = piVar2[0x13];
        FUN_008b0320((int *)piVar2[0x73],(short)(iVar16 + iVar11),(short)(iVar15 + iVar13),0);
        iVar15 = iVar15 + iVar13 + piVar2[0x16];
        iVar16 = iVar16 + iVar11 + piVar2[0x15];
        FUN_008b0320((int *)piVar2[0x73],(short)iVar16,(short)iVar15,0);
        iVar16 = iVar16 + piVar2[0x17];
        iVar15 = iVar15 + piVar2[0x18];
        local_1c = iVar16;
        goto LAB_008b7fbb;
      case 9: ;
        local_14 = iVar13;
        FUN_008afde0((int *)piVar2[0x73]);
        *(undefined2 *)(piVar2 + 0x12) = 0;
        iVar10 = local_14;
        break;
      case 10: ;
        *(short *)(piVar2 + 0x12) = (short)piVar2[0x12] + -1;
        iVar11 = piVar2[(short)piVar2[0x12] + 0x13];
        if ((-1 < iVar11) && (iVar11 < (short)piVar2[0x10])) {
          local_4 = (int *)(piVar2[0x11] + iVar11 * 4);
          local_14 = iVar13;
          sVar4 = tsi_T1Find(*(int *)(piVar2[0x11] + iVar11 * 4) + -5);
          iVar13 = (int)sVar4 - (int)(short)piVar2[10];
          iVar10 = local_14;
          if ((0 < iVar13) && (param_4 < 10)) {
            piVar2[6] = iVar16;
            piVar2[7] = iVar15;
            FUN_008b71c0(piVar2,*local_4 + (int)(short)piVar2[10],iVar13,param_4 + 1,piVar3,param_6)
            ;
            local_1c = piVar2[6];
            local_18 = piVar2[7];
            iVar15 = local_18;
            iVar16 = local_1c;
            iVar10 = local_14;
          }
        }
        break;
      case 0xb: ;
        goto switchD_008b7217_caseD_b;
      case 0xc: ;
        local_14 = local_14 + 2;
        iVar10 = local_14;
        switch(*(undefined1 *)(iVar13 + param_2)) {
        case 0: ;
          goto switchD_008b764a_caseD_0;
        case 1: ;
          if (piVar3 == (int *)0x0) goto switchD_008b764a_caseD_0;
          if ((int)(short)piVar3[0xb9] <= *(short *)((int)piVar3 + 0x2e6) + 6) {
            sVar4 = (short)piVar3[0xb9] + 0x14;
            *(short *)(piVar3 + 0xb9) = sVar4;
            piVar8 = tsi_ReAllocMem_1c63f0(*piVar3,piVar3[0xb8],sVar4 * 2);
            *(short *)(piVar3 + 0xb1) = (short)piVar3[0xb1] + 0x14;
            piVar3[0xb8] = (int)piVar8;
            piVar8 = tsi_ReAllocMem_1c63f0(*piVar3,piVar3[0xb0],(short)piVar3[0xb1] * 2);
            piVar3[0xb0] = (int)piVar8;
          }
          local_10 = piVar2 + 0x14;
          local_8 = (int *)0x3;
          do {
            *(short *)(piVar3[0xb8] + *(short *)((int)piVar3 + 0x2e6) * 2) = (short)local_10[-1];
            psVar1 = (short *)(piVar3[0xb8] + *(short *)((int)piVar3 + 0x2e6) * 2);
            *psVar1 = *psVar1 + (short)piVar2[0x74];
            *(undefined2 *)(piVar3[0xb0] + *(short *)((int)piVar3 + 0x2e6) * 2) =
                 *(undefined2 *)(piVar2[0x73] + 0x38);
            *(short *)((int)piVar3 + 0x2e6) = *(short *)((int)piVar3 + 0x2e6) + 1;
            *(short *)(piVar3[0xb8] + *(short *)((int)piVar3 + 0x2e6) * 2) =
                 *(short *)(piVar3[0xb8] + -2 + *(short *)((int)piVar3 + 0x2e6) * 2) +
                 (short)*local_10;
            *(undefined2 *)(piVar3[0xb0] + *(short *)((int)piVar3 + 0x2e6) * 2) =
                 *(undefined2 *)(piVar2[0x73] + 0x38);
            psVar1 = (short *)(piVar3[0xb8] + *(short *)((int)piVar3 + 0x2e6) * 2);
            if (*psVar1 < psVar1[-1]) {
              sVar4 = psVar1[-1];
              psVar1[-1] = *psVar1;
              *(short *)(piVar3[0xb8] + *(short *)((int)piVar3 + 0x2e6) * 2) = sVar4;
            }
            local_10 = local_10 + 2;
            *(short *)((int)piVar3 + 0x2e6) = *(short *)((int)piVar3 + 0x2e6) + 1;
            local_8 = (int *)((int)local_8 + -1);
          } while (local_8 != (int *)0x0);
          *(undefined2 *)(piVar2 + 0x12) = 0;
          local_8 = (int *)0x0;
          iVar10 = local_14;
          break;
        case 2: ;
          if (piVar3 == (int *)0x0) goto switchD_008b764a_caseD_0;
          if ((int)(short)piVar3[0xbb] <= *(short *)((int)piVar3 + 0x2ee) + 6) {
            sVar4 = (short)piVar3[0xbb] + 0x14;
            *(short *)(piVar3 + 0xbb) = sVar4;
            piVar8 = tsi_ReAllocMem_1c63f0(*piVar3,piVar3[0xba],sVar4 * 2);
            *(short *)(piVar3 + 0xb3) = (short)piVar3[0xb3] + 0x14;
            piVar3[0xba] = (int)piVar8;
            piVar8 = tsi_ReAllocMem_1c63f0(*piVar3,piVar3[0xb2],(short)piVar3[0xb3] * 2);
            piVar3[0xb2] = (int)piVar8;
          }
          local_10 = piVar2 + 0x14;
          local_8 = (int *)0x3;
          do {
            *(short *)(piVar3[0xba] + *(short *)((int)piVar3 + 0x2ee) * 2) = (short)local_10[-1];
            psVar1 = (short *)(piVar3[0xba] + *(short *)((int)piVar3 + 0x2ee) * 2);
            *psVar1 = *psVar1 + (short)piVar2[0x75];
            *(undefined2 *)(piVar3[0xb2] + *(short *)((int)piVar3 + 0x2ee) * 2) =
                 *(undefined2 *)(piVar2[0x73] + 0x38);
            *(short *)((int)piVar3 + 0x2ee) = *(short *)((int)piVar3 + 0x2ee) + 1;
            *(short *)(piVar3[0xba] + *(short *)((int)piVar3 + 0x2ee) * 2) =
                 *(short *)(piVar3[0xba] + -2 + *(short *)((int)piVar3 + 0x2ee) * 2) +
                 (short)*local_10;
            *(undefined2 *)(piVar3[0xb2] + *(short *)((int)piVar3 + 0x2ee) * 2) =
                 *(undefined2 *)(piVar2[0x73] + 0x38);
            psVar1 = (short *)(piVar3[0xba] + *(short *)((int)piVar3 + 0x2ee) * 2);
            if (*psVar1 < psVar1[-1]) {
              sVar4 = psVar1[-1];
              psVar1[-1] = *psVar1;
              *(short *)(piVar3[0xba] + *(short *)((int)piVar3 + 0x2ee) * 2) = sVar4;
            }
            local_10 = local_10 + 2;
            *(short *)((int)piVar3 + 0x2ee) = *(short *)((int)piVar3 + 0x2ee) + 1;
            local_8 = (int *)((int)local_8 + -1);
          } while (local_8 != (int *)0x0);
          *(undefined2 *)(piVar2 + 0x12) = 0;
          local_8 = (int *)0x0;
          iVar10 = local_14;
          break;
        case 6: ;
          local_4 = (int *)piVar2[0x14];
          local_8 = (int *)piVar2[0x15];
          iVar16 = piVar2[0x73];
          uVar7 = FUN_008b71a0();
          local_c = (uint *)(uVar7 & 0xffff);
          uVar5 = FUN_008b71a0();
          local_10 = (int *)0x0;
          if (((int)((uint)local_c & 0xffff) < (int)(short)piVar2[0xc]) &&
             (piVar8 = (int *)FUN_008b8230(piVar2,(ushort)local_c,local_20,(ushort *)&param_1,
                                           (int *)0x0,-1), piVar8 != (int *)0x0)) {
            local_10 = (int *)piVar2[0x74];
            FUN_008b0280(piVar8);
          }
          if (((int)(uint)uVar5 < (int)(short)piVar2[0xc]) &&
             (piVar8 = (int *)FUN_008b8230(piVar2,uVar5,local_20,(ushort *)&param_1,(int *)0x0,-1),
             piVar8 != (int *)0x0)) {
            local_10 = (int *)((int)local_10 - local_1c);
            FUN_008b0280(piVar8);
          }
          piVar2[0x73] = iVar16;
          *(undefined4 *)(iVar16 + 0x60) = 0x40;
          puVar9 = tsi_AllocMem_1c6320(*piVar2,0x80);
          *(undefined4 *)(iVar16 + 0x5c) = 0;
          *(undefined4 **)(iVar16 + 0x58) = puVar9;
          *(undefined2 *)puVar9 = 0x27;
          *(int *)(iVar16 + 0x5c) = *(int *)(iVar16 + 0x5c) + 1;
          *(ushort *)(*(int *)(iVar16 + 0x58) + *(int *)(iVar16 + 0x5c) * 2) = uVar5;
          *(int *)(iVar16 + 0x5c) = *(int *)(iVar16 + 0x5c) + 1;
          *(undefined2 *)(*(int *)(iVar16 + 0x58) + *(int *)(iVar16 + 0x5c) * 2) = 0;
          *(int *)(iVar16 + 0x5c) = *(int *)(iVar16 + 0x5c) + 1;
          *(undefined2 *)(*(int *)(iVar16 + 0x58) + *(int *)(iVar16 + 0x5c) * 2) = 0;
          *(int *)(iVar16 + 0x5c) = *(int *)(iVar16 + 0x5c) + 1;
          *(undefined2 *)(*(int *)(iVar16 + 0x58) + *(int *)(iVar16 + 0x5c) * 2) = 7;
          *(int *)(iVar16 + 0x5c) = *(int *)(iVar16 + 0x5c) + 1;
          *(undefined2 *)(*(int *)(iVar16 + 0x58) + *(int *)(iVar16 + 0x5c) * 2) = GHIDRA_PART(ushort, local_c, 0);
          *(int *)(iVar16 + 0x5c) = *(int *)(iVar16 + 0x5c) + 1;
          *(short *)(*(int *)(iVar16 + 0x58) + *(int *)(iVar16 + 0x5c) * 2) =
               (short)local_4 - (short)local_10;
          *(int *)(iVar16 + 0x5c) = *(int *)(iVar16 + 0x5c) + 1;
          *(short *)(*(int *)(iVar16 + 0x58) + *(int *)(iVar16 + 0x5c) * 2) = (short)local_8;
          *(int *)(iVar16 + 0x5c) = *(int *)(iVar16 + 0x5c) + 1;
          *(undefined2 *)(iVar16 + 0x36) = 0xffff;
          *(undefined2 *)(piVar2 + 0x12) = 0;
          iVar15 = local_18;
          iVar16 = local_1c;
          iVar10 = local_14;
          break;
        case 7: ;
          local_1c = piVar2[0x13];
          local_18 = piVar2[0x14];
          piVar2[0x74] = local_1c;
          piVar2[0x75] = local_18;
          piVar2[0x76] = piVar2[0x15];
          piVar2[0x77] = piVar2[0x16];
          *(undefined2 *)(piVar2 + 0x12) = 0;
          iVar15 = local_18;
          iVar16 = local_1c;
          break;
        case 0xc: ;
          iVar13 = (int)(short)piVar2[0x12];
          piVar2[iVar13 + 0x11] = piVar2[iVar13 + 0x11] / piVar2[iVar13 + 0x12];
          *(short *)(piVar2 + 0x12) = (short)piVar2[0x12] + -1;
          break;
        case 0x10: ;
          *(short *)(piVar2 + 0x12) = (short)piVar2[0x12] + -1;
          sVar4 = (short)piVar2[0x12];
          iVar13 = piVar2[sVar4 + 0x13];
          sVar6 = sVar4 + -1;
          *(short *)(piVar2 + 0x12) = sVar6;
          local_4 = (int *)piVar2[sVar6 + 0x13];
          switch(iVar13) {
          case 0: ;
            piVar2[8] = 0;
            *(short *)(piVar2 + 0x12) = sVar4 + -3;
            if (piVar3 != (int *)0x0) {
              iVar12 = (int)*(short *)(piVar2[0x73] + 0x38);
              iVar13 = *(int *)(piVar2[0x73] + 0x44);
              iVar11 = piVar2[0x73];
              iVar10 = (int)*(short *)(iVar11 + 0x38);
              if (*(short *)(iVar13 + -2 + iVar12 * 2) == *(short *)(iVar13 + -0xe + iVar12 * 2)) {
                iVar13 = *(int *)(iVar11 + 0x44);
              }
              else {
                if (*(short *)(*(int *)(iVar11 + 0x48) + -2 + iVar10 * 2) !=
                    *(short *)(*(int *)(iVar11 + 0x48) + -0xe + iVar10 * 2)) break;
                iVar10 = (int)*(short *)(piVar2[0x73] + 0x38);
                iVar13 = *(int *)(piVar2[0x73] + 0x48);
              }
              param_6 = ((int)*(short *)(iVar13 + -2 + iVar10 * 2) -
                        (int)*(short *)(iVar13 + -8 + iVar10 * 2)) * param_6;
              if (param_6 < 0) {
                param_6 = -param_6;
              }
              if (param_6 < piVar2[0x13] * 10) {
                iVar13 = piVar2[0x73];
                iVar11 = *(short *)(iVar13 + 0x38) * 2;
                sVar4 = *(short *)(iVar11 + -2 + *(int *)(iVar13 + 0x44));
                local_4 = (int *)(int)sVar4;
                uVar17 = *(undefined2 *)(*(int *)(iVar13 + 0x48) + -2 + iVar11);
                *(short *)(iVar13 + 0x38) = *(short *)(iVar13 + 0x38) + -6;
                FUN_008b0320((int *)piVar2[0x73],sVar4,uVar17,1);
              }
            }
            break;
          case 1: ;
            piVar2[8] = 1;
            piVar2[9] = 0;
            FUN_008b0440((int *)piVar2[0x73],iVar16,iVar15);
            break;
          case 2: ;
            if (piVar2[8] != 0) {
              switch(piVar2[9]) {
              case 1: ;
              case 4: ;
                FUN_008b0320((int *)piVar2[0x73],uVar17,uVar18,0);
                piVar2[9] = piVar2[9] + 1;
                break;
              case 2: ;
              case 5: ;
                FUN_008b0320((int *)piVar2[0x73],uVar17,uVar18,0);
                piVar2[9] = piVar2[9] + 1;
                break;
              case 3: ;
              case 6: ;
                FUN_008b0320((int *)piVar2[0x73],uVar17,uVar18,1);
              default: ;
                piVar2[9] = piVar2[9] + 1;
              }
            }
            break;
          case 3: ;
            if ((piVar3 != (int *)0x0) &&
               ((sVar4 = *(short *)(piVar2[0x73] + 0x38),
                sVar4 == *(short *)(piVar3[0xb2] + -2 + *(short *)((int)piVar3 + 0x2ee) * 2) ||
                (sVar4 == *(short *)(piVar3[0xb0] + -2 + *(short *)((int)piVar3 + 0x2e6) * 2))))) {
              iVar13 = *(short *)((int)piVar3 + 0x2e6) + -1;
              if (*(short *)(piVar3[0xb0] + iVar13 * 2) == sVar4) {
                do {
                  if (iVar13 < 1) goto LAB_008b7d0a;
                  iVar11 = iVar13 * 2;
                  iVar13 = iVar13 + -1;
                } while (*(short *)(piVar3[0xb0] + -2 + iVar11) == *(short *)(piVar2[0x73] + 0x38));
              }
              if (iVar13 < 1) {
LAB_008b7d0a: ;
                *(undefined2 *)((int)piVar3 + 0x2e6) = 0;
              }
              else {
                *(short *)((int)piVar3 + 0x2e6) = (short)iVar13 + 1;
              }
              iVar13 = *(short *)((int)piVar3 + 0x2ee) + -1;
              if (*(short *)(piVar3[0xb2] + -2 + *(short *)((int)piVar3 + 0x2ee) * 2) ==
                  *(short *)(piVar2[0x73] + 0x38)) {
                do {
                  if (iVar13 < 1) goto LAB_008b7d68;
                  iVar11 = iVar13 * 2;
                  iVar13 = iVar13 + -1;
                } while (*(short *)(piVar3[0xb2] + -2 + iVar11) == *(short *)(piVar2[0x73] + 0x38));
              }
              if (0 < iVar13) {
                *(short *)((int)piVar3 + 0x2ee) = (short)iVar13 + 1;
                *(short *)(piVar2 + 0x12) = (short)piVar2[0x12] - (short)local_4;
                break;
              }
LAB_008b7d68: ;
              *(undefined2 *)((int)piVar3 + 0x2ee) = 0;
            }
            *(short *)(piVar2 + 0x12) = (short)piVar2[0x12] - (short)local_4;
            break;
          default: ;
            *(short *)(piVar2 + 0x12) = sVar6 - (short)local_4;
            break;
          case 0xc: ;
          case 0xd: ;
            *(undefined2 *)(piVar2 + 0x12) = 0;
            break;
          case 0xe: ;
          case 0xf: ;
          case 0x10: ;
          case 0x11: ;
          case 0x12: ;
            if (iVar13 == 0x12) {
              local_8 = (int *)0x6;
            }
            else {
              local_8 = (int *)(iVar13 + -0xd);
            }
            sVar6 = sVar6 - (short)piVar2[0x33] * (short)local_8;
            *(short *)(piVar2 + 0x12) = sVar6;
            local_c = (uint *)(piVar2 + (int)local_8 + sVar6 + 0x13);
            piVar8 = local_8;
            if (0 < (int)local_8) {
              do {
                local_4 = piVar8;
                local_10 = (int *)piVar2[(short)piVar2[0x12] + 0x13];
                iVar16 = 1;
                if (1 < piVar2[0x33]) {
                  puVar14 = (uint *)(piVar2 + 0x36);
                  do {
                    iVar15 = util_FixDiv(*local_c,*puVar14);
                    local_10 = (int *)((int)local_10 + iVar15);
                    local_c = local_c + 1;
                    iVar16 = iVar16 + 1;
                    puVar14 = puVar14 + 1;
                  } while (iVar16 < piVar2[0x33]);
                }
                piVar2[(short)piVar2[0x12] + 0x13] = (int)local_10;
                *(short *)(piVar2 + 0x12) = (short)piVar2[0x12] + 1;
                local_4 = (int *)((int)local_4 + -1);
                piVar8 = local_4;
              } while (local_4 != (int *)0x0);
            }
            *(short *)(piVar2 + 0x12) = (short)piVar2[0x12] - (short)local_8;
            iVar15 = local_18;
            iVar16 = local_1c;
          }
          iVar10 = local_14;
          if ((short)piVar2[0x12] < 0) {
            *(undefined2 *)(piVar2 + 0x12) = 0;
          }
          break;
        case 0x11: ;
          goto switchD_008b764a_caseD_11;
        case 0x21: ;
          FUN_008b0440((int *)piVar2[0x73],iVar16,iVar15);
          *(undefined2 *)(piVar2 + 0x12) = 0;
          iVar10 = local_14;
        }
        break;
      case 0xd: ;
        local_1c = piVar2[0x13];
        local_18 = 0;
        piVar2[0x74] = local_1c;
        piVar2[0x75] = 0;
        piVar2[0x76] = piVar2[0x14];
        piVar2[0x77] = 0;
        *(undefined2 *)(piVar2 + 0x12) = 0;
        iVar15 = 0;
        iVar16 = local_1c;
        break;
      case 0xe: ;
        goto switchD_008b7217_caseD_e;
      case 0x15: ;
        iVar16 = iVar16 + piVar2[0x13];
        iVar15 = iVar15 + piVar2[0x14];
        *(undefined2 *)(piVar2 + 0x12) = 0;
        local_1c = iVar16;
        local_18 = iVar15;
        if (piVar2[8] == 0) {
          local_14 = iVar13;
          FUN_008afde0((int *)piVar2[0x73]);
          iVar10 = local_14;
        }
        break;
      case 0x16: ;
        iVar16 = iVar16 + piVar2[0x13];
        *(undefined2 *)(piVar2 + 0x12) = 0;
        local_1c = iVar16;
        local_14 = iVar13;
        if (piVar2[8] == 0) {
          FUN_008afde0((int *)piVar2[0x73]);
        }
        FUN_008b0320((int *)piVar2[0x73],(short)iVar16,uVar18,1);
        iVar10 = local_14;
        break;
      case 0x1e: ;
        local_14 = iVar13;
        FUN_008b0440((int *)piVar2[0x73],iVar16,iVar15);
        iVar13 = piVar2[0x13];
        FUN_008b0320((int *)piVar2[0x73],uVar17,(short)(iVar15 + iVar13),0);
        iVar15 = iVar15 + iVar13 + piVar2[0x15];
        iVar13 = piVar2[0x14];
        local_18 = iVar15;
        FUN_008b0320((int *)piVar2[0x73],(short)(iVar16 + iVar13),(short)iVar15,0);
        iVar16 = iVar16 + iVar13 + piVar2[0x16];
        local_1c = iVar16;
        FUN_008b0320((int *)piVar2[0x73],(short)iVar16,(short)iVar15,1);
        *(undefined2 *)(piVar2 + 0x12) = 0;
        iVar10 = local_14;
        break;
      case 0x1f: ;
        local_14 = iVar13;
        FUN_008b0440((int *)piVar2[0x73],iVar16,iVar15);
        iVar13 = piVar2[0x13];
        FUN_008b0320((int *)piVar2[0x73],(short)(iVar16 + iVar13),uVar18,0);
        iVar11 = piVar2[0x15];
        iVar16 = iVar16 + iVar13 + piVar2[0x14];
        local_1c = iVar16;
        FUN_008b0320((int *)piVar2[0x73],(short)iVar16,(short)(iVar15 + iVar11),0);
        iVar15 = iVar15 + iVar11 + piVar2[0x16];
LAB_008b7fbb: ;
        local_18 = iVar15;
        FUN_008b0320((int *)piVar2[0x73],(short)iVar16,(short)iVar15,1);
        iVar13 = local_14;
switchD_008b7217_caseD_e: ;
        local_14 = iVar13;
        *(undefined2 *)(piVar2 + 0x12) = 0;
        iVar10 = local_14;
      }
switchD_008b7217_caseD_2: ;
      local_14 = iVar10;
    } while (local_14 < param_3);
  }
switchD_008b7217_caseD_b: ;
  piVar2[7] = iVar15;
  piVar2[6] = iVar16;
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008b83d0 @ 0x008b83d0 (SporeApp(V2).c:744352) [ci_lift, code_label, regvars]
int FUN_008b83d0_ghidra(undefined4 param_1, char *param_2, int param_3, int param_4)
{
  extern uint LAB_008b844a();
  extern uint LAB_008b844b();
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  int in_EAX;
  char *pcVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  short sVar10;
  
  pcVar5 = (char *)tsi_T1Find_212c50(in_EAX,param_2,0,*(int *)(in_EAX + 0x14));
  if (pcVar5 == (char *)0x0) {
    return 0;
  }
  cVar2 = *pcVar5;
  for (iVar6 = 0; (cVar2 != '[' && (iVar6 < 0x20)); iVar6 = iVar6 + 1) {
    pcVar5 = pcVar5 + 1;
    cVar2 = *pcVar5;
  }
  pbVar9 = (byte *)(pcVar5 + 1);
  iVar8 = 0;
  if (param_3 < 1) {
    return 0;
  }
  bVar3 = *pbVar9;
  do {
    for (; (bVar3 == 0x20 && (iVar6 < 0x200)); iVar6 = iVar6 + 1) {
      pbVar9 = pbVar9 + 1;
      bVar3 = *pbVar9;
    }
    if (*pbVar9 == 0x5d) {
      return iVar8;
    }
    sVar10 = 0;
    for (pbVar7 = pbVar9; (bVar3 = *pbVar7, bVar3 < 0x30 || (0x39 < bVar3)); pbVar7 = pbVar7 + 1) {
      if (bVar3 == 0x2d) goto LAB_008b844a;
    }
    if (bVar3 != 0x2d) goto LAB_008b844b;
LAB_008b844a: ;
    pbVar7 = pbVar7 + 1;
LAB_008b844b: ;
    bVar4 = *pbVar7;
    while ((0x2f < bVar4 && (bVar4 < 0x3a))) {
      pbVar1 = pbVar7 + 1;
      pbVar7 = pbVar7 + 1;
      sVar10 = sVar10 * 10 + (ushort)bVar4 + -0x30;
      bVar4 = *pbVar1;
    }
    if (bVar3 == 0x2d) {
      sVar10 = -sVar10;
    }
    *(int *)(param_4 + iVar8 * 4) = (int)sVar10;
    iVar8 = iVar8 + 1;
    bVar3 = *pbVar9;
    while (((bVar3 != 0x20 && (iVar6 < 0x200)) && (iVar6 = iVar6 + 1, bVar3 != 0x5d))) {
      pbVar7 = pbVar9 + 1;
      pbVar9 = pbVar9 + 1;
      bVar3 = *pbVar7;
    }
    if (param_3 <= iVar8) {
      return iVar8;
    }
  } while( true );
}

// FUN_008b84d0 @ 0x008b84d0 (SporeApp(V2).c:744424) [ci_lift, code_label, regvars]
int FUN_008b84d0_ghidra(undefined4 param_1, char *param_2, int param_3, int param_4)
{
  extern uint LAB_008b8560();
  extern uint LAB_008b8561();
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  int in_EAX;
  char *pcVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  short sVar10;
  
  pcVar5 = (char *)tsi_T1Find_212c50(in_EAX,param_2,0,*(int *)(in_EAX + 0x14));
  if (pcVar5 == (char *)0x0) {
    return 0;
  }
  cVar2 = *pcVar5;
  for (iVar8 = 0; ((cVar2 != '{' && (cVar2 != '[')) && (iVar8 < 0x20)); iVar8 = iVar8 + 1) {
    cVar2 = pcVar5[1];
    pcVar5 = pcVar5 + 1;
  }
  pbVar9 = (byte *)(pcVar5 + 1);
  iVar6 = 0;
  if (0 < param_3) {
    bVar3 = *pbVar9;
    do {
      for (; (bVar3 == 0x20 && (iVar8 < 0x200)); iVar8 = iVar8 + 1) {
        pbVar9 = pbVar9 + 1;
        bVar3 = *pbVar9;
      }
      if (*pbVar9 == 0x7d) {
        return iVar6;
      }
      if (*pbVar9 == 0x5d) {
        return iVar6;
      }
      sVar10 = 0;
      for (pbVar7 = pbVar9; (bVar3 = *pbVar7, bVar3 < 0x30 || (0x39 < bVar3)); pbVar7 = pbVar7 + 1)
      {
        if (bVar3 == 0x2d) goto LAB_008b8560;
      }
      if (bVar3 != 0x2d) goto LAB_008b8561;
LAB_008b8560: ;
      pbVar7 = pbVar7 + 1;
LAB_008b8561: ;
      bVar4 = *pbVar7;
      while ((0x2f < bVar4 && (bVar4 < 0x3a))) {
        pbVar1 = pbVar7 + 1;
        pbVar7 = pbVar7 + 1;
        sVar10 = sVar10 * 10 + (ushort)bVar4 + -0x30;
        bVar4 = *pbVar1;
      }
      if (bVar3 == 0x2d) {
        sVar10 = -sVar10;
      }
      *(int *)(param_4 + iVar6 * 4) = (int)sVar10;
      iVar6 = iVar6 + 1;
      bVar3 = *pbVar9;
      while ((((bVar3 != 0x20 && (iVar8 < 0x200)) && (iVar8 = iVar8 + 1, bVar3 != 0x5d)) &&
             (bVar3 != 0x7d))) {
        pbVar7 = pbVar9 + 1;
        pbVar9 = pbVar9 + 1;
        bVar3 = *pbVar7;
      }
    } while (iVar6 < param_3);
  }
  return iVar6;
}

// FUN_008b85e0 @ 0x008b85e0 (SporeApp(V2).c:744498) [ci_lift, regvars]
int FUN_008b85e0_ghidra(undefined4 param_1, char *param_2, int param_3, int param_4)
{
  char cVar1;
  int in_EAX;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  pcVar2 = (char *)tsi_T1Find_212c50(in_EAX,param_2,0,*(int *)(in_EAX + 0x14));
  if (pcVar2 == (char *)0x0) {
    return 0;
  }
  cVar1 = *pcVar2;
  for (; (cVar1 != '[' && (iVar5 < 0x20)); iVar5 = iVar5 + 1) {
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
  }
  iVar4 = 0;
  pcVar2 = pcVar2 + 1;
  if (0 < param_3) {
    cVar1 = *pcVar2;
    do {
      for (; (cVar1 == ' ' && (iVar5 < 0x200)); iVar5 = iVar5 + 1) {
        pcVar2 = pcVar2 + 1;
        cVar1 = *pcVar2;
      }
      if (*pcVar2 == ']') {
        return iVar4;
      }
      iVar3 = FUN_008b6a70(0);
      *(int *)(param_4 + iVar4 * 4) = iVar3;
      cVar1 = *pcVar2;
      iVar4 = iVar4 + 1;
      for (; (cVar1 != ' ' && (iVar5 < 0x200)); iVar5 = iVar5 + 1) {
        cVar1 = pcVar2[1];
        pcVar2 = pcVar2 + 1;
      }
    } while (iVar4 < param_3);
  }
  return iVar4;
}

// FUN_008b8680 @ 0x008b8680 (SporeApp(V2).c:744545) [ci_lift, code_label, regvars]
void FUN_008b8680_ghidra(void)
{
  extern uint LAB_008b8701();
  extern uint LAB_008b872f();
  extern uint LAB_008b8749();
  extern uint LAB_008b878f();
  extern uint LAB_008b87bf();
  char cVar1;
  char *pcVar2;
  int iVar3;
  int unaff_EBX;
  int iVar4;
  
  *(undefined4 *)(unaff_EBX + 0x204) = 0x10000;
  *(undefined4 *)(unaff_EBX + 0x210) = 0x10000;
  iVar4 = 0;
  *(undefined4 *)(unaff_EBX + 0x208) = 0;
  *(undefined4 *)(unaff_EBX + 0x20c) = 0;
  pcVar2 = (char *)tsi_T1Find_212c50(unaff_EBX,"/FontMatrix ",0,*(int *)(unaff_EBX + 0x14));
  if (pcVar2 != (char *)0x0) {
    cVar1 = *pcVar2;
    for (; (cVar1 != '[' && (iVar4 < 0x100)); iVar4 = iVar4 + 1) {
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar2;
    }
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
    while (cVar1 == ' ') {
      if (0xff < iVar4) goto LAB_008b8701;
      pcVar2 = pcVar2 + 1;
      iVar4 = iVar4 + 1;
      cVar1 = *pcVar2;
    }
    if (iVar4 < 0x100) {
      iVar3 = FUN_008b6a70(3);
      *(int *)(unaff_EBX + 0x204) = iVar3;
    }
LAB_008b8701: ;
    cVar1 = *pcVar2;
    while (cVar1 != ' ') {
      if (0xff < iVar4) {
        if (*pcVar2 != ' ') goto LAB_008b872f;
        break;
      }
      pcVar2 = pcVar2 + 1;
      iVar4 = iVar4 + 1;
      cVar1 = *pcVar2;
    }
    do {
      if (0xff < iVar4) goto LAB_008b8749;
      pcVar2 = pcVar2 + 1;
      iVar4 = iVar4 + 1;
    } while (*pcVar2 == ' ');
LAB_008b872f: ;
    if (iVar4 < 0x100) {
      iVar3 = FUN_008b6a70(3);
      *(int *)(unaff_EBX + 0x20c) = iVar3;
    }
LAB_008b8749: ;
    cVar1 = *pcVar2;
    while (cVar1 != ' ') {
      if (0xff < iVar4) {
        cVar1 = *pcVar2;
        goto joined_r0x008b8764;
      }
      pcVar2 = pcVar2 + 1;
      iVar4 = iVar4 + 1;
      cVar1 = *pcVar2;
    }
    do {
      if (0xff < iVar4) goto LAB_008b878f;
      pcVar2 = pcVar2 + 1;
      iVar4 = iVar4 + 1;
      cVar1 = *pcVar2;
joined_r0x008b8764: ;
    } while (cVar1 == ' ');
    if (iVar4 < 0x100) {
      iVar3 = FUN_008b6a70(3);
      *(int *)(unaff_EBX + 0x208) = iVar3;
    }
LAB_008b878f: ;
    cVar1 = *pcVar2;
    while (cVar1 != ' ') {
      if (0xff < iVar4) {
        if (*pcVar2 != ' ') goto LAB_008b87bf;
        break;
      }
      pcVar2 = pcVar2 + 1;
      iVar4 = iVar4 + 1;
      cVar1 = *pcVar2;
    }
    do {
      if (0xff < iVar4) {
        return;
      }
      pcVar2 = pcVar2 + 1;
      iVar4 = iVar4 + 1;
    } while (*pcVar2 == ' ');
LAB_008b87bf: ;
    if (iVar4 < 0x100) {
      iVar4 = FUN_008b6a70(3);
      *(int *)(unaff_EBX + 0x210) = iVar4;
    }
  }
  return;
}

// C_09OEOHHCMC_1FullName_AA @ 0x008b87e0 (SporeApp(V2).c:744650)
undefined4 * C_09OEOHHCMC_1FullName_AA(int *param_1, undefined4 param_2, int param_3_)
{
  short param_3 = (short)param_3_;
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  
  if (param_3 == 3) {
    pcVar2 = "/FamilyName";
  }
  else {
    if (param_3 != 4) {
      return (undefined4 *)0x0;
    }
    pcVar2 = "/FullName";
  }
  pcVar2 = (char *)tsi_T1Find_212c50((int)param_1,pcVar2,0,param_1[5]);
  if ((pcVar2 != (char *)0x0) &&
     ((((pcVar6 = pcVar2, *pcVar2 == '(' || (pcVar6 = pcVar2 + 1, *pcVar6 == '(')) ||
       (pcVar6 = pcVar2 + 2, *pcVar6 == '(')) || (pcVar6 = pcVar2 + 3, *pcVar6 == '(')))) {
    pcVar6 = pcVar6 + 1;
    iVar7 = 0;
    cVar1 = *pcVar6;
    while ((cVar1 != ')' && (iVar7 < 0x50))) {
      iVar7 = iVar7 + 1;
      cVar1 = pcVar6[iVar7];
    }
    puVar3 = tsi_AllocMem_1c6320(*param_1,iVar7 + 1);
    iVar5 = 0;
    if (0 < iVar7) {
      puVar4 = puVar3;
      iVar8 = iVar7;
      do {
        *(undefined1 *)puVar4 = *(undefined1 *)(((int)pcVar6 - (int)puVar3) + (int)puVar4);
        puVar4 = (undefined4 *)((int)puVar4 + 1);
        iVar8 = iVar8 + -1;
        iVar5 = iVar7;
      } while (iVar8 != 0);
    }
    *(undefined1 *)((int)puVar3 + iVar5) = 0;
    return puVar3;
  }
  return (undefined4 *)0x0;
}

// FUN_008b8890 @ 0x008b8890 (SporeApp(V2).c:744702) [ci_lift, frame, regvars]
void FUN_008b8890_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x18);
  short sVar1;
  short sVar2;
  int *in_EAX;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  char *pcVar6;
  int *piVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar8;
  undefined4 extraout_ECX_01;
  uint uVar9;
#define local_18 GHIDRA_FARR(ushort, [2], 0x18)
#define local_14 GHIDRA_FARR(undefined2, [2], 0x14)
#define local_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  in_EAX[0x34] = 0;
  iVar3 = FUN_008b85e0(param_1,"/WeightVector",0x10,(int)(in_EAX + 0x35));
  in_EAX[0x33] = iVar3;
  iVar4 = FUN_008b83d0(in_EAX + 0x45,"/BlueValues",0xe,(int)(in_EAX + 0x45));
  iVar3 = in_EAX[5];
  in_EAX[0x53] = (int)(short)iVar4;
  sVar2 = 1;
  pbVar5 = (byte *)tsi_T1Find_212c50((int)in_EAX,"/BlueFuzz ",0,iVar3);
  if (pbVar5 != (byte *)0x0) {
    iVar4 = FUN_008b6a20(pbVar5);
    sVar2 = (short)iVar4;
  }
  in_EAX[0x54] = (int)sVar2;
  iVar4 = 0xb35;
  iVar3 = tsi_T1Find_212c50((int)in_EAX,"/BlueScale ",0,iVar3);
  if (iVar3 != 0) {
    iVar4 = FUN_008b6a70(0);
  }
  in_EAX[0x56] = iVar4;
  sVar2 = 7;
  pbVar5 = (byte *)tsi_T1Find_212c50((int)in_EAX,"/BlueShift ",0,in_EAX[5]);
  uVar8 = extraout_ECX;
  if (pbVar5 != (byte *)0x0) {
    iVar3 = FUN_008b6a20(pbVar5);
    sVar2 = (short)iVar3;
    uVar8 = extraout_ECX_00;
  }
  in_EAX[0x55] = (int)sVar2;
  iVar3 = FUN_008b83d0(uVar8,"/StemSnapH",0xc,(int)(in_EAX + 0x57));
  in_EAX[99] = (int)(short)iVar3;
  iVar4 = FUN_008b83d0((int)(short)iVar3,"/StemSnapV",0xc,(int)(in_EAX + 100));
  iVar3 = in_EAX[5];
  sVar2 = 0;
  in_EAX[0x70] = (int)(short)iVar4;
  pbVar5 = (byte *)tsi_T1Find_212c50((int)in_EAX,"/StdHW ",0,iVar3);
  if (pbVar5 != (byte *)0x0) {
    iVar4 = FUN_008b6a20(pbVar5);
    sVar2 = (short)iVar4;
  }
  sVar1 = 0;
  in_EAX[0x71] = (int)sVar2;
  pbVar5 = (byte *)tsi_T1Find_212c50((int)in_EAX,"/StdVW ",0,iVar3);
  if (pbVar5 != (byte *)0x0) {
    iVar4 = FUN_008b6a20(pbVar5);
    sVar1 = (short)iVar4;
  }
  in_EAX[0x72] = (int)sVar1;
  iVar4 = 1000;
  pbVar5 = (byte *)tsi_T1Find_212c50((int)in_EAX,"/em ",0,iVar3);
  if (pbVar5 != (byte *)0x0) {
    iVar4 = FUN_008b6a20(pbVar5);
    iVar4 = (int)(short)iVar4;
  }
  in_EAX[0x78] = iVar4;
  in_EAX[0x79] = 0;
  iVar4 = 0x7fff;
  pbVar5 = (byte *)tsi_T1Find_212c50((int)in_EAX,"/ascent ",0,iVar3);
  if (pbVar5 != (byte *)0x0) {
    iVar4 = FUN_008b6a20(pbVar5);
    iVar4 = (int)(short)iVar4;
  }
  in_EAX[0x7a] = iVar4;
  iVar4 = -0x7fff;
  pbVar5 = (byte *)tsi_T1Find_212c50((int)in_EAX,"/descent ",0,iVar3);
  if (pbVar5 != (byte *)0x0) {
    iVar4 = FUN_008b6a20(pbVar5);
    iVar4 = (int)(short)iVar4;
  }
  in_EAX[0x7b] = -iVar4;
  iVar4 = 0;
  pbVar5 = (byte *)tsi_T1Find_212c50((int)in_EAX,"/UnderlinePosition ",0,iVar3);
  if (pbVar5 != (byte *)0x0) {
    iVar4 = FUN_008b6a20(pbVar5);
    iVar4 = (int)(short)iVar4;
  }
  in_EAX[0x7f] = iVar4;
  iVar4 = 0;
  pbVar5 = (byte *)tsi_T1Find_212c50((int)in_EAX,"/UnderlineThickness ",0,iVar3);
  if (pbVar5 != (byte *)0x0) {
    iVar3 = FUN_008b6a20(pbVar5);
    iVar4 = (int)(short)iVar3;
  }
  in_EAX[0x80] = iVar4;
  FUN_008b8680();
  iVar4 = 0;
  iVar3 = tsi_T1Find_212c50((int)in_EAX,"/ItalicAngle ",0,in_EAX[5]);
  if (iVar3 != 0) {
    iVar4 = FUN_008b6a70(0);
  }
  in_EAX[0x7e] = iVar4;
  uVar9 = 0;
  pcVar6 = (char *)tsi_T1Find_212c50((int)in_EAX,"/isFixedPitch ",0,in_EAX[5]);
  if (pcVar6 != (char *)0x0) {
    uVar9 = (uint)(*pcVar6 == 't');
  }
  in_EAX[0x85] = uVar9;
  iVar3 = in_EAX[0x7a];
  if ((iVar3 == 0x7fff) || (in_EAX[0x7b] == 0x7fff)) {
    iVar4 = FUN_008b84d0(extraout_ECX_01,"/FontBBox",4,(int)local_10);
    if (iVar4 == 4) {
      if (iVar3 == 0x7fff) {
        in_EAX[0x7a] = local_4;
      }
      if (in_EAX[0x7b] == 0x7fff) {
        in_EAX[0x7b] = local_c;
      }
    }
  }
  if (in_EAX[0x7a] == 0x7fff) {
    iVar3 = FUN_008b81a0((int)in_EAX,0x66);
    if ((ushort)iVar3 != 0) {
      piVar7 = (int *)FUN_008b8230(in_EAX,(ushort)iVar3,local_14,local_18,(int *)0x0,-1);
      if (piVar7 != (int *)0x0) {
        sVar2 = FUN_008b68c0();
        in_EAX[0x7a] = (int)sVar2;
        FUN_008b0280(piVar7);
      }
    }
  }
  if (in_EAX[0x7b] == 0x7fff) {
    iVar3 = FUN_008b81a0((int)in_EAX,0x67);
    if ((ushort)iVar3 != 0) {
      piVar7 = (int *)FUN_008b8230(in_EAX,(ushort)iVar3,local_14,local_18,(int *)0x0,-1);
      if (piVar7 != (int *)0x0) {
        sVar2 = FUN_008b68f0();
        in_EAX[0x7b] = (int)sVar2;
        FUN_008b0280(piVar7);
      }
    }
  }
  in_EAX[0x7d] = in_EAX[0x78];
  in_EAX[0x79] = 0x20;
  if (in_EAX[0x7a] == 0x7fff) {
    in_EAX[0x7a] = 0x2ee;
  }
  if (in_EAX[0x7b] == 0x7fff) {
    in_EAX[0x7b] = -0xfa;
  }
  iVar3 = (in_EAX[0x78] - in_EAX[0x7a]) + in_EAX[0x7b];
  in_EAX[0x7c] = iVar3;
  if (iVar3 < 0) {
    in_EAX[0x7c] = 0;
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_008b8c80 @ 0x008b8c80 (SporeApp(V2).c:744872) [frame, regvars]
uint FUN_008b8c80(int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  undefined2 extraout_var;
  undefined2 uVar2;
  undefined2 uVar3;
#define local_4 GHIDRA_FARR(ushort, [2], 0x4)
  
  uVar3 = 0;
  piVar1 = (int *)FUN_008b8230(param_1,(ushort)param_2,(undefined2 *)&param_1,local_4,(int *)0x0,-1)
  ;
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar3 = SUB42(param_1,0);
    FUN_008b0280(piVar1);
    uVar2 = extraout_var;
  }
  return CONCAT22(uVar2,uVar3);
}
#undef local_4

// FUN_008b8cc0 @ 0x008b8cc0 (SporeApp(V2).c:744895) [ci_lift, code_label, regvars]
void FUN_008b8cc0_ghidra(void)
{
  extern uint LAB_008b8d79();
  extern uint LAB_008b8d7a();
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  short sVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  int iVar10;
  int *unaff_ESI;
  short sVar11;
  int local_c;
  
  iVar4 = unaff_ESI[3];
  *(undefined2 *)(unaff_ESI + 0x10) = 0;
  unaff_ESI[0x11] = 0;
  pbVar6 = (byte *)tsi_T1Find_212c50((int)unaff_ESI,"/Subrs ",unaff_ESI[4],iVar4);
  if (pbVar6 != (byte *)0x0) {
    iVar7 = FUN_008b6a20(pbVar6);
    *(short *)(unaff_ESI + 0x10) = (short)iVar7;
    puVar8 = tsi_AllocMem_1c6320(*unaff_ESI,(short)iVar7 * 4);
    unaff_ESI[0x11] = (int)puVar8;
    iVar7 = 0;
    if (0 < (short)unaff_ESI[0x10]) {
      do {
        *(undefined4 *)(unaff_ESI[0x11] + iVar7 * 4) = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < (short)unaff_ESI[0x10]);
    }
    local_c = 0;
    if (0 < (short)unaff_ESI[0x10]) {
      do {
        iVar7 = unaff_ESI[2];
        pbVar9 = (byte *)tsi_T1Find_212c50((int)unaff_ESI,"dup ",(int)pbVar6 - iVar7,iVar4);
        sVar11 = 0;
        for (pbVar6 = pbVar9; (bVar2 = *pbVar6, bVar2 < 0x30 || (0x39 < bVar2)); pbVar6 = pbVar6 + 1
            ) {
          if (bVar2 == 0x2d) goto LAB_008b8d79;
        }
        if (bVar2 != 0x2d) goto LAB_008b8d7a;
LAB_008b8d79: ;
        pbVar6 = pbVar6 + 1;
LAB_008b8d7a: ;
        bVar3 = *pbVar6;
        while ((0x2f < bVar3 && (bVar3 < 0x3a))) {
          pbVar1 = pbVar6 + 1;
          pbVar6 = pbVar6 + 1;
          sVar11 = sVar11 * 10 + (ushort)bVar3 + -0x30;
          bVar3 = *pbVar1;
        }
        if (bVar2 == 0x2d) {
          sVar11 = -sVar11;
        }
        iVar7 = (int)pbVar9 - iVar7;
        iVar10 = tsi_T1Find_212c50((int)unaff_ESI,"RD ",iVar7,iVar7 + 0x10);
        if (iVar10 == 0) {
          iVar10 = tsi_T1Find_212c50((int)unaff_ESI,"-| ",iVar7,iVar7 + 0x10);
        }
        sVar5 = tsi_T1Find(iVar10 + -5);
        *(int *)(unaff_ESI[0x11] + sVar11 * 4) = iVar10;
        local_c = local_c + 1;
        pbVar6 = (byte *)(sVar5 + iVar10);
      } while (local_c < (short)unaff_ESI[0x10]);
    }
  }
  return;
}

// FUN_008b8f30 @ 0x008b8f30 (SporeApp(V2).c:744969) [ci_lift, code_label, frame, regvars, reloc_const_lab]
void FUN_008b8f30_ghidra(void)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_008b8e20();
  extern uint LAB_008b913a();
  extern uint LAB_008b9287();
  extern uint LAB_008b92f7();
  byte bVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  short sVar6;
  int *in_EAX;
  byte *pbVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  char cVar14;
  char cVar15;
  byte *pbVar16;
#define local_24 GHIDRA_FARR(undefined2, [2], 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar8 = in_EAX[3];
  local_10 = in_EAX[2];
  pbVar16 = (byte *)0x0;
  bVar4 = false;
  local_4 = iVar8;
  pbVar7 = (byte *)tsi_T1Find_212c50((int)in_EAX,"/Encoding ",0,iVar8);
  in_EAX[0xb] = (int)pbVar7;
  bVar1 = *pbVar7;
  if ((bVar1 < 0x30) || (0x39 < bVar1)) {
    bVar3 = false;
    if (bVar1 == 0x53) {
      bVar4 = false;
    }
    else if (bVar1 == 0x49) {
      bVar4 = true;
    }
  }
  else {
    bVar3 = true;
  }
  pbVar7 = (byte *)tsi_T1Find_212c50((int)in_EAX,"/CharStrings ",in_EAX[4],iVar8);
  if (pbVar7 == (byte *)0x0) {
    PrimeT2KInputStream(*in_EAX,0x2729);
  }
  in_EAX[5] = (int)pbVar7 - in_EAX[2];
  iVar8 = FUN_008b6a20(pbVar7);
  *(short *)(in_EAX + 0xc) = (short)iVar8;
  if (bVar3) {
    local_20 = FUN_008b6a20((byte *)in_EAX[0xb]);
    local_20 = local_20 & 0xffff;
  }
  else {
    local_20 = 0x100;
  }
  puVar9 = tsi_AllocMem_1c6320(*in_EAX,(short)iVar8 * 2);
  in_EAX[0xd] = (int)puVar9;
  puVar9 = tsi_AllocMem_1c6320(*in_EAX,(short)in_EAX[0xc] * 2);
  in_EAX[0xe] = (int)puVar9;
  puVar9 = tsi_AllocMem_1c6320(*in_EAX,(short)in_EAX[0xc] * 4);
  in_EAX[0xf] = (int)puVar9;
  piVar10 = C_0O_IMECDIKM_1CharStrings_5_AA(*in_EAX,(int)(short)in_EAX[0xc],((int)LAB_008b8e20),(int)in_EAX);
  in_EAX[0x87] = (int)piVar10;
  iVar8 = 0;
  if (0 < (short)in_EAX[0xc]) {
    do {
      *(undefined2 *)(in_EAX[0xd] + iVar8 * 2) = 0xffff;
      *(undefined2 *)(in_EAX[0xe] + iVar8 * 2) = 0xffff;
      *(undefined4 *)(in_EAX[0xf] + iVar8 * 4) = 0;
      iVar8 = iVar8 + 1;
    } while (iVar8 < (short)in_EAX[0xc]);
  }
  *(undefined2 *)(in_EAX + 0x86) = 0;
  *(undefined2 *)((int)in_EAX + 0x21a) = 0xff;
  in_EAX[0x85] = 0;
  *(uint *)(in_EAX[0x87] + 0x28) = local_20 & 0xffff;
  iVar8 = (int)pbVar7 - in_EAX[2];
  local_1c = 0;
  local_18 = 0;
  cVar5 = '\0';
  cVar2 = '\0';
  cVar14 = '\0';
  local_8 = iVar8;
  if (iVar8 < local_4) {
    do {
      cVar15 = cVar2;
      cVar2 = *(char *)(iVar8 + local_10);
      if (local_1c == 0) {
        if (cVar2 == '/') {
          pbVar16 = (byte *)(iVar8 + 1 + local_10);
        }
        else if ((cVar5 == ' ') && (cVar2 == ' ')) {
          if (cVar14 == 'R') {
            if (cVar15 == 'D') {
LAB_008b913a: ;
              local_c = 0;
              local_8 = iVar8;
              sVar6 = tsi_T1Find(iVar8 + -4 + local_10);
              local_1c = (int)sVar6;
              bVar1 = *pbVar16;
              pbVar7 = pbVar16;
              for (iVar11 = 0; (0x20 < bVar1 && (iVar11 < 0x3f)); iVar11 = iVar11 + 1) {
                pbVar7 = pbVar7 + 1;
                bVar1 = *pbVar7;
              }
              *pbVar7 = 0;
              *(int *)(in_EAX[0xf] + local_18 * 4) = iVar8 + 1 + local_10;
              iVar8 = local_18 * 2;
              if (bVar3) {
                FUN_008b6f90(pbVar16,(undefined2 *)(in_EAX[0xe] + iVar8),local_24,
                             (undefined2 *)&local_14);
                local_c = 0xfffe;
                uVar12 = FUN_008b7030((char *)pbVar16,(undefined2 *)&local_c);
                *(short *)(iVar8 + in_EAX[0xd]) = (short)uVar12;
                sVar6 = *(short *)(iVar8 + in_EAX[0xd]);
                if ((sVar6 != -1) && (uVar12 = local_c, sVar6 != -0xb)) goto LAB_008b92f7;
                uVar12 = local_20 & 0xffff;
                *(short *)(iVar8 + in_EAX[0xd]) = (short)local_20;
                local_20 = local_20 + 1;
LAB_008b9287: ;
                if (*(int *)(in_EAX[0x87] + 0x24) == 0) {
                  puVar9 = tsi_AllocMem_1c6320(*in_EAX,(short)in_EAX[0xc] * 8);
                  *(undefined4 **)(in_EAX[0x87] + 0x24) = puVar9;
                }
                *(byte **)(*(int *)(in_EAX[0x87] + 0x24) + *(int *)(in_EAX[0x87] + 0x2c) * 8) =
                     pbVar16;
                *(short *)(*(int *)(in_EAX[0x87] + 0x24) + 4 + *(int *)(in_EAX[0x87] + 0x2c) * 8) =
                     (short)uVar12;
                *(undefined2 *)
                 (*(int *)(in_EAX[0x87] + 0x24) + 6 + *(int *)(in_EAX[0x87] + 0x2c) * 8) =
                     (undefined2)local_18;
                *(int *)(in_EAX[0x87] + 0x2c) = *(int *)(in_EAX[0x87] + 0x2c) + 1;
              }
              else {
                local_14 = 0xfffe;
                uVar13 = FUN_008b6f90(pbVar16,(undefined2 *)(in_EAX[0xe] + iVar8),local_24,
                                      (undefined2 *)&local_14);
                *(short *)(iVar8 + in_EAX[0xd]) = (short)uVar13;
                if (bVar4) {
                  *(undefined2 *)(iVar8 + in_EAX[0xd]) = local_24[0];
                }
                else {
                  *(undefined2 *)(iVar8 + in_EAX[0xd]) = *(undefined2 *)(iVar8 + in_EAX[0xe]);
                }
                sVar6 = *(short *)(iVar8 + in_EAX[0xd]);
                if ((sVar6 == -1) || (uVar12 = local_14, sVar6 == -0xb)) {
                  uVar12 = local_20 & 0xffff;
                  *(short *)(iVar8 + in_EAX[0xd]) = (short)local_20;
                  local_20 = local_20 + 1;
                  local_c = 1;
                }
                *(undefined2 *)(iVar8 + in_EAX[0xe]) = *(undefined2 *)(iVar8 + in_EAX[0xd]);
                uVar12 = uVar12 & 0xffff;
                if (local_c != 0) goto LAB_008b9287;
LAB_008b92f7: ;
                FUN_008d1c50(in_EAX[0x87],uVar12,*(undefined2 *)(iVar8 + in_EAX[0xd]),pbVar16);
              }
              local_18 = local_18 + 1;
              iVar8 = local_8;
              if ((short)in_EAX[0xc] <= local_18) break;
            }
          }
          else if ((cVar14 == '-') && (cVar15 == '|')) goto LAB_008b913a;
        }
      }
      else {
        local_1c = local_1c + -1;
      }
      iVar8 = iVar8 + 1;
      cVar5 = cVar14;
      cVar14 = cVar15;
      local_8 = iVar8;
    } while (iVar8 < local_4);
  }
  iVar8 = *(int *)(in_EAX[0x87] + 0x24);
  if (iVar8 != 0) {
    piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,iVar8,*(int *)(in_EAX[0x87] + 0x2c) * 8);
    *(int **)(in_EAX[0x87] + 0x24) = piVar10;
  }
  if (*(ushort *)((int)in_EAX + 0x21a) + 1 < (local_20 & 0xffff)) {
    *(short *)((int)in_EAX + 0x21a) = (short)local_20 + -1;
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008b9400 @ 0x008b9400 (SporeApp(V2).c:745199) [ci_lift, code_label, frame]
int * FUN_008b9400_ghidra(int param_1, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0xb8);
  extern uint LAB_008b9639();
  extern uint LAB_008b963a();
  extern uint LAB_008b99b9();
  extern uint LAB_008b99ba();
  extern uint LAB_008b9bb9();
  extern uint LAB_008b9bba();
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  ushort uVar5;
  int *piVar6;
  byte *pbVar7;
  uint uVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  ushort uVar11;
  int iVar12;
  int iVar13;
  short sVar14;
  int iVar15;
  uint uVar16;
#define local_b4 GHIDRA_FVAR(int, 0xb4)
#define local_a8 GHIDRA_FVAR(uint, 0xa8)
#define local_a4 GHIDRA_FVAR(uint, 0xa4)
#define local_a0 GHIDRA_FVAR(uint, 0xa0)
#define local_9c GHIDRA_FVAR(uint, 0x9c)
#define local_98 GHIDRA_FARR(undefined2, [2], 0x98)
#define local_94 GHIDRA_FVAR(byte *, 0x94)
#define local_90 GHIDRA_FVAR(int *, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(uint, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FARR(byte, [64], 0x80)
#define local_40 GHIDRA_FARR(byte, [64], 0x40)
  
  local_a4 = 0;
  local_9c = 0;
  local_88 = 0;
  local_a0 = 0;
  piVar6 = tsi_AllocMem_1c6320(param_2,0x10);
  local_94 = (byte *)(param_3 + param_4);
  *piVar6 = param_2;
  *(undefined2 *)(piVar6 + 1) = 0;
  piVar6[3] = 0;
  local_90 = piVar6;
  pbVar7 = (byte *)FUN_008b9390(param_3,"StartKernPairs",param_4);
  if (pbVar7 != (byte *)0x0) {
    uVar8 = FUN_008b6a20(pbVar7);
    sVar14 = (short)uVar8;
    *(undefined2 *)((int)piVar6 + 6) = 0;
    *(short *)(piVar6 + 1) = sVar14;
    *(undefined2 *)(piVar6 + 2) = 0;
    *(undefined2 *)((int)piVar6 + 10) = 0;
    local_84 = (int)sVar14;
    puVar9 = tsi_AllocMem_1c6320(param_2,(uVar8 & 0xffff) * 8);
    piVar6[3] = (int)puVar9;
    uVar5 = 0;
    if (0 < sVar14) {
      do {
        if (local_94 < pbVar7 + 0x50) {
          local_b4 = (int)local_94 - (int)pbVar7;
          if (local_b4 < 0xb) break;
        }
        else {
          local_b4 = 0x50;
        }
        bVar4 = false;
        iVar15 = 0;
        pbVar10 = (byte *)FUN_008b9390((int)pbVar7,"KP ",local_b4 + -2);
        if (pbVar10 != (byte *)0x0) {
          bVar2 = *pbVar10;
          bVar4 = true;
          for (; (bVar2 == 0x20 && (iVar15 < local_b4)); iVar15 = iVar15 + 1) {
            pbVar10 = pbVar10 + 1;
            bVar2 = *pbVar10;
          }
          bVar2 = *pbVar10;
          for (iVar12 = 0; (bVar2 != 0x20 && (iVar12 < 0x3f)); iVar12 = iVar12 + 1) {
            pbVar10 = pbVar10 + 1;
            local_40[iVar12] = bVar2;
            bVar2 = *pbVar10;
          }
          local_40[iVar12] = 0;
          FUN_008b6f90(local_40,(undefined2 *)&local_a4,(undefined2 *)&local_8c,local_98);
          iVar12 = (int)*(short *)(param_1 + 0x30);
          local_a0 = *(int *)(param_1 + 0x38);
          uVar8 = 0;
          local_a8 = 0;
          if (0 < iVar12) {
            do {
              local_a8 = uVar8;
              if (*(short *)(local_a0 + uVar8 * 2) == (short)local_a4) break;
              uVar8 = uVar8 + 1;
              local_a8 = uVar8;
            } while ((int)uVar8 < iVar12);
          }
          bVar2 = *pbVar10;
          local_88 = local_a8 & 0xffff;
          for (; (bVar2 == 0x20 && (iVar15 < local_b4)); iVar15 = iVar15 + 1) {
            pbVar10 = pbVar10 + 1;
            bVar2 = *pbVar10;
          }
          bVar2 = *pbVar10;
          for (iVar13 = 0; (bVar2 != 0x20 && (iVar13 < 0x3f)); iVar13 = iVar13 + 1) {
            pbVar10 = pbVar10 + 1;
            local_80[iVar13] = bVar2;
            bVar2 = *pbVar10;
          }
          local_80[iVar13] = 0;
          FUN_008b6f90(local_80,(undefined2 *)&local_a4,(undefined2 *)&local_8c,local_98);
          uVar8 = 0;
          if (0 < iVar12) {
            do {
              if (*(short *)(local_a0 + uVar8 * 2) == (short)local_a4) break;
              uVar8 = uVar8 + 1;
            } while ((int)uVar8 < iVar12);
          }
          bVar2 = *pbVar10;
          local_a0 = uVar8 & 0xffff;
          for (; (bVar2 == 0x20 && (iVar15 < local_b4)); iVar15 = iVar15 + 1) {
            pbVar10 = pbVar10 + 1;
            bVar2 = *pbVar10;
          }
          sVar14 = 0;
          for (pbVar7 = pbVar10; (bVar2 = *pbVar7, bVar2 < 0x30 || (0x39 < bVar2));
              pbVar7 = pbVar7 + 1) {
            if (bVar2 == 0x2d) goto LAB_008b9639;
          }
          if (bVar2 != 0x2d) goto LAB_008b963a;
LAB_008b9639: ;
          pbVar7 = pbVar7 + 1;
LAB_008b963a: ;
          bVar3 = *pbVar7;
          while ((0x2f < bVar3 && (bVar3 < 0x3a))) {
            pbVar1 = pbVar7 + 1;
            pbVar7 = pbVar7 + 1;
            sVar14 = sVar14 * 10 + (ushort)bVar3 + -0x30;
            bVar3 = *pbVar1;
          }
          if (bVar2 == 0x2d) {
            sVar14 = -sVar14;
          }
          bVar2 = *pbVar10;
          pbVar7 = pbVar10;
          for (; (bVar2 != 0x20 && ((int)(uint)uVar5 < local_b4)); uVar5 = uVar5 + 1) {
            pbVar7 = pbVar7 + 1;
            bVar2 = *pbVar7;
          }
          *(uint *)((uint)uVar5 * 8 + local_90[3]) = local_a8 << 0x10 | uVar8 & 0xffff;
          *(short *)((uint)uVar5 * 8 + 4 + local_90[3]) = sVar14;
          if (local_94 < pbVar7 + 0x50) {
            local_b4 = (int)local_94 - (int)pbVar7;
            if (local_b4 < 0xb) break;
          }
          else {
            local_b4 = 0x50;
          }
        }
        iVar15 = 0;
        pbVar10 = (byte *)FUN_008b9390((int)pbVar7,"KPH",local_b4 + -3);
        if (pbVar10 != (byte *)0x0) {
          bVar2 = *pbVar10;
          bVar4 = true;
          for (; (bVar2 == 0x20 && (iVar15 < local_b4)); iVar15 = iVar15 + 1) {
            pbVar10 = pbVar10 + 1;
            bVar2 = *pbVar10;
          }
          bVar2 = *pbVar10;
          for (; (bVar2 == 0x3c && (iVar15 < local_b4)); iVar15 = iVar15 + 1) {
            pbVar10 = pbVar10 + 1;
            bVar2 = *pbVar10;
          }
          bVar2 = *pbVar10;
          for (iVar12 = 0; (bVar2 != 0x3e && (iVar12 < 0x3f)); iVar12 = iVar12 + 1) {
            pbVar10 = pbVar10 + 1;
            local_40[iVar12] = bVar2;
            bVar2 = *pbVar10;
          }
          local_40[iVar12] = 0;
          if ((byte)(local_40[0] - 0x30) < 10) {
            local_a4 = (uint)(ushort)((short)(char)local_40[0] - 0x30);
          }
          else if ((byte)(local_40[0] + 0xbf) < 6) {
            local_a4 = (uint)(ushort)((short)(char)local_80[0] - 0x37);
          }
          else if ((byte)(local_40[0] + 0x9f) < 6) {
            local_a4 = (uint)(ushort)((short)(char)local_80[0] - 0x57);
          }
          if ((byte)(local_40[1] - 0x30) < 10) {
            local_9c = (uint)(ushort)((short)(char)local_40[1] - 0x30);
          }
          else if ((byte)(local_40[1] + 0xbf) < 6) {
            local_9c = (uint)(ushort)((short)(char)local_40[1] - 0x37);
          }
          else if ((byte)(local_40[1] + 0x9f) < 6) {
            local_9c = (uint)(ushort)((short)(char)local_40[1] - 0x57);
          }
          iVar12 = *(int *)(param_1 + 0x38);
          uVar16 = local_9c & 0xf | (local_a4 & 0xfff) << 4;
          local_8c = (int)*(short *)(param_1 + 0x30);
          uVar8 = 0;
          local_a8 = 0;
          if (0 < local_8c) {
            do {
              local_a8 = uVar8;
              if (*(short *)(iVar12 + uVar8 * 2) == (short)uVar16) break;
              uVar8 = uVar8 + 1;
              local_a8 = uVar8;
            } while ((int)uVar8 < local_8c);
          }
          bVar2 = *pbVar10;
          local_88 = local_a8 & 0xffff;
          for (; (bVar2 == 0x3e && (iVar15 < local_b4)); iVar15 = iVar15 + 1) {
            pbVar10 = pbVar10 + 1;
            bVar2 = *pbVar10;
          }
          bVar2 = *pbVar10;
          for (; (bVar2 == 0x20 && (iVar15 < local_b4)); iVar15 = iVar15 + 1) {
            pbVar10 = pbVar10 + 1;
            bVar2 = *pbVar10;
          }
          bVar2 = *pbVar10;
          for (; (bVar2 == 0x3c && (iVar15 < local_b4)); iVar15 = iVar15 + 1) {
            pbVar10 = pbVar10 + 1;
            bVar2 = *pbVar10;
          }
          bVar2 = *pbVar10;
          for (iVar13 = 0; (bVar2 != 0x3e && (iVar13 < 0x3f)); iVar13 = iVar13 + 1) {
            pbVar10 = pbVar10 + 1;
            local_80[iVar13] = bVar2;
            bVar2 = *pbVar10;
          }
          local_80[iVar13] = 0;
          if ((byte)(local_80[0] - 0x30) < 10) {
            uVar11 = (short)(char)local_80[0] - 0x30;
LAB_008b98e5: ;
            uVar16 = (uint)uVar11;
          }
          else {
            if ((byte)(local_80[0] + 0xbf) < 6) {
              uVar11 = (short)(char)local_80[0] - 0x37;
              goto LAB_008b98e5;
            }
            if ((byte)(local_80[0] + 0x9f) < 6) {
              uVar11 = (short)(char)local_80[0] - 0x57;
              goto LAB_008b98e5;
            }
          }
          if ((byte)(local_80[1] - 0x30) < 10) {
            uVar11 = (short)(char)local_80[1] - 0x30;
LAB_008b9926: ;
            local_9c = (uint)uVar11;
          }
          else {
            if ((byte)(local_80[1] + 0xbf) < 6) {
              uVar11 = (short)(char)local_80[1] - 0x37;
              goto LAB_008b9926;
            }
            if ((byte)(local_80[1] + 0x9f) < 6) {
              uVar11 = (short)(char)local_80[1] - 0x57;
              goto LAB_008b9926;
            }
          }
          local_a4 = local_9c & 0xf | (uVar16 & 0xfff) << 4;
          uVar8 = 0;
          if (0 < local_8c) {
            do {
              if (*(short *)(iVar12 + uVar8 * 2) == (short)local_a4) break;
              uVar8 = uVar8 + 1;
            } while ((int)uVar8 < local_8c);
          }
          bVar2 = *pbVar10;
          local_a0 = uVar8 & 0xffff;
          for (; (bVar2 == 0x3e && (iVar15 < local_b4)); iVar15 = iVar15 + 1) {
            pbVar10 = pbVar10 + 1;
            bVar2 = *pbVar10;
          }
          bVar2 = *pbVar10;
          for (; (bVar2 == 0x20 && ((int)(uint)uVar5 < local_b4)); uVar5 = uVar5 + 1) {
            pbVar10 = pbVar10 + 1;
            bVar2 = *pbVar10;
          }
          sVar14 = 0;
          for (pbVar7 = pbVar10; (bVar2 = *pbVar7, bVar2 < 0x30 || (0x39 < bVar2));
              pbVar7 = pbVar7 + 1) {
            if (bVar2 == 0x2d) goto LAB_008b99b9;
          }
          if (bVar2 != 0x2d) goto LAB_008b99ba;
LAB_008b99b9: ;
          pbVar7 = pbVar7 + 1;
LAB_008b99ba: ;
          bVar3 = *pbVar7;
          while ((0x2f < bVar3 && (bVar3 < 0x3a))) {
            pbVar1 = pbVar7 + 1;
            pbVar7 = pbVar7 + 1;
            sVar14 = sVar14 * 10 + (ushort)bVar3 + -0x30;
            bVar3 = *pbVar1;
          }
          if (bVar2 == 0x2d) {
            sVar14 = -sVar14;
          }
          bVar2 = *pbVar10;
          pbVar7 = pbVar10;
          for (; (bVar2 != 0x20 && ((int)(uint)uVar5 < local_b4)); uVar5 = uVar5 + 1) {
            pbVar7 = pbVar7 + 1;
            bVar2 = *pbVar7;
          }
          *(uint *)((uint)uVar5 * 8 + local_90[3]) = local_a8 << 0x10 | uVar8 & 0xffff;
          *(short *)((uint)uVar5 * 8 + 4 + local_90[3]) = sVar14;
          if (local_94 < pbVar7 + 0x50) {
            local_b4 = (int)local_94 - (int)pbVar7;
            if (local_b4 < 0xb) break;
          }
          else {
            local_b4 = 0x50;
          }
        }
        iVar15 = 0;
        pbVar10 = (byte *)FUN_008b9390((int)pbVar7,"KPX",local_b4 + -3);
        if (pbVar10 != (byte *)0x0) {
          bVar2 = *pbVar10;
          bVar4 = true;
          for (; (bVar2 == 0x20 && (iVar15 < local_b4)); iVar15 = iVar15 + 1) {
            pbVar10 = pbVar10 + 1;
            bVar2 = *pbVar10;
          }
          bVar2 = *pbVar10;
          for (iVar12 = 0; (bVar2 != 0x20 && (iVar12 < 0x3f)); iVar12 = iVar12 + 1) {
            pbVar10 = pbVar10 + 1;
            local_40[iVar12] = bVar2;
            bVar2 = *pbVar10;
          }
          local_40[iVar12] = 0;
          FUN_008b6f90(local_40,(undefined2 *)&local_a4,(undefined2 *)&local_8c,local_98);
          iVar12 = (int)*(short *)(param_1 + 0x30);
          local_a0 = *(int *)(param_1 + 0x38);
          uVar8 = 0;
          local_a8 = 0;
          if (0 < iVar12) {
            do {
              local_a8 = uVar8;
              if (*(short *)(local_a0 + uVar8 * 2) == (short)local_a4) break;
              uVar8 = uVar8 + 1;
              local_a8 = uVar8;
            } while ((int)uVar8 < iVar12);
          }
          bVar2 = *pbVar10;
          local_88 = local_a8 & 0xffff;
          for (; (bVar2 == 0x20 && (iVar15 < local_b4)); iVar15 = iVar15 + 1) {
            pbVar10 = pbVar10 + 1;
            bVar2 = *pbVar10;
          }
          bVar2 = *pbVar10;
          for (iVar13 = 0; (bVar2 != 0x20 && (iVar13 < 0x3f)); iVar13 = iVar13 + 1) {
            pbVar10 = pbVar10 + 1;
            local_80[iVar13] = bVar2;
            bVar2 = *pbVar10;
          }
          local_80[iVar13] = 0;
          FUN_008b6f90(local_80,(undefined2 *)&local_a4,(undefined2 *)&local_8c,local_98);
          uVar8 = 0;
          if (0 < iVar12) {
            do {
              if (*(short *)(local_a0 + uVar8 * 2) == (short)local_a4) break;
              uVar8 = uVar8 + 1;
            } while ((int)uVar8 < iVar12);
          }
          bVar2 = *pbVar10;
          local_a0 = uVar8 & 0xffff;
          pbVar7 = pbVar10;
          for (; (bVar2 == 0x20 && (iVar15 < local_b4)); iVar15 = iVar15 + 1) {
            pbVar7 = pbVar7 + 1;
            bVar2 = *pbVar7;
          }
          sVar14 = 0;
          for (pbVar10 = pbVar7; (bVar2 = *pbVar10, bVar2 < 0x30 || (0x39 < bVar2));
              pbVar10 = pbVar10 + 1) {
            if (bVar2 == 0x2d) goto LAB_008b9bb9;
          }
          if (bVar2 != 0x2d) goto LAB_008b9bba;
LAB_008b9bb9: ;
          pbVar10 = pbVar10 + 1;
LAB_008b9bba: ;
          bVar3 = *pbVar10;
          while ((0x2f < bVar3 && (bVar3 < 0x3a))) {
            pbVar1 = pbVar10 + 1;
            pbVar10 = pbVar10 + 1;
            sVar14 = sVar14 * 10 + (ushort)bVar3 + -0x30;
            bVar3 = *pbVar1;
          }
          if (bVar2 == 0x2d) {
            sVar14 = -sVar14;
          }
          *(uint *)((uint)uVar5 * 8 + local_90[3]) = local_a8 << 0x10 | uVar8 & 0xffff;
          *(short *)((uint)uVar5 * 8 + 4 + local_90[3]) = sVar14;
          if (local_94 < pbVar7 + 0x50) {
            local_b4 = (int)local_94 - (int)pbVar7;
            if (local_b4 < 0xb) break;
          }
          else {
            local_b4 = 0x50;
          }
        }
        iVar15 = 0;
        pbVar10 = (byte *)FUN_008b9390((int)pbVar7,"KPY",local_b4 + -3);
        if (pbVar10 == (byte *)0x0) {
          if (!bVar4) break;
        }
        else {
          bVar2 = *pbVar10;
          for (; (bVar2 == 0x20 && (iVar15 < local_b4)); iVar15 = iVar15 + 1) {
            pbVar10 = pbVar10 + 1;
            bVar2 = *pbVar10;
          }
          bVar2 = *pbVar10;
          for (iVar12 = 0; (bVar2 != 0x20 && (iVar12 < 0x3f)); iVar12 = iVar12 + 1) {
            pbVar10 = pbVar10 + 1;
            local_40[iVar12] = bVar2;
            bVar2 = *pbVar10;
          }
          bVar2 = *pbVar10;
          local_40[iVar12] = 0;
          for (; (bVar2 == 0x20 && (iVar15 < local_b4)); iVar15 = iVar15 + 1) {
            pbVar10 = pbVar10 + 1;
            bVar2 = *pbVar10;
          }
          bVar2 = *pbVar10;
          for (iVar12 = 0; (bVar2 != 0x20 && (iVar12 < 0x3f)); iVar12 = iVar12 + 1) {
            pbVar10 = pbVar10 + 1;
            local_80[iVar12] = bVar2;
            bVar2 = *pbVar10;
          }
          bVar2 = *pbVar10;
          local_80[iVar12] = 0;
          pbVar7 = pbVar10;
          for (; (bVar2 == 0x20 && (iVar15 < local_b4)); iVar15 = iVar15 + 1) {
            pbVar7 = pbVar7 + 1;
            bVar2 = *pbVar7;
          }
          *(uint *)((uint)uVar5 * 8 + local_90[3]) =
               CONCAT22((undefined2)local_88,(undefined2)local_a0);
          *(undefined2 *)((uint)uVar5 * 8 + 4 + local_90[3]) = 0;
          if ((local_94 < pbVar7 + 0x50) && ((int)local_94 - (int)pbVar7 < 0xb)) break;
        }
        uVar5 = uVar5 + 1;
      } while ((int)(uint)uVar5 < local_84);
      piVar6 = local_90;
      if (uVar5 == 0) {
        return local_90;
      }
      *(ushort *)(local_90 + 1) = uVar5;
      Delete_sfnt_OffsetTable(local_90[3],(uint)uVar5);
      return piVar6;
    }
  }
  return piVar6;
}
#undef local_b4
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_40

// FUN_008b9d90 @ 0x008b9d90 (SporeApp(V2).c:745657)
int * FUN_008b9d90(int param_1, int param_2, int param_3, int param_4)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = tsi_AllocMem_1c6320(param_2,0x10);
  *piVar1 = param_2;
  *(undefined2 *)(piVar1 + 1) = 0;
  piVar1[2] = 1;
  puVar2 = tsi_AllocMem_1c6320(param_2,4);
  piVar1[3] = (int)puVar2;
  piVar3 = tsi_AllocMem_1c6320(param_2,0x14);
  *(undefined2 *)(piVar3 + 1) = 0;
  piVar3[4] = 0;
  *(undefined2 *)(piVar3 + 3) = 1;
  *piVar3 = param_2;
  piVar3[2] = 0x14;
  piVar4 = FUN_008b9400(param_1,param_2,param_3,param_4);
  piVar3[4] = (int)piVar4;
  *(int **)piVar1[3] = piVar3;
  return piVar1;
}

// FUN_008b9e10 @ 0x008b9e10 (SporeApp(V2).c:745685) [ci_lift, code_label, regvars]
int * FUN_008b9e10_ghidra(int param_1, int *param_2, int param_3)
{
  extern uint LAB_008b9e89();
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar6;
  
  piVar2 = tsi_AllocMem_1c6320(param_1,0x224);
  *piVar2 = param_1;
  piVar2[0x73] = 0;
  piVar2[2] = 0;
  piVar2[3] = 0;
  iVar3 = FUN_008cc2c0(param_2);
  if ((char)param_2[0x8e] == '\0') {
    iVar3 = FUN_008b6f00(0x14);
    if (iVar3 != 0) {
      FUN_008d1440(param_1,(int)piVar2);
      return (int *)0x0;
    }
    if (*param_2 == 0) {
      if (param_2[1] == 0) goto LAB_008b9e89;
    }
    else if (param_2[1] != 0) goto LAB_008b9e89;
    *(undefined1 *)(param_2 + 0x8e) = 1;
  }
  else {
    piVar2[1] = iVar3;
    piVar2[2] = iVar3;
    piVar2[3] = param_3;
    iVar5 = tsi_T1Find_212c50((int)piVar2,"ntfile eexec",0,param_3);
    piVar2[4] = iVar5 - iVar3;
  }
LAB_008b9e89: ;
  piVar2[0xd] = 0;
  piVar2[0xe] = 0;
  piVar2[0xf] = 0;
  piVar2[0x11] = 0;
  piVar2[5] = piVar2[3];
  piVar2[4] = 0;
  FUN_008b8f30();
  FUN_008b8cc0();
  uVar1 = 4;
  pbVar4 = (byte *)tsi_T1Find_212c50((int)piVar2,"/lenIV ",0,piVar2[5]);
  uVar6 = extraout_ECX;
  if (pbVar4 != (byte *)0x0) {
    iVar3 = FUN_008b6a20(pbVar4);
    uVar1 = (undefined2)iVar3;
    uVar6 = extraout_ECX_00;
  }
  *(undefined2 *)(piVar2 + 10) = uVar1;
  FUN_008b8890(uVar6);
  return piVar2;
}

// FUN_008b9f20 @ 0x008b9f20 (SporeApp(V2).c:745746)
void FUN_008b9f20(int *param_1)
{
  if (param_1 != (int *)0x0) {
    FUN_008b0280((int *)param_1[0x73]);
    if (param_1[2] != param_1[1]) {
      FUN_008d1440(*param_1,param_1[2]);
    }
    FUN_008d1440(*param_1,param_1[0xd]);
    FUN_008d1440(*param_1,param_1[0xe]);
    FUN_008d1440(*param_1,param_1[0xf]);
    FUN_008d1440(*param_1,param_1[0x11]);
    FUN_008d1cb0((int *)param_1[0x87]);
    FUN_008d1440(*param_1,(int)param_1);
  }
  return;
}

// FUN_008b9fa0 @ 0x008b9fa0 (SporeApp(V2).c:745766)
undefined1 FUN_008b9fa0(int *param_1)
{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = param_1[0x87];
  if (*param_1 == 0) {
    param_1[0x87] = iVar2 + 1;
    iVar2 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar2,1);
    if (iVar2 < 0) {
      PrimeT2KInputStream(param_1[0x8b],0x2728);
      return 0;
    }
    return (char)param_1[3];
  }
  if (param_1[1] != 0) {
    if ((uint)param_1[0x85] < (iVar2 - param_1[0x86]) + 1U) {
      FUN_008cc0b0(param_1);
    }
    uVar1 = *(undefined1 *)((param_1[0x87] - param_1[0x86]) + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
    return uVar1;
  }
  uVar1 = *(undefined1 *)(iVar2 + *param_1);
  param_1[0x87] = iVar2 + 1;
  return uVar1;
}

// FUN_008ba050 @ 0x008ba050 (SporeApp(V2).c:745797)
short FUN_008ba050(int *param_1)
{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  
  if (*param_1 == 0) {
    iVar3 = param_1[0x87];
    param_1[0x87] = iVar3 + 1;
    iVar3 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar3,1);
    if (iVar3 < 0) {
      PrimeT2KInputStream(param_1[0x8b],0x2728);
      bVar2 = 0;
    }
    else {
      bVar2 = *(byte *)(param_1 + 3);
    }
  }
  else if (param_1[1] == 0) {
    bVar2 = *(byte *)(param_1[0x87] + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
  }
  else {
    if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
      FUN_008cc0b0(param_1);
    }
    bVar2 = *(byte *)((param_1[0x87] - param_1[0x86]) + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
  }
  if (*param_1 != 0) {
    if (param_1[1] != 0) {
      if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
        FUN_008cc0b0(param_1);
      }
      uVar1 = *(undefined1 *)((param_1[0x87] - param_1[0x86]) + *param_1);
      param_1[0x87] = param_1[0x87] + 1;
      return CONCAT11(bVar2,uVar1);
    }
    uVar1 = *(undefined1 *)(param_1[0x87] + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
    return CONCAT11(bVar2,uVar1);
  }
  iVar3 = param_1[0x87];
  param_1[0x87] = iVar3 + 1;
  iVar3 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar3,1);
  if (iVar3 < 0) {
    PrimeT2KInputStream(param_1[0x8b],0x2728);
    return (ushort)bVar2 << 8;
  }
  return CONCAT11(bVar2,(char)param_1[3]);
}

// FUN_008ba1c0 @ 0x008ba1c0 (SporeApp(V2).c:745852)
uint FUN_008ba1c0(int *param_1)
{
  ushort uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  
  if (*param_1 == 0) {
    iVar4 = param_1[0x87];
    param_1[0x87] = iVar4 + 1;
    iVar4 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar4,1);
    if (iVar4 < 0) {
      PrimeT2KInputStream(param_1[0x8b],0x2728);
      uVar2 = 0;
    }
    else {
      uVar2 = (undefined1)param_1[3];
    }
  }
  else if (param_1[1] == 0) {
    uVar2 = *(undefined1 *)(param_1[0x87] + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
  }
  else {
    if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
      FUN_008cc0b0(param_1);
    }
    uVar2 = *(undefined1 *)((param_1[0x87] - param_1[0x86]) + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
  }
  if (*param_1 == 0) {
    iVar4 = param_1[0x87];
    param_1[0x87] = iVar4 + 1;
    iVar4 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar4,1);
    if (iVar4 < 0) {
      PrimeT2KInputStream(param_1[0x8b],0x2728);
      uVar3 = 0;
    }
    else {
      uVar3 = (undefined1)param_1[3];
    }
  }
  else if (param_1[1] == 0) {
    uVar3 = *(undefined1 *)(param_1[0x87] + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
  }
  else {
    if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
      FUN_008cc0b0(param_1);
    }
    uVar3 = *(undefined1 *)((param_1[0x87] - param_1[0x86]) + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
  }
  uVar1 = CONCAT11(uVar2,uVar3);
  if (*param_1 != 0) {
    if (param_1[1] != 0) {
      if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
        FUN_008cc0b0(param_1);
      }
      uVar2 = *(undefined1 *)((param_1[0x87] - param_1[0x86]) + *param_1);
      param_1[0x87] = param_1[0x87] + 1;
      return (uint)CONCAT21(uVar1,uVar2);
    }
    uVar2 = *(undefined1 *)(param_1[0x87] + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
    return (uint)CONCAT21(uVar1,uVar2);
  }
  iVar4 = param_1[0x87];
  param_1[0x87] = iVar4 + 1;
  iVar4 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar4,1);
  if (iVar4 < 0) {
    PrimeT2KInputStream(param_1[0x8b],0x2728);
    return (uint)uVar1 << 8;
  }
  return (uint)CONCAT21(uVar1,(char)param_1[3]);
}

// FUN_008ba3d0 @ 0x008ba3d0 (SporeApp(V2).c:745932)
int FUN_008ba3d0(int *param_1)
{
  uint3 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  
  if (*param_1 == 0) {
    iVar5 = param_1[0x87];
    param_1[0x87] = iVar5 + 1;
    iVar5 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar5,1);
    if (iVar5 < 0) {
      PrimeT2KInputStream(param_1[0x8b],0x2728);
      uVar2 = 0;
    }
    else {
      uVar2 = (undefined1)param_1[3];
    }
  }
  else if (param_1[1] == 0) {
    uVar2 = *(undefined1 *)(param_1[0x87] + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
  }
  else {
    if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
      FUN_008cc0b0(param_1);
    }
    uVar2 = *(undefined1 *)((param_1[0x87] - param_1[0x86]) + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
  }
  if (*param_1 == 0) {
    iVar5 = param_1[0x87];
    param_1[0x87] = iVar5 + 1;
    iVar5 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar5,1);
    if (iVar5 < 0) {
      PrimeT2KInputStream(param_1[0x8b],0x2728);
      uVar3 = 0;
    }
    else {
      uVar3 = (undefined1)param_1[3];
    }
  }
  else if (param_1[1] == 0) {
    uVar3 = *(undefined1 *)(param_1[0x87] + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
  }
  else {
    if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
      FUN_008cc0b0(param_1);
    }
    uVar3 = *(undefined1 *)((param_1[0x87] - param_1[0x86]) + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
  }
  if (*param_1 == 0) {
    iVar5 = param_1[0x87];
    param_1[0x87] = iVar5 + 1;
    iVar5 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar5,1);
    if (iVar5 < 0) {
      PrimeT2KInputStream(param_1[0x8b],0x2728);
      uVar4 = 0;
    }
    else {
      uVar4 = (undefined1)param_1[3];
    }
  }
  else if (param_1[1] == 0) {
    uVar4 = *(undefined1 *)(param_1[0x87] + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
  }
  else {
    if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
      FUN_008cc0b0(param_1);
    }
    uVar4 = *(undefined1 *)((param_1[0x87] - param_1[0x86]) + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
  }
  uVar1 = CONCAT21(CONCAT11(uVar2,uVar3),uVar4);
  if (*param_1 != 0) {
    if (param_1[1] != 0) {
      if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
        FUN_008cc0b0(param_1);
      }
      uVar2 = *(undefined1 *)((param_1[0x87] - param_1[0x86]) + *param_1);
      param_1[0x87] = param_1[0x87] + 1;
      return CONCAT31(uVar1,uVar2);
    }
    uVar2 = *(undefined1 *)(param_1[0x87] + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
    return CONCAT31(uVar1,uVar2);
  }
  iVar5 = param_1[0x87];
  param_1[0x87] = iVar5 + 1;
  iVar5 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar5,1);
  if (iVar5 < 0) {
    PrimeT2KInputStream(param_1[0x8b],0x2728);
    return (uint)uVar1 << 8;
  }
  return CONCAT31(uVar1,(char)param_1[3]);
}

// FUN_008ba680 @ 0x008ba680 (SporeApp(V2).c:746036) [ci_lift, frame, regvars, ret_tailcall, unknown_ret]
undefined4 FUN_008ba680_ghidra(void)
{
  GHIDRA_FRAME(0x48);
  byte bVar1;
  int iVar2;
  int iVar3;
  int *unaff_EDI;
#define local_48 GHIDRA_FARR(byte, [4], 0x48)
#define local_44 GHIDRA_FARR(char, [68], 0x44)
  
  iVar3 = 0;
  do {
    if (*unaff_EDI == 0) {
      iVar2 = unaff_EDI[0x87];
      unaff_EDI[0x87] = iVar2 + 1;
      iVar2 = (*(code *)unaff_EDI[1])(unaff_EDI[2],unaff_EDI + 3,iVar2,1);
      if (iVar2 < 0) {
        PrimeT2KInputStream(unaff_EDI[0x8b],0x2728);
        bVar1 = 0;
      }
      else {
        bVar1 = *(byte *)(unaff_EDI + 3);
      }
    }
    else if (unaff_EDI[1] == 0) {
      bVar1 = *(byte *)(unaff_EDI[0x87] + *unaff_EDI);
      unaff_EDI[0x87] = unaff_EDI[0x87] + 1;
    }
    else {
      if ((uint)unaff_EDI[0x85] < (unaff_EDI[0x87] - unaff_EDI[0x86]) + 1U) {
        FUN_008cc0b0(unaff_EDI);
      }
      bVar1 = *(byte *)((unaff_EDI[0x87] - unaff_EDI[0x86]) + *unaff_EDI);
      unaff_EDI[0x87] = unaff_EDI[0x87] + 1;
    }
    local_48[1] = bVar1 & 0xf;
    local_48[0] = bVar1 >> 4;
    iVar2 = 0;
    do {
      switch(local_48[iVar2]) {
      case 10: ;
        local_44[iVar3] = '.';
        break;
      case 0xb: ;
        local_44[iVar3] = 'E';
        break;
      case 0xc: ;
        local_44[iVar3] = 'E';
        iVar3 = iVar3 + 1;
      case 0xe: ;
        local_44[iVar3] = '-';
        break;
      case 0xd: ;
        goto switchD_008ba74f_caseD_d;
      case 0xf: ;
        local_44[iVar3] = '\0';
        return (undefined4)FUN_008b6a70(0);
      default: ;
        local_44[iVar3] = local_48[iVar2] + 0x30;
      }
      iVar3 = iVar3 + 1;
switchD_008ba74f_caseD_d: ;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 2);
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}
#undef local_48
#undef local_44

// FUN_008ba7c0 @ 0x008ba7c0 (SporeApp(V2).c:746106) [ci_lift, regvars]
uint FUN_008ba7c0_ghidra(void)
{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int in_EAX;
  uint uVar5;
  int iVar6;
  int *unaff_ESI;
  
  uVar5 = 0;
  if (in_EAX == 0x1c) {
    if (*unaff_ESI == 0) {
      iVar6 = unaff_ESI[0x87];
      unaff_ESI[0x87] = iVar6 + 1;
      iVar6 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar6,1);
      if (iVar6 < 0) {
        PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
        uVar5 = 0;
      }
      else {
        uVar5 = (uint)*(byte *)(unaff_ESI + 3);
      }
    }
    else if (unaff_ESI[1] == 0) {
      bVar1 = *(byte *)(unaff_ESI[0x87] + *unaff_ESI);
      unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
      uVar5 = (uint)bVar1;
    }
    else {
      if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
        FUN_008cc0b0(unaff_ESI);
      }
      bVar1 = *(byte *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
      unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
      uVar5 = (uint)bVar1;
    }
  }
  else {
    if (in_EAX != 0x1d) {
      if (in_EAX < 0xf7) {
        return in_EAX - 0x8b;
      }
      if (0xfa < in_EAX) {
        if (in_EAX < 0xff) {
          if (*unaff_ESI != 0) {
            iVar6 = unaff_ESI[0x87];
            if (unaff_ESI[1] != 0) {
              if ((uint)unaff_ESI[0x85] < (iVar6 - unaff_ESI[0x86]) + 1U) {
                FUN_008cc0b0(unaff_ESI);
              }
              bVar1 = *(byte *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
              unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
              return (in_EAX * -0x100 + 0xfa94) - (uint)bVar1;
            }
            bVar1 = *(byte *)(iVar6 + *unaff_ESI);
            unaff_ESI[0x87] = iVar6 + 1;
            return (in_EAX * -0x100 + 0xfa94) - (uint)bVar1;
          }
          iVar6 = unaff_ESI[0x87];
          unaff_ESI[0x87] = iVar6 + 1;
          iVar6 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar6,1);
          if (iVar6 < 0) {
            PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
            return in_EAX * -0x100 + 0xfa94;
          }
          uVar5 = (in_EAX * -0x100 + 0xfa94) - (uint)*(byte *)(unaff_ESI + 3);
        }
        return uVar5;
      }
      if (*unaff_ESI == 0) {
        iVar6 = unaff_ESI[0x87];
        unaff_ESI[0x87] = iVar6 + 1;
        iVar6 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar6,1);
        if (iVar6 < 0) {
          PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
          return in_EAX * 0x100 - 0xf694;
        }
        return in_EAX * 0x100 + -0xf694 + (uint)*(byte *)(unaff_ESI + 3);
      }
      if (unaff_ESI[1] != 0) {
        if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
          FUN_008cc0b0(unaff_ESI);
        }
        bVar1 = *(byte *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
        unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
        return in_EAX * 0x100 + -0xf694 + (uint)bVar1;
      }
      bVar1 = *(byte *)(unaff_ESI[0x87] + *unaff_ESI);
      unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
      return in_EAX * 0x100 + -0xf694 + (uint)bVar1;
    }
    if (*unaff_ESI == 0) {
      iVar6 = unaff_ESI[0x87];
      unaff_ESI[0x87] = iVar6 + 1;
      iVar6 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar6,1);
      if (iVar6 < 0) {
        PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
        uVar2 = 0;
      }
      else {
        uVar2 = (undefined1)unaff_ESI[3];
      }
    }
    else if (unaff_ESI[1] == 0) {
      uVar2 = *(undefined1 *)(unaff_ESI[0x87] + *unaff_ESI);
      unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
    }
    else {
      if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
        FUN_008cc0b0(unaff_ESI);
      }
      uVar2 = *(undefined1 *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
      unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
    }
    if (*unaff_ESI == 0) {
      iVar6 = unaff_ESI[0x87];
      unaff_ESI[0x87] = iVar6 + 1;
      iVar6 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar6,1);
      if (iVar6 < 0) {
        PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
        uVar3 = 0;
      }
      else {
        uVar3 = (undefined1)unaff_ESI[3];
      }
    }
    else if (unaff_ESI[1] == 0) {
      uVar3 = *(undefined1 *)(unaff_ESI[0x87] + *unaff_ESI);
      unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
    }
    else {
      if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
        FUN_008cc0b0(unaff_ESI);
      }
      uVar3 = *(undefined1 *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
      unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
    }
    if (*unaff_ESI == 0) {
      iVar6 = unaff_ESI[0x87];
      unaff_ESI[0x87] = iVar6 + 1;
      iVar6 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar6,1);
      if (iVar6 < 0) {
        PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
        uVar4 = 0;
      }
      else {
        uVar4 = (undefined1)unaff_ESI[3];
      }
    }
    else if (unaff_ESI[1] == 0) {
      uVar4 = *(undefined1 *)(unaff_ESI[0x87] + *unaff_ESI);
      unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
    }
    else {
      if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
        FUN_008cc0b0(unaff_ESI);
      }
      uVar4 = *(undefined1 *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
      unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
    }
    uVar5 = (uint)CONCAT21(CONCAT11(uVar2,uVar3),uVar4);
  }
  uVar5 = uVar5 << 8;
  if (*unaff_ESI == 0) {
    iVar6 = unaff_ESI[0x87];
    unaff_ESI[0x87] = iVar6 + 1;
    iVar6 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar6,1);
    if (iVar6 < 0) {
      PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
      return uVar5;
    }
    return uVar5 | *(byte *)(unaff_ESI + 3);
  }
  if (unaff_ESI[1] != 0) {
    if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
      FUN_008cc0b0(unaff_ESI);
    }
    bVar1 = *(byte *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
    return uVar5 | bVar1;
  }
  bVar1 = *(byte *)(unaff_ESI[0x87] + *unaff_ESI);
  unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  return uVar5 | bVar1;
}

// FUN_008bad10 @ 0x008bad10 (SporeApp(V2).c:746297) [ci_lift, regvars]
int * FUN_008bad10_ghidra(undefined *param_1)
{
  char cVar1;
  ushort uVar2;
  undefined1 uVar3;
  short sVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int *unaff_ESI;
  
  piVar5 = tsi_AllocMem_1c6320((int)param_1,0x14);
  *piVar5 = (int)param_1;
  piVar5[3] = 0;
  sVar4 = FUN_008cc190(unaff_ESI);
  *(short *)(piVar5 + 4) = sVar4;
  if (sVar4 != 0) {
    if (*unaff_ESI == 0) {
      iVar8 = unaff_ESI[0x87];
      unaff_ESI[0x87] = iVar8 + 1;
      iVar8 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar8,1);
      if (iVar8 < 0) {
        PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
        uVar3 = 0;
      }
      else {
        uVar3 = (undefined1)unaff_ESI[3];
      }
    }
    else if (unaff_ESI[1] == 0) {
      uVar3 = *(undefined1 *)(unaff_ESI[0x87] + *unaff_ESI);
      unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
    }
    else {
      if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
        FUN_008cc0b0(unaff_ESI);
      }
      uVar3 = *(undefined1 *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
      unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
    }
    *(undefined1 *)(piVar5 + 2) = uVar3;
    puVar6 = tsi_AllocMem_1c6320((int)param_1,(uint)*(ushort *)(piVar5 + 4) * 4 + 4);
    piVar5[3] = (int)puVar6;
    cVar1 = (char)piVar5[2];
    if (cVar1 == '\x01') {
      param_1 = FUN_008b9fa0;
    }
    else if (cVar1 == '\x02') {
      param_1 = FUN_008ba050;
    }
    else {
      param_1 = FUN_008ba1c0;
      if (cVar1 != '\x03') {
        param_1 = FUN_008ba3d0;
      }
    }
    uVar2 = *(ushort *)(piVar5 + 4);
    iVar8 = 0;
    do {
      uVar7 = (*(code *)param_1)();
      *(undefined4 *)(piVar5[3] + iVar8 * 4) = uVar7;
      iVar8 = iVar8 + 1;
    } while (iVar8 <= (int)(uint)uVar2);
    iVar8 = tsi_DeletePFRClass((int)unaff_ESI);
    piVar5[1] = iVar8 + -1;
    Seek_InputStream_1c6d70((int)unaff_ESI,*(int *)(piVar5[3] + (uint)*(ushort *)(piVar5 + 4) * 4) + iVar8 + -1
                );
  }
  return piVar5;
}

// FUN_008bae70 @ 0x008bae70 (SporeApp(V2).c:746372) [ci_lift, regvars]
undefined4 * FUN_008bae70_ghidra(int *param_1)
{
  int *piVar1;
  int in_EAX;
  undefined4 *puVar2;
  int iVar3;
  int *unaff_EBX;
  size_t sVar4;
  
  puVar2 = (undefined4 *)0x0;
  if ((-1 < in_EAX) && (in_EAX < (int)(uint)*(ushort *)(param_1 + 4))) {
    iVar3 = tsi_DeletePFRClass((int)unaff_EBX);
    Seek_InputStream_1c6d70((int)unaff_EBX,*(int *)(param_1[3] + in_EAX * 4) + param_1[1]);
    piVar1 = (int *)(param_1[3] + in_EAX * 4);
    sVar4 = piVar1[1] - *piVar1;
    puVar2 = tsi_AllocMem_1c6320(*param_1,sVar4 + 2);
    ReadSegment_1c6950(unaff_EBX,puVar2,sVar4);
    *(undefined1 *)(sVar4 + (int)puVar2) = 0;
    *(undefined1 *)(sVar4 + 1 + (int)puVar2) = 0;
    Seek_InputStream_1c6d70((int)unaff_EBX,iVar3);
  }
  return puVar2;
}

// GetT2NameProperty_216f80 @ 0x008baee0 (SporeApp(V2).c:746399) [ci_lift]
undefined4 * GetT2NameProperty_216f80_ghidra(int param_1, undefined4 param_2, int param_3_)
{
  short param_3 = (short)param_3_;
  undefined4 *puVar1;
  
  if ((param_3 == 4) && (*(int **)(param_1 + 0x374) != (int *)0x0)) {
    puVar1 = FUN_008bae70(*(int **)(param_1 + 0x374));
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_008baf10 @ 0x008baf10 (SporeApp(V2).c:746413) [ci_lift, code_label, frame]
void FUN_008baf10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x100);
  extern uint LAB_008bb04b();
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
#define local_100 GHIDRA_FARR(uint, [64], 0x100)
  
  piVar1 = *(int **)(param_1 + 4);
  iVar9 = 0;
  iVar6 = tsi_DeletePFRClass((int)piVar1);
  *(undefined4 *)(param_1 + 0x4fc) = 0;
  *(undefined4 *)(param_1 + 0x500) = 0;
  *(undefined4 *)(param_1 + 0x504) = 0;
  *(undefined4 *)(param_1 + 0x508) = 0;
  Seek_InputStream_1c6d70((int)piVar1,*(int *)(param_1 + 0x3c0) + *(int *)(param_1 + 8));
  iVar2 = *(int *)(param_1 + 0x3bc);
  iVar3 = *(int *)(param_1 + 0x3c0);
  iVar4 = *(int *)(param_1 + 8);
  uVar7 = tsi_DeletePFRClass((int)piVar1);
  do {
    if ((uint)(iVar2 + iVar3 + iVar4) <= uVar7) {
      if (*(int *)(param_1 + 0x4fc) != 0) {
        *(int *)(param_1 + 0x500) =
             *(int *)(param_1 + 0x3c0) + *(int *)(param_1 + 0x4fc) + *(int *)(param_1 + 8);
      }
      Seek_InputStream_1c6d70((int)piVar1,iVar6);
      return;
    }
    if (*piVar1 == 0) {
      iVar8 = piVar1[0x87];
      piVar1[0x87] = iVar8 + 1;
      iVar8 = (*(code *)piVar1[1])(piVar1[2],piVar1 + 3,iVar8,1);
      if (-1 < iVar8) {
        bVar5 = *(byte *)(piVar1 + 3);
        goto LAB_008bb01a;
      }
      PrimeT2KInputStream(piVar1[0x8b],0x2728);
      bVar5 = 0;
LAB_008bb04b: ;
      if (bVar5 == 0x13) {
        *(uint *)(param_1 + 0x4fc) = local_100[0];
      }
      else if (bVar5 == 0x14) {
        *(uint *)(param_1 + 0x504) = local_100[0];
      }
      else if (bVar5 == 0x15) {
        *(uint *)(param_1 + 0x508) = local_100[0];
      }
LAB_008bb07f: ;
      iVar9 = 0;
    }
    else {
      iVar8 = piVar1[0x87];
      if (piVar1[1] == 0) {
        bVar5 = *(byte *)(iVar8 + *piVar1);
        piVar1[0x87] = iVar8 + 1;
      }
      else {
        if ((uint)piVar1[0x85] < (iVar8 - piVar1[0x86]) + 1U) {
          FUN_008cc0b0(piVar1);
        }
        bVar5 = *(byte *)((piVar1[0x87] - piVar1[0x86]) + *piVar1);
        piVar1[0x87] = piVar1[0x87] + 1;
      }
LAB_008bb01a: ;
      if ((bVar5 < 0x1c) || (bVar5 == 0x1f)) {
        if (bVar5 != 0xc) goto LAB_008bb04b;
        goto LAB_008bb07f;
      }
      if (bVar5 == 0x1e) {
        uVar7 = FUN_008ba680();
        local_100[iVar9] = uVar7;
        iVar9 = iVar9 + 1;
      }
      else {
        uVar7 = FUN_008ba7c0();
        local_100[iVar9] = uVar7;
        iVar9 = iVar9 + 1;
      }
    }
    uVar7 = tsi_DeletePFRClass((int)piVar1);
  } while( true );
}
#undef local_100

// FUN_008bb0d0 @ 0x008bb0d0 (SporeApp(V2).c:746506) [ci_lift, code_label, frame, regvars, vcall_unknown_this]
void FUN_008bb0d0_ghidra(void *this, int *param_1, undefined2 *param_2)
{
  GHIDRA_FRAME(0x110);
  extern uint LAB_008bb226();
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined1 uVar4;
  int in_EAX;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint *puVar10;
  undefined2 uVar11;
#define local_10c GHIDRA_FVAR(int, 0x10c)
#define local_100 GHIDRA_FARR(uint, [64], 0x100)
  
  local_10c = 0;
  iVar5 = tsi_DeletePFRClass((int)this);
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0xe) = 0;
  *(undefined4 *)(param_2 + 10) = 0;
  *(undefined4 *)(param_2 + 0x12) = 0;
  *(undefined4 *)(param_2 + 0xb0) = 0;
  *(undefined4 *)(param_2 + 0xb2) = 0;
  *(undefined4 *)(param_2 + 0x1a) = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0x22) = 0;
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x2a) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined1 *)(param_2 + 0xb6) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0xffffff9c;
  *(undefined4 *)(param_2 + 0x16) = 0x32;
  *(undefined4 *)(param_2 + 0xae) = 0x10000;
  *(undefined4 *)(param_2 + 0xb4) = 0x10000;
  *(undefined4 *)(param_2 + 0x26) = 1;
  *(undefined1 *)(param_2 + 0x18) = 2;
  Seek_InputStream_1c6d70((int)this,*(int *)(param_1[3] + in_EAX * 4) + param_1[1]);
  iVar1 = *(int *)(param_1[3] + 4 + in_EAX * 4);
  iVar2 = param_1[1];
  uVar6 = tsi_DeletePFRClass((int)this);
  uVar7 = local_100[0];
  do {
    if ((uint)(iVar1 + iVar2) <= uVar6) {
      Seek_InputStream_1c6d70((int)this,iVar5);
      return;
    }
    if (*(int *)this == 0) {
      iVar8 = *(int *)((int)this + 0x21c);
      *(int *)((int)this + 0x21c) = iVar8 + 1;
      iVar8 = (**(code **)((int)this + 4))
                        (*(undefined4 *)((int)this + 8),(byte *)((int)this + 0xc),iVar8,1);
      if (-1 < iVar8) {
        bVar3 = *(byte *)((int)this + 0xc);
        goto LAB_008bb242;
      }
      PrimeT2KInputStream(*(int *)((int)this + 0x22c),0x2728);
      bVar3 = 0;
LAB_008bb226: ;
      uVar11 = (undefined2)uVar7;
      switch(bVar3) {
      case 0: ;
        *param_2 = uVar11;
        break;
      case 1: ;
        param_2[1] = uVar11;
        break;
      case 2: ;
        param_2[2] = uVar11;
        break;
      case 3: ;
        param_2[3] = uVar11;
        break;
      case 4: ;
        param_2[4] = uVar11;
        break;
      case 5: ;
        *(uint *)(param_2 + 8) = uVar7;
        *(uint *)(param_2 + 10) = local_100[1];
        *(uint *)(param_2 + 0xc) = local_100[2];
        *(uint *)(param_2 + 0xe) = local_100[3];
        break;
      case 0xd: ;
        *(uint *)(param_2 + 6) = uVar7;
        break;
      case 0xf: ;
        *(uint *)(param_2 + 0x1a) = uVar7;
        break;
      case 0x10: ;
        *(uint *)(param_2 + 0x1c) = uVar7;
        break;
      case 0x11: ;
        *(uint *)(param_2 + 0x1e) = uVar7;
        break;
      case 0x12: ;
        *(uint *)(param_2 + 0x20) = uVar7;
        *(uint *)(param_2 + 0x22) = local_100[1];
      }
switchD_008bb339_caseD_5: ;
      local_10c = 0;
    }
    else {
      if (*(int *)((int)this + 4) == 0) {
        bVar3 = *(byte *)(*(int *)((int)this + 0x21c) + *(int *)this);
        *(int *)((int)this + 0x21c) = *(int *)((int)this + 0x21c) + 1;
      }
      else {
        if (*(uint *)((int)this + 0x214) <
            (*(int *)((int)this + 0x21c) - *(int *)((int)this + 0x218)) + 1U) {
          FUN_008cc0b0(this);
        }
        bVar3 = *(byte *)((*(int *)((int)this + 0x21c) - *(int *)((int)this + 0x218)) + *(int *)this
                         );
        *(int *)((int)this + 0x21c) = *(int *)((int)this + 0x21c) + 1;
      }
LAB_008bb242: ;
      if ((bVar3 < 0x1c) || (bVar3 == 0x1f)) {
        if (bVar3 != 0xc) goto LAB_008bb226;
        if (*(int *)this == 0) {
          iVar8 = *(int *)((int)this + 0x21c);
          *(int *)((int)this + 0x21c) = iVar8 + 1;
          iVar8 = (**(code **)((int)this + 4))
                            (*(undefined4 *)((int)this + 8),(undefined1 *)((int)this + 0xc),iVar8,1)
          ;
          if (iVar8 < 0) {
            PrimeT2KInputStream(*(int *)((int)this + 0x22c),0x2728);
            uVar4 = 0;
          }
          else {
            uVar4 = *(undefined1 *)((int)this + 0xc);
          }
        }
        else if (*(int *)((int)this + 4) == 0) {
          uVar4 = *(undefined1 *)(*(int *)((int)this + 0x21c) + *(int *)this);
          *(int *)((int)this + 0x21c) = *(int *)((int)this + 0x21c) + 1;
        }
        else {
          if (*(uint *)((int)this + 0x214) <
              (*(int *)((int)this + 0x21c) - *(int *)((int)this + 0x218)) + 1U) {
            FUN_008cc0b0(this);
          }
          uVar4 = *(undefined1 *)
                   ((*(int *)((int)this + 0x21c) - *(int *)((int)this + 0x218)) + *(int *)this);
          *(int *)((int)this + 0x21c) = *(int *)((int)this + 0x21c) + 1;
        }
        switch(uVar4) {
        case 1: ;
          *(uint *)(param_2 + 0x10) = uVar7;
          break;
        case 2: ;
          *(uint *)(param_2 + 0x12) = uVar7;
          break;
        case 3: ;
          *(uint *)(param_2 + 0x14) = uVar7;
          break;
        case 4: ;
          *(uint *)(param_2 + 0x16) = uVar7;
          break;
        case 6: ;
          *(char *)(param_2 + 0x18) = (char)uVar7;
          break;
        case 0x18: ;
          iVar8 = 0;
          *(int *)(param_2 + 0x24) = local_10c + -4;
          *(uint *)(param_2 + 0x26) = uVar7;
          if (0 < local_10c + -4) {
            puVar10 = (uint *)(param_2 + 0x2c);
            do {
              *puVar10 = local_100[iVar8 + 1];
              iVar8 = iVar8 + 1;
              puVar10 = puVar10 + 1;
            } while (iVar8 < *(int *)(param_2 + 0x24));
          }
          uVar6 = local_100[*(int *)(param_2 + 0x24) + 1];
          *(uint *)(param_2 + 0x28) = uVar6;
          puVar9 = tsi_AllocMem_1c6320(*param_1,uVar6 * 4);
          *(undefined4 **)(param_2 + 0x2a) = puVar9;
          uVar6 = local_100[*(int *)(param_2 + 0x24) + 3];
          param_2[0x4c] = (short)local_100[*(int *)(param_2 + 0x24) + 2];
          param_2[0x4d] = (short)uVar6;
        case 7: ;
          iVar8 = util_FixDiv(uVar7,0x3e80000);
          *(int *)(param_2 + 0xae) = iVar8;
          iVar8 = util_FixDiv(local_100[1],0x3e80000);
          *(int *)(param_2 + 0xb2) = iVar8;
          iVar8 = util_FixDiv(local_100[2],0x3e80000);
          *(int *)(param_2 + 0xb0) = iVar8;
          iVar8 = util_FixDiv(local_100[3],0x3e80000);
          *(int *)(param_2 + 0xb4) = iVar8;
          break;
        case 0x1e: ;
          *(undefined1 *)(param_2 + 0xb6) = 1;
        }
        goto switchD_008bb339_caseD_5;
      }
      if (bVar3 == 0x1e) {
        uVar7 = FUN_008ba680();
        local_100[local_10c] = uVar7;
        local_10c = local_10c + 1;
        uVar7 = local_100[0];
      }
      else {
        uVar7 = FUN_008ba7c0();
        local_100[local_10c] = uVar7;
        local_10c = local_10c + 1;
        uVar7 = local_100[0];
      }
    }
    uVar6 = tsi_DeletePFRClass((int)this);
  } while( true );
}
#undef local_10c
#undef local_100

// FUN_008bb550 @ 0x008bb550 (SporeApp(V2).c:746725)
void FUN_008bb550(int param_1, int *param_2, uint param_3, int param_4)
{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  ushort uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined4 *puVar19;
  int iVar20;
  int iVar21;
  undefined1 uVar22;
  int iVar23;
  undefined4 *puVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int *piVar30;
  int *piVar31;
  bool bVar32;
  undefined2 uVar33;
  int local_3c;
  int local_38;
  uint local_34;
  int local_30;
  int *local_28;
  uint *local_24;
  int local_20;
  uint *local_1c;
  uint *local_18;
  undefined4 *local_14;
  
  iVar14 = tsi_DeletePFRClass((int)param_2);
  uVar15 = iVar14 + param_3;
  iVar14 = *(int *)(param_1 + 0x344);
  iVar28 = *(int *)(param_1 + 0x348);
  param_3 = *(uint *)(param_1 + 0x33c);
  uVar16 = tsi_DeletePFRClass((int)param_2);
  do {
    if (uVar15 <= uVar16) {
      *(int *)(param_1 + 0x348) = iVar28;
      *(int *)(param_1 + 0x344) = iVar14;
      *(uint *)(param_1 + 0x33c) = param_3;
      return;
    }
    if (*param_2 == 0) {
      iVar21 = param_2[0x87];
      param_2[0x87] = iVar21 + 1;
      iVar21 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar21,1);
      if (iVar21 < 0) {
        PrimeT2KInputStream(param_2[0x8b],0x2728);
        bVar9 = 0;
      }
      else {
        bVar9 = *(byte *)(param_2 + 3);
      }
    }
    else {
      iVar21 = param_2[0x87];
      if (param_2[1] == 0) {
        bVar9 = *(byte *)(iVar21 + *param_2);
        param_2[0x87] = iVar21 + 1;
      }
      else {
        if ((uint)param_2[0x85] < (iVar21 - param_2[0x86]) + 1U) {
          FUN_008cc0b0(param_2);
        }
        bVar9 = *(byte *)((*param_2 - param_2[0x86]) + -1 + param_2[0x87] + 1);
        param_2[0x87] = param_2[0x87] + 1;
      }
    }
    uVar16 = (uint)bVar9;
    if (0x1f < uVar16) {
      if (uVar16 < 0xf7) {
        iVar21 = (uVar16 - 0x8b) * 0x10000;
      }
      else if (uVar16 < 0xfb) {
        if (*param_2 == 0) {
          iVar21 = param_2[0x87];
          param_2[0x87] = iVar21 + 1;
          iVar21 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar21,1);
          if (iVar21 < 0) {
            PrimeT2KInputStream(param_2[0x8b],0x2728);
            bVar9 = 0;
          }
          else {
            bVar9 = *(byte *)(param_2 + 3);
          }
        }
        else if (param_2[1] == 0) {
          bVar9 = *(byte *)(param_2[0x87] + *param_2);
          param_2[0x87] = param_2[0x87] + 1;
        }
        else {
          if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
            FUN_008cc0b0(param_2);
          }
          bVar9 = *(byte *)((*param_2 - param_2[0x86]) + -1 + param_2[0x87] + 1);
          param_2[0x87] = param_2[0x87] + 1;
        }
        iVar21 = (uVar16 * 0x100 + 0x96c + (uint)bVar9) * 0x10000;
      }
      else if (uVar16 < 0xff) {
        if (*param_2 == 0) {
          iVar21 = param_2[0x87];
          param_2[0x87] = iVar21 + 1;
          iVar21 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar21,1);
          if (iVar21 < 0) {
            PrimeT2KInputStream(param_2[0x8b],0x2728);
            bVar9 = 0;
          }
          else {
            bVar9 = *(byte *)(param_2 + 3);
          }
        }
        else {
          iVar21 = param_2[0x87];
          if (param_2[1] == 0) {
            bVar9 = *(byte *)(iVar21 + *param_2);
            param_2[0x87] = iVar21 + 1;
          }
          else {
            if ((uint)param_2[0x85] < (iVar21 - param_2[0x86]) + 1U) {
              FUN_008cc0b0(param_2);
            }
            bVar9 = *(byte *)((*param_2 - param_2[0x86]) + -1 + param_2[0x87] + 1);
            param_2[0x87] = param_2[0x87] + 1;
          }
        }
        iVar21 = ((uVar16 * -0x100 + -0x56c) - (uint)bVar9) * 0x10000;
      }
      else {
        if (*param_2 == 0) {
          iVar21 = param_2[0x87];
          param_2[0x87] = iVar21 + 1;
          iVar21 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar21,1);
          if (iVar21 < 0) {
            PrimeT2KInputStream(param_2[0x8b],0x2728);
            uVar10 = 0;
          }
          else {
            uVar10 = (undefined1)param_2[3];
          }
        }
        else if (param_2[1] == 0) {
          uVar10 = *(undefined1 *)(param_2[0x87] + *param_2);
          param_2[0x87] = param_2[0x87] + 1;
        }
        else {
          if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
            FUN_008cc0b0(param_2);
          }
          uVar10 = *(undefined1 *)((*param_2 - param_2[0x86]) + -1 + param_2[0x87] + 1);
          param_2[0x87] = param_2[0x87] + 1;
        }
        if (*param_2 == 0) {
          iVar21 = param_2[0x87];
          param_2[0x87] = iVar21 + 1;
          iVar21 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar21,1);
          if (iVar21 < 0) {
            PrimeT2KInputStream(param_2[0x8b],0x2728);
            uVar11 = 0;
          }
          else {
            uVar11 = (undefined1)param_2[3];
          }
        }
        else if (param_2[1] == 0) {
          uVar11 = *(undefined1 *)(param_2[0x87] + *param_2);
          param_2[0x87] = param_2[0x87] + 1;
        }
        else {
          if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
            FUN_008cc0b0(param_2);
          }
          uVar11 = *(undefined1 *)((*param_2 - param_2[0x86]) + -1 + param_2[0x87] + 1);
          param_2[0x87] = param_2[0x87] + 1;
        }
        if (*param_2 == 0) {
          iVar21 = param_2[0x87];
          param_2[0x87] = iVar21 + 1;
          iVar21 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar21,1);
          if (iVar21 < 0) {
            PrimeT2KInputStream(param_2[0x8b],0x2728);
            uVar12 = 0;
          }
          else {
            uVar12 = (undefined1)param_2[3];
          }
        }
        else {
          iVar21 = param_2[0x87];
          if (param_2[1] == 0) {
            uVar12 = *(undefined1 *)(iVar21 + *param_2);
            param_2[0x87] = iVar21 + 1;
          }
          else {
            if ((uint)param_2[0x85] < (iVar21 - param_2[0x86]) + 1U) {
              FUN_008cc0b0(param_2);
            }
            uVar12 = *(undefined1 *)((*param_2 - param_2[0x86]) + -1 + param_2[0x87] + 1);
            param_2[0x87] = param_2[0x87] + 1;
          }
        }
        if (*param_2 == 0) {
          iVar21 = param_2[0x87];
          param_2[0x87] = iVar21 + 1;
          iVar21 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar21,1);
          if (iVar21 < 0) {
            PrimeT2KInputStream(param_2[0x8b],0x2728);
            uVar22 = 0;
          }
          else {
            uVar22 = (undefined1)param_2[3];
          }
        }
        else {
          iVar21 = param_2[0x87];
          if (param_2[1] == 0) {
            uVar22 = *(undefined1 *)(iVar21 + *param_2);
            param_2[0x87] = iVar21 + 1;
          }
          else {
            if ((uint)param_2[0x85] < (iVar21 - param_2[0x86]) + 1U) {
              FUN_008cc0b0(param_2);
            }
            uVar22 = *(undefined1 *)((*param_2 - param_2[0x86]) + -1 + param_2[0x87] + 1);
            param_2[0x87] = param_2[0x87] + 1;
          }
        }
        iVar21 = CONCAT31(CONCAT21(CONCAT11(uVar10,uVar11),uVar12),uVar22);
      }
      if ((int)param_3 < 0x40) goto LAB_008bd93d;
      goto switchD_008bb647_caseD_2;
    }
    if (0x1e < uVar16 - 1) goto switchD_008bb647_caseD_2;
    local_38 = iVar28 >> 0x10;
    local_30 = iVar14 >> 0x10;
    switch(uVar16) {
    case 1: ;
    case 3: ;
      iVar21 = 0;
      if ((*(int *)(param_1 + 0x364) == 0) && ((param_3 & 1) != 0)) {
        *(undefined4 *)(param_1 + 0x364) = 1;
        if (*(int *)(param_1 + 0x508) != 0) {
          *(int *)(param_1 + 0x350) = (int)*(short *)(param_1 + 0x23e) + *(int *)(param_1 + 0x508);
LAB_008bb682: ;
          iVar21 = 1;
        }
      }
      goto LAB_008bb687;
    case 4: ;
      iVar21 = 0;
      if ((*(int *)(param_1 + 0x364) == 0) && (1 < (int)param_3)) {
        *(undefined4 *)(param_1 + 0x364) = 1;
        if (*(int *)(param_1 + 0x508) != 0) {
          *(int *)(param_1 + 0x350) = (int)*(short *)(param_1 + 0x23e) + *(int *)(param_1 + 0x508);
          iVar21 = 1;
        }
      }
      iVar28 = iVar28 + *(int *)(param_1 + 0x23c + iVar21 * 4);
      *(undefined4 *)(param_1 + 0x368) = 1;
      param_3 = 0;
      if (*(int *)(param_1 + 0x360) != 0) {
        FUN_008afde0(*(int **)(param_1 + 0x340));
      }
      break;
    case 5: ;
      FUN_008b0440(*(int **)(param_1 + 0x340),local_30,local_38);
      local_3c = 0;
      if (0 < (int)param_3) {
        do {
          iVar14 = iVar14 + *(int *)(param_1 + 0x23c + local_3c * 4);
          iVar28 = iVar28 + *(int *)(param_1 + 0x240 + local_3c * 4);
          local_3c = local_3c + 2;
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                       (short)((uint)iVar28 >> 0x10),1);
        } while (local_3c < (int)param_3);
      }
      goto LAB_008bb795;
    case 6: ;
      FUN_008b0440(*(int **)(param_1 + 0x340),local_30,local_38);
      local_3c = 0;
      if (0 < (int)param_3) {
        do {
          iVar14 = iVar14 + *(int *)(param_1 + 0x23c + local_3c * 4);
          uVar33 = (undefined2)((uint)iVar14 >> 0x10);
          FUN_008b0320(*(int **)(param_1 + 0x340),uVar33,(short)local_38,1);
          if ((int)param_3 <= local_3c + 1) break;
          iVar28 = iVar28 + *(int *)(param_1 + 0x23c + (local_3c + 1) * 4);
          local_3c = local_3c + 2;
          local_38 = iVar28 >> 0x10;
          FUN_008b0320(*(int **)(param_1 + 0x340),uVar33,(short)((uint)iVar28 >> 0x10),1);
        } while (local_3c < (int)param_3);
      }
      goto LAB_008bb795;
    case 7: ;
      FUN_008b0440(*(int **)(param_1 + 0x340),local_30,local_38);
      local_3c = 0;
      if (0 < (int)param_3) {
        do {
          iVar28 = iVar28 + *(int *)(param_1 + 0x23c + local_3c * 4);
          uVar33 = (undefined2)((uint)iVar28 >> 0x10);
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)local_30,uVar33,1);
          if ((int)param_3 <= local_3c + 1) break;
          iVar14 = iVar14 + *(int *)(param_1 + 0x23c + (local_3c + 1) * 4);
          local_3c = local_3c + 2;
          local_30 = iVar14 >> 0x10;
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),uVar33,1);
        } while (local_3c < (int)param_3);
      }
LAB_008bb795: ;
      *(undefined4 *)(param_1 + 0x360) = 1;
      param_3 = 0;
      break;
    case 8: ;
      FUN_008b0440(*(int **)(param_1 + 0x340),local_30,local_38);
      iVar21 = 0;
      if (0 < (int)param_3) {
        do {
          iVar14 = iVar14 + *(int *)(param_1 + 0x23c + iVar21 * 4);
          iVar28 = iVar28 + *(int *)(param_1 + 0x240 + iVar21 * 4);
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                       (short)((uint)iVar28 >> 0x10),0);
          iVar14 = iVar14 + *(int *)(param_1 + 0x23c + (iVar21 + 2) * 4);
          iVar28 = iVar28 + *(int *)(param_1 + 0x240 + (iVar21 + 2) * 4);
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                       (short)((uint)iVar28 >> 0x10),0);
          iVar14 = iVar14 + *(int *)(param_1 + 0x23c + (iVar21 + 4) * 4);
          iVar28 = iVar28 + *(int *)(param_1 + 0x240 + (iVar21 + 4) * 4);
          iVar21 = iVar21 + 6;
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                       (short)((uint)iVar28 >> 0x10),1);
        } while (iVar21 < (int)param_3);
      }
      *(undefined4 *)(param_1 + 0x360) = 1;
      param_3 = 0;
      break;
    case 10: ;
    case 0x1d: ;
      param_3 = param_3 - 1;
      if (uVar16 == 10) {
        iVar23 = *(int *)(param_1 + 0x510);
        iVar21 = *(int *)(param_1 + 0x50c);
      }
      else {
        iVar23 = *(int *)(param_1 + 0x4f4);
        iVar21 = *(int *)(param_1 + 0x4f0);
      }
      iVar23 = *(short *)(param_1 + 0x23e + param_3 * 4) + iVar23;
      if (((iVar21 != 0) && (-1 < iVar23)) && (iVar23 < (int)(uint)*(ushort *)(iVar21 + 0x10))) {
        iVar17 = tsi_DeletePFRClass((int)param_2);
        Seek_InputStream_1c6d70(*(int *)(param_1 + 4),
                     *(int *)(*(int *)(iVar21 + 0xc) + iVar23 * 4) + *(int *)(iVar21 + 4));
        uVar16 = *(int *)(*(int *)(iVar21 + 0xc) + 4 + iVar23 * 4) -
                 *(int *)(*(int *)(iVar21 + 0xc) + iVar23 * 4);
        if ((0 < (int)uVar16) && (param_4 < 10)) {
          *(int *)(param_1 + 0x344) = iVar14;
          *(int *)(param_1 + 0x348) = iVar28;
          *(uint *)(param_1 + 0x33c) = param_3;
          FUN_008bb550(param_1,param_2,uVar16,param_4 + 1);
          iVar14 = *(int *)(param_1 + 0x344);
          iVar28 = *(int *)(param_1 + 0x348);
        }
        Seek_InputStream_1c6d70(*(int *)(param_1 + 4),iVar17);
      }
      break;
    case 0xb: ;
      *(int *)(param_1 + 0x348) = iVar28;
      *(int *)(param_1 + 0x344) = iVar14;
      *(uint *)(param_1 + 0x33c) = param_3;
      return;
    case 0xc: ;
      if (*param_2 == 0) {
        iVar21 = param_2[0x87];
        param_2[0x87] = iVar21 + 1;
        iVar21 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar21,1);
        if (iVar21 < 0) {
          PrimeT2KInputStream(param_2[0x8b],0x2728);
          uVar10 = 0;
        }
        else {
          uVar10 = (undefined1)param_2[3];
        }
      }
      else if (param_2[1] == 0) {
        uVar10 = *(undefined1 *)(param_2[0x87] + *param_2);
        param_2[0x87] = param_2[0x87] + 1;
      }
      else {
        if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
          FUN_008cc0b0(param_2);
        }
        uVar10 = *(undefined1 *)((*param_2 - param_2[0x86]) + -1 + param_2[0x87] + 1);
        param_2[0x87] = param_2[0x87] + 1;
      }
      switch(uVar10) {
      case 0: ;
        goto switchD_008bbba3_caseD_0;
      case 3: ;
        iVar21 = param_3 - 2;
        if ((*(int *)(param_1 + 0x23c + iVar21 * 4) == 0) ||
           (*(int *)(param_1 + 0x240 + iVar21 * 4) == 0)) {
          *(undefined4 *)(param_1 + 0x23c + iVar21 * 4) = 0;
          param_3 = param_3 - 1;
        }
        else {
          *(undefined4 *)(param_1 + 0x23c + iVar21 * 4) = 0x10000;
          param_3 = param_3 - 1;
        }
        break;
      case 4: ;
        iVar21 = param_3 - 2;
        if ((*(int *)(param_1 + 0x23c + iVar21 * 4) == 0) &&
           (*(int *)(param_1 + 0x240 + iVar21 * 4) == 0)) {
          *(undefined4 *)(param_1 + 0x23c + iVar21 * 4) = 0;
          param_3 = param_3 - 1;
        }
        else {
          *(undefined4 *)(param_1 + 0x23c + iVar21 * 4) = 0x10000;
          param_3 = param_3 - 1;
        }
        break;
      case 5: ;
        *(uint *)(param_1 + 0x23c + (param_3 - 1) * 4) =
             (-(uint)(*(int *)(param_1 + 0x238 + param_3 * 4) != 0) & 0xffff0000) + 0x10000;
        break;
      case 8: ;
        iVar23 = (int)*(short *)(param_1 + 0x232 + param_3 * 4);
        param_3 = param_3 - 4;
        iVar21 = (int)*(short *)(param_1 + 0x246 + param_3 * 4);
        local_14 = (undefined4 *)(int)*(short *)(param_1 + 0x24a + param_3 * 4);
        sVar1 = *(short *)(param_1 + 0x23e + param_3 * 4);
        if (sVar1 == 0) {
          if (0 < (int)local_14) {
            iVar21 = iVar21 * 4;
            puVar24 = (undefined4 *)(param_1 + 0x418 + iVar23 * 4);
            do {
              *puVar24 = *(undefined4 *)(iVar21 + *(int *)(param_1 + 0x3d0));
              iVar21 = iVar21 + 4;
              puVar24 = puVar24 + 1;
              local_14 = (undefined4 *)((int)local_14 + -1);
            } while (local_14 != (undefined4 *)0x0);
          }
        }
        else if (sVar1 == 1) {
          if (0 < (int)local_14) {
            iVar21 = iVar21 * 4;
            puVar24 = (undefined4 *)(param_1 + 0x458 + iVar23 * 4);
            do {
              *puVar24 = *(undefined4 *)(iVar21 + *(int *)(param_1 + 0x3d0));
              iVar21 = iVar21 + 4;
              puVar24 = puVar24 + 1;
              local_14 = (undefined4 *)((int)local_14 + -1);
            } while (local_14 != (undefined4 *)0x0);
          }
        }
        else if ((sVar1 == 2) && (0 < (int)local_14)) {
          iVar21 = iVar21 * 4;
          puVar24 = (undefined4 *)(param_1 + 0x498 + iVar23 * 4);
          do {
            *puVar24 = *(undefined4 *)(iVar21 + *(int *)(param_1 + 0x3d0));
            iVar21 = iVar21 + 4;
            puVar24 = puVar24 + 1;
            local_14 = (undefined4 *)((int)local_14 + -1);
          } while (local_14 != (undefined4 *)0x0);
        }
        break;
      case 9: ;
        iVar21 = *(int *)(param_1 + 0x238 + param_3 * 4);
        param_3 = param_3 - 1;
        if (iVar21 < 0) {
          iVar21 = -iVar21;
          goto LAB_008bd93d;
        }
        goto LAB_008bd940;
      case 10: ;
        piVar31 = (int *)(param_1 + 0x234 + param_3 * 4);
        *piVar31 = *piVar31 + *(int *)(param_1 + 0x238 + param_3 * 4);
        param_3 = param_3 - 1;
        break;
      case 0xb: ;
        piVar31 = (int *)(param_1 + 0x234 + param_3 * 4);
        *piVar31 = *piVar31 - *(int *)(param_1 + 0x238 + param_3 * 4);
        param_3 = param_3 - 1;
        break;
      case 0xc: ;
        iVar21 = param_3 * 4;
        param_3 = param_3 - 2;
        iVar21 = util_FixDiv_204930(*(uint *)(param_1 + 0x23c + param_3 * 4),
                              *(uint *)(param_1 + 0x238 + iVar21));
        goto LAB_008bd93d;
      case 0xd: ;
        iVar21 = (int)*(short *)(param_1 + 0x236 + param_3 * 4);
        param_3 = param_3 - 3;
        local_18 = (uint *)(int)*(short *)(param_1 + 0x246 + param_3 * 4);
        sVar1 = *(short *)(param_1 + 0x23e + param_3 * 4);
        if (sVar1 == 0) {
          if (0 < (int)local_18) {
            local_14 = (undefined4 *)(param_1 + 0x418);
            iVar21 = iVar21 * 4;
            do {
              uVar2 = *local_14;
              local_14 = local_14 + 1;
              *(undefined4 *)(iVar21 + *(int *)(param_1 + 0x3d0)) = uVar2;
              iVar21 = iVar21 + 4;
              local_18 = (uint *)((int)local_18 + -1);
            } while (local_18 != (uint *)0x0);
          }
        }
        else if (sVar1 == 1) {
          if (0 < (int)local_18) {
            local_14 = (undefined4 *)(param_1 + 0x458);
            iVar21 = iVar21 * 4;
            do {
              uVar2 = *local_14;
              local_14 = local_14 + 1;
              *(undefined4 *)(iVar21 + *(int *)(param_1 + 0x3d0)) = uVar2;
              iVar21 = iVar21 + 4;
              local_18 = (uint *)((int)local_18 + -1);
            } while (local_18 != (uint *)0x0);
          }
        }
        else if ((sVar1 == 2) && (0 < (int)local_18)) {
          local_14 = (undefined4 *)(param_1 + 0x498);
          iVar21 = iVar21 * 4;
          do {
            uVar2 = *local_14;
            local_14 = local_14 + 1;
            *(undefined4 *)(iVar21 + *(int *)(param_1 + 0x3d0)) = uVar2;
            iVar21 = iVar21 + 4;
            local_18 = (uint *)((int)local_18 + -1);
          } while (local_18 != (uint *)0x0);
        }
        break;
      case 0xe: ;
        *(int *)(param_1 + 0x23c + (param_3 - 1) * 4) = -*(int *)(param_1 + 0x238 + param_3 * 4);
        break;
      case 0xf: ;
        *(uint *)(param_1 + 0x23c + (param_3 - 2) * 4) =
             (-(uint)(*(int *)(param_1 + 0x234 + param_3 * 4) !=
                     *(int *)(param_1 + 0x238 + param_3 * 4)) & 0xffff0000) + 0x10000;
        param_3 = param_3 - 1;
        break;
      case 0x12: ;
        param_3 = param_3 - 1;
        break;
      case 0x14: ;
        iVar21 = param_3 * 4;
        param_3 = param_3 - 2;
        *(undefined4 *)(*(int *)(param_1 + 0x3d0) + *(short *)(param_1 + 0x23a + iVar21) * 4) =
             *(undefined4 *)(param_1 + 0x23c + param_3 * 4);
        break;
      case 0x15: ;
        *(undefined4 *)(param_1 + 0x23c + (param_3 - 1) * 4) =
             *(undefined4 *)
              (*(int *)(param_1 + 0x3d0) + *(short *)(param_1 + 0x23e + (param_3 - 1) * 4) * 4);
        break;
      case 0x16: ;
        iVar23 = param_3 - 4;
        iVar21 = param_1 + 0x23c;
        if (*(int *)(param_1 + 0x248 + iVar23 * 4) < *(int *)(param_1 + 0x234 + param_3 * 4)) {
          *(undefined4 *)(iVar21 + iVar23 * 4) = *(undefined4 *)(param_1 + 0x240 + iVar23 * 4);
          param_3 = param_3 - 3;
        }
        else {
          *(undefined4 *)(iVar21 + iVar23 * 4) = *(undefined4 *)(iVar21 + iVar23 * 4);
          param_3 = param_3 - 3;
        }
        break;
      case 0x17: ;
        uVar16 = util_FixDiv(*(uint *)(param_1 + 0x244),*(uint *)(param_1 + 0x248));
        uVar18 = util_FixDiv(*(uint *)(param_1 + 0x23c),*(uint *)(param_1 + 0x240));
        uVar13 = *(short *)(param_1 + 0x36c) * -0x1ae3 + 0x3619;
        *(ushort *)(param_1 + 0x36c) = uVar13;
        iVar21 = (((uint)uVar13 ^ uVar16 ^ uVar18 ^ ~(param_3 << 10) ^ *(uint *)(param_1 + 0x24c)) &
                 0xffff) + 1;
        goto LAB_008bd93d;
      case 0x18: ;
        iVar21 = param_3 * 4;
        param_3 = param_3 - 2;
        iVar21 = util_FixDiv(*(uint *)(param_1 + 0x23c + param_3 * 4),
                              *(uint *)(param_1 + 0x238 + iVar21));
LAB_008bd93d: ;
        *(int *)(param_1 + 0x23c + param_3 * 4) = iVar21;
LAB_008bd940: ;
        param_3 = param_3 + 1;
        break;
      case 0x1a: ;
        uVar16 = *(uint *)(param_1 + 0x23c + (param_3 - 1) * 4);
        local_14 = (undefined4 *)0x0;
        local_1c = (uint *)uVar16;
        do {
          iVar21 = util_FixDiv_204930(uVar16,(uint)local_1c);
          uVar18 = iVar21 + 1 + (int)local_1c >> 1;
          if (local_1c == (uint *)uVar18) break;
          bVar32 = (int)local_14 < 10;
          local_1c = (uint *)uVar18;
          local_14 = (undefined4 *)((int)local_14 + 1);
        } while (bVar32);
        *(uint *)(param_1 + 0x23c + (param_3 - 1) * 4) = uVar18;
        break;
      case 0x1b: ;
        *(undefined4 *)(param_1 + 0x240 + (param_3 - 1) * 4) =
             *(undefined4 *)(param_1 + 0x238 + param_3 * 4);
        param_3 = param_3 + 1;
        break;
      case 0x1c: ;
        uVar2 = *(undefined4 *)(param_1 + 0x234 + param_3 * 4);
        puVar24 = (undefined4 *)(param_1 + 0x240 + (param_3 - 2) * 4);
        *(undefined4 *)(param_1 + 0x23c + (param_3 - 2) * 4) = *puVar24;
        *puVar24 = uVar2;
        break;
      case 0x1d: ;
        iVar21 = (int)*(short *)(param_1 + 0x23a + param_3 * 4);
        if (iVar21 < 0) {
          iVar21 = 0;
        }
        else if ((int)(param_3 - 2) < iVar21) {
          iVar21 = param_3 - 2;
        }
        *(undefined4 *)(param_1 + 0x238 + param_3 * 4) =
             *(undefined4 *)(param_1 + 0x234 + (param_3 - iVar21) * 4);
        break;
      case 0x1e: ;
        local_1c = (uint *)(int)*(short *)(param_1 + 0x236 + param_3 * 4);
        param_3 = param_3 - 2;
        if ((int)local_1c < 0) {
          local_1c = (uint *)0x0;
        }
        local_24 = (uint *)(int)*(short *)(param_1 + 0x242 + param_3 * 4);
        if ((int)local_24 < 0) {
          local_24 = (uint *)-(int)local_24;
          if (0 < (int)local_24) {
            iVar21 = (int)local_1c + -1;
            do {
              uVar2 = *(undefined4 *)(param_1 + 0x23c + (param_3 - (int)local_1c) * 4);
              if (0 < iVar21) {
                puVar24 = (undefined4 *)(param_1 + 0x23c + (param_3 - iVar21) * 4);
                puVar19 = puVar24 + -1;
                for (iVar23 = iVar21; iVar23 != 0; iVar23 = iVar23 + -1) {
                  *puVar19 = *puVar24;
                  puVar24 = puVar24 + 1;
                  puVar19 = puVar19 + 1;
                }
              }
              local_24 = (uint *)((int)local_24 + -1);
              *(undefined4 *)(param_1 + 0x238 + param_3 * 4) = uVar2;
            } while (local_24 != (uint *)0x0);
          }
        }
        else if (0 < (int)local_24) {
          puVar24 = (undefined4 *)(param_1 + 0x238 + param_3 * 4);
          do {
            uVar2 = *puVar24;
            if (1 < (int)local_1c) {
              local_20 = (int)local_1c + -1;
              puVar19 = puVar24;
              do {
                *puVar19 = puVar19[-1];
                puVar19 = puVar19 + -1;
                local_20 = local_20 + -1;
              } while (local_20 != 0);
            }
            local_24 = (uint *)((int)local_24 + -1);
            *(undefined4 *)(param_1 + 0x23c + (param_3 - (int)local_1c) * 4) = uVar2;
          } while (local_24 != (uint *)0x0);
        }
        break;
      case 0x22: ;
        param_3 = param_3 - 7;
        FUN_008b0440(*(int **)(param_1 + 0x340),local_30,local_38);
        iVar21 = *(int *)(param_1 + 0x240 + param_3 * 4);
        iVar14 = iVar14 + *(int *)(param_1 + 0x23c + param_3 * 4);
        iVar23 = *(int *)(param_1 + 0x244 + param_3 * 4);
        iVar17 = *(int *)(param_1 + 0x248 + param_3 * 4);
        iVar20 = *(int *)(param_1 + 0x24c + param_3 * 4);
        iVar3 = *(int *)(param_1 + 0x250 + param_3 * 4);
        iVar4 = *(int *)(param_1 + 0x254 + param_3 * 4);
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                     (short)((uint)iVar28 >> 0x10),0);
        iVar28 = iVar28 + iVar23;
        iVar14 = iVar14 + iVar21;
        uVar33 = (undefined2)((uint)iVar28 >> 0x10);
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),uVar33,0);
        iVar14 = iVar14 + iVar17;
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),uVar33,1);
        iVar14 = iVar14 + iVar20;
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),uVar33,0);
        iVar28 = iVar28 - iVar23;
        iVar14 = iVar14 + iVar3;
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                     (short)((uint)iVar28 >> 0x10),0);
        iVar14 = iVar14 + iVar4;
        goto LAB_008bc3cc;
      case 0x23: ;
        param_3 = param_3 - 0xd;
        FUN_008b0440(*(int **)(param_1 + 0x340),local_30,local_38);
        iVar21 = *(int *)(param_1 + 0x244 + param_3 * 4);
        iVar28 = iVar28 + *(int *)(param_1 + 0x240 + param_3 * 4);
        iVar14 = iVar14 + *(int *)(param_1 + 0x23c + param_3 * 4);
        iVar23 = *(int *)(param_1 + 0x248 + param_3 * 4);
        iVar17 = *(int *)(param_1 + 0x24c + param_3 * 4);
        iVar20 = *(int *)(param_1 + 0x250 + param_3 * 4);
        iVar3 = *(int *)(param_1 + 0x254 + param_3 * 4);
        iVar4 = *(int *)(param_1 + 600 + param_3 * 4);
        iVar5 = *(int *)(param_1 + 0x25c + param_3 * 4);
        iVar6 = *(int *)(param_1 + 0x260 + param_3 * 4);
        iVar7 = *(int *)(param_1 + 0x264 + param_3 * 4);
        iVar8 = *(int *)(param_1 + 0x268 + param_3 * 4);
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                     (short)((uint)iVar28 >> 0x10),0);
        iVar28 = iVar28 + iVar23;
        iVar14 = iVar14 + iVar21;
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                     (short)((uint)iVar28 >> 0x10),0);
        iVar28 = iVar28 + iVar20;
        iVar14 = iVar14 + iVar17;
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                     (short)((uint)iVar28 >> 0x10),1);
        iVar28 = iVar28 + iVar4;
        iVar14 = iVar14 + iVar3;
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                     (short)((uint)iVar28 >> 0x10),0);
        iVar28 = iVar28 + iVar6;
        iVar14 = iVar14 + iVar5;
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                     (short)((uint)iVar28 >> 0x10),0);
        iVar28 = iVar28 + iVar8;
        iVar14 = iVar14 + iVar7;
        piVar31 = *(int **)(param_1 + 0x340);
        uVar33 = (undefined2)((uint)iVar28 >> 0x10);
        goto LAB_008bc3dc;
      case 0x24: ;
        param_3 = param_3 - 9;
        FUN_008b0440(*(int **)(param_1 + 0x340),local_30,local_38);
        iVar21 = *(int *)(param_1 + 0x240 + param_3 * 4);
        iVar14 = iVar14 + *(int *)(param_1 + 0x23c + param_3 * 4);
        iVar23 = *(int *)(param_1 + 0x244 + param_3 * 4);
        iVar28 = iVar28 + iVar21;
        iVar17 = *(int *)(param_1 + 0x248 + param_3 * 4);
        iVar20 = *(int *)(param_1 + 0x24c + param_3 * 4);
        iVar3 = *(int *)(param_1 + 0x250 + param_3 * 4);
        iVar4 = *(int *)(param_1 + 0x254 + param_3 * 4);
        iVar5 = *(int *)(param_1 + 600 + param_3 * 4);
        iVar6 = *(int *)(param_1 + 0x25c + param_3 * 4);
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                     (short)((uint)iVar28 >> 0x10),0);
        iVar28 = iVar28 + iVar17;
        iVar14 = iVar14 + iVar23;
        uVar33 = (undefined2)((uint)iVar28 >> 0x10);
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),uVar33,0);
        iVar14 = iVar14 + iVar20;
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),uVar33,1);
        iVar14 = iVar14 + iVar3;
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),uVar33,0);
        iVar28 = iVar28 + iVar5;
        iVar14 = iVar14 + iVar4;
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                     (short)((uint)iVar28 >> 0x10),0);
        iVar14 = iVar14 + iVar6;
        iVar28 = iVar28 - (iVar5 + iVar17 + iVar21);
LAB_008bc3cc: ;
        uVar33 = (undefined2)((uint)iVar28 >> 0x10);
        piVar31 = *(int **)(param_1 + 0x340);
LAB_008bc3dc: ;
        FUN_008b0320(piVar31,(short)((uint)iVar14 >> 0x10),uVar33,1);
        *(undefined4 *)(param_1 + 0x360) = 1;
        break;
      case 0x25: ;
        param_3 = param_3 - 0xb;
        FUN_008b0440(*(int **)(param_1 + 0x340),local_30,local_38);
        iVar21 = *(int *)(param_1 + 0x23c + param_3 * 4);
        iVar23 = *(int *)(param_1 + 600 + param_3 * 4);
        iVar17 = *(int *)(param_1 + 0x240 + param_3 * 4);
        iVar20 = *(int *)(param_1 + 0x244 + param_3 * 4);
        iVar3 = *(int *)(param_1 + 0x248 + param_3 * 4);
        iVar4 = *(int *)(param_1 + 0x24c + param_3 * 4);
        iVar5 = *(int *)(param_1 + 0x250 + param_3 * 4);
        iVar6 = *(int *)(param_1 + 0x254 + param_3 * 4);
        iVar7 = *(int *)(param_1 + 0x25c + param_3 * 4);
        iVar8 = *(int *)(param_1 + 0x260 + param_3 * 4);
        iVar25 = iVar6 + iVar7 + iVar4 + iVar20 + iVar21;
        iVar26 = iVar8 + iVar23 + iVar5 + iVar3 + iVar17;
        iVar29 = iVar25;
        if (iVar25 < 0) {
          iVar29 = -iVar25;
        }
        iVar27 = iVar26;
        if (iVar26 < 0) {
          iVar27 = -iVar26;
        }
        if (iVar27 < iVar29) {
          iVar25 = *(int *)(param_1 + 0x264 + param_3 * 4);
          iVar26 = -iVar26;
        }
        else {
          iVar26 = *(int *)(param_1 + 0x264 + param_3 * 4);
          iVar25 = -iVar25;
        }
        iVar28 = iVar28 + iVar17;
        iVar14 = iVar14 + iVar21;
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                     (short)((uint)iVar28 >> 0x10),0);
        iVar28 = iVar28 + iVar3;
        iVar14 = iVar14 + iVar20;
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                     (short)((uint)iVar28 >> 0x10),0);
        iVar28 = iVar28 + iVar5;
        iVar14 = iVar14 + iVar4;
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                     (short)((uint)iVar28 >> 0x10),1);
        iVar28 = iVar28 + iVar23;
        iVar14 = iVar14 + iVar6;
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                     (short)((uint)iVar28 >> 0x10),0);
        iVar28 = iVar28 + iVar8;
        iVar14 = iVar14 + iVar7;
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                     (short)((uint)iVar28 >> 0x10),0);
        iVar28 = iVar28 + iVar26;
        iVar14 = iVar14 + iVar25;
        FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                     (short)((uint)iVar28 >> 0x10),1);
        *(undefined4 *)(param_1 + 0x360) = 1;
      }
      break;
    case 0xe: ;
      *(int *)(param_1 + 0x344) = iVar14;
      *(int *)(param_1 + 0x348) = iVar28;
      *(uint *)(param_1 + 0x33c) = param_3;
      if ((*(int *)(param_1 + 0x364) == 0) && (0 < (int)param_3)) {
        *(undefined4 *)(param_1 + 0x364) = 1;
        if (*(int *)(param_1 + 0x508) != 0) {
          *(int *)(param_1 + 0x350) = (int)*(short *)(param_1 + 0x23e) + *(int *)(param_1 + 0x508);
        }
      }
      goto LAB_008bb698;
    case 0x10: ;
      iVar21 = *(int *)(param_1 + 0x3c8);
      iVar23 = (int)*(short *)(param_1 + 0x23e + (param_3 - 1) * 4);
      iVar17 = (param_3 - 1) - iVar23 * iVar21;
      if (0 < iVar23) {
        local_28 = (int *)(param_1 + 0x23c + iVar17 * 4);
        local_24 = (uint *)(param_1 + 0x23c + (iVar21 + iVar17) * 4);
        local_34 = iVar23;
        do {
          local_20 = *local_28;
          if (1 < iVar21) {
            local_18 = (uint *)(param_1 + 0x3d8);
            local_30 = iVar21 + -1;
            local_1c = local_24;
            do {
              iVar20 = util_FixDiv(*local_18,*local_1c);
              local_20 = local_20 + iVar20;
              local_18 = local_18 + 1;
              local_1c = local_1c + iVar21;
              local_30 = local_30 + -1;
            } while (local_30 != 0);
          }
          local_24 = local_24 + 1;
          *local_28 = local_20;
          local_28 = local_28 + 1;
          local_34 = local_34 + -1;
        } while (local_34 != 0);
      }
      param_3 = iVar17 + iVar23;
      break;
    case 0x12: ;
    case 0x17: ;
      iVar21 = 0;
      if ((*(int *)(param_1 + 0x364) == 0) && ((param_3 & 1) != 0)) {
        *(undefined4 *)(param_1 + 0x364) = 1;
        if (*(int *)(param_1 + 0x508) != 0) {
          *(int *)(param_1 + 0x350) = (int)*(short *)(param_1 + 0x23e) + *(int *)(param_1 + 0x508);
          goto LAB_008bb682;
        }
      }
LAB_008bb687: ;
      *(int *)(param_1 + 0x35c) = *(int *)(param_1 + 0x35c) + (int)(param_3 - iVar21) / 2;
      goto LAB_008bb698;
    case 0x13: ;
    case 0x14: ;
      iVar21 = 0;
      if ((*(int *)(param_1 + 0x368) == 0) && (*(int *)(param_1 + 0x364) == 0)) {
        if (0 < (int)param_3) {
          *(undefined4 *)(param_1 + 0x364) = 1;
          if (*(int *)(param_1 + 0x508) != 0) {
            *(int *)(param_1 + 0x350) = (int)*(short *)(param_1 + 0x23e) + *(int *)(param_1 + 0x508)
            ;
            iVar21 = 1;
          }
          goto LAB_008bca19;
        }
      }
      else {
LAB_008bca19: ;
        if (iVar21 < (int)param_3) {
          *(uint *)(param_1 + 0x35c) = ((param_3 - iVar21) - 1 >> 1) + 1 + *(int *)(param_1 + 0x35c)
          ;
        }
      }
      for (iVar21 = *(int *)(param_1 + 0x35c) + 7 >> 3; 0 < iVar21; iVar21 = iVar21 + -1) {
        Seek_InputStream_1c6d70((int)param_2,param_2[0x87] + 1);
      }
LAB_008bb698: ;
      *(undefined4 *)(param_1 + 0x368) = 1;
switchD_008bbba3_caseD_0: ;
      param_3 = 0;
      break;
    case 0x15: ;
      iVar21 = 0;
      if ((*(int *)(param_1 + 0x364) == 0) && (2 < (int)param_3)) {
        *(undefined4 *)(param_1 + 0x364) = 1;
        if (*(int *)(param_1 + 0x508) != 0) {
          *(int *)(param_1 + 0x350) = (int)*(short *)(param_1 + 0x23e) + *(int *)(param_1 + 0x508);
          iVar21 = 1;
        }
      }
      iVar14 = iVar14 + *(int *)(param_1 + 0x23c + iVar21 * 4);
      iVar28 = iVar28 + *(int *)(param_1 + 0x240 + iVar21 * 4);
      *(undefined4 *)(param_1 + 0x368) = 1;
      param_3 = 0;
      if (*(int *)(param_1 + 0x360) != 0) {
        FUN_008afde0(*(int **)(param_1 + 0x340));
      }
      break;
    case 0x16: ;
      iVar21 = 0;
      if ((*(int *)(param_1 + 0x364) == 0) && (1 < (int)param_3)) {
        *(undefined4 *)(param_1 + 0x364) = 1;
        if (*(int *)(param_1 + 0x508) != 0) {
          *(int *)(param_1 + 0x350) = (int)*(short *)(param_1 + 0x23e) + *(int *)(param_1 + 0x508);
          iVar21 = 1;
        }
      }
      iVar14 = iVar14 + *(int *)(param_1 + 0x23c + iVar21 * 4);
      *(undefined4 *)(param_1 + 0x368) = 1;
      param_3 = 0;
      if (*(int *)(param_1 + 0x360) != 0) {
        FUN_008afde0(*(int **)(param_1 + 0x340));
      }
      break;
    case 0x18: ;
      FUN_008b0440(*(int **)(param_1 + 0x340),local_30,local_38);
      iVar21 = 0;
      if (5 < (int)param_3) {
        local_24 = (uint *)0x6;
        do {
          iVar14 = iVar14 + *(int *)(param_1 + 0x23c + iVar21 * 4);
          iVar28 = iVar28 + *(int *)(param_1 + 0x240 + iVar21 * 4);
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                       (short)((uint)iVar28 >> 0x10),0);
          iVar14 = iVar14 + *(int *)(param_1 + 0x23c + (iVar21 + 2) * 4);
          iVar28 = iVar28 + *(int *)(param_1 + 0x240 + (iVar21 + 2) * 4);
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                       (short)((uint)iVar28 >> 0x10),0);
          iVar14 = iVar14 + *(int *)(param_1 + 0x23c + (iVar21 + 4) * 4);
          iVar28 = iVar28 + *(int *)(param_1 + 0x240 + (iVar21 + 4) * 4);
          local_24 = (uint *)((int)local_24 + 6);
          iVar21 = iVar21 + 6;
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                       (short)((uint)iVar28 >> 0x10),1);
        } while ((int)local_24 <= (int)param_3);
      }
      iVar28 = iVar28 + *(int *)(param_1 + 0x240 + iVar21 * 4);
      iVar14 = iVar14 + *(int *)(param_1 + 0x23c + iVar21 * 4);
      FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                   (short)((uint)iVar28 >> 0x10),1);
      param_3 = 0;
      *(undefined4 *)(param_1 + 0x360) = 1;
      break;
    case 0x19: ;
      FUN_008b0440(*(int **)(param_1 + 0x340),local_30,local_38);
      local_3c = 0;
      if (6 < (int)param_3) {
        local_14 = (undefined4 *)0x6;
        do {
          iVar14 = iVar14 + *(int *)(param_1 + 0x23c + local_3c * 4);
          iVar28 = iVar28 + *(int *)(param_1 + 0x240 + local_3c * 4);
          local_14 = (undefined4 *)((int)local_14 + 2);
          local_3c = local_3c + 2;
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                       (short)((uint)iVar28 >> 0x10),1);
        } while ((int)local_14 < (int)param_3);
      }
      iVar14 = iVar14 + *(int *)(param_1 + 0x23c + local_3c * 4);
      iVar28 = iVar28 + *(int *)(param_1 + 0x240 + local_3c * 4);
      FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                   (short)((uint)iVar28 >> 0x10),0);
      iVar14 = iVar14 + *(int *)(param_1 + 0x23c + (local_3c + 2) * 4);
      iVar28 = iVar28 + *(int *)(param_1 + 0x240 + (local_3c + 2) * 4);
      FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                   (short)((uint)iVar28 >> 0x10),0);
      iVar28 = iVar28 + *(int *)(param_1 + 0x240 + (local_3c + 4) * 4);
      iVar14 = iVar14 + *(int *)(param_1 + 0x23c + (local_3c + 4) * 4);
      FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                   (short)((uint)iVar28 >> 0x10),1);
      *(undefined4 *)(param_1 + 0x360) = 1;
      param_3 = 0;
      break;
    case 0x1a: ;
      FUN_008b0440(*(int **)(param_1 + 0x340),local_30,local_38);
      bVar32 = (param_3 & 1) != 0;
      if (bVar32) {
        iVar14 = iVar14 + *(int *)(param_1 + 0x23c);
      }
      uVar16 = (uint)bVar32;
      local_24 = (uint *)(uVar16 + 4);
      if ((int)local_24 <= (int)param_3) {
        piVar31 = (int *)(param_1 + 0x23c + uVar16 * 4);
        do {
          iVar21 = *piVar31;
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                       (short)((uint)(iVar28 + iVar21) >> 0x10),0);
          iVar14 = iVar14 + piVar31[1];
          iVar28 = iVar28 + iVar21 + piVar31[2];
          uVar33 = (undefined2)((uint)iVar14 >> 0x10);
          FUN_008b0320(*(int **)(param_1 + 0x340),uVar33,(short)((uint)iVar28 >> 0x10),0);
          iVar28 = iVar28 + piVar31[3];
          local_24 = (uint *)((int)local_24 + 4);
          piVar31 = piVar31 + 4;
          FUN_008b0320(*(int **)(param_1 + 0x340),uVar33,(short)((uint)iVar28 >> 0x10),1);
        } while ((int)local_24 <= (int)param_3);
      }
      *(undefined4 *)(param_1 + 0x360) = 1;
      param_3 = 0;
      break;
    case 0x1b: ;
      FUN_008b0440(*(int **)(param_1 + 0x340),local_30,local_38);
      bVar32 = (param_3 & 1) != 0;
      if (bVar32) {
        iVar28 = iVar28 + *(int *)(param_1 + 0x23c);
      }
      uVar16 = (uint)bVar32;
      local_24 = (uint *)(uVar16 + 4);
      if ((int)local_24 <= (int)param_3) {
        piVar31 = (int *)(param_1 + 0x23c + uVar16 * 4);
        do {
          iVar21 = *piVar31;
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)(iVar14 + iVar21) >> 0x10),
                       (short)((uint)iVar28 >> 0x10),0);
          iVar14 = iVar14 + iVar21 + piVar31[1];
          iVar28 = iVar28 + piVar31[2];
          uVar33 = (undefined2)((uint)iVar28 >> 0x10);
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),uVar33,0);
          iVar14 = iVar14 + piVar31[3];
          local_24 = (uint *)((int)local_24 + 4);
          piVar31 = piVar31 + 4;
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),uVar33,1);
        } while ((int)local_24 <= (int)param_3);
      }
      *(undefined4 *)(param_1 + 0x360) = 1;
      param_3 = 0;
      break;
    case 0x1c: ;
      if (*param_2 == 0) {
        iVar21 = param_2[0x87];
        param_2[0x87] = iVar21 + 1;
        iVar21 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar21,1);
        if (iVar21 < 0) {
          PrimeT2KInputStream(param_2[0x8b],0x2728);
          uVar10 = 0;
        }
        else {
          uVar10 = (undefined1)param_2[3];
        }
      }
      else if (param_2[1] == 0) {
        uVar10 = *(undefined1 *)(param_2[0x87] + *param_2);
        param_2[0x87] = param_2[0x87] + 1;
      }
      else {
        if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
          FUN_008cc0b0(param_2);
        }
        uVar10 = *(undefined1 *)((*param_2 - param_2[0x86]) + -1 + param_2[0x87] + 1);
        param_2[0x87] = param_2[0x87] + 1;
      }
      if (*param_2 == 0) {
        iVar21 = param_2[0x87];
        param_2[0x87] = iVar21 + 1;
        iVar21 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar21,1);
        if (iVar21 < 0) {
          PrimeT2KInputStream(param_2[0x8b],0x2728);
          uVar11 = 0;
        }
        else {
          uVar11 = (undefined1)param_2[3];
        }
      }
      else if (param_2[1] == 0) {
        uVar11 = *(undefined1 *)(param_2[0x87] + *param_2);
        param_2[0x87] = param_2[0x87] + 1;
      }
      else {
        if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
          FUN_008cc0b0(param_2);
        }
        uVar11 = *(undefined1 *)((*param_2 - param_2[0x86]) + -1 + param_2[0x87] + 1);
        param_2[0x87] = param_2[0x87] + 1;
      }
      if ((int)param_3 < 0x40) {
        *(uint *)(param_1 + 0x23c + param_3 * 4) = (uint)CONCAT11(uVar10,uVar11) << 0x10;
        param_3 = param_3 + 1;
      }
      break;
    case 0x1e: ;
      FUN_008b0440(*(int **)(param_1 + 0x340),local_30,local_38);
      if (3 < (int)param_3) {
        local_3c = 4;
        local_34 = 1;
        piVar31 = (int *)(param_1 + 0x23c);
        do {
          iVar21 = *piVar31;
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)local_30,
                       (short)((uint)(iVar28 + iVar21) >> 0x10),0);
          iVar23 = piVar31[1];
          iVar28 = iVar28 + iVar21 + piVar31[2];
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)(iVar14 + iVar23) >> 0x10),
                       (short)((uint)iVar28 >> 0x10),0);
          iVar14 = iVar14 + iVar23 + piVar31[3];
          piVar30 = piVar31 + 4;
          iVar21 = local_3c + 4;
          uVar16 = local_34 + 4;
          if (local_34 + 4 == param_3) {
            iVar28 = iVar28 + *piVar30;
            piVar30 = piVar31 + 5;
            iVar21 = local_3c + 5;
            uVar16 = local_34 + 5;
          }
          local_34 = uVar16;
          local_3c = iVar21;
          uVar33 = (undefined2)((uint)iVar28 >> 0x10);
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),uVar33,1);
          if ((int)param_3 < local_3c) break;
          iVar21 = *piVar30;
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)(iVar14 + iVar21) >> 0x10),uVar33,0)
          ;
          iVar14 = iVar14 + iVar21 + piVar30[1];
          iVar21 = piVar30[2];
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                       (short)((uint)(iVar28 + iVar21) >> 0x10),0);
          iVar28 = iVar28 + iVar21 + piVar30[3];
          piVar31 = piVar30 + 4;
          iVar21 = local_3c + 4;
          uVar16 = local_34 + 4;
          if (local_34 + 4 == param_3) {
            iVar14 = iVar14 + *piVar31;
            piVar31 = piVar30 + 5;
            iVar21 = local_3c + 5;
            uVar16 = local_34 + 5;
          }
          local_34 = uVar16;
          local_3c = iVar21;
          local_30 = iVar14 >> 0x10;
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                       (short)((uint)iVar28 >> 0x10),1);
        } while (local_3c <= (int)param_3);
      }
      *(undefined4 *)(param_1 + 0x360) = 1;
      param_3 = 0;
      break;
    case 0x1f: ;
      FUN_008b0440(*(int **)(param_1 + 0x340),local_30,local_38);
      if (3 < (int)param_3) {
        local_3c = 4;
        local_34 = 1;
        piVar31 = (int *)(param_1 + 0x23c);
        do {
          iVar21 = *piVar31;
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)(iVar14 + iVar21) >> 0x10),
                       (short)local_38,0);
          iVar14 = iVar14 + iVar21 + piVar31[1];
          iVar21 = piVar31[2];
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                       (short)((uint)(iVar28 + iVar21) >> 0x10),0);
          iVar28 = iVar28 + iVar21 + piVar31[3];
          piVar30 = piVar31 + 4;
          iVar21 = local_3c + 4;
          uVar16 = local_34 + 4;
          if (local_34 + 4 == param_3) {
            iVar14 = iVar14 + *piVar30;
            piVar30 = piVar31 + 5;
            iVar21 = local_3c + 5;
            uVar16 = local_34 + 5;
          }
          local_34 = uVar16;
          local_3c = iVar21;
          uVar33 = (undefined2)((uint)iVar14 >> 0x10);
          FUN_008b0320(*(int **)(param_1 + 0x340),uVar33,(short)((uint)iVar28 >> 0x10),1);
          if ((int)param_3 < local_3c) break;
          iVar21 = *piVar30;
          FUN_008b0320(*(int **)(param_1 + 0x340),uVar33,(short)((uint)(iVar28 + iVar21) >> 0x10),0)
          ;
          iVar23 = piVar30[1];
          iVar28 = iVar28 + iVar21 + piVar30[2];
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)(iVar14 + iVar23) >> 0x10),
                       (short)((uint)iVar28 >> 0x10),0);
          iVar14 = iVar14 + iVar23 + piVar30[3];
          piVar31 = piVar30 + 4;
          iVar21 = local_3c + 4;
          uVar16 = local_34 + 4;
          if (local_34 + 4 == param_3) {
            iVar28 = iVar28 + *piVar31;
            piVar31 = piVar30 + 5;
            iVar21 = local_3c + 5;
            uVar16 = local_34 + 5;
          }
          local_34 = uVar16;
          local_3c = iVar21;
          local_38 = iVar28 >> 0x10;
          FUN_008b0320(*(int **)(param_1 + 0x340),(short)((uint)iVar14 >> 0x10),
                       (short)((uint)iVar28 >> 0x10),1);
        } while (local_3c <= (int)param_3);
      }
      *(undefined4 *)(param_1 + 0x360) = 1;
      param_3 = 0;
    }
switchD_008bb647_caseD_2: ;
    uVar16 = tsi_DeletePFRClass((int)param_2);
  } while( true );
}

// FUN_008bdb70 @ 0x008bdb70 (SporeApp(V2).c:747966)
void FUN_008bdb70(int *param_1)
{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)param_1[0xdd];
    if (piVar1 != (int *)0x0) {
      FUN_008d1440(*piVar1,piVar1[3]);
      FUN_008d1440(*piVar1,(int)piVar1);
    }
    FUN_008d1440(*param_1,param_1[0xf4]);
    piVar1 = (int *)param_1[0xde];
    if (piVar1 != (int *)0x0) {
      FUN_008d1440(*piVar1,piVar1[3]);
      FUN_008d1440(*piVar1,(int)piVar1);
    }
    piVar1 = (int *)param_1[0x13b];
    if (piVar1 != (int *)0x0) {
      FUN_008d1440(*piVar1,piVar1[3]);
      FUN_008d1440(*piVar1,(int)piVar1);
    }
    piVar1 = (int *)param_1[0x13c];
    if (piVar1 != (int *)0x0) {
      FUN_008d1440(*piVar1,piVar1[3]);
      FUN_008d1440(*piVar1,(int)piVar1);
    }
    piVar1 = (int *)param_1[0x13e];
    if (piVar1 != (int *)0x0) {
      FUN_008d1440(*piVar1,piVar1[3]);
      FUN_008d1440(*piVar1,(int)piVar1);
    }
    piVar1 = (int *)param_1[0x143];
    if (piVar1 != (int *)0x0) {
      FUN_008d1440(*piVar1,piVar1[3]);
      FUN_008d1440(*piVar1,(int)piVar1);
    }
    FUN_008d1cb0((int *)param_1[0x85]);
    FUN_008d1cb0((int *)param_1[0x86]);
    FUN_008d1440(*param_1,param_1[0x84]);
    FUN_008d1440(*param_1,(int)param_1);
  }
  return;
}

// FUN_008bdca0 @ 0x008bdca0 (SporeApp(V2).c:748013) [ci_lift, partial_var, regvars]
int FUN_008bdca0_ghidra(int *param_1, uint param_2_)
{
  ushort param_2 = (ushort)param_2_;
  ushort uVar1;
  short sVar2;
  short *psVar3;
  ushort *puVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  short sVar10;
  uint uStack00000014;
  short sStack00000018;
  undefined2 *in_stack_0000001c;
  ushort *in_stack_00000020;
  
  uVar1 = *(ushort *)(param_1[0x13e] + 0x10);
  piVar5 = FUN_008b0480(*param_1,0,0,0,0);
  uVar6 = (uint)param_2;
  param_1[0xd0] = (int)piVar5;
  *(undefined2 *)(piVar5 + 0xd) = 3;
  param_1[0xcf] = 0;
  if (uVar6 < uVar1) {
    param_1[0xd4] = param_1[0x141];
    param_1[0xd3] = 0;
    param_1[0xd5] = 0;
    param_1[0xd6] = 0;
    param_1[0xd1] = 0;
    param_1[0xd2] = 0;
    param_1[0xd7] = 0;
    param_1[0xd8] = 0;
    param_1[0xd9] = 0;
    param_1[0xda] = 0;
    iVar7 = *(int *)(param_1[0x13e] + 0xc);
    iVar8 = *(int *)(iVar7 + 4 + uVar6 * 4);
    iVar7 = *(int *)(iVar7 + uVar6 * 4);
    Seek_InputStream_1c6d70(param_1[1],*(int *)(param_1[0x13e] + 4) + iVar7);
    FUN_008bb550((int)param_1,(int *)param_1[1],iVar8 - iVar7,0);
    FUN_008afde0((int *)param_1[0xd0]);
    iVar8 = (int)*(short *)(param_1[0xd0] + 0x38);
    psVar3 = *(short **)(param_1[0xd0] + 0x44);
    sVar10 = *psVar3;
    iVar7 = 1;
    if (1 < iVar8) {
      do {
        sVar2 = psVar3[iVar7];
        if (sVar2 < sVar10) {
          sVar10 = sVar2;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar8);
    }
    param_1[0xd5] = (int)sVar10;
  }
  iVar7 = param_1[0xd0];
  *(undefined2 *)(*(int *)(iVar7 + 0x48) + *(short *)(iVar7 + 0x38) * 2) = 0;
  *(undefined2 *)(*(int *)(iVar7 + 0x44) + *(short *)(iVar7 + 0x38) * 2) = 0;
  *(short *)(*(int *)(iVar7 + 0x48) + 2 + *(short *)(iVar7 + 0x38) * 2) = (short)param_1[0xd3];
  *(short *)(*(int *)(iVar7 + 0x44) + 2 + *(short *)(iVar7 + 0x38) * 2) = (short)param_1[0xd4];
  *in_stack_0000001c = (short)param_1[0xd4];
  iVar8 = (int)*(short *)(iVar7 + 0x38);
  sVar10 = *(short *)(*(int *)(iVar7 + 0x44) + 2 + iVar8 * 2);
  sVar2 = *(short *)(*(int *)(iVar7 + 0x44) + iVar8 * 2);
  puVar4 = *(ushort **)(iVar7 + 0x48);
  sStack00000018 = (uint)*puVar4;
  uStack00000014 = 1;
  if (1 < iVar8) {
    do {
      if (sStack00000018 < (short)puVar4[uStack00000014]) {
        sStack00000018 = (uint)puVar4[uStack00000014];
      }
      uStack00000014 = uStack00000014 + 1;
    } while ((int)uStack00000014 < (int)*(short *)(iVar7 + 0x38));
  }
  uVar1 = *(ushort *)(param_1 + 0x87);
  uStack00000014 = (uint)uVar1;
  puVar4[*(short *)(iVar7 + 0x38) + 2] = uVar1 / 10 + (short)sStack00000018;
  uVar9 = (undefined2)((int)sVar10 + (int)sVar2 >> 1);
  *(undefined2 *)(*(int *)(iVar7 + 0x44) + 4 + *(short *)(iVar7 + 0x38) * 2) = uVar9;
  puVar4[*(short *)(iVar7 + 0x38) + 3] = puVar4[*(short *)(iVar7 + 0x38) + 2] - uVar1;
  *(undefined2 *)(*(int *)(iVar7 + 0x44) + 6 + *(short *)(iVar7 + 0x38) * 2) = uVar9;
  *in_stack_00000020 = uVar1;
  param_1[0xd0] = 0;
  FUN_008b6920(iVar7);
  return iVar7;
}

// FUN_008bdec0 @ 0x008bdec0 (SporeApp(V2).c:748104) [ci_lift, regvars, unknown_ret]
undefined4 FUN_008bdec0_ghidra(int param_1)
{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  int unaff_ESI;
  int local_c;
  int local_4;
  
  iVar3 = param_1;
  do {
    do {
      iVar3 = iVar3 / 2;
      if (iVar3 < 1) {
        return GHIDRA_UNKNOWN_RET;
      }
    } while (param_1 <= iVar3);
    puVar6 = (ushort *)(unaff_ESI + iVar3 * 4);
    local_4 = param_1 - iVar3;
    local_c = 0;
    iVar4 = local_c;
    puVar5 = puVar6;
joined_r0x008bdf02: ;
    do {
      if (-1 < iVar4) {
        uVar1 = *(ushort *)(unaff_ESI + iVar4 * 4);
        if (*puVar6 < uVar1) {
          uVar2 = *(ushort *)(unaff_ESI + 2 + iVar4 * 4);
          *(ushort *)(unaff_ESI + iVar4 * 4) = *puVar6;
          *(ushort *)(unaff_ESI + 2 + iVar4 * 4) = puVar6[1];
          *puVar6 = uVar1;
          puVar6[1] = uVar2;
          puVar6 = puVar6 + iVar3 * -2;
          iVar4 = iVar4 - iVar3;
          goto joined_r0x008bdf02;
        }
      }
      iVar4 = local_c + 1;
      puVar6 = puVar5 + 2;
      local_4 = local_4 + -1;
      local_c = iVar4;
      puVar5 = puVar6;
    } while (local_4 != 0);
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008be080 @ 0x008be080 (SporeApp(V2).c:748233) [ci_lift, regvars]
void FUN_008be080_ghidra(void)
{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *unaff_ESI;
  
  unaff_ESI[3] = (uint)*(ushort *)(unaff_ESI[0x13e] + 0x10);
  iVar2 = util_FixDiv_204930(0x3e80000,unaff_ESI[0x136]);
  uVar3 = unaff_ESI[0x136];
  unaff_ESI[0x87] = iVar2 >> 0x10;
  iVar2 = util_FixDiv_204930(uVar3,uVar3);
  unaff_ESI[0x136] = iVar2;
  iVar2 = util_FixDiv_204930(unaff_ESI[0x137],uVar3);
  unaff_ESI[0x137] = iVar2;
  iVar2 = util_FixDiv_204930(unaff_ESI[0x138],uVar3);
  unaff_ESI[0x138] = iVar2;
  iVar2 = util_FixDiv_204930(unaff_ESI[0x139],uVar3);
  unaff_ESI[0x139] = iVar2;
  unaff_ESI[0x88] = 0;
  unaff_ESI[0x89] = 0x7fff;
  unaff_ESI[0x8a] = 0x7fff;
  unaff_ESI[0x8d] = unaff_ESI[0xe8];
  uVar3 = FUN_008bdfe0((int)unaff_ESI,0x66);
  uVar4 = FUN_008bdfe0((int)unaff_ESI,0x67);
  if ((unaff_ESI[0x89] == 0x7fff) && ((ushort)uVar3 != 0)) {
    piVar5 = (int *)FUN_008bdca0(unaff_ESI,(ushort)uVar3);
    if (piVar5 != (int *)0x0) {
      sVar1 = FUN_008b68c0();
      unaff_ESI[0x89] = (int)sVar1;
      FUN_008b0280(piVar5);
    }
  }
  if ((unaff_ESI[0x8a] == 0x7fff) && ((ushort)uVar4 != 0)) {
    piVar5 = (int *)FUN_008bdca0(unaff_ESI,(ushort)uVar4);
    if (piVar5 != (int *)0x0) {
      sVar1 = FUN_008b68f0();
      unaff_ESI[0x8a] = (int)sVar1;
      FUN_008b0280(piVar5);
    }
  }
  unaff_ESI[0x8c] = unaff_ESI[0x87];
  unaff_ESI[0x88] = 0x20;
  if (unaff_ESI[0x89] == 0x7fff) {
    unaff_ESI[0x89] = 0x2ee;
  }
  if (unaff_ESI[0x8a] == 0x7fff) {
    unaff_ESI[0x8a] = -0xfa;
  }
  iVar2 = (unaff_ESI[0x87] - unaff_ESI[0x89]) + unaff_ESI[0x8a];
  unaff_ESI[0x8b] = iVar2;
  if (iVar2 < 0) {
    unaff_ESI[0x8b] = 0;
  }
  return;
}

// FUN_008be220 @ 0x008be220 (SporeApp(V2).c:748295) [ci_lift]
undefined2 FUN_008be220_ghidra(int *param_1, uint param_2_)
{
  ushort param_2 = (ushort)param_2_;
  int *piVar1;
  undefined2 uVar2;
  
  piVar1 = (int *)FUN_008bdca0(param_1,param_2);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    FUN_008b0280(piVar1);
    uVar2 = GHIDRA_PART(ushort, param_1, 0);
  }
  return uVar2;
}

// FUN_008be260 @ 0x008be260 (SporeApp(V2).c:748312) [ci_lift, code_label, vcall_unknown_this]
void FUN_008be260_ghidra(int *param_1)
{
  extern uint LAB_008be59c();
  int iVar1;
  char cVar2;
  int *piVar3;
  short sVar4;
  ushort uVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  undefined2 *puVar8;
  int iVar9;
  byte bVar10;
  byte bVar11;
  int iVar12;
  ushort *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  short *psVar17;
  char cVar18;
  short *psVar19;
  short sVar20;
  int *piVar21;
  int local_8;
  
  piVar3 = param_1;
  uVar5 = *(ushort *)(param_1[0x13e] + 0x10);
  param_1[3] = (uint)uVar5;
  puVar7 = tsi_AllocMem_1c6320(*param_1,(uint)uVar5 * 4);
  param_1[0x84] = (int)puVar7;
  piVar21 = param_1 + 4;
  for (iVar12 = 0x80; iVar12 != 0; iVar12 = iVar12 + -1) {
    *piVar21 = -1;
    piVar21 = piVar21 + 1;
  }
  iVar12 = param_1[0xec];
  if (iVar12 < 3) {
    puVar13 = (ushort *)0x0;
    if (iVar12 == 0) {
      puVar13 = &DAT_014350e4;
    }
    else if (iVar12 == 1) {
      puVar13 = &DAT_014350f0;
    }
    else if (iVar12 == 2) {
      puVar13 = &DAT_01435138;
    }
    *(undefined2 *)(param_1[0x84] + 2) = 0;
    *(undefined2 *)param_1[0x84] = 0;
    iVar12 = 1;
    if (1 < param_1[3]) {
      do {
        uVar5 = puVar13[1];
        if ((*puVar13 == 0) && (uVar5 == 0)) break;
        uVar14 = (uint)*puVar13;
        if (uVar14 <= uVar5) {
          do {
            if (param_1[3] <= iVar12) break;
            *(short *)(param_1[0x84] + 2 + iVar12 * 4) = (short)iVar12;
            *(short *)(param_1[0x84] + iVar12 * 4) = (short)uVar14;
            uVar14 = uVar14 + 1;
            iVar12 = iVar12 + 1;
          } while ((int)uVar14 <= (int)(uint)uVar5);
        }
        puVar13 = puVar13 + 2;
      } while (iVar12 < param_1[3]);
    }
  }
  else {
    Seek_InputStream_1c6d70(param_1[1],param_1[2] + iVar12);
    piVar21 = (int *)param_1[1];
    iVar12 = piVar21[0x87];
    if (*piVar21 == 0) {
      piVar21[0x87] = iVar12 + 1;
      iVar9 = param_1[1];
      iVar12 = (**(code **)(iVar9 + 4))(*(undefined4 *)(iVar9 + 8),iVar9 + 0xc,iVar12,1);
      if (iVar12 < 0) {
        PrimeT2KInputStream(*(int *)(param_1[1] + 0x22c),0x2728);
        cVar18 = '\0';
      }
      else {
        cVar18 = *(char *)(param_1[1] + 0xc);
      }
    }
    else if (piVar21[1] == 0) {
      cVar18 = *(char *)(iVar12 + *piVar21);
      piVar21[0x87] = piVar21[0x87] + 1;
    }
    else {
      if ((uint)piVar21[0x85] < (iVar12 - piVar21[0x86]) + 1U) {
        FUN_008cc0b0(piVar21);
      }
      piVar21 = (int *)param_1[1];
      cVar18 = *(char *)((piVar21[0x87] - piVar21[0x86]) + *piVar21);
      piVar21[0x87] = piVar21[0x87] + 1;
    }
    *(undefined2 *)(param_1[0x84] + 2) = 0;
    *(undefined2 *)param_1[0x84] = 0;
    iVar12 = 1;
    if (cVar18 == '\0') {
      if (1 < param_1[3]) {
        do {
          uVar6 = FUN_008cc190((int *)param_1[1]);
          *(short *)(param_1[0x84] + 2 + iVar12 * 4) = (short)iVar12;
          *(undefined2 *)(param_1[0x84] + iVar12 * 4) = uVar6;
          iVar12 = iVar12 + 1;
        } while (iVar12 < param_1[3]);
      }
    }
    else if (((cVar18 == '\x01') || (cVar18 == '\x02')) && (1 < param_1[3])) {
      do {
        sVar4 = FUN_008cc190((int *)param_1[1]);
        if (cVar18 == '\x01') {
          piVar21 = (int *)param_1[1];
          if (*piVar21 == 0) {
            iVar9 = piVar21[0x87];
            piVar21[0x87] = iVar9 + 1;
            iVar1 = param_1[1];
            iVar9 = (**(code **)(iVar1 + 4))(*(undefined4 *)(iVar1 + 8),iVar1 + 0xc,iVar9,1);
            if (iVar9 < 0) {
              PrimeT2KInputStream(*(int *)(param_1[1] + 0x22c),0x2728);
              uVar14 = 0;
            }
            else {
              uVar14 = (uint)*(byte *)(param_1[1] + 0xc);
            }
          }
          else if (piVar21[1] == 0) {
            bVar10 = *(byte *)(piVar21[0x87] + *piVar21);
            piVar21[0x87] = piVar21[0x87] + 1;
            uVar14 = (uint)bVar10;
          }
          else {
            if ((uint)piVar21[0x85] < (piVar21[0x87] - piVar21[0x86]) + 1U) {
              FUN_008cc0b0(piVar21);
            }
            piVar21 = (int *)param_1[1];
            uVar14 = (uint)*(byte *)((piVar21[0x87] - piVar21[0x86]) + *piVar21);
            piVar21[0x87] = piVar21[0x87] + 1;
          }
        }
        else {
          uVar5 = FUN_008cc190((int *)param_1[1]);
          uVar14 = (uint)uVar5;
        }
        iVar9 = 0;
        do {
          if (param_1[3] <= iVar12) goto LAB_008be59c;
          *(short *)(param_1[0x84] + 2 + iVar12 * 4) = (short)iVar12;
          *(short *)(param_1[0x84] + iVar12 * 4) = sVar4 + (short)iVar9;
          iVar9 = iVar9 + 1;
          iVar12 = iVar12 + 1;
        } while (iVar9 <= (int)uVar14);
      } while (iVar12 < param_1[3]);
    }
  }
LAB_008be59c: ;
  if ((char)param_1[0x13a] == '\0') {
    if (param_1[0xed] < 2) {
      puVar8 = &DAT_01435198;
      if (param_1[0xed] != 0) {
        puVar8 = &DAT_01435288;
      }
      psVar19 = puVar8 + 2;
      do {
        sVar4 = *psVar19;
        psVar17 = psVar19 + 1;
        uVar5 = psVar19[-1];
        uVar14 = (uint)uVar5;
        puVar13 = (ushort *)(psVar19 + -2);
        psVar19 = psVar19 + 4;
        if (sVar4 == *psVar17) {
          uVar16 = (uint)*puVar13;
          if (uVar16 <= uVar14) {
            uVar14 = (uVar14 - uVar16) + 1;
            psVar17 = (short *)((int)param_1 + uVar16 * 2 + 0x10);
            for (uVar15 = uVar14 >> 1; uVar15 != 0; uVar15 = uVar15 - 1) {
              *(uint *)psVar17 = CONCAT22(sVar4,sVar4);
              psVar17 = psVar17 + 2;
            }
            for (uVar14 = (uint)((uVar14 & 1) != 0); uVar14 != 0; uVar14 = uVar14 - 1) {
              *psVar17 = sVar4;
              psVar17 = psVar17 + 1;
            }
          }
        }
        else {
          uVar16 = (uint)*puVar13;
          sVar20 = 0;
          if (uVar16 <= uVar14) {
            psVar17 = (short *)((int)param_1 + uVar16 * 2 + 0x10);
            iVar12 = (uVar14 - uVar16) + 1;
            do {
              *psVar17 = sVar20 + sVar4;
              psVar17 = psVar17 + 1;
              sVar20 = sVar20 + 1;
              iVar12 = iVar12 + -1;
            } while (iVar12 != 0);
          }
        }
      } while (uVar5 < 0xff);
      goto LAB_008bec5b;
    }
    Seek_InputStream_1c6d70(param_1[1],param_1[0xed] + param_1[2]);
    piVar21 = (int *)param_1[1];
    iVar12 = piVar21[0x87];
    if (*piVar21 == 0) {
      piVar21[0x87] = iVar12 + 1;
      iVar9 = param_1[1];
      iVar12 = (**(code **)(iVar9 + 4))(*(undefined4 *)(iVar9 + 8),iVar9 + 0xc,iVar12,1);
      if (-1 < iVar12) {
        bVar10 = *(byte *)(param_1[1] + 0xc);
        goto LAB_008be707;
      }
      PrimeT2KInputStream(*(int *)(param_1[1] + 0x22c),0x2728);
      param_1 = (int *)0x0;
    }
    else if (piVar21[1] == 0) {
      bVar10 = *(byte *)(iVar12 + *piVar21);
      piVar21[0x87] = piVar21[0x87] + 1;
  LAB_008be707: ;
      param_1 = (int *)(uint)bVar10;
    }
    else {
      if ((uint)piVar21[0x85] < (iVar12 - piVar21[0x86]) + 1U) {
        FUN_008cc0b0(piVar21);
      }
      piVar21 = (int *)param_1[1];
      param_1 = (int *)(uint)*(byte *)((piVar21[0x87] - piVar21[0x86]) + *piVar21);
      piVar21[0x87] = piVar21[0x87] + 1;
    }
    if (((uint)param_1 & 0x7f) == 0) {
      piVar21 = (int *)piVar3[1];
      if (*piVar21 == 0) {
        iVar12 = piVar21[0x87];
        piVar21[0x87] = iVar12 + 1;
        iVar9 = piVar3[1];
        iVar12 = (**(code **)(iVar9 + 4))(*(undefined4 *)(iVar9 + 8),iVar9 + 0xc,iVar12,1);
        if (iVar12 < 0) {
          PrimeT2KInputStream(*(int *)(piVar3[1] + 0x22c),0x2728);
          bVar10 = 0;
        }
        else {
          bVar10 = *(byte *)(piVar3[1] + 0xc);
        }
      }
      else if (piVar21[1] == 0) {
        bVar10 = *(byte *)(piVar21[0x87] + *piVar21);
        piVar21[0x87] = piVar21[0x87] + 1;
      }
      else {
        if ((uint)piVar21[0x85] < (piVar21[0x87] - piVar21[0x86]) + 1U) {
          FUN_008cc0b0(piVar21);
        }
        piVar21 = (int *)piVar3[1];
        bVar10 = *(byte *)((piVar21[0x87] - piVar21[0x86]) + *piVar21);
        piVar21[0x87] = piVar21[0x87] + 1;
      }
      iVar12 = 0;
      if (bVar10 != 0) {
        do {
          piVar21 = (int *)piVar3[1];
          if (*piVar21 == 0) {
            iVar9 = piVar21[0x87];
            piVar21[0x87] = iVar9 + 1;
            iVar1 = piVar3[1];
            iVar9 = (**(code **)(iVar1 + 4))(*(undefined4 *)(iVar1 + 8),iVar1 + 0xc,iVar9,1);
            if (iVar9 < 0) {
              PrimeT2KInputStream(*(int *)(piVar3[1] + 0x22c),0x2728);
              bVar11 = 0;
            }
            else {
              bVar11 = *(byte *)(piVar3[1] + 0xc);
            }
          }
          else if (piVar21[1] == 0) {
            bVar11 = *(byte *)(piVar21[0x87] + *piVar21);
            piVar21[0x87] = piVar21[0x87] + 1;
          }
          else {
            if ((uint)piVar21[0x85] < (piVar21[0x87] - piVar21[0x86]) + 1U) {
              FUN_008cc0b0(piVar21);
            }
            piVar21 = (int *)piVar3[1];
            bVar11 = *(byte *)((piVar21[0x87] - piVar21[0x86]) + *piVar21);
            piVar21[0x87] = piVar21[0x87] + 1;
          }
          iVar9 = iVar12 * 4;
          iVar12 = iVar12 + 1;
          *(undefined2 *)((int)piVar3 + (uint)bVar11 * 2 + 0x10) =
               *(undefined2 *)(piVar3[0x84] + 4 + iVar9);
        } while (iVar12 < (int)(uint)bVar10);
      }
    }
    else if (((byte)param_1 & 0x7f) == 1) {
      piVar21 = (int *)piVar3[1];
      iVar12 = 0;
      if (*piVar21 == 0) {
        iVar9 = piVar21[0x87];
        piVar21[0x87] = iVar9 + 1;
        iVar1 = piVar3[1];
        iVar9 = (**(code **)(iVar1 + 4))(*(undefined4 *)(iVar1 + 8),iVar1 + 0xc,iVar9,1);
        if (iVar9 < 0) {
          PrimeT2KInputStream(*(int *)(piVar3[1] + 0x22c),0x2728);
          bVar10 = 0;
        }
        else {
          bVar10 = *(byte *)(piVar3[1] + 0xc);
        }
      }
      else if (piVar21[1] == 0) {
        bVar10 = *(byte *)(piVar21[0x87] + *piVar21);
        piVar21[0x87] = piVar21[0x87] + 1;
      }
      else {
        if ((uint)piVar21[0x85] < (piVar21[0x87] - piVar21[0x86]) + 1U) {
          FUN_008cc0b0(piVar21);
        }
        piVar21 = (int *)piVar3[1];
        bVar10 = *(byte *)((piVar21[0x87] - piVar21[0x86]) + *piVar21);
        piVar21[0x87] = piVar21[0x87] + 1;
      }
      local_8 = 0;
      if (bVar10 != 0) {
        do {
          if (0xfe < iVar12) break;
          piVar21 = (int *)piVar3[1];
          iVar9 = piVar21[0x87];
          if (*piVar21 == 0) {
            piVar21[0x87] = iVar9 + 1;
            iVar1 = piVar3[1];
            iVar9 = (**(code **)(iVar1 + 4))(*(undefined4 *)(iVar1 + 8),iVar1 + 0xc,iVar9,1);
            if (iVar9 < 0) {
              PrimeT2KInputStream(*(int *)(piVar3[1] + 0x22c),0x2728);
              cVar18 = '\0';
            }
            else {
              cVar18 = *(char *)(piVar3[1] + 0xc);
            }
          }
          else if (piVar21[1] == 0) {
            cVar18 = *(char *)(iVar9 + *piVar21);
            piVar21[0x87] = piVar21[0x87] + 1;
          }
          else {
            if ((uint)piVar21[0x85] < (iVar9 - piVar21[0x86]) + 1U) {
              FUN_008cc0b0(piVar21);
            }
            piVar21 = (int *)piVar3[1];
            cVar18 = *(char *)((piVar21[0x87] - piVar21[0x86]) + *piVar21);
            piVar21[0x87] = piVar21[0x87] + 1;
          }
          piVar21 = (int *)piVar3[1];
          if (*piVar21 == 0) {
            iVar9 = piVar21[0x87];
            piVar21[0x87] = iVar9 + 1;
            iVar1 = piVar3[1];
            iVar9 = (**(code **)(iVar1 + 4))(*(undefined4 *)(iVar1 + 8),iVar1 + 0xc,iVar9,1);
            if (iVar9 < 0) {
              PrimeT2KInputStream(*(int *)(piVar3[1] + 0x22c),0x2728);
              bVar11 = 0;
            }
            else {
              bVar11 = *(byte *)(piVar3[1] + 0xc);
            }
          }
          else if (piVar21[1] == 0) {
            bVar11 = *(byte *)(piVar21[0x87] + *piVar21);
            piVar21[0x87] = piVar21[0x87] + 1;
          }
          else {
            if ((uint)piVar21[0x85] < (piVar21[0x87] - piVar21[0x86]) + 1U) {
              FUN_008cc0b0(piVar21);
            }
            piVar21 = (int *)piVar3[1];
            bVar11 = *(byte *)((piVar21[0x87] - piVar21[0x86]) + *piVar21);
            piVar21[0x87] = piVar21[0x87] + 1;
          }
          iVar9 = 0;
          do {
            if (0xfe < iVar12) break;
            iVar1 = iVar12 * 4;
            cVar2 = (char)iVar9;
            iVar12 = iVar12 + 1;
            iVar9 = iVar9 + 1;
            *(undefined2 *)((int)piVar3 + (uint)(byte)(cVar2 + cVar18) * 2 + 0x10) =
                 *(undefined2 *)(piVar3[0x84] + 4 + iVar1);
          } while (iVar9 <= (int)(uint)bVar11);
          local_8 = local_8 + 1;
        } while (local_8 < (int)(uint)bVar10);
      }
    }
    if (((uint)param_1 & 0x80) != 0) {
      piVar21 = (int *)piVar3[1];
      if (*piVar21 == 0) {
        iVar12 = piVar21[0x87];
        piVar21[0x87] = iVar12 + 1;
        iVar9 = piVar3[1];
        iVar12 = (**(code **)(iVar9 + 4))(*(undefined4 *)(iVar9 + 8),iVar9 + 0xc,iVar12,1);
        if (iVar12 < 0) {
          PrimeT2KInputStream(*(int *)(piVar3[1] + 0x22c),0x2728);
          bVar10 = 0;
        }
        else {
          bVar10 = *(byte *)(piVar3[1] + 0xc);
        }
      }
      else if (piVar21[1] == 0) {
        bVar10 = *(byte *)(piVar21[0x87] + *piVar21);
        piVar21[0x87] = piVar21[0x87] + 1;
      }
      else {
        if ((uint)piVar21[0x85] < (piVar21[0x87] - piVar21[0x86]) + 1U) {
          FUN_008cc0b0(piVar21);
        }
        piVar21 = (int *)piVar3[1];
        bVar10 = *(byte *)((piVar21[0x87] - piVar21[0x86]) + *piVar21);
        piVar21[0x87] = piVar21[0x87] + 1;
      }
      for (uVar14 = (uint)bVar10; uVar14 != 0; uVar14 = uVar14 - 1) {
        piVar21 = (int *)piVar3[1];
        iVar12 = piVar21[0x87];
        if (*piVar21 == 0) {
          piVar21[0x87] = iVar12 + 1;
          iVar9 = piVar3[1];
          iVar12 = (**(code **)(iVar9 + 4))(*(undefined4 *)(iVar9 + 8),iVar9 + 0xc,iVar12,1);
          if (iVar12 < 0) {
            PrimeT2KInputStream(*(int *)(piVar3[1] + 0x22c),0x2728);
            uVar16 = 0;
          }
          else {
            uVar16 = (uint)*(byte *)(piVar3[1] + 0xc);
          }
        }
        else if (piVar21[1] == 0) {
          uVar16 = (uint)*(byte *)(iVar12 + *piVar21);
          piVar21[0x87] = piVar21[0x87] + 1;
        }
        else {
          if ((uint)piVar21[0x85] < (iVar12 - piVar21[0x86]) + 1U) {
            FUN_008cc0b0(piVar21);
          }
          piVar21 = (int *)piVar3[1];
          uVar16 = (uint)*(byte *)((piVar21[0x87] - piVar21[0x86]) + *piVar21);
          piVar21[0x87] = piVar21[0x87] + 1;
        }
        uVar6 = FUN_008cc190((int *)piVar3[1]);
        *(undefined2 *)((int)piVar3 + uVar16 * 2 + 0x10) = uVar6;
      }
    }
  }
LAB_008bec5b: ;
  FUN_008bdec0(piVar3[3]);
  if ((char)piVar3[0x13a] != '\0') {
    *(undefined2 *)(piVar3 + 0x146) = *(undefined2 *)piVar3[0x84];
    *(undefined2 *)((int)piVar3 + 0x51a) = ((undefined2 *)piVar3[0x84])[piVar3[3] * 2 + -2];
  }
  return;
}

// FUN_008beca0 @ 0x008beca0 (SporeApp(V2).c:748774) [ci_lift, code_label, partial_var, regvars, reloc_const_lab]
#undef PTR_s__notdef_01434ac8
#define PTR_s__notdef_01434ac8 (*(undefined4 *)GIMG(0x1434ac8))
int * FUN_008beca0_ghidra(undefined *param_1, int param_2, int param_3_, int param_4)
{
  char param_3 = (char)param_3_;
  extern uint LAB_008bdab0();
  extern uint LAB_008bed5d();
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  int *in_EAX;
  int *piVar4;
  int *piVar5;
  int iVar6;
  byte *pbVar7;
  char cVar8;
  ushort *puVar9;
  uint uVar10;
  size_t sVar11;
  
  Seek_InputStream_1c6d70((int)in_EAX,param_4);
  if (*in_EAX == 0) {
    iVar6 = in_EAX[0x87];
    in_EAX[0x87] = iVar6 + 1;
    iVar6 = (*(code *)in_EAX[1])(in_EAX[2],in_EAX + 3,iVar6,1);
    if (-1 < iVar6) {
      cVar8 = (char)in_EAX[3];
      goto LAB_008bed4a;
    }
    PrimeT2KInputStream(in_EAX[0x8b],0x2728);
    cVar8 = '\0';
  }
  else {
    iVar6 = in_EAX[0x87];
    if (in_EAX[1] == 0) {
      cVar8 = *(char *)(iVar6 + *in_EAX);
      in_EAX[0x87] = iVar6 + 1;
    }
    else {
      if ((uint)in_EAX[0x85] < (iVar6 - in_EAX[0x86]) + 1U) {
        FUN_008cc0b0(in_EAX);
      }
      cVar8 = *(char *)((in_EAX[0x87] - in_EAX[0x86]) + *in_EAX);
      in_EAX[0x87] = in_EAX[0x87] + 1;
    }
LAB_008bed4a: ;
    if (cVar8 == '\x01') goto LAB_008bed5d;
  }
  PrimeT2KInputStream((int)param_1,0x2726);
LAB_008bed5d: ;
  piVar4 = tsi_AllocMem_1c6320((int)param_1,0x520);
  *piVar4 = (int)param_1;
  *(char *)((int)piVar4 + 0x36e) = cVar8;
  if (*in_EAX == 0) {
    iVar6 = in_EAX[0x87];
    in_EAX[0x87] = iVar6 + 1;
    iVar6 = (*(code *)in_EAX[1])(in_EAX[2],in_EAX + 3,iVar6,1);
    if (iVar6 < 0) {
      PrimeT2KInputStream(in_EAX[0x8b],0x2728);
      uVar3 = 0;
    }
    else {
      uVar3 = (undefined1)in_EAX[3];
    }
  }
  else if (in_EAX[1] == 0) {
    uVar3 = *(undefined1 *)(in_EAX[0x87] + *in_EAX);
    in_EAX[0x87] = in_EAX[0x87] + 1;
  }
  else {
    if ((uint)in_EAX[0x85] < (in_EAX[0x87] - in_EAX[0x86]) + 1U) {
      FUN_008cc0b0(in_EAX);
    }
    uVar3 = *(undefined1 *)((in_EAX[0x87] - in_EAX[0x86]) + *in_EAX);
    in_EAX[0x87] = in_EAX[0x87] + 1;
  }
  *(undefined1 *)((int)piVar4 + 0x36f) = uVar3;
  if (*in_EAX == 0) {
    iVar6 = in_EAX[0x87];
    in_EAX[0x87] = iVar6 + 1;
    iVar6 = (*(code *)in_EAX[1])(in_EAX[2],in_EAX + 3,iVar6,1);
    if (iVar6 < 0) {
      PrimeT2KInputStream(in_EAX[0x8b],0x2728);
      uVar3 = 0;
    }
    else {
      uVar3 = (undefined1)in_EAX[3];
    }
  }
  else if (in_EAX[1] == 0) {
    uVar3 = *(undefined1 *)(in_EAX[0x87] + *in_EAX);
    in_EAX[0x87] = in_EAX[0x87] + 1;
  }
  else {
    if ((uint)in_EAX[0x85] < (in_EAX[0x87] - in_EAX[0x86]) + 1U) {
      FUN_008cc0b0(in_EAX);
    }
    uVar3 = *(undefined1 *)((in_EAX[0x87] - in_EAX[0x86]) + *in_EAX);
    in_EAX[0x87] = in_EAX[0x87] + 1;
  }
  *(undefined1 *)(piVar4 + 0xdc) = uVar3;
  if (*in_EAX == 0) {
    iVar6 = in_EAX[0x87];
    in_EAX[0x87] = iVar6 + 1;
    iVar6 = (*(code *)in_EAX[1])(in_EAX[2],in_EAX + 3,iVar6,1);
    if (iVar6 < 0) {
      PrimeT2KInputStream(in_EAX[0x8b],0x2728);
      uVar3 = 0;
    }
    else {
      uVar3 = (undefined1)in_EAX[3];
    }
  }
  else if (in_EAX[1] == 0) {
    uVar3 = *(undefined1 *)(in_EAX[0x87] + *in_EAX);
    in_EAX[0x87] = in_EAX[0x87] + 1;
  }
  else {
    if ((uint)in_EAX[0x85] < (in_EAX[0x87] - in_EAX[0x86]) + 1U) {
      FUN_008cc0b0(in_EAX);
    }
    uVar3 = *(undefined1 *)((in_EAX[0x87] - in_EAX[0x86]) + *in_EAX);
    in_EAX[0x87] = in_EAX[0x87] + 1;
  }
  *(undefined1 *)((int)piVar4 + 0x371) = uVar3;
  piVar4[0x8e] = param_2;
  piVar4[2] = param_4;
  Seek_InputStream_1c6d70((int)in_EAX,(uint)*(byte *)(piVar4 + 0xdc) + param_4);
  piVar4[1] = (int)in_EAX;
  piVar5 = FUN_008bad10(param_1);
  piVar4[0xdd] = (int)piVar5;
  piVar5 = FUN_008bad10(param_1);
  piVar4[0xde] = (int)piVar5;
  piVar5 = FUN_008bad10(param_1);
  piVar4[0x13b] = (int)piVar5;
  piVar5 = FUN_008bad10(param_1);
  piVar4[0x13c] = (int)piVar5;
  if (*(ushort *)(piVar5 + 4) < 0x4d8) {
    piVar4[0x13d] = 0x6b;
  }
  else {
    piVar4[0x13d] = (-(uint)(*(ushort *)(piVar5 + 4) < 0x846c) & 0xffff846b) + 0x8000;
  }
  *(undefined2 *)(piVar4 + 0x146) = 0;
  piVar4[0x145] = 0;
  *(undefined2 *)((int)piVar4 + 0x51a) = 0xffff;
  FUN_008bb0d0(in_EAX,(int *)piVar4[0xde],(undefined2 *)(piVar4 + 0xdf));
  Seek_InputStream_1c6d70((int)in_EAX,piVar4[0xee] + piVar4[2]);
  piVar5 = FUN_008bad10(param_1);
  piVar4[0x13e] = (int)piVar5;
  FUN_008baf10((int)piVar4);
  piVar4[0x143] = 0;
  piVar4[0x144] = 0;
  if (piVar4[0x13f] != 0) {
    Seek_InputStream_1c6d70((int)in_EAX,piVar4[0x140]);
    piVar5 = FUN_008bad10(param_1);
    piVar4[0x143] = (int)piVar5;
    if (*(ushort *)(piVar5 + 4) < 0x4d8) {
      piVar4[0x144] = 0x6b;
    }
    else {
      piVar4[0x144] = (-(uint)(*(ushort *)(piVar5 + 4) < 0x846c) & 0xffff846b) + 0x8000;
    }
  }
  FUN_008be260(piVar4);
  FUN_008be080();
  piVar4[0x85] = 0;
  piVar4[0x86] = 0;
  if (param_3 == '\0') {
    piVar5 = C_0O_IMECDIKM_1CharStrings_5_AA(*piVar4,*(ushort *)(piVar4[0x13e] + 0x10) + 0x187,((int)LAB_008bdab0),(int)piVar4);
    piVar4[0x85] = (int)piVar5;
    uVar10 = 0;
    do {
      FUN_008d1c50(piVar4[0x85],uVar10 & 0xffff,(short)uVar10,(&PTR_s__notdef_01434ac8)[uVar10]);
      uVar10 = uVar10 + 1;
    } while ((int)uVar10 < 0x187);
    Seek_InputStream_1c6d70(piVar4[1],piVar4[0xec]);
    param_3 = 0;
    if (*(short *)(piVar4[0x13e] + 0x10) != 0) {
      do {
        piVar5 = (int *)piVar4[1];
        piVar2 = (int *)piVar4[0x13b];
        if ((-1 < param_3) && (param_3 < (int)(uint)*(ushort *)(piVar2 + 4))) {
          iVar6 = tsi_DeletePFRClass((int)piVar5);
          Seek_InputStream_1c6d70((int)piVar5,*(int *)(piVar2[3] + param_3 * 4) + piVar2[1]);
          piVar1 = (int *)(piVar2[3] + param_3 * 4);
          sVar11 = piVar1[1] - *piVar1;
          pbVar7 = (byte *)tsi_AllocMem_1c6320(*piVar2,sVar11 + 2);
          ReadSegment_1c6950(piVar5,pbVar7,sVar11);
          pbVar7[sVar11] = 0;
          pbVar7[sVar11 + 1] = 0;
          Seek_InputStream_1c6d70((int)piVar5,iVar6);
          if (pbVar7 != (byte *)0x0) {
            FUN_008d1c50(piVar4[0x85],param_3 + 0x187,(short)(param_3 + 0x187),pbVar7);
            FUN_008d1440(*piVar4,(int)pbVar7);
          }
        }
        param_3 = param_3 + 1;
      } while (param_3 < (int)(uint)*(ushort *)(piVar4[0x13e] + 0x10));
    }
    piVar5 = C_0O_IMECDIKM_1CharStrings_5_AA(*piVar4,0x100,0,(int)piVar4);
    piVar4[0x86] = (int)piVar5;
    iVar6 = 0;
    puVar9 = (ushort *)(piVar4 + 4);
    do {
      FUN_008d1c50(piVar4[0x86],(uint)*puVar9,(short)iVar6,(byte *)0x0);
      iVar6 = iVar6 + 1;
      puVar9 = puVar9 + 1;
    } while (iVar6 < 0x100);
    iVar6 = util_FixDiv_204930(0x3e80000,piVar4[0x136]);
    piVar4[0x87] = iVar6 >> 0x10;
    piVar4[0x88] = 0x20;
    piVar4[3] = (uint)*(ushort *)(piVar4[0x13e] + 0x10);
  }
  return piVar4;
}
#undef PTR_s__notdef_01434ac8
