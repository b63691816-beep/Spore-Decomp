/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0084bce0 @ 0x0084bce0 (SporeApp(V2).c:670687) [ci_lift, regvars]
undefined4 FUN_0084bce0_ghidra(void)
{
  int iVar1;
  int unaff_ESI;
  
  if (unaff_ESI == 0) {
    return 0;
  }
  iVar1 = *(int *)(unaff_ESI + 0x48);
  if (*(int *)(unaff_ESI + 0x40) != 0) {
    galloc_4(*(int *)(unaff_ESI + 0x40));
  }
  if (*(int *)(unaff_ESI + 0x3c) != 0) {
    galloc_4(*(int *)(unaff_ESI + 0x3c));
  }
  if (iVar1 != 0) {
    galloc_4(iVar1);
  }
  galloc_4(unaff_ESI);
  return 1;
}

// FUN_0084bd20 @ 0x0084bd20 (SporeApp(V2).c:670712) [ci_lift, frame, regvars]
undefined4 FUN_0084bd20_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
#define local_1 GHIDRA_FVAR(byte, 0x1)
  
  iVar1 = *(int *)(in_EAX + 0x48);
  gseek_12(*(int **)(iVar1 + 0x38),&local_1,1);
  iVar2 = 1 << (local_1 & 0x1f);
  *(uint *)(iVar1 + 8) = (uint)local_1;
  iVar3 = local_1 + 1;
  *(int *)(iVar1 + 0xc) = iVar2;
  *(int *)(iVar1 + 0x10) = iVar2 + 1;
  *(int *)(iVar1 + 0x14) = iVar2 + 2;
  *(int *)(iVar1 + 0x18) = iVar3;
  *(undefined1 *)(iVar1 + 0x70) = 0;
  *(int *)(iVar1 + 0x1c) = 1 << ((byte)iVar3 & 0x1f);
  *(undefined4 *)(iVar1 + 0x20) = 0x1002;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  *(undefined4 *)(iVar1 + 0x30) = 0;
  puVar4 = (undefined4 *)(iVar1 + 0x2170);
  for (iVar2 = 0xfff; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0x1002;
    puVar4 = puVar4 + 1;
  }
  return 1;
}
#undef local_1

// FUN_0084bd90 @ 0x0084bd90 (SporeApp(V2).c:670747) [ci_lift, regvars, unknown_ret]
undefined4 FUN_0084bd90_ghidra(undefined4 param_1, int param_2)
{
  int iVar1;
  int in_EAX;
  int unaff_ESI;
  
  iVar1 = 0;
  while ((param_2 < in_EAX && (iVar1 < 0x1000))) {
    in_EAX = *(int *)(unaff_ESI + in_EAX * 4);
    iVar1 = iVar1 + 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0084bdb0 @ 0x0084bdb0 (SporeApp(V2).c:670764) [ci_lift, frame, regvars]
undefined4 FUN_0084bdb0_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int iVar2;
  int *unaff_ESI;
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  while( true ) {
    iVar2 = gseek_12(unaff_ESI,(int)&uStack_4 + 3,1);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = C_0P_OHBHBFIP_Compuserve_5GIF_AA(unaff_ESI);
    cVar1 = gseek(unaff_ESI,iVar2 + (uStack_4 >> 0x18));
    if (cVar1 == '\0') break;
    if (GHIDRA_PART(uchar, uStack_4, 3) == '\0') {
      return 1;
    }
  }
  return 0;
}
#undef uStack_4

// FUN_0084bfa0 @ 0x0084bfa0 (SporeApp(V2).c:670789) [ci_lift, frame, regvars]
undefined4 FUN_0084bfa0_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *unaff_ESI;
#define local_c GHIDRA_FVAR(byte, 0xc)
#define local_b GHIDRA_FVAR(byte, 0xb)
#define local_a GHIDRA_FVAR(undefined1, 0xa)
#define local_8 GHIDRA_FARR(short, [2], 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar2 = unaff_ESI[0x12];
  local_4 = iVar2;
  iVar1 = gseek_12(*(int **)(iVar2 + 0x38),local_8,2);
  if (iVar1 != 0) {
    *unaff_ESI = (int)local_8[0];
    iVar1 = gseek_12(*(int **)(iVar2 + 0x38),local_8,2);
    if (iVar1 != 0) {
      unaff_ESI[1] = (int)local_8[0];
      iVar2 = gseek_12(*(int **)(iVar2 + 0x38),&local_c,3);
      if (iVar2 != 0) {
        unaff_ESI[2] = (local_c >> 4 & 7) + 1;
        iVar2 = (local_c & 7) + 1;
        unaff_ESI[3] = iVar2;
        unaff_ESI[4] = (uint)local_b;
        if ((char)local_c < '\0') {
          iVar1 = 1 << (sbyte)iVar2;
          iVar2 = galloc(iVar1 * 3);
          iVar4 = 0;
          unaff_ESI[0xf] = iVar2;
          if (0 < iVar1) {
            iVar2 = 0;
            do {
              iVar3 = gseek_12(*(int **)(local_4 + 0x38),&local_c,3);
              if (iVar3 == 0) {
                return 0;
              }
              *(byte *)(iVar2 + unaff_ESI[0xf]) = local_c;
              *(byte *)(unaff_ESI[0xf] + 1 + iVar2) = local_b;
              *(undefined1 *)(unaff_ESI[0xf] + 2 + iVar2) = local_a;
              iVar4 = iVar4 + 1;
              iVar2 = iVar2 + 3;
            } while (iVar4 < iVar1);
          }
        }
        return 1;
      }
    }
  }
  return 0;
}
#undef local_c
#undef local_b
#undef local_a
#undef local_8
#undef local_4

// FUN_0084c0a0 @ 0x0084c0a0 (SporeApp(V2).c:670846) [ci_lift, frame, regvars]
undefined4 FUN_0084c0a0_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_ESI;
  int iVar5;
#define local_c GHIDRA_FVAR(byte, 0xc)
#define local_b GHIDRA_FVAR(undefined1, 0xb)
#define local_a GHIDRA_FVAR(undefined1, 0xa)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FARR(short, [2], 0x4)
  
  iVar3 = *(int *)(unaff_ESI + 0x48);
  local_8 = iVar3;
  iVar1 = gseek_12(*(int **)(iVar3 + 0x38),local_4,2);
  if (iVar1 != 0) {
    *(int *)(unaff_ESI + 0x14) = (int)local_4[0];
    iVar1 = gseek_12(*(int **)(iVar3 + 0x38),local_4,2);
    if (iVar1 != 0) {
      *(int *)(unaff_ESI + 0x18) = (int)local_4[0];
      iVar1 = gseek_12(*(int **)(iVar3 + 0x38),local_4,2);
      if (iVar1 != 0) {
        *(int *)(unaff_ESI + 0x1c) = (int)local_4[0];
        iVar1 = gseek_12(*(int **)(iVar3 + 0x38),local_4,2);
        if (iVar1 != 0) {
          *(int *)(unaff_ESI + 0x20) = (int)local_4[0];
          iVar1 = gseek_12(*(int **)(iVar3 + 0x38),&local_c,1);
          if (iVar1 != 0) {
            iVar1 = (local_c & 7) + 1;
            *(int *)(unaff_ESI + 0x28) = iVar1;
            *(uint *)(unaff_ESI + 0x24) = local_c & 0x40;
            if ((char)local_c < '\0') {
              iVar1 = 1 << (sbyte)iVar1;
              if (*(int *)(unaff_ESI + 0x40) != 0) {
                galloc_4(*(int *)(unaff_ESI + 0x40));
              }
              uVar2 = galloc(iVar1 * 3);
              iVar4 = 0;
              *(undefined4 *)(unaff_ESI + 0x40) = uVar2;
              if (0 < iVar1) {
                iVar5 = 0;
                do {
                  iVar3 = gseek_12(*(int **)(local_8 + 0x38),&local_c,3);
                  if (iVar3 == 0) {
                    return 0;
                  }
                  *(byte *)(iVar5 + *(int *)(unaff_ESI + 0x40)) = local_c;
                  *(undefined1 *)(*(int *)(unaff_ESI + 0x40) + 1 + iVar5) = local_b;
                  *(undefined1 *)(*(int *)(unaff_ESI + 0x40) + 2 + iVar5) = local_a;
                  iVar4 = iVar4 + 1;
                  iVar5 = iVar5 + 3;
                  iVar3 = local_8;
                } while (iVar4 < iVar1);
              }
            }
            *(int *)(iVar3 + 0x34) = *(int *)(unaff_ESI + 0x20) * *(int *)(unaff_ESI + 0x1c);
            FUN_0084bd20();
            return 1;
          }
        }
      }
    }
  }
  return 0;
}
#undef local_c
#undef local_b
#undef local_a
#undef local_8
#undef local_4

// FUN_0084c1f0 @ 0x0084c1f0 (SporeApp(V2).c:670917) [ci_lift, regvars]
undefined4 FUN_0084c1f0_ghidra(uint *param_1)
{
  byte *pbVar1;
  byte *pbVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x2c) < *(int *)(unaff_ESI + 0x18)) {
    pbVar1 = (byte *)(unaff_ESI + 0x70);
    do {
      piVar3 = *(int **)(unaff_ESI + 0x38);
      if (*pbVar1 == 0) {
        iVar4 = gseek_12(piVar3,pbVar1,1);
        if (iVar4 == 0) {
          return 0;
        }
        pbVar2 = (byte *)(unaff_ESI + 0x71);
        iVar4 = gseek_12(piVar3,pbVar2,(uint)*pbVar1);
        if (iVar4 == 0) {
          return 0;
        }
        bVar6 = *pbVar2;
        *pbVar1 = *pbVar1 - 1;
        *pbVar2 = 2;
      }
      else {
        bVar6 = pbVar1[*(byte *)(unaff_ESI + 0x71)];
        *(byte *)(unaff_ESI + 0x71) = *(byte *)(unaff_ESI + 0x71) + 1;
        *pbVar1 = *pbVar1 - 1;
      }
      iVar4 = *(int *)(unaff_ESI + 0x2c);
      iVar5 = iVar4 + 8;
      *(int *)(unaff_ESI + 0x2c) = iVar5;
      *(uint *)(unaff_ESI + 0x30) =
           *(uint *)(unaff_ESI + 0x30) | (uint)bVar6 << ((byte)iVar4 & 0x1f);
    } while (iVar5 < *(int *)(unaff_ESI + 0x18));
  }
  *param_1 = *(uint *)(unaff_ESI + 0x3c + *(int *)(unaff_ESI + 0x18) * 4) &
             *(uint *)(unaff_ESI + 0x30);
  iVar4 = *(int *)(unaff_ESI + 0x18);
  *(int *)(unaff_ESI + 0x14) = *(int *)(unaff_ESI + 0x14) + 1;
  *(uint *)(unaff_ESI + 0x30) = *(uint *)(unaff_ESI + 0x30) >> ((byte)iVar4 & 0x1f);
  *(int *)(unaff_ESI + 0x2c) = *(int *)(unaff_ESI + 0x2c) - iVar4;
  if ((*(int *)(unaff_ESI + 0x1c) < *(int *)(unaff_ESI + 0x14)) && (iVar4 < 0xc)) {
    *(int *)(unaff_ESI + 0x1c) = *(int *)(unaff_ESI + 0x1c) * 2;
    *(int *)(unaff_ESI + 0x18) = iVar4 + 1;
  }
  return 1;
}

// FUN_0084c2b0 @ 0x0084c2b0 (SporeApp(V2).c:670973) [ci_lift, code_label, frame]
int FUN_0084c2b0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_0084c390();
  extern uint LAB_0084c3c2();
  extern uint LAB_0084c3d4();
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
#define local_8 GHIDRA_FARR(byte, [6], 0x8)
#define local_2 GHIDRA_FVAR(undefined1, 0x2)
  
  iVar2 = galloc(0x4c);
  if (iVar2 == 0) {
    return 0;
  }
  puVar3 = (undefined4 *)galloc(0x6170);
  if (puVar3 != (undefined4 *)0x0) {
    *(undefined4 **)(iVar2 + 0x48) = puVar3;
    *(undefined4 *)(iVar2 + 0x40) = 0;
    *(undefined4 *)(iVar2 + 0x3c) = 0;
    puVar3[1] = 0;
    puVar3[0xe] = param_1;
    *puVar3 = 0;
    puVar3[0xf] = 0;
    puVar3[0x10] = 1;
    puVar3[0x11] = 3;
    puVar3[0x12] = 7;
    puVar3[0x13] = 0xf;
    puVar3[0x14] = 0x1f;
    puVar3[0x15] = 0x3f;
    puVar3[0x16] = 0x7f;
    puVar3[0x17] = 0xff;
    puVar3[0x18] = 0x1ff;
    puVar3[0x19] = 0x3ff;
    puVar3[0x1a] = 0x7ff;
    puVar3[0x1b] = 0xfff;
    iVar4 = gseek_12(param_1,local_8,6);
    if (iVar4 != 0) {
      local_2 = 0;
      pbVar6 = local_8;
      pbVar5 = &DAT_0141cc2c;
      do {
        bVar1 = *pbVar5;
        bVar7 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
  LAB_0084c390: ;
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_0084c395;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar7 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_0084c390;
        pbVar5 = pbVar5 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
  LAB_0084c395: ;
      if (iVar4 != 0) {
        pbVar6 = local_8;
        pbVar5 = &DAT_0141cc24;
        do {
          bVar1 = *pbVar5;
          bVar7 = bVar1 < *pbVar6;
          if (bVar1 != *pbVar6) {
  LAB_0084c3c2: ;
            iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
            goto LAB_0084c3c7;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar5[1];
          bVar7 = bVar1 < pbVar6[1];
          if (bVar1 != pbVar6[1]) goto LAB_0084c3c2;
          pbVar5 = pbVar5 + 2;
          pbVar6 = pbVar6 + 2;
        } while (bVar1 != 0);
        iVar4 = 0;
  LAB_0084c3c7: ;
        if (iVar4 != 0) goto LAB_0084c3d4;
      }
      iVar4 = FUN_0084bfa0();
      if (iVar4 != 0) {
        return iVar2;
      }
    }
  LAB_0084c3d4: ;
    galloc_4((int)puVar3);
  }
  galloc_4(iVar2);
  return 0;
}
#undef local_8
#undef local_2

// FUN_0084c400 @ 0x0084c400 (SporeApp(V2).c:671069) [ci_lift, code_label, frame, regvars]
undefined4 FUN_0084c400_ghidra(int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0084c59c();
  extern uint LAB_0084c659();
  byte bVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  uint extraout_EDX;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar2 = *(int *)(param_1 + 0x48);
  local_4 = *(uint *)(iVar2 + 0x10);
  local_14 = *(int *)(iVar2 + 0x28);
  uVar7 = *(uint *)(iVar2 + 0x20);
  local_18 = 0;
  local_c = *(uint *)(iVar2 + 0xc);
  while (uVar5 = uVar7, local_14 != 0) {
    if (param_3 <= local_18) goto LAB_0084c659;
    bVar1 = *(byte *)(local_14 + 0x16f + iVar2);
    local_14 = local_14 + -1;
    if ((uint)bVar1 != *(uint *)(param_1 + 0x2c)) {
      *(byte *)(local_18 + param_2) = bVar1;
    }
    local_18 = local_18 + 1;
  }
  while (local_8 = uVar5, local_18 < param_3) {
    iVar4 = FUN_0084c1f0(&local_10);
    if (iVar4 == 0) {
      return 0;
    }
    if (local_10 == local_4) {
      if ((local_18 != param_3 + -1) || (*(int *)(iVar2 + 0x34) != 0)) {
        local_18 = param_3 + -1;
      }
      local_18 = local_18 + 1;
      uVar5 = local_8;
    }
    else if (local_10 == local_c) {
      puVar8 = (undefined4 *)(iVar2 + 0x2170);
      for (iVar4 = 0xfff; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar8 = 0x1002;
        puVar8 = puVar8 + 1;
      }
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x10) + 1;
      iVar4 = *(int *)(iVar2 + 8) + 1;
      *(int *)(iVar2 + 0x18) = iVar4;
      *(undefined4 *)(iVar2 + 0x20) = 0x1002;
      local_8 = 0x1002;
      *(int *)(iVar2 + 0x1c) = 1 << ((byte)iVar4 & 0x1f);
      uVar7 = 0x1002;
      uVar5 = local_8;
    }
    else {
      if ((int)local_10 < (int)local_c) {
        if (local_10 != *(uint *)(param_1 + 0x2c)) {
          *(char *)(local_18 + param_2) = (char)local_10;
        }
        local_18 = local_18 + 1;
        uVar6 = uVar7;
      }
      else {
        uVar6 = local_c;
        uVar5 = local_10;
        if (*(int *)(iVar2 + 0x2170 + local_10 * 4) == 0x1002) {
          uVar5 = *(int *)(iVar2 + 0x14) - 2;
          if (local_10 != uVar5) {
            return 0;
          }
          uVar3 = FUN_0084bd90(uVar5,local_c);
          *(undefined1 *)(local_14 + 0x170 + iVar2) = uVar3;
          *(undefined1 *)(*(int *)(iVar2 + 0x14) + 0x116d + iVar2) = uVar3;
          local_14 = local_14 + 1;
          uVar6 = extraout_EDX;
          uVar5 = uVar7;
        }
        iVar4 = 0;
        do {
          iVar9 = iVar4;
          iVar4 = iVar9 + 1;
          if (((int)uVar5 <= (int)uVar6) || (0xfff < (int)uVar5)) goto LAB_0084c59c;
          *(undefined1 *)(local_14 + 0x170 + iVar2) = *(undefined1 *)(uVar5 + 0x116f + iVar2);
          uVar5 = *(uint *)(iVar2 + 0x2170 + uVar5 * 4);
          local_14 = local_14 + 1;
        } while (iVar4 < 0x1000);
        iVar4 = iVar9 + 2;
LAB_0084c59c: ;
        if (0xffe < iVar4) {
          return 0;
        }
        if (0xfff < (int)uVar5) {
          return 0;
        }
        *(char *)(local_14 + 0x170 + iVar2) = (char)uVar5;
        local_14 = local_14 + 1;
        for (; (uVar6 = local_8, local_14 != 0 && (local_18 < param_3)); local_18 = local_18 + 1) {
          bVar1 = *(byte *)(local_14 + 0x16f + iVar2);
          local_14 = local_14 + -1;
          if ((uint)bVar1 != *(uint *)(param_1 + 0x2c)) {
            *(byte *)(local_18 + param_2) = bVar1;
          }
        }
      }
      uVar7 = local_10;
      uVar5 = local_10;
      if (uVar6 != 0x1002) {
        *(uint *)(iVar2 + 0x2168 + *(int *)(iVar2 + 0x14) * 4) = uVar6;
        iVar4 = *(int *)(iVar2 + 0x14);
        uVar3 = FUN_0084bd90(iVar4 + -2,local_c);
        *(undefined1 *)(iVar4 + 0x116d + iVar2) = uVar3;
        uVar7 = local_10;
        uVar5 = local_10;
      }
    }
  }
LAB_0084c659: ;
  *(uint *)(iVar2 + 0x20) = uVar7;
  *(int *)(iVar2 + 0x28) = local_14;
  return 1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0084c680 @ 0x0084c680 (SporeApp(V2).c:671201) [ci_lift, frame, regvars]
undefined4 FUN_0084c680_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int unaff_EDI;
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar3 = *(int *)(unaff_EDI + 0x48);
  if (in_EAX == 0) {
    in_EAX = *(int *)(unaff_EDI + 0x1c);
  }
  piVar1 = (int *)(iVar3 + 0x34);
  *piVar1 = *piVar1 - in_EAX;
  iVar2 = FUN_0084c400(unaff_EDI,param_1,in_EAX);
  if (iVar2 == 1) {
    if (*(int *)(iVar3 + 0x34) != 0) {
      return 1;
    }
    do {
      iVar3 = *(int *)(unaff_EDI + 0x48);
      iVar2 = gseek_12(*(int **)(iVar3 + 0x38),(int)&uStack_4 + 3,1);
      if (iVar2 == 0) {
        return 0;
      }
      if (GHIDRA_PART(uchar, uStack_4, 3) == 0) {
        *(undefined1 *)(iVar3 + 0x70) = 0;
        *(undefined4 *)(iVar3 + 0x34) = 0;
        return 1;
      }
      *(byte *)(iVar3 + 0x70) = GHIDRA_PART(uchar, uStack_4, 3);
      iVar3 = gseek_12(*(int **)(iVar3 + 0x38),iVar3 + 0x71,(uint)GHIDRA_PART(uchar, uStack_4, 3));
    } while (iVar3 != 0);
  }
  return 0;
}
#undef uStack_4

// FUN_0084c710 @ 0x0084c710 (SporeApp(V2).c:671242) [ci_lift, regvars]
undefined4 FUN_0084c710_ghidra(int param_1, int param_2)
{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  iVar2 = in_EAX[5];
  uVar4 = in_EAX[6];
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  if ((int)uVar4 < 0) {
    uVar4 = 0;
  }
  iVar3 = in_EAX[8];
  if (in_EAX[1] < (int)(iVar3 + uVar4)) {
    uVar4 = in_EAX[1] - iVar3;
  }
  if (*in_EAX < in_EAX[7] + iVar2) {
    iVar2 = *in_EAX - in_EAX[7];
  }
  if ((-1 < (int)uVar4) && (-1 < iVar2)) {
    local_8 = 0;
    if (0 < iVar3) {
      iVar3 = 8;
      do {
        iVar1 = FUN_0084c680(uVar4 * param_2 + iVar2 + param_1);
        if (iVar1 == 0) {
          return 0;
        }
        if (in_EAX[9] == 0) {
          uVar4 = uVar4 + 1;
        }
        else {
          uVar4 = uVar4 + iVar3;
          if (in_EAX[8] <= (int)uVar4) {
            if ((uVar4 & iVar3 - 1U) != 0) {
              iVar3 = iVar3 >> 1;
            }
            uVar4 = iVar3 >> 1;
          }
        }
        local_8 = local_8 + 1;
      } while (local_8 < in_EAX[8]);
    }
    return 1;
  }
  return 0;
}

// FUN_0084c7d0 @ 0x0084c7d0 (SporeApp(V2).c:671298) [ci_lift, code_label, frame]
size_t * FUN_0084c7d0_ghidra(int *param_1, int param_2, void *param_3, int param_4)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0084c894();
  extern uint LAB_0084c909();
  extern uint LAB_0084ca98();
  size_t *psVar1;
  int iVar2;
  size_t sVar3;
  size_t _Size;
  size_t sVar4;
  byte *pbVar5;
  void *_Dst;
  size_t _Val;
#define local_17 GHIDRA_FVAR(byte, 0x17)
#define local_16 GHIDRA_FVAR(char, 0x16)
#define local_15 GHIDRA_FVAR(byte, 0x15)
#define local_14 GHIDRA_FVAR(byte *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_c = 1;
  local_10 = -1;
  gseek(param_1,0);
  psVar1 = (size_t *)FUN_0084c2b0(param_1);
  if (psVar1 != (size_t *)0x0) {
    psVar1[0xb] = 0xffffffff;
    psVar1[0xd] = 0;
    do {
      iVar2 = gseek_12(*(int **)(psVar1[0x12] + 0x38),&local_16,1);
      if (iVar2 == 0) {
LAB_0084c847: ;
        local_c = 0;
      }
      else if (local_16 == '!') {
        local_8 = 3;
      }
      else if (local_16 == ',') {
        local_8 = 2;
      }
      else {
        if (local_16 != ';') {
          local_8 = 0;
          goto LAB_0084c847;
        }
        local_8 = 4;
      }
      if (local_8 == 2) {
        iVar2 = FUN_0084c0a0();
        if (iVar2 == 0) {
          local_c = 0;
        }
        local_10 = local_10 + 1;
        if (param_3 == (void *)0x0) {
LAB_0084ca6e: ;
          iVar2 = FUN_0084bdb0();
        }
        else {
          if (local_10 == 0) {
            sVar4 = psVar1[0xb];
            if ((int)sVar4 < 0) {
              sVar4 = psVar1[4];
            }
            iVar2 = 0;
            _Dst = param_3;
            if (0 < (int)psVar1[1]) {
              do {
                memset(_Dst,sVar4,*psVar1);
                _Dst = (void *)((int)_Dst + param_4);
                iVar2 = iVar2 + 1;
              } while (iVar2 < (int)psVar1[1]);
            }
          }
          if ((local_10 < param_2) && (psVar1[0xd] != 4)) {
            if ((psVar1[0xd] == 8) && (sVar4 = psVar1[6], (int)sVar4 < (int)(psVar1[8] + sVar4))) {
              iVar2 = sVar4 * param_4;
              do {
                if ((-1 < (int)sVar4) && ((int)sVar4 < (int)psVar1[1])) {
                  sVar3 = psVar1[5];
                  _Size = psVar1[7];
                  if ((int)sVar3 < 0) {
                    _Size = _Size + sVar3;
                    sVar3 = 0;
                  }
                  if ((int)*psVar1 < (int)(_Size + sVar3)) {
                    _Size = *psVar1 - sVar3;
                  }
                  _Val = psVar1[0xb];
                  if ((int)_Val < 0) {
                    _Val = psVar1[4];
                  }
                  memset((void *)(sVar3 + iVar2 + (int)param_3),_Val,_Size);
                }
                iVar2 = iVar2 + param_4;
                sVar4 = sVar4 + 1;
              } while ((int)sVar4 < (int)(psVar1[6] + psVar1[8]));
            }
            goto LAB_0084ca6e;
          }
          iVar2 = FUN_0084c710((int)param_3,param_4);
        }
        if (iVar2 == 0) goto LAB_0084ca98;
      }
      else if (local_8 == 3) {
        iVar2 = gseek_12(*(int **)(psVar1[0x12] + 0x38),&local_15,1);
        if (iVar2 != 0) {
          local_4 = (uint)local_15;
          iVar2 = FUN_0084bc80();
          if (iVar2 != 0) goto LAB_0084c894;
        }
        local_c = 0;
LAB_0084c894: ;
        pbVar5 = local_14;
        if (local_4 == 0xf9) {
          psVar1[0xd] = local_14[1] & 0x1c;
          psVar1[0xc] = (uint)*(ushort *)(local_14 + 2);
          if ((local_14[1] & 1) != 0) {
            psVar1[0xb] = (uint)local_14[4];
          }
        }
joined_r0x0084c8c2: ;
        if (pbVar5 != (byte *)0x0) {
          sVar4 = psVar1[0x12];
          iVar2 = gseek_12(*(int **)(sVar4 + 0x38),&local_17,1);
          if (iVar2 == 0) goto LAB_0084c909;
          if (local_17 != 0) goto code_r0x0084c8e7;
          local_14 = (byte *)0x0;
        }
      }
      if (local_c == 0) {
LAB_0084ca98: ;
        sVar4 = psVar1[0x12];
        if (psVar1[0x10] != 0) {
          galloc_4(psVar1[0x10]);
        }
        if (psVar1[0xf] != 0) {
          galloc_4(psVar1[0xf]);
        }
        if (sVar4 != 0) {
          galloc_4(sVar4);
        }
        galloc_4((int)psVar1);
        return (size_t *)0x0;
      }
    } while ((local_8 != 4) && ((param_3 == (void *)0x0 || (local_10 < param_2))));
    if (param_3 == (void *)0x0) {
      psVar1[0x11] = local_10 + 1;
    }
  }
  return psVar1;
code_r0x0084c8e7: ;
  local_14 = (byte *)(sVar4 + 0x70);
  *local_14 = local_17;
  iVar2 = gseek_12(*(int **)(sVar4 + 0x38),sVar4 + 0x71,(uint)local_17);
  pbVar5 = local_14;
  if (iVar2 == 0) {
LAB_0084c909: ;
    local_c = 0;
  }
  goto joined_r0x0084c8c2;
}
#undef local_17
#undef local_16
#undef local_15
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
