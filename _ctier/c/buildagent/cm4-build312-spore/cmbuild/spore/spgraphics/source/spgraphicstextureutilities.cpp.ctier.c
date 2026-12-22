/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007ad2e0 @ 0x007ad2e0 (SporeApp(V2).c:563491) [ci_lift, regvars]
uint FUN_007ad2e0_ghidra(void *this, undefined4 *param_1)
{
  int iVar1;
  uint *in_EAX;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 local_8;
  
  iVar3 = (uint)*(byte *)((int)in_EAX + 1) - (uint)*(byte *)((int)in_EAX + 5);
  iVar7 = (uint)*(byte *)((int)in_EAX + 2) - (uint)*(byte *)((int)in_EAX + 6);
  iVar6 = (*in_EAX & 0xff) - (in_EAX[1] & 0xff);
  iVar8 = ((in_EAX[1] & 0xff) - ((uint)this & 0xff)) * 3;
  iVar1 = ((uint)*(byte *)((int)in_EAX + 5) - ((uint)this >> 8 & 0xff)) * 3;
  iVar5 = iVar1 + iVar3;
  iVar2 = ((uint)*(byte *)((int)in_EAX + 6) - ((uint)this >> 0x10 & 0xff)) * 3;
  uVar4 = iVar8 * iVar8 + iVar1 * iVar1 + iVar2 * iVar2;
  iVar2 = iVar2 + iVar7;
  iVar8 = iVar8 + iVar6;
  uVar9 = iVar8 * iVar8 + iVar5 * iVar5 + iVar2 * iVar2;
  local_8 = 1;
  if ((int)uVar9 < (int)uVar4) {
    local_8 = 3;
    uVar4 = uVar9;
  }
  iVar5 = iVar5 + iVar3;
  iVar2 = iVar2 + iVar7;
  iVar8 = iVar8 + iVar6;
  uVar9 = iVar8 * iVar8 + iVar5 * iVar5 + iVar2 * iVar2;
  if ((int)uVar9 < (int)uVar4) {
    local_8 = 2;
    uVar4 = uVar9;
  }
  uVar9 = (iVar8 + iVar6) * (iVar8 + iVar6) + (iVar5 + iVar3) * (iVar5 + iVar3) +
          (iVar2 + iVar7) * (iVar2 + iVar7);
  if ((int)uVar9 < (int)uVar4) {
    local_8 = 0;
    uVar4 = uVar9;
  }
  *param_1 = local_8;
  return uVar4 / 9;
}

// FUN_007ad400 @ 0x007ad400 (SporeApp(V2).c:563542)
uint FUN_007ad400(uint param_1, uint *param_2, uint *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  uint local_8;
  uint local_4;
  
  uVar9 = *param_3;
  uVar6 = param_1 >> 0x18;
  iVar1 = uVar6 - (uVar9 >> 0x18);
  uVar4 = param_1 >> 0x10 & 0xff;
  iVar2 = uVar4 - (uVar9 >> 0x10 & 0xff);
  uVar5 = param_1 >> 8 & 0xff;
  iVar3 = uVar5 - (uVar9 >> 8 & 0xff);
  uVar7 = param_1 & 0xff;
  iVar8 = uVar7 - (uVar9 & 0xff);
  uVar9 = iVar8 * iVar8 + iVar3 * iVar3 + iVar2 * iVar2 + iVar1 * iVar1;
  local_8 = 0x7fffffff;
  if (uVar9 < 0x7fffffff) {
    local_8 = uVar9;
  }
  uVar9 = param_3[1];
  iVar1 = uVar6 - (uVar9 >> 0x18);
  iVar2 = uVar4 - (uVar9 >> 0x10 & 0xff);
  iVar8 = uVar5 - (uVar9 >> 8 & 0xff);
  iVar3 = uVar7 - (uVar9 & 0xff);
  uVar9 = iVar3 * iVar3 + iVar8 * iVar8 + iVar2 * iVar2 + iVar1 * iVar1;
  bVar10 = uVar9 < local_8;
  if (bVar10) {
    local_8 = uVar9;
  }
  local_4 = (uint)bVar10;
  uVar9 = param_3[2];
  iVar1 = uVar6 - (uVar9 >> 0x18);
  iVar2 = uVar4 - (uVar9 >> 0x10 & 0xff);
  iVar8 = uVar5 - (uVar9 >> 8 & 0xff);
  iVar3 = uVar7 - (uVar9 & 0xff);
  uVar9 = iVar3 * iVar3 + iVar8 * iVar8 + iVar2 * iVar2 + iVar1 * iVar1;
  if (uVar9 < local_8) {
    local_4 = 2;
    local_8 = uVar9;
  }
  uVar9 = param_3[3];
  iVar3 = uVar6 - (uVar9 >> 0x18);
  iVar1 = uVar4 - (uVar9 >> 0x10 & 0xff);
  iVar2 = uVar5 - (uVar9 >> 8 & 0xff);
  iVar8 = uVar7 - (uVar9 & 0xff);
  uVar9 = iVar8 * iVar8 + iVar2 * iVar2 + iVar1 * iVar1 + iVar3 * iVar3;
  if (uVar9 < local_8) {
    *param_2 = 3;
    return uVar9;
  }
  *param_2 = local_4;
  return local_8;
}

// FUN_007ad610 @ 0x007ad610 (SporeApp(V2).c:563609) [ci_lift, regvars]
uint FUN_007ad610_ghidra(uint *param_1)
{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  uVar7 = *param_1;
  uVar3 = in_EAX >> 0x10 & 0xff;
  iVar5 = uVar3 - (uVar7 >> 0x10 & 0xff);
  uVar4 = in_EAX >> 8 & 0xff;
  uVar8 = in_EAX & 0xff;
  iVar6 = uVar4 - (uVar7 >> 8 & 0xff);
  iVar1 = uVar8 - (uVar7 & 0xff);
  uVar2 = iVar1 * iVar1 + iVar6 * iVar6 + iVar5 * iVar5;
  uVar7 = param_1[1];
  iVar5 = uVar3 - (uVar7 >> 0x10 & 0xff);
  iVar1 = uVar4 - (uVar7 >> 8 & 0xff);
  iVar6 = uVar8 - (uVar7 & 0xff);
  uVar7 = iVar6 * iVar6 + iVar1 * iVar1 + iVar5 * iVar5;
  if (uVar7 < uVar2) {
    uVar2 = uVar7;
  }
  uVar7 = param_1[2];
  iVar5 = uVar3 - (uVar7 >> 0x10 & 0xff);
  iVar1 = uVar4 - (uVar7 >> 8 & 0xff);
  iVar6 = uVar8 - (uVar7 & 0xff);
  uVar7 = iVar6 * iVar6 + iVar1 * iVar1 + iVar5 * iVar5;
  if (uVar7 < uVar2) {
    uVar2 = uVar7;
  }
  uVar7 = param_1[3];
  iVar1 = uVar3 - (uVar7 >> 0x10 & 0xff);
  iVar6 = uVar8 - (uVar7 & 0xff);
  iVar5 = uVar4 - (uVar7 >> 8 & 0xff);
  uVar7 = iVar6 * iVar6 + iVar5 * iVar5 + iVar1 * iVar1;
  if (uVar7 < uVar2) {
    uVar2 = uVar7;
  }
  return uVar2;
}

// FUN_007ad760 @ 0x007ad760 (SporeApp(V2).c:563659) [ci_lift, regvars]
uint FUN_007ad760_ghidra(undefined4 param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *unaff_ESI;
  int iVar5;
  uint uVar6;
  
  uVar1 = param_2 & 0xff;
  uVar2 = param_2 >> 0x10 & 0xff;
  iVar3 = uVar1 - (*unaff_ESI & 0xff);
  iVar5 = uVar2 - *(byte *)((int)unaff_ESI + 2);
  uVar6 = iVar5 * iVar5 + iVar3 * iVar3;
  uVar4 = 0x7fffffff;
  if (uVar6 < 0x7fffffff) {
    uVar4 = uVar6;
  }
  iVar3 = uVar1 - (unaff_ESI[1] & 0xff);
  iVar5 = uVar2 - *(byte *)((int)unaff_ESI + 6);
  uVar6 = iVar5 * iVar5 + iVar3 * iVar3;
  if (uVar6 < uVar4) {
    uVar4 = uVar6;
  }
  iVar3 = uVar1 - (unaff_ESI[2] & 0xff);
  iVar5 = uVar2 - *(byte *)((int)unaff_ESI + 10);
  uVar6 = iVar5 * iVar5 + iVar3 * iVar3;
  if (uVar6 < uVar4) {
    uVar4 = uVar6;
  }
  iVar3 = uVar1 - (unaff_ESI[3] & 0xff);
  iVar5 = uVar2 - *(byte *)((int)unaff_ESI + 0xe);
  uVar1 = iVar5 * iVar5 + iVar3 * iVar3;
  if (uVar4 <= uVar1) {
    uVar1 = uVar4;
  }
  return uVar1;
}

// FUN_007ad810 @ 0x007ad810 (SporeApp(V2).c:563702) [ci_lift, frame, regvars]
uint FUN_007ad810_ghidra(void *this, uint *param_1, undefined4 param_2, uint param_3)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  uint in_EAX;
  uint uVar2;
  uint uVar3;
  int iVar4;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
  
  uVar3 = *param_1;
  uVar2 = (int)this << 0x10 | in_EAX;
  iVar4 = 0;
  puVar1 = param_1;
  if (0 < (int)uVar3) {
    do {
      if (puVar1[1] == uVar2) {
        return 0x7fffffff;
      }
      iVar4 = iVar4 + 1;
      puVar1 = puVar1 + 1;
    } while (iVar4 < (int)*param_1);
    uVar3 = *param_1;
  }
  if ((int)uVar3 < 0x100) {
    param_1[uVar3 + 1] = uVar2;
    *param_1 = *param_1 + 1;
  }
  local_10 = (((uint)this >> 0xd & 7 | (uint)(byte)((char)((uint)this >> 0xb) << 3) | 0xffffff00) <<
              8 | (uint)this >> 9 & 3 | (uint)(byte)((char)((uint)this >> 5) << 2)) << 8 |
             (uint)this >> 2 & 7 | (uint)(byte)((char)this << 3);
  local_c = ((in_EAX >> 0xd & 7 | (uint)(byte)((char)(in_EAX >> 0xb) << 3) | 0xffffff00) << 8 |
             in_EAX >> 9 & 3 | (uint)(byte)((char)(in_EAX >> 5) * '\x04')) << 8 | in_EAX >> 2 & 7 |
            (uint)(byte)((char)in_EAX << 3);
  uVar3 = 0;
  local_14 = 0;
  do {
    iVar4 = 0;
    do {
      uVar2 = FUN_007ad610(&local_10);
      uVar3 = uVar3 + uVar2;
      if (param_3 < uVar3) {
        return uVar3;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 4);
    local_14 = local_14 + 1;
  } while (local_14 < 4);
  return uVar3;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_007ad950 @ 0x007ad950 (SporeApp(V2).c:563757) [ci_lift, regvars, unknown_ret]
undefined4 FUN_007ad950_ghidra(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  bool bVar1;
  ushort uVar2;
  undefined7 uVar3;
  ulonglong uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
  short sVar10;
  short sVar11;
  ushort uVar12;
  short sVar15;
  short sVar17;
  uint5 uVar16;
  short sVar18;
  undefined8 in_MM2;
  undefined8 uVar19;
  undefined8 in_MM3;
  undefined8 uVar20;
  byte bVar21;
  undefined8 in_MM5;
  undefined8 uVar22;
  undefined8 uVar23;
  int iVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  ushort uVar13;
  ulonglong uVar14;
  
  uVar25 = 0x5555555555555555;
  uVar2 = (ushort)(((uint7)(byte)((uint)param_3 >> 0x18) << 0x30) >> 0x28);
  uVar3 = CONCAT25(uVar2,CONCAT14((char)((uint)param_3 >> 0x10),param_3));
  uVar4 = (ulonglong)
          CONCAT41((int)(CONCAT34((int3)((uint7)uVar3 >> 0x20),param_3) >> 0x18),
                   (char)((uint)param_3 >> 8)) & 0xffffffff00ff;
  uVar9 = (ushort)(byte)param_3;
  uVar7 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)param_2 >> 0x18) << 0x30) >>
                                                 0x28),
                                          CONCAT14((char)((uint)param_2 >> 0x10),param_2)) >> 0x20),
                          param_2) >> 0x18);
  uVar16 = (uint5)uVar7 & 0xffffffff00;
  uVar13 = (ushort)param_2;
  uVar14 = (ulonglong)CONCAT43(uVar7,CONCAT12((char)((uint)param_2 >> 8),uVar13)) &
           0xffffffff00ffffff;
  uVar12 = uVar13 & 0xff;
  uVar19 = pshufw(in_MM2,CONCAT62((int6)uVar4,uVar9),0xe4);
  sVar10 = (short)uVar4;
  sVar11 = (short)((uint7)uVar3 >> 0x20);
  uVar2 = uVar2 >> 8;
  sVar15 = (short)(uVar14 >> 0x10);
  sVar17 = (short)(uVar16 >> 8);
  sVar18 = (short)(uVar16 >> 0x18);
  uVar19 = pmulhw(CONCAT26((short)((ulonglong)uVar19 >> 0x30) + uVar2 + sVar18,
                           CONCAT24((short)((ulonglong)uVar19 >> 0x20) + sVar11 + sVar17,
                                    CONCAT22((short)((ulonglong)uVar19 >> 0x10) + sVar10 + sVar15,
                                             (short)uVar19 + uVar9 + uVar12))),0x5555555555555555);
  uVar20 = pshufw(in_MM3,CONCAT62((int6)(uVar14 >> 0x10),uVar13) & 0xffffffffffff00ff,0xe4);
  uVar20 = pmulhw(CONCAT26((short)((ulonglong)uVar20 >> 0x30) + uVar2 + sVar18,
                           CONCAT24((short)((ulonglong)uVar20 >> 0x20) + sVar11 + sVar17,
                                    CONCAT22((short)((ulonglong)uVar20 >> 0x10) + sVar10 + sVar15,
                                             (short)uVar20 + uVar9 + uVar12))),0x5555555555555555);
  iVar5 = 0;
  iVar6 = 0x3c;
  while( true ) {
    uVar7 = *(uint *)(param_1 + iVar6) & 0xffffff;
    bVar21 = (byte)(uVar7 >> 0x10);
    uVar4 = (ulonglong)
            CONCAT51(CONCAT14(bVar21,*(uint *)(param_1 + iVar6)) >> 0x18,(char)(uVar7 >> 8)) &
            0xffffffff00ff;
    uVar23 = CONCAT62((int6)uVar4,(ushort)(byte)uVar7);
    uVar22 = pshufw(in_MM5,uVar23,0xe4);
    uVar26 = pshufw(uVar25,uVar23,0xe4);
    uVar27 = pshufw(0,uVar23,0xe4);
    uVar25 = CONCAT26(-uVar2,CONCAT24((ushort)bVar21 - sVar11,
                                      CONCAT22((short)uVar4 - sVar10,(byte)uVar7 - uVar9)));
    uVar23 = CONCAT26((short)((ulonglong)uVar22 >> 0x30) - sVar18,
                      CONCAT24((short)((ulonglong)uVar22 >> 0x20) - sVar17,
                               CONCAT22((short)((ulonglong)uVar22 >> 0x10) - sVar15,
                                        (short)uVar22 - uVar12)));
    uVar25 = pmaddwd(uVar25,uVar25);
    uVar23 = pmaddwd(uVar23,uVar23);
    uVar7 = (int)uVar25 + (int)((ulonglong)uVar25 >> 0x20);
    iVar24 = (int)((ulonglong)uVar23 >> 0x20);
    in_MM5 = CONCAT44(iVar24,iVar24);
    uVar8 = (int)uVar23 + iVar24;
    if (uVar8 < uVar7) {
      uVar7 = uVar8;
    }
    uVar25 = CONCAT26((short)((ulonglong)uVar26 >> 0x30) - (short)((ulonglong)uVar19 >> 0x30),
                      CONCAT24((short)((ulonglong)uVar26 >> 0x20) -
                               (short)((ulonglong)uVar19 >> 0x20),
                               CONCAT22((short)((ulonglong)uVar26 >> 0x10) -
                                        (short)((ulonglong)uVar19 >> 0x10),
                                        (short)uVar26 - (short)uVar19)));
    uVar22 = CONCAT26((short)((ulonglong)uVar27 >> 0x30) - (short)((ulonglong)uVar20 >> 0x30),
                      CONCAT24((short)((ulonglong)uVar27 >> 0x20) -
                               (short)((ulonglong)uVar20 >> 0x20),
                               CONCAT22((short)((ulonglong)uVar27 >> 0x10) -
                                        (short)((ulonglong)uVar20 >> 0x10),
                                        (short)uVar27 - (short)uVar20)));
    uVar23 = pmaddwd(uVar25,uVar25);
    uVar22 = pmaddwd(uVar22,uVar22);
    iVar24 = (int)((ulonglong)uVar23 >> 0x20);
    uVar25 = CONCAT44(iVar24,iVar24);
    uVar8 = (int)uVar23 + iVar24;
    if (uVar8 < uVar7) {
      uVar7 = uVar8;
    }
    uVar8 = (int)uVar22 + (int)((ulonglong)uVar22 >> 0x20);
    if (uVar8 < uVar7) {
      uVar7 = uVar8;
    }
    iVar5 = iVar5 + uVar7;
    if (param_4 <= iVar5) break;
    bVar1 = iVar6 < 8;
    iVar6 = iVar6 + -8;
    if (bVar1) {
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007ada40 @ 0x007ada40 (SporeApp(V2).c:563887) [ci_lift, frame]
void FUN_007ada40_ghidra(uint *param_1, char *param_2, uint param_3, uint param_4, int param_5)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar5 = param_3 >> 0xd & 7 | (uint)(byte)((char)(param_3 >> 0xb) << 3);
  uVar7 = param_3 >> 9 & 3;
  uVar8 = (uint)(byte)((char)(param_3 >> 5) * '\x04');
  uVar9 = param_3 >> 2 & 7;
  uVar1 = (uint)(byte)((char)param_3 << 3);
  uVar6 = ((uVar5 | 0xffffff00) << 8 | uVar7 | uVar8) << 8 | uVar9;
  local_10 = uVar6 | uVar1;
  uVar2 = param_4 >> 0xd & 7 | (uint)(byte)((char)(param_4 >> 0xb) << 3);
  uVar10 = param_4 >> 9 & 3;
  uVar11 = (uint)(byte)((char)(param_4 >> 5) * '\x04');
  uVar12 = param_4 >> 2 & 7;
  uVar3 = ((uVar2 | 0xffffff00) << 8 | uVar10 | uVar11) << 8 | uVar12;
  uVar13 = (uint)(byte)((char)param_4 << 3);
  local_c = uVar3 | uVar13;
  *param_2 = (char)param_3;
  param_2[2] = (char)param_4;
  param_2[1] = (char)(param_3 >> 8);
  param_2[3] = (char)(param_4 >> 8);
  if (param_5 == 0) {
    if (param_4 < param_3) {
      uVar7 = uVar7 | uVar8;
      uVar10 = uVar10 | uVar11;
      uVar9 = uVar9 | uVar1;
      uVar12 = uVar12 | uVar13;
      local_8 = (((uVar2 + uVar5 * 2) / 3 | 0xffffff00) << 8 | (uVar10 + uVar7 * 2) / 3 & 0xff) << 8
                | (uVar12 + uVar9 * 2) / 3 & 0xff;
      local_4 = (((uVar5 + uVar2 * 2) / 3 | 0xffffff00) << 8 | (uVar7 + uVar10 * 2) / 3 & 0xff) << 8
                | (uVar9 + uVar12 * 2) / 3 & 0xff;
    }
    else {
      local_8 = ((uVar3 & 0xfefefe | uVar13) + (uVar6 & 0xfefefe | uVar1) >> 1) +
                (local_c & local_10 & 0x10101) | 0xff000000;
      local_4 = 0;
    }
    param_4 = 0;
    do {
      uVar1 = 0;
      iVar14 = 0;
      do {
        param_3 = 0;
        FUN_007ad400(*param_1,&param_3,&local_10);
        bVar4 = (byte)iVar14;
        iVar14 = iVar14 + 2;
        param_1 = param_1 + 1;
        uVar1 = uVar1 | param_3 << (bVar4 & 0x1f);
      } while (iVar14 < 8);
      param_2[param_4 + 4] = (char)uVar1;
      param_4 = param_4 + 1;
    } while ((int)param_4 < 4);
    return;
  }
  param_4 = 0;
  do {
    uVar1 = 0;
    iVar14 = 0;
    do {
      param_3 = 0;
      FUN_007ad2e0((void *)*param_1,&param_3);
      bVar4 = (byte)iVar14;
      iVar14 = iVar14 + 2;
      param_1 = param_1 + 1;
      uVar1 = uVar1 | param_3 << (bVar4 & 0x1f);
    } while (iVar14 < 8);
    param_2[param_4 + 4] = (char)uVar1;
    param_4 = param_4 + 1;
  } while ((int)param_4 < 4);
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_007adcf0 @ 0x007adcf0 (SporeApp(V2).c:563980) [regvars]
void FUN_007adcf0(int param_1, ushort *param_2, uint param_3, uint param_4)
{
  bool bVar1;
  uint5 uVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  short sVar10;
  ushort uVar11;
  byte bVar12;
  short sVar13;
  ushort uVar14;
  undefined8 in_MM2;
  undefined8 uVar15;
  undefined8 in_MM3;
  undefined8 uVar16;
  ulonglong uVar17;
  undefined8 in_MM5;
  undefined8 uVar18;
  undefined8 uVar19;
  int iVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  uVar3 = (ushort)(param_4 >> 8) & 0xf800 | (ushort)(param_4 >> 5) & 0x7e0 |
          (ushort)(param_4 >> 3) & 0x1f;
  uVar5 = (ushort)(param_3 >> 8) & 0xf800 | (ushort)(param_3 >> 5) & 0x7e0 |
          (ushort)(param_3 >> 3) & 0x1f;
  *param_2 = uVar3;
  param_2[1] = uVar5;
  if (uVar3 <= uVar5) {
    param_2[2] = 0;
    param_2[3] = 0;
    return;
  }
  uVar4 = param_4 & 0xffffff;
  uVar7 = param_3 & 0xffffff;
  uVar21 = 0x5555555555555555;
  bVar9 = (byte)(uVar4 >> 0x10);
  uVar17 = (ulonglong)CONCAT51(CONCAT14(bVar9,param_4) >> 0x18,(char)(uVar4 >> 8)) & 0xffffffff00ff;
  uVar3 = (ushort)(byte)uVar4;
  bVar12 = (byte)(uVar7 >> 0x10);
  uVar5 = (ushort)uVar7;
  uVar2 = CONCAT23((short)(CONCAT14(bVar12,param_3) >> 0x18),CONCAT12((char)(uVar7 >> 8),uVar5)) &
          0xff00ffffff;
  uVar11 = uVar5 & 0xff;
  uVar15 = pshufw(in_MM2,CONCAT62((int6)uVar17,uVar3),0xe4);
  uVar16 = pshufw(in_MM3,(ulonglong)CONCAT52(uVar2 >> 0x10,uVar5) & 0xffffffff00ff,0xe4);
  sVar10 = (short)uVar17;
  uVar5 = (ushort)bVar9;
  sVar13 = (short)(uVar2 >> 0x10);
  uVar14 = (ushort)bVar12;
  uVar15 = pmulhw(CONCAT26((short)((ulonglong)uVar15 >> 0x30),
                           CONCAT24((short)((ulonglong)uVar15 >> 0x20) + uVar5 + uVar14,
                                    CONCAT22((short)((ulonglong)uVar15 >> 0x10) + sVar10 + sVar13,
                                             (short)uVar15 + uVar3 + uVar11))),0x5555555555555555);
  uVar16 = pmulhw(CONCAT26((short)((ulonglong)uVar16 >> 0x30),
                           CONCAT24((short)((ulonglong)uVar16 >> 0x20) + uVar5 + uVar14,
                                    CONCAT22((short)((ulonglong)uVar16 >> 0x10) + sVar10 + sVar13,
                                             (short)uVar16 + uVar3 + uVar11))),0x5555555555555555);
  uVar4 = 0;
  iVar6 = 0x3c;
  do {
    uVar7 = *(uint *)(param_1 + iVar6) & 0xffffff;
    bVar9 = (byte)(uVar7 >> 0x10);
    uVar17 = (ulonglong)
             CONCAT51(CONCAT14(bVar9,*(uint *)(param_1 + iVar6)) >> 0x18,(char)(uVar7 >> 8)) &
             0xffffffff00ff;
    uVar19 = CONCAT62((int6)uVar17,(ushort)(byte)uVar7);
    uVar18 = pshufw(in_MM5,uVar19,0xe4);
    uVar22 = pshufw(uVar21,uVar19,0xe4);
    uVar23 = pshufw(0,uVar19,0xe4);
    uVar17 = (ulonglong)CONCAT24(bVar9 - uVar5,CONCAT22((short)uVar17 - sVar10,(byte)uVar7 - uVar3))
    ;
    uVar19 = CONCAT26((short)((ulonglong)uVar18 >> 0x30),
                      CONCAT24((short)((ulonglong)uVar18 >> 0x20) - uVar14,
                               CONCAT22((short)((ulonglong)uVar18 >> 0x10) - sVar13,
                                        (short)uVar18 - uVar11)));
    uVar21 = pmaddwd(uVar17,uVar17);
    uVar19 = pmaddwd(uVar19,uVar19);
    uVar7 = ((int)uVar21 + (int)((ulonglong)uVar21 >> 0x20)) * 4;
    iVar20 = (int)((ulonglong)uVar19 >> 0x20);
    in_MM5 = CONCAT44(iVar20,iVar20);
    uVar8 = ((int)uVar19 + iVar20) * 4 | 1;
    if (uVar8 < uVar7) {
      uVar7 = uVar8;
    }
    uVar21 = CONCAT26((short)((ulonglong)uVar22 >> 0x30) - (short)((ulonglong)uVar15 >> 0x30),
                      CONCAT24((short)((ulonglong)uVar22 >> 0x20) -
                               (short)((ulonglong)uVar15 >> 0x20),
                               CONCAT22((short)((ulonglong)uVar22 >> 0x10) -
                                        (short)((ulonglong)uVar15 >> 0x10),
                                        (short)uVar22 - (short)uVar15)));
    uVar18 = CONCAT26((short)((ulonglong)uVar23 >> 0x30) - (short)((ulonglong)uVar16 >> 0x30),
                      CONCAT24((short)((ulonglong)uVar23 >> 0x20) -
                               (short)((ulonglong)uVar16 >> 0x20),
                               CONCAT22((short)((ulonglong)uVar23 >> 0x10) -
                                        (short)((ulonglong)uVar16 >> 0x10),
                                        (short)uVar23 - (short)uVar16)));
    uVar19 = pmaddwd(uVar21,uVar21);
    uVar18 = pmaddwd(uVar18,uVar18);
    iVar20 = (int)((ulonglong)uVar19 >> 0x20);
    uVar21 = CONCAT44(iVar20,iVar20);
    uVar8 = ((int)uVar19 + iVar20) * 4 | 2;
    if (uVar8 < uVar7) {
      uVar7 = uVar8;
    }
    uVar8 = ((int)uVar18 + (int)((ulonglong)uVar18 >> 0x20)) * 4 | 3;
    if (uVar8 < uVar7) {
      uVar7 = uVar8;
    }
    uVar4 = uVar4 << 2 | uVar7 & 3;
    bVar1 = 3 < iVar6;
    iVar6 = iVar6 + -4;
  } while (bVar1);
  *(uint *)(param_2 + 2) = uVar4;
  return;
}

// FUN_007ade70 @ 0x007ade70 (SporeApp(V2).c:564107)
int FUN_007ade70(int param_1, uint param_2, uint param_3)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  
  uVar4 = (uint)(byte)((char)param_2 << 3);
  uVar10 = param_2 >> 2 & 7;
  uVar5 = param_3 >> 2 & 7;
  uVar1 = (uint)(byte)((char)param_3 << 3);
  if (param_3 < param_2) {
    uVar6 = ((uVar5 | uVar1) + (uVar10 | uVar4) * 2) / 3 & 0xff;
    uVar7 = ((uVar10 | uVar4) + (uVar5 | uVar1) * 2) / 3 & 0xff;
  }
  else {
    uVar6 = ((param_3 >> 2 & 6 | uVar1) + (param_2 >> 2 & 6 | uVar4) >> 1) +
            (uVar5 & uVar10 & 0x10101);
    uVar7 = 0;
  }
  param_3 = 0;
  pbVar11 = (byte *)(param_1 + 2);
  param_2 = 0x10;
  do {
    uVar9 = (uint)*pbVar11;
    iVar2 = uVar9 - (uVar10 | uVar4);
    uVar3 = iVar2 * iVar2;
    uVar8 = 0x7fffffff;
    if (uVar3 < 0x7fffffff) {
      uVar8 = uVar3;
    }
    iVar2 = uVar9 - (uVar5 | uVar1);
    uVar3 = iVar2 * iVar2;
    if (uVar3 < uVar8) {
      uVar8 = uVar3;
    }
    iVar2 = uVar9 - (uVar6 & 0xff);
    uVar3 = iVar2 * iVar2;
    if (uVar3 < uVar8) {
      uVar8 = uVar3;
    }
    uVar3 = (uVar9 - uVar7) * (uVar9 - uVar7);
    if (uVar3 < uVar8) {
      uVar8 = uVar3;
    }
    param_3 = param_3 + uVar8;
    pbVar11 = pbVar11 + 4;
    param_2 = param_2 - 1;
  } while (param_2 != 0);
  return param_3;
}

// FUN_007ae0b0 @ 0x007ae0b0 (SporeApp(V2).c:564169) [ci_lift, regvars]
int FUN_007ae0b0_ghidra(int param_1, uint param_2, uint param_3)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_ECX;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  uVar2 = param_2 >> 0xd & 7 | (uint)(byte)((char)(param_2 >> 0xb) << 3);
  uVar5 = param_2 >> 9 & 3;
  uVar6 = (uint)(byte)((char)(param_2 >> 5) * '\x04');
  uVar1 = (uint)(byte)((char)param_2 << 3);
  uVar7 = param_2 >> 2 & 7;
  uVar3 = ((uVar2 | 0xffffff00) << 8 | uVar5 | uVar6) << 8 | uVar7 | uVar1;
  if (param_3 < param_2) {
    uVar3 = (((uVar2 + (param_3 >> 0xd & 7 | (uint)(byte)((char)(param_3 >> 0xb) << 3)) * 2) / 3 |
             0xffffff00) << 8 |
            ((uVar5 | uVar6) + (param_3 >> 9 & 3 | (uint)(byte)((char)(param_3 >> 5) << 2)) * 2) / 3
            & 0xff) << 8 |
            ((uVar7 | uVar1) + (param_3 >> 2 & 7 | (uint)(byte)((char)param_3 << 3)) * 2) / 3 & 0xff
    ;
  }
  iVar8 = 0;
  iVar4 = 0;
  do {
    uVar3 = FUN_007ad760(uVar3,*(uint *)(param_1 + iVar8 * 4));
    iVar8 = iVar8 + 1;
    iVar4 = iVar4 + uVar3;
    uVar3 = extraout_ECX;
  } while (iVar8 < 0x10);
  return iVar4;
}

// FUN_007ae2a0 @ 0x007ae2a0 (SporeApp(V2).c:564209) [ci_lift, frame, regvars]
void FUN_007ae2a0_ghidra(uint *param_1)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *unaff_ESI;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FARR(uint, [4], 0x14)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *unaff_ESI;
  uVar1 = unaff_ESI[2];
  local_14[0] = (uint)CONCAT21(CONCAT11((char)((uVar3 >> 3) >> 0x10) << 3,
                                        (char)(((uVar3 & 0xfc00) >> 2) >> 8) * '\x04'),
                               (char)((uVar3 & 0xf8) >> 3) << 3) |
                (((uVar3 >> 3 & 0x1c0000) >> 0x12) << 8 | (uVar3 & 0xc000) >> 0xe) << 8 |
                (uVar3 & 0xf8) >> 5;
  uVar3 = unaff_ESI[5];
  local_14[1] = (uint)CONCAT21(CONCAT11((char)((uVar1 >> 3) >> 0x10) << 3,
                                        (char)(((uVar1 & 0xfc00) >> 2) >> 8) * '\x04'),
                               (char)((uVar1 & 0xf8) >> 3) << 3) |
                (((uVar1 >> 3 & 0x1c0000) >> 0x12) << 8 | (uVar1 & 0xc000) >> 0xe) << 8 |
                (uVar1 & 0xf8) >> 5;
  uVar1 = unaff_ESI[0xb];
  local_14[2] = (uint)CONCAT21(CONCAT11((char)((uVar3 >> 3) >> 0x10) << 3,
                                        (char)(((uVar3 & 0xfc00) >> 2) >> 8) * '\x04'),
                               (char)((uVar3 & 0xf8) >> 3) << 3) |
                (((uVar3 >> 3 & 0x1c0000) >> 0x12) << 8 | (uVar3 & 0xc000) >> 0xe) << 8 |
                (uVar3 & 0xf8) >> 5;
  uVar3 = unaff_ESI[0xd];
  local_14[3] = (uint)CONCAT21(CONCAT11((char)((uVar1 >> 3) >> 0x10) << 3,
                                        (char)(((uVar1 & 0xfc00) >> 2) >> 8) * '\x04'),
                               (char)((uVar1 & 0xf8) >> 3) << 3) |
                (((uVar1 >> 3 & 0x1c0000) >> 0x12) << 8 | (uVar1 & 0xc000) >> 0xe) << 8 |
                (uVar1 & 0xf8) >> 5;
  local_4 = (uint)CONCAT21(CONCAT11((char)((uVar3 >> 3) >> 0x10) << 3,
                                    (char)(((uVar3 & 0xfc00) >> 2) >> 8) * '\x04'),
                           (char)((uVar3 & 0xf8) >> 3) << 3) |
            (((uVar3 >> 3 & 0x1c0000) >> 0x12) << 8 | (uVar3 & 0xc000) >> 0xe) << 8 |
            (uVar3 & 0xf8) >> 5;
  uVar3 = FUN_007ad950((int)unaff_ESI,*param_1 & 0xffffff,param_1[1] & 0xffffff,0x7fffffff);
  if (8 < uVar3) {
    local_18 = 0;
    do {
      uVar1 = local_14[local_18];
      local_1c = 0;
      do {
        uVar2 = local_14[local_1c];
        if ((uVar1 < uVar2) &&
           (uVar4 = FUN_007ad950((int)unaff_ESI,uVar1,uVar2,uVar3), uVar4 < uVar3)) {
          *param_1 = uVar1;
          param_1[1] = uVar2;
          uVar3 = uVar4;
          if (uVar4 < 9) {
            return;
          }
        }
        local_1c = local_1c + 1;
      } while (local_1c < 5);
      local_18 = local_18 + 1;
    } while (local_18 < 5);
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_4

// FUN_007ae660 @ 0x007ae660 (SporeApp(V2).c:564304) [ci_lift, regvars]
void FUN_007ae660_ghidra(void *this, int param_1)
{
  int in_EAX;
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = (char)in_EAX;
  unaff_EDI[1] = (char)this;
  if (in_EAX - (int)this == 0) {
    *(undefined4 *)(unaff_EDI + 2) = 0;
    *(undefined2 *)(unaff_EDI + 6) = 0;
    return;
  }
  iVar1 = (int)(0x7ffffff / (ulonglong)(uint)(in_EAX - (int)this));
  uVar2 = ((*(int *)(&DAT_0153bcec +
                    (((uint)*(byte *)(param_1 + 0xf) - (int)this) * iVar1 >> 0x18) * 4) * 8 |
           *(uint *)(&DAT_0153bcec +
                    (((uint)*(byte *)(param_1 + 0xb) - (int)this) * iVar1 >> 0x18) * 4)) * 8 |
          *(uint *)(&DAT_0153bcec + (((uint)*(byte *)(param_1 + 7) - (int)this) * iVar1 >> 0x18) * 4
                   )) * 8 |
          *(uint *)(&DAT_0153bcec + (((uint)*(byte *)(param_1 + 3) - (int)this) * iVar1 >> 0x18) * 4
                   );
  uVar3 = uVar2 | (((*(int *)(&DAT_0153bcec +
                             (((uint)*(byte *)(param_1 + 0x1f) - (int)this) * iVar1 >> 0x18) * 4) *
                     8 | *(uint *)(&DAT_0153bcec +
                                  (((uint)*(byte *)(param_1 + 0x1b) - (int)this) * iVar1 >> 0x18) *
                                  4)) * 8 |
                   *(uint *)(&DAT_0153bcec +
                            (((uint)*(byte *)(param_1 + 0x17) - (int)this) * iVar1 >> 0x18) * 4)) *
                   8 | *(uint *)(&DAT_0153bcec +
                                (((uint)*(byte *)(param_1 + 0x13) - (int)this) * iVar1 >> 0x18) * 4)
                  ) << 0xc;
  unaff_EDI[2] = (char)uVar2;
  unaff_EDI[4] = (char)(uVar3 >> 0x10);
  unaff_EDI[3] = (char)(uVar3 >> 8);
  uVar2 = ((*(int *)(&DAT_0153bcec +
                    (((uint)*(byte *)(param_1 + 0x2f) - (int)this) * iVar1 >> 0x18) * 4) * 8 |
           *(uint *)(&DAT_0153bcec +
                    (((uint)*(byte *)(param_1 + 0x2b) - (int)this) * iVar1 >> 0x18) * 4)) * 8 |
          *(uint *)(&DAT_0153bcec +
                   (((uint)*(byte *)(param_1 + 0x27) - (int)this) * iVar1 >> 0x18) * 4)) * 8 |
          *(uint *)(&DAT_0153bcec +
                   (((uint)*(byte *)(param_1 + 0x23) - (int)this) * iVar1 >> 0x18) * 4);
  uVar3 = uVar2 | (((*(int *)(&DAT_0153bcec +
                             (((uint)*(byte *)(param_1 + 0x3f) - (int)this) * iVar1 >> 0x18) * 4) *
                     8 | *(uint *)(&DAT_0153bcec +
                                  (((uint)*(byte *)(param_1 + 0x3b) - (int)this) * iVar1 >> 0x18) *
                                  4)) * 8 |
                   *(uint *)(&DAT_0153bcec +
                            (((uint)*(byte *)(param_1 + 0x37) - (int)this) * iVar1 >> 0x18) * 4)) *
                   8 | *(uint *)(&DAT_0153bcec +
                                (((uint)*(byte *)(param_1 + 0x33) - (int)this) * iVar1 >> 0x18) * 4)
                  ) << 0xc;
  unaff_EDI[5] = (char)uVar2;
  unaff_EDI[6] = (char)(uVar3 >> 8);
  unaff_EDI[7] = (char)(uVar3 >> 0x10);
  return;
}

// FUN_007aeab0 @ 0x007aeab0 (SporeApp(V2).c:564723) [ci_lift, frame]
uint FUN_007aeab0_ghidra(void *this, int param_1, undefined4 *param_2, undefined4 *param_3, int param_4, int param_5)
{
  GHIDRA_FRAME(0x488);
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  void *pvVar16;
  int iVar17;
  uint uVar18;
  void *pvVar19;
  uint uVar20;
#define local_488 GHIDRA_FVAR(byte, 0x488)
#define local_484 GHIDRA_FVAR(undefined4, 0x484)
#define local_480 GHIDRA_FVAR(int, 0x480)
#define local_47c GHIDRA_FVAR(byte, 0x47c)
#define local_478 GHIDRA_FVAR(undefined4, 0x478)
#define local_474 GHIDRA_FVAR(undefined4, 0x474)
#define local_470 GHIDRA_FVAR(undefined4, 0x470)
#define local_468 GHIDRA_FVAR(undefined4, 0x468)
#define local_464 GHIDRA_FVAR(void *, 0x464)
#define local_460 GHIDRA_FVAR(void *, 0x460)
#define local_45c GHIDRA_FVAR(byte, 0x45c)
#define local_45b GHIDRA_FVAR(byte, 0x45b)
#define local_45a GHIDRA_FVAR(byte, 0x45a)
#define local_458 GHIDRA_FVAR(uint, 0x458)
#define bStack_453 GHIDRA_FVAR(byte, 0x453)
#define bStack_452 GHIDRA_FVAR(byte, 0x452)
#define bStack_451 GHIDRA_FVAR(byte, 0x451)
#define local_450 GHIDRA_FVAR(uint, 0x450)
#define local_434 GHIDRA_FVAR(int, 0x434)
#define local_404 GHIDRA_FARR(uint, [257], 0x404)
  
  uVar1 = *(uint *)this;
  uVar2 = *(uint *)((int)this + 4);
  local_404[0] = 0;
  local_458 = 4;
  if (0x27 < param_5) {
    local_458 = 3;
  }
  if (0x3b < param_5) {
    local_458 = 1;
  }
  if (0x45 < param_5) {
    local_458 = 0;
  }
  pvVar16 = (void *)(((uVar2 >> 3 & 0x1f0000 | uVar2 & 0xfc00) >> 2 | uVar2 & 0xf8) >> 3);
  local_460 = (void *)(((uVar1 >> 3 & 0x1f0000 | uVar1 & 0xfc00) >> 2 | uVar1 & 0xf8) >> 3);
  uVar6 = 0x7fffffff;
  local_464 = pvVar16;
  if ((4 < param_5) &&
     (uVar6 = FUN_007ad810(pvVar16,local_404,param_1,0x7fffffff), local_458 < uVar6)) {
    if (param_5 < 10) {
      uVar7 = FUN_007ad810(local_460,local_404,param_1,uVar6);
      if (uVar7 < uVar6) {
        uVar6 = uVar7;
        local_464 = local_460;
        local_460 = pvVar16;
      }
    }
    else {
      local_480 = 0;
      do {
        uVar7 = *(uint *)(param_1 + local_480 * 4);
        pvVar16 = (void *)(((uVar7 >> 3 & 0x1f0000 | uVar7 & 0xfc00) >> 2 | uVar7 & 0xf8) >> 3);
        iVar11 = 0;
        do {
          uVar7 = *(uint *)(param_1 + iVar11 * 4);
          pvVar19 = (void *)(((uVar7 >> 3 & 0x1f0000 | uVar7 & 0xfc00) >> 2 | uVar7 & 0xf8) >> 3);
          if (((pvVar19 < pvVar16) &&
              (uVar7 = FUN_007ad810(pvVar16,local_404,param_1,uVar6), uVar7 < uVar6)) &&
             (uVar6 = uVar7, local_464 = pvVar16, local_460 = pvVar19, uVar7 <= local_458))
          goto LAB_007af43b;
          iVar11 = iVar11 + 1;
        } while (iVar11 < 0x10);
        local_480 = local_480 + 1;
      } while (local_480 < 0x10);
    }
  }
  local_434 = 0;
  do {
    uVar7 = uVar6;
    if (10 < param_5) {
      bStack_452 = (byte)(uVar1 >> 0x10);
      uVar7 = uVar2 >> 0x10 & 0xff;
      uVar20 = uVar2 >> 8 & 0xff;
      iVar11 = (uint)bStack_452 * 2 - uVar7;
      bStack_453 = (byte)(uVar1 >> 8);
      iVar12 = (uint)bStack_453 * 2 - uVar20;
      local_488 = (byte)iVar12;
      bVar10 = (iVar12 < 0) - 1U & local_488;
      iVar12 = (uVar1 & 0xff) * 2 - (uVar2 & 0xff);
      iVar17 = uVar7 * 2 - (uint)bStack_452;
      if (iVar17 < 0x100) {
        local_488 = (byte)iVar17;
        local_45a = local_488;
      }
      else {
        local_45a = 0xff;
      }
      iVar17 = uVar20 * 2 - (uint)bStack_453;
      if (iVar17 < 0x100) {
        local_488 = (byte)iVar17;
        local_45b = local_488;
      }
      else {
        local_45b = 0xff;
      }
      iVar17 = (uVar2 & 0xff) * 2 - (uVar1 & 0xff);
      if (iVar17 < 0x100) {
        local_488 = (byte)iVar17;
        local_45c = local_488;
      }
      else {
        local_45c = 0xff;
      }
      iVar11 = ((byte)((iVar11 < 0) - 1U & (byte)iVar11) >> 3) - 1;
      local_488 = (byte)iVar11;
      bVar4 = (iVar11 < 0) - 1U & local_488;
      GHIDRA_PART(ushort, local_484, 2) = 0x1f;
      iVar11 = (bVar10 >> 2) - 1;
      bVar10 = (iVar11 < 0) - 1U & (byte)iVar11;
      iVar11 = ((byte)((iVar12 < 0) - 1U & (byte)iVar12) >> 3) - 1;
      local_488 = (byte)iVar11;
      local_488 = (iVar11 < 0) - 1U & local_488;
      local_450 = (uint)CONCAT21(CONCAT11(bVar4,bVar10),local_488);
      bVar5 = (local_45a >> 3) + 2;
      if (bVar5 < 0x20) {
        GHIDRA_PART(ushort, local_484, 2) = (ushort)bVar5;
      }
      bVar5 = (local_45b >> 2) + 2;
      local_484 = CONCAT22(GHIDRA_PART(ushort, local_484, 2),0x3f00);
      if (bVar5 < 0x40) {
        local_484 = (uint)CONCAT21(GHIDRA_PART(ushort, local_484, 2),bVar5) << 8;
      }
      bVar5 = (local_45c >> 3) + 2;
      local_484 = CONCAT31(GHIDRA_PART(uint3, local_484, 1),0x1f);
      if (bVar5 < 0x20) {
        local_484 = CONCAT31(GHIDRA_PART(uint3, local_484, 1),bVar5);
      }
      if (param_5 < 100) {
        iVar12 = param_5 / 0x32;
        iVar11 = param_5 / 0x28 + 1;
        uVar7 = (uint)local_464 >> 0xb & 0x1f;
        uVar14 = (uint)bVar4;
        uVar20 = uVar7 - iVar12;
        if (uVar20 < uVar14) {
          uVar20 = uVar14;
        }
        uVar8 = (uint)local_464 >> 5 & 0x3f;
        uVar13 = (uint)bVar10;
        uVar18 = uVar8 - iVar12;
        if (uVar13 <= uVar18) {
          bVar10 = (byte)uVar18;
        }
        uVar18 = ((uint)local_464 & 0x1f) - iVar12;
        bVar5 = local_488;
        if (local_488 <= uVar18) {
          bVar5 = (byte)uVar18;
        }
        local_468 = (uint)CONCAT21(CONCAT11((char)uVar20,bVar10),bVar5);
        uVar7 = uVar7 + iVar11;
        uVar18 = (uint)GHIDRA_PART(uchar, local_484, 2);
        uVar20 = uVar18;
        if (uVar7 <= uVar18) {
          uVar20 = uVar7;
        }
        if (uVar20 < 0x20) {
          GHIDRA_PART(ushort, local_478, 2) = (ushort)GHIDRA_PART(uchar, local_484, 2);
          if (uVar7 <= uVar18) {
            GHIDRA_PART(ushort, local_478, 2) = (ushort)(byte)uVar7;
          }
        }
        else {
          GHIDRA_PART(ushort, local_478, 2) = 0x1f;
        }
        uVar3 = GHIDRA_PART(ushort, local_478, 2);
        uVar20 = (uint)GHIDRA_PART(uchar, local_484, 1);
        uVar8 = iVar11 + uVar8;
        uVar7 = uVar20;
        if (uVar8 <= uVar20) {
          uVar7 = uVar8;
        }
        if (uVar7 < 0x40) {
          local_478 = (uint)CONCAT21(GHIDRA_PART(ushort, local_478, 2),GHIDRA_PART(uchar, local_484, 1)) << 8;
          if (uVar8 <= uVar20) {
            local_478 = (uint)CONCAT21(uVar3,(char)uVar8) << 8;
          }
        }
        else {
          local_478 = CONCAT22(GHIDRA_PART(ushort, local_478, 2),0x3f00);
        }
        uVar7 = ((uint)local_464 & 0x1f) + iVar11;
        uVar18 = local_484 & 0xff;
        uVar20 = uVar18;
        if (uVar7 <= uVar18) {
          uVar20 = uVar7;
        }
        if (uVar20 < 0x20) {
          local_478 = CONCAT31(GHIDRA_PART(uint3, local_478, 1),(undefined1)local_484);
          if (uVar7 <= uVar18) {
            local_478 = CONCAT31(GHIDRA_PART(uint3, local_478, 1),(char)uVar7);
          }
        }
        else {
          local_478 = CONCAT31(GHIDRA_PART(uint3, local_478, 1),0x1f);
        }
        uVar20 = (uint)local_460 >> 0xb & 0x1f;
        uVar7 = uVar20 - iVar12;
        if (uVar14 <= uVar7) {
          bVar4 = (byte)uVar7;
        }
        uVar14 = (uint)local_460 >> 5 & 0x3f;
        uVar7 = uVar14 - iVar12;
        if (uVar7 < uVar13) {
          uVar7 = uVar13;
        }
        uVar18 = ((uint)local_460 & 0x1f) - iVar12;
        if (uVar18 < local_488) {
          uVar18 = (uint)local_488;
        }
        local_470 = (uint)CONCAT21(CONCAT11(bVar4,(char)uVar7),(char)uVar18);
        uVar20 = uVar20 + iVar11;
        uVar7 = (uint)GHIDRA_PART(uchar, local_484, 2);
        if (uVar20 <= GHIDRA_PART(uchar, local_484, 2)) {
          uVar7 = uVar20;
        }
        if (uVar7 < 0x20) {
          local_47c = GHIDRA_PART(uchar, local_484, 2);
          if (uVar20 <= GHIDRA_PART(uchar, local_484, 2)) {
            local_47c = (byte)uVar20;
          }
          GHIDRA_PART(ushort, local_474, 2) = (ushort)local_47c;
        }
        else {
          GHIDRA_PART(ushort, local_474, 2) = 0x1f;
        }
        uVar14 = uVar14 + iVar11;
        uVar7 = (uint)GHIDRA_PART(uchar, local_484, 1);
        if (uVar14 <= GHIDRA_PART(uchar, local_484, 1)) {
          uVar7 = uVar14;
        }
        if (uVar7 < 0x40) {
          local_47c = GHIDRA_PART(uchar, local_484, 1);
          if (uVar14 <= GHIDRA_PART(uchar, local_484, 1)) {
            local_47c = (byte)uVar14;
          }
          local_474 = (uint)CONCAT21(GHIDRA_PART(ushort, local_474, 2),local_47c) << 8;
        }
        else {
          local_474 = CONCAT22(GHIDRA_PART(ushort, local_474, 2),0x3f00);
        }
        uVar20 = ((uint)local_460 & 0x1f) + iVar11;
        uVar7 = local_484 & 0xff;
        if (uVar20 <= (local_484 & 0xff)) {
          uVar7 = uVar20;
        }
        if (uVar7 < 0x20) {
          if ((local_484 & 0xff) < uVar20) {
            local_474 = CONCAT31(GHIDRA_PART(uint3, local_474, 1),(undefined1)local_484);
          }
          else {
            local_47c = (byte)uVar20;
            local_474 = CONCAT31(GHIDRA_PART(uint3, local_474, 1),local_47c);
          }
        }
        else {
          local_474 = CONCAT31(GHIDRA_PART(uint3, local_474, 1),0x1f);
        }
      }
      else {
        local_468 = local_450;
        local_470 = local_450;
        local_478 = local_484;
        local_474 = local_484;
      }
      if (0x13 < param_5) {
        for (uVar20 = (uint)GHIDRA_PART(uchar, local_468, 2); uVar20 <= GHIDRA_PART(uchar, local_478, 2); uVar20 = uVar20 + 1) {
          uVar14 = local_468 & 0xff;
          if (uVar14 <= (local_478 & 0xff)) {
            do {
              uVar18 = (uint)GHIDRA_PART(uchar, local_468, 1);
              if (uVar18 <= GHIDRA_PART(uchar, local_478, 1)) {
                do {
                  pvVar16 = (void *)((uVar20 << 6 | uVar18) << 5 | uVar14);
                  if (((local_460 < pvVar16) &&
                      (uVar7 = FUN_007ad810(pvVar16,local_404,param_1,uVar6), uVar7 < uVar6)) &&
                     (uVar6 = uVar7, local_464 = pvVar16, uVar7 <= local_458)) goto LAB_007af43b;
                  uVar18 = uVar18 + 1;
                } while (uVar18 <= GHIDRA_PART(uchar, local_478, 1));
              }
              uVar14 = uVar14 + 1;
            } while (uVar14 <= (local_478 & 0xff));
          }
        }
      }
      uVar7 = uVar6;
      if (0x18 < param_5) {
        uVar20 = (uint)GHIDRA_PART(uchar, local_470, 2);
        if (uVar20 <= GHIDRA_PART(uchar, local_474, 2)) {
          do {
            for (uVar14 = local_470 & 0xff; uVar14 <= (local_474 & 0xff); uVar14 = uVar14 + 1) {
              uVar18 = (uint)GHIDRA_PART(uchar, local_470, 1);
              if (uVar18 <= GHIDRA_PART(uchar, local_474, 1)) {
                do {
                  pvVar16 = (void *)((uVar18 | uVar20 << 6) << 5 | uVar14);
                  if (((pvVar16 < local_464) &&
                      (uVar7 = FUN_007ad810(local_464,local_404,param_1,uVar6), uVar7 < uVar6)) &&
                     (uVar6 = uVar7, local_460 = pvVar16, uVar7 <= local_458)) goto LAB_007af43b;
                  uVar18 = uVar18 + 1;
                } while (uVar18 <= GHIDRA_PART(uchar, local_474, 1));
              }
            }
            uVar20 = uVar20 + 1;
            uVar7 = uVar6;
          } while (uVar20 <= GHIDRA_PART(uchar, local_474, 2));
        }
      }
      if (0x1d < param_5) {
        uVar6 = (uint)GHIDRA_PART(uchar, local_468, 2);
        if (uVar6 <= GHIDRA_PART(uchar, local_478, 2)) {
          uVar20 = (uint)GHIDRA_PART(uchar, local_470, 2);
          do {
            for (; uVar20 <= GHIDRA_PART(uchar, local_474, 2); uVar20 = uVar20 + 1) {
              if (((uVar20 < uVar6) || (0x31 < param_5)) &&
                 (uVar14 = FUN_007ade70(param_1,uVar6,uVar20), uVar14 < uVar7)) {
                uVar14 = local_468 & 0xff;
                if (uVar14 <= (local_478 & 0xff)) {
                  do {
                    if ((local_470 & 0xff) <= (local_474 & 0xff)) {
                      uVar18 = local_470 & 0xff;
                      do {
                        uVar8 = FUN_007ae0b0(param_1,uVar14 | uVar6 << 0xb,uVar20 << 0xb | uVar18);
                        if (uVar8 < uVar7) {
                          uVar8 = (uint)GHIDRA_PART(uchar, local_468, 1);
                          if (uVar8 <= GHIDRA_PART(uchar, local_478, 1)) {
                            do {
                              pvVar16 = (void *)((uVar6 << 6 | uVar8) << 5 | uVar14);
                              if ((uint)GHIDRA_PART(uchar, local_470, 1) <= (uint)GHIDRA_PART(uchar, local_474, 1)) {
                                uVar13 = uVar7;
                                uVar15 = (uint)GHIDRA_PART(uchar, local_470, 1);
                                do {
                                  pvVar19 = (void *)((uVar20 << 6 | uVar15) << 5 | uVar18);
                                  if ((pvVar19 < pvVar16) || (uVar7 = uVar13, 0x3b < param_5)) {
                                    uVar7 = FUN_007ad810(pvVar16,local_404,param_1,uVar13);
                                    if (uVar7 < uVar13) {
                                      local_464 = pvVar16;
                                      local_460 = pvVar19;
                                      if (uVar7 <= local_458) goto LAB_007af43b;
                                    }
                                    else {
                                      uVar9 = uVar7 - uVar13;
                                      uVar7 = uVar13;
                                      if (0x10 < uVar9) {
                                        uVar15 = uVar15 + 1;
                                      }
                                    }
                                  }
                                  uVar15 = uVar15 + 1;
                                  uVar13 = uVar7;
                                } while (uVar15 <= GHIDRA_PART(uchar, local_474, 1));
                              }
                              uVar8 = uVar8 + 1;
                            } while (uVar8 <= GHIDRA_PART(uchar, local_478, 1));
                          }
                        }
                        else if (0x1000 < uVar8 - uVar7) {
                          uVar18 = uVar18 + 1;
                        }
                        uVar18 = uVar18 + 1;
                      } while (uVar18 <= (local_474 & 0xff));
                    }
                    uVar14 = uVar14 + 1;
                  } while (uVar14 <= (local_478 & 0xff));
                }
              }
            }
            uVar6 = uVar6 + 1;
            uVar20 = (uint)GHIDRA_PART(uchar, local_470, 2);
          } while (uVar6 <= GHIDRA_PART(uchar, local_478, 2));
        }
      }
      if (param_5 == 100) break;
    }
    local_434 = local_434 + 1;
    uVar6 = uVar7;
  } while (local_434 < 1);
LAB_007af43b: ;
  pvVar16 = local_464;
  if (((param_4 == 0) && (bStack_451 = (byte)(uVar1 >> 0x18), bStack_451 < 0x80)) &&
     (local_460 < local_464)) {
    pvVar16 = local_460;
    local_460 = local_464;
  }
  *param_2 = pvVar16;
  *param_3 = local_460;
  return uVar7;
}
#undef local_488
#undef local_484
#undef local_480
#undef local_47c
#undef local_478
#undef local_474
#undef local_470
#undef local_468
#undef local_464
#undef local_460
#undef local_45c
#undef local_45b
#undef local_45a
#undef local_458
#undef bStack_453
#undef bStack_452
#undef bStack_451
#undef local_450
#undef local_434
#undef local_404

// FUN_007af490 @ 0x007af490 (SporeApp(V2).c:565136) [ci_lift, frame, regvars]
void FUN_007af490_ghidra(ushort *param_1, undefined8 *param_2, int param_3, int param_4, uint param_5, int param_6)
{
  GHIDRA_FRAME(0x68);
  int extraout_EDX;
#define local_64 GHIDRA_FVAR(undefined8 *, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FARR(uint, [17], 0x48)
  
  local_64 = param_2;
  if (0 < param_4) {
    local_60 = param_4;
    do {
      ExtractAlphaMinMaxMMX(local_64,param_3,(undefined8 *)local_48,&local_50);
      if (extraout_EDX == 0) {
        if ((param_5 & 0x200) != 0) {
          FUN_007ae660((void *)(local_50 >> 0x18),(int)local_48);
          goto LAB_007af523;
        }
      }
      else {
        PackAlpha4BitBlock();
LAB_007af523: ;
        param_1 = param_1 + 4;
      }
      if ((param_6 < 10) && (param_5 != 0)) {
        if ((4 < param_6) && ((local_4c - local_50 & 0xf8f8f8) != 0)) {
          FUN_007ae2a0(&local_50);
        }
        FUN_007adcf0((int)local_48,param_1,local_50,local_4c);
      }
      else {
        FUN_007aeab0(&local_50,(int)local_48,&local_54,&local_58,param_5,param_6);
        FUN_007ada40(local_48,(char *)param_1,local_54,local_58,param_5);
      }
      local_64 = local_64 + 2;
      param_1 = param_1 + 4;
      local_60 = local_60 + -1;
    } while (local_60 != 0);
  }
  return;
}
#undef local_64
#undef local_60
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48

// FUN_007afb70 @ 0x007afb70 (SporeApp(V2).c:565515) [frame]
int FUN_007afb70(void *this, int param_1)
{
  GHIDRA_FRAME(0x60);
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(undefined8, 0x48)
#define local_40 GHIDRA_FARR(undefined4, [15], 0x40)
  
  iVar1 = *(int *)((int)this + 0x10);
  iVar2 = *(int *)((int)this + 0xc);
  local_4c = (int)(*(uint *)(iVar2 + 0x1c) + 3) >> 2;
  local_50 = param_1 >> 2;
  if (param_1 + 3 < *(int *)(iVar2 + 0x20)) {
    uVar4 = *(uint *)(iVar2 + 0x1c) & 3;
    iVar9 = local_4c;
    if (uVar4 != 0) {
      iVar9 = local_4c + -1;
    }
    if (0 < iVar9) {
      FUN_007af490((ushort *)
                   (local_50 * *(int *)((int)this + 0x1c) * local_4c + *(int *)(iVar1 + 0x28)),
                   (undefined8 *)(*(int *)(iVar2 + 0x28) + *(int *)(iVar2 + 0x1c) * param_1 * 4),
                   *(int *)(iVar2 + 0x1c) * 4,iVar9,*(uint *)((int)this + 0x14),
                   *(int *)((int)this + 0x18));
    }
    if (uVar4 != 0) {
      iVar6 = *(int *)(iVar2 + 0x1c);
      iVar3 = iVar9 * 4;
      iVar5 = *(int *)(iVar2 + 0x28) + iVar6 * param_1 * 4;
      puVar8 = (undefined4 *)((int)&local_48 + 4);
      local_60 = 4;
      do {
        if (iVar3 < iVar6) {
          uVar7 = *(undefined4 *)(iVar5 + iVar9 * 0x10);
        }
        else {
          uVar7 = *(undefined4 *)(iVar5 + -4 + iVar6 * 4);
        }
        puVar8[-1] = uVar7;
        if (iVar3 + 1 < *(int *)(iVar2 + 0x1c)) {
          uVar7 = *(undefined4 *)(iVar5 + 4 + iVar9 * 0x10);
        }
        else {
          uVar7 = *(undefined4 *)(iVar5 + -4 + *(int *)(iVar2 + 0x1c) * 4);
        }
        *puVar8 = uVar7;
        if (iVar3 + 2 < *(int *)(iVar2 + 0x1c)) {
          uVar7 = *(undefined4 *)(iVar5 + (iVar3 + 2) * 4);
        }
        else {
          uVar7 = *(undefined4 *)(iVar5 + -4 + *(int *)(iVar2 + 0x1c) * 4);
        }
        puVar8[1] = uVar7;
        if (iVar3 + 3 < *(int *)(iVar2 + 0x1c)) {
          uVar7 = *(undefined4 *)(iVar5 + (iVar3 + 3) * 4);
        }
        else {
          uVar7 = *(undefined4 *)(iVar5 + -4 + *(int *)(iVar2 + 0x1c) * 4);
        }
        puVar8[2] = uVar7;
        iVar6 = *(int *)(iVar2 + 0x1c);
        puVar8 = puVar8 + 4;
        local_60 = local_60 + -1;
        iVar5 = iVar5 + iVar6 * 4;
      } while (local_60 != 0);
      FUN_007af490((ushort *)
                   ((local_50 * local_4c + iVar9) * *(int *)((int)this + 0x1c) +
                   *(int *)(iVar1 + 0x28)),&local_48,0x10,1,*(uint *)((int)this + 0x14),
                   *(int *)((int)this + 0x18));
    }
    return 4;
  }
  if (*(int *)(iVar2 + 0x20) <= param_1) {
    return 0;
  }
  if (0 < local_4c) {
    local_50 = local_50 * local_4c;
    iVar9 = 2;
    local_60 = 0xc;
    do {
      iVar5 = *(int *)(iVar2 + 0x28) + *(int *)(iVar2 + 0x1c) * param_1 * 4;
      local_58 = 0;
      puVar8 = (undefined4 *)((int)&local_48 + 4);
      do {
        if (iVar9 + -2 < *(int *)(iVar2 + 0x1c)) {
          uVar7 = *(undefined4 *)(local_60 + -0xc + iVar5);
        }
        else {
          uVar7 = *(undefined4 *)(iVar5 + -4 + *(int *)(iVar2 + 0x1c) * 4);
        }
        puVar8[-1] = uVar7;
        if (iVar9 + -1 < *(int *)(iVar2 + 0x1c)) {
          uVar7 = *(undefined4 *)(local_60 + -8 + iVar5);
        }
        else {
          uVar7 = *(undefined4 *)(iVar5 + -4 + *(int *)(iVar2 + 0x1c) * 4);
        }
        *puVar8 = uVar7;
        if (iVar9 < *(int *)(iVar2 + 0x1c)) {
          uVar7 = *(undefined4 *)(local_60 + -4 + iVar5);
        }
        else {
          uVar7 = *(undefined4 *)(iVar5 + -4 + *(int *)(iVar2 + 0x1c) * 4);
        }
        puVar8[1] = uVar7;
        if (iVar9 + 1 < *(int *)(iVar2 + 0x1c)) {
          uVar7 = *(undefined4 *)(local_60 + iVar5);
        }
        else {
          uVar7 = *(undefined4 *)(iVar5 + -4 + *(int *)(iVar2 + 0x1c) * 4);
        }
        local_58 = local_58 + 1;
        puVar8[2] = uVar7;
        if (local_58 < *(int *)(iVar2 + 0x20)) {
          iVar5 = iVar5 + *(int *)(iVar2 + 0x1c) * 4;
        }
        puVar8 = puVar8 + 4;
      } while (local_58 < 4);
      FUN_007af490((ushort *)(*(int *)((int)this + 0x1c) * local_50 + *(int *)(iVar1 + 0x28)),
                   &local_48,0x10,1,*(uint *)((int)this + 0x14),*(int *)((int)this + 0x18));
      local_60 = local_60 + 0x10;
      local_50 = local_50 + 1;
      iVar9 = iVar9 + 4;
      local_4c = local_4c + -1;
    } while (local_4c != 0);
  }
  return *(int *)(iVar2 + 0x20) - param_1;
}
#undef local_60
#undef local_58
#undef local_50
#undef local_4c
#undef local_48
#undef local_40

// FUN_007afe10 @ 0x007afe10 (SporeApp(V2).c:565657) [code_label, vcall_this]
undefined4 FUN_007afe10(void *this, void *param_1)
{
  extern uint LAB_007b0030();
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = *(int *)((int)param_1 + 0x1c);
  iVar8 = 0;
  uVar2 = (9 < *(int *)((int)this + 0x18)) - 1 & 0x500;
  if (uVar2 != 0xffffff00) {
    do {
      iVar3 = FUN_007afb70(this,iVar7);
      iVar7 = iVar7 + iVar3;
      if (*(int *)(*(int *)((int)this + 0xc) + 0x20) <= iVar7) {
        pcVar1 = *(code **)((int)param_1 + 0x24);
        uVar4 = *(undefined4 *)((int)param_1 + 0x20);
        *(undefined4 *)((int)param_1 + 0x20) = *(undefined4 *)((int)this + 0x10);
        *(undefined4 *)((int)param_1 + 0x24) = 0;
        uVar5 = 0;
        if (pcVar1 != (code *)0x0) {
          uVar5 = (*pcVar1)(uVar4);
        }
        if (*(int *)((int)this + 0x20) != 0) {
          piVar6 = (int *)SP_MessageServer();
          uVar5 = (**(code **)(*piVar6 + 0x18))
                            ((void *)(piVar6), *(undefined4 *)((int)this + 0x20),*(undefined4 *)((int)this + 0x24),0,0
                            );
        }
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      iVar8 = iVar8 + (*(int *)(*(int *)((int)this + 0xc) + 0x1c) >> 2);
    } while (iVar8 < (int)(uVar2 + 0x100));
  }
  *(int *)((int)param_1 + 0x1c) = iVar7;
  uVar4 = FUN_0068f9f0(param_1,&LAB_007b0030,this);
  return uVar4;
}

// FUN_007aff00 @ 0x007aff00 (SporeApp(V2).c:565727) [code_label, regvars, vcall_this]
uint FUN_007aff00(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 *param_4)
{
  extern uint LAB_007b0009();
  extern uint LAB_01214258();
  void *this;
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01214258;
  local_c = ExceptionList;
  iVar3 = *(int *)*param_1;
  uVar5 = *(uint *)(iVar3 + 0x24);
  if (uVar5 == 2) {
    uVar4 = 0x15;
  }
  else if (uVar5 == 4) {
    uVar4 = 0x31545844;
  }
  else if (uVar5 == 5) {
    uVar4 = 0x33545844;
  }
  else {
    if (uVar5 != 6) goto LAB_007b0009;
    uVar4 = 0x35545844;
  }
  ExceptionList = &local_c;
  piVar1 = (int *)FUN_0067dd60();
  puVar2 = (undefined4 *)
           (**(code **)(*piVar1 + 0x3c))
                     ((void *)(piVar1), param_2,param_3,*(undefined4 *)(iVar3 + 0x1c),*(undefined4 *)(iVar3 + 0x20),
                      param_1[1] - *param_1 >> 2,8,uVar4,0);
  if (puVar2 != (undefined4 *)0x0) {
    LOCK();
    puVar2[2] = puVar2[2] + 1;
    UNLOCK();
  }
  uStack_4 = 0;
  uVar5 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    if ((*(byte *)(puVar2 + 1) & 1) == 0) {
      piVar1 = (int *)FUN_0067dd60();
      (**(code **)(*piVar1 + 0x34))((void *)(piVar1), puVar2);
    }
    iVar3 = *param_1;
    this = (void *)*puVar2;
    uVar5 = 0;
    if (param_1[1] - iVar3 >> 2 != 0) {
      do {
        FUN_011f0270(this,*(undefined4 **)(*(int *)(iVar3 + uVar5 * 4) + 0x28),(byte)uVar5);
        iVar3 = *param_1;
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(param_1[1] - iVar3 >> 2));
    }
    *param_4 = puVar2;
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)iVar3 >> 8),1);
  }
LAB_007b0009: ;
  ExceptionList = local_c;
  return uVar5 & 0xffffff00;
}

// FUN_007b07e0 @ 0x007b07e0 (SporeApp(V2).c:566195) [code_label, regvars]
undefined4 * FUN_007b07e0(void *this, uint param_1)
{
  extern uint LAB_01214619();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214619;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_0140fc2c;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140fc28;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  local_4 = 3;
  if (-1 < (int)param_1) {
    FUN_004e0880((undefined4 *)((int)this + 0x20),param_1);
    FUN_004e0880((undefined4 *)((int)this + 0xc),param_1);
  }
  ExceptionList = local_c;
  return this;
}

// FUN_007b0fa0 @ 0x007b0fa0 (SporeApp(V2).c:566618) [ci_lift, frame, unknown_ret]
undefined4 FUN_007b0fa0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *_Src;
  void *_Dst;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  puVar1 = *(undefined4 **)this;
  puVar2 = *(undefined4 **)((int)this + 4);
  do_copy_e73640(puVar2,puVar2,puVar1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar2 - (int)puVar1 >> 5) * -0x20;
  _Src = *(void **)((int)this + 0x18);
  _Dst = *(void **)((int)this + 0x14);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + ((int)_Src - (int)_Dst >> 2) * -4;
  FUN_007b0890(this,0x10);
  FUN_004e0880((void *)((int)this + 0x14),0x10);
  local_20 = 0;
  local_1c = 0;
  local_4 = 0;
  local_14 = param_2;
  local_18 = param_1;
  local_10 = 0xffffffff;
  local_c = 0xffffffff;
  local_8 = 0xffffffff;
  FUN_007b0f40(this,&local_20);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_007b10d0 @ 0x007b10d0 (SporeApp(V2).c:566697) [ci_lift, code_label, regvars, vcall_this]
undefined1 FUN_007b10d0_ghidra(int *param_1, int *param_2, int param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  extern uint LAB_007b0020();
  extern uint LAB_01214640();
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char cVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined1 uVar12;
  int local_1c;
  int local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01214640;
  local_c = ExceptionList;
  piVar7 = (int *)*param_1;
  iVar1 = *piVar7;
  uVar2 = *(uint *)(iVar1 + 0x1c);
  iVar10 = param_1[1] - (int)piVar7 >> 2;
  if ((uVar2 != *(uint *)(iVar1 + 0x20)) || ((uVar2 & uVar2 - 1) != 0)) {
    return 0;
  }
  iVar11 = 1;
  if (1 < iVar10) {
    do {
      iVar3 = piVar7[1];
      iVar4 = *piVar7;
      if (*(int *)(iVar3 + 0x24) != *(int *)(iVar4 + 0x24)) {
        return 0;
      }
      if (*(int *)(iVar3 + 0x1c) != *(int *)(iVar4 + 0x1c) / 2) {
        return 0;
      }
      if (*(int *)(iVar3 + 0x20) != *(int *)(iVar4 + 0x20) / 2) {
        return 0;
      }
      iVar11 = iVar11 + 1;
      piVar7 = piVar7 + 1;
    } while (iVar11 < iVar10);
  }
  local_14 = 0;
  local_18 = 0;
  switch(*(undefined4 *)(iVar1 + 0x24)) {
  case 1: ;
    local_1c = 0x1c;
    local_14 = 1;
    break;
  case 2: ;
    local_1c = 0x15;
    local_14 = 4;
    break;
  default: ;
    return 0;
  case 4: ;
    local_1c = 0x31545844;
    local_18 = 8;
    break;
  case 5: ;
    local_1c = 0x33545844;
    goto LAB_007b11c8;
  case 6: ;
    local_1c = 0x35545844;
LAB_007b11c8: ;
    local_18 = 0x10;
  }
  ExceptionList = &local_c;
  piVar7 = (int *)DoAllocateBuckets_e68c90(0x3c,"Graphics",0);
  if (piVar7 == (int *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7[3] = 0;
    piVar7[4] = 0;
    piVar7[5] = 0;
    *piVar7 = (int)&PTR_purecall_013f1ab0;
    piVar7[1] = (int)&PTR_FUN_013ef094;
    LOCK();
    piVar7[2] = 0;
    UNLOCK();
    *piVar7 = (int)&PTR_FUN_0140fc18;
    piVar7[1] = (int)&PTR_LAB_0140fc14;
    piVar7[8] = 0;
    piVar7[9] = 0;
    piVar7[10] = 0;
    piVar7[0xb] = 0;
  }
  if (piVar7 != (int *)0x0) {
    (**(code **)*piVar7)((void *)(piVar7));
  }
  local_4 = 0;
  FUN_007b0da0(piVar7 + 3,(int *)*param_1,(int *)param_1[1]);
  iVar10 = param_3;
  iVar1 = piVar7[8];
  if (param_3 != iVar1) {
    if (param_3 != 0) {
      (*(code *)**(undefined4 **)(param_3 + 4))((void *)(param_3 + 4));
    }
    piVar7[8] = iVar10;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 4) + 4))((void *)(iVar1 + 4));
    }
  }
  piVar7[9] = *param_2;
  piVar7[10] = param_2[1];
  piVar7[0xb] = param_2[2];
  piVar7[0xc] = local_1c;
  piVar7[0xd] = local_18;
  piVar7[0xe] = local_14;
  if (param_4 == '\0') {
    uVar9 = FUN_007af720((int)piVar7);
    uVar12 = (undefined1)uVar9;
  }
  else {
    param_1 = (int *)0x0;
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
    piVar8 = (int *)FUN_0068f4d0();
    piVar5 = param_1;
    if (param_1 != (int *)0x0) {
      param_1 = (int *)0x0;
      FUN_00690120((int)piVar5);
    }
    cVar6 = (**(code **)(*piVar8 + 0x10))((void *)(piVar8), &param_1);
    uVar12 = cVar6 != '\0';
    if ((bool)uVar12) {
      FUN_0068f9b0(param_1,piVar7);
      *param_1 = (int)&LAB_007b0020;
      param_1[1] = (int)piVar7;
      param_1[6] = 4;
      FUN_006b47a0(param_1);
      FUN_006909b0((int)param_1);
    }
    local_4 = local_4 & 0xffffff00;
    if (param_1 != (int *)0x0) {
      FUN_00690120((int)param_1);
    }
  }
  local_4 = 0xffffffff;
  (**(code **)(*piVar7 + 4))((void *)(piVar7));
  ExceptionList = local_c;
  return uVar12;
}

// FUN_007b1710 @ 0x007b1710 (SporeApp(V2).c:567028) [ci_lift, code_label, frame, regvars, vcall_this]
bool FUN_007b1710_ghidra(undefined4 *param_1, void *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_012146b8();
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_012146b8;
  local_c = ExceptionList;
  local_10 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  uVar4 = CreateMipmapChainJob(param_1,(char)&local_10,'\0');
  iVar3 = local_10;
  if ((char)uVar4 == '\0') {
    local_4 = 0xffffffff;
    if (local_10 != 0) {
      FUN_00690120(local_10);
    }
    ExceptionList = local_c;
    return false;
  }
  iVar1 = *(int *)(local_10 + 8);
  *(int *)(iVar1 + 0x10) = param_3;
  piVar5 = *(int **)(iVar1 + 0x14);
  if (param_4 != piVar5) {
    if (param_4 != (int *)0x0) {
      (**(code **)(*param_4 + 4))((void *)(param_4));
    }
    *(int **)(iVar1 + 0x14) = param_4;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  if (*(int *)(iVar1 + 0xc) == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(*(int *)(iVar1 + 0xc) + 0xc);
  }
  FUN_007b0980(param_2,piVar5);
  FUN_006909b0(iVar3);
  if (param_3 == 0) {
    FUN_006926b0(iVar3);
    iVar2 = *(int *)(iVar3 + 0x20);
    iVar1 = *(int *)(iVar1 + 0xc);
    local_4 = 0xffffffff;
    FUN_00690120(iVar3);
    ExceptionList = local_c;
    return iVar2 == iVar1;
  }
  local_4 = 0xffffffff;
  FUN_00690120(iVar3);
  ExceptionList = local_c;
  return true;
}
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007b1950 @ 0x007b1950 (SporeApp(V2).c:567158) [ci_lift, unknown_ret]
undefined4 FUN_007b1950_ghidra(int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_1 + 0xc);
  piVar2 = *(int **)(param_1 + 0x10);
  piVar3 = (int *)CopyRefPtrRange(piVar2,piVar2,piVar1);
  FUN_0070f520(piVar3,*(int **)(param_1 + 0x10));
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + ((int)piVar2 - (int)piVar1 >> 2) * -4;
  piVar1 = *(int **)(param_1 + 0x24);
  piVar2 = *(int **)(param_1 + 0x20);
  piVar3 = (int *)CopyRefPtrRange(piVar1,piVar1,piVar2);
  FUN_0070f520(piVar3,*(int **)(param_1 + 0x24));
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + ((int)piVar1 - (int)piVar2 >> 2) * -4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007b19c0 @ 0x007b19c0 (SporeApp(V2).c:567180) [code_label, frame, regvars]
ulonglong FUN_007b19c0(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_012146d8();
  int *piVar1;
  int *piVar2;
  int iVar3;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_012146d8;
  local_c = ExceptionList;
  iVar3 = *(int *)(param_1 + 0xc);
  ExceptionList = &local_c;
  if (iVar3 != *(int *)(param_1 + 0x10)) {
    do {
      local_10 = *(int **)(*(int *)(param_1 + 0x10) + -4);
      if ((*(byte *)(local_10 + 1) & 1) == 0) {
        ExceptionList = local_c;
        return CONCAT44(local_10,iVar3) & 0xffffffffffffff00;
      }
      piVar2 = local_10 + 2;
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
      piVar1 = *(int **)(param_1 + 0x24);
      local_4 = 0;
      if (piVar1 < *(int **)(param_1 + 0x28)) {
        *(int **)(param_1 + 0x24) = piVar1 + 1;
        if (piVar1 != (int *)0x0) {
          *piVar1 = (int)local_10;
          LOCK();
          *piVar2 = *piVar2 + 1;
          UNLOCK();
        }
      }
      else {
        FUN_00425a80((void *)(param_1 + 0x20),piVar1,(int *)&local_10);
      }
      if (local_10 != (int *)0x0) {
        piVar2 = local_10 + 2;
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
          local_10 = piVar2;
        }
        else {
          LOCK();
          local_10 = (int *)*piVar2;
          *piVar2 = *piVar2;
          UNLOCK();
        }
      }
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -4;
      param_2 = local_10;
      if (**(int **)(param_1 + 0x10) != 0) {
        piVar2 = (int *)(**(int **)(param_1 + 0x10) + 8);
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
          param_2 = piVar2;
        }
        else {
          LOCK();
          param_2 = (int *)*piVar2;
          *piVar2 = *piVar2;
          UNLOCK();
        }
      }
      iVar3 = *(int *)(param_1 + 0xc);
    } while (iVar3 != *(int *)(param_1 + 0x10));
  }
  ExceptionList = local_c;
  return CONCAT44(param_2,CONCAT31((int3)((uint)iVar3 >> 8),1));
}
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007b1de0 @ 0x007b1de0 (SporeApp(V2).c:567426) [ci_lift, frame, regvars, vcall_this]
void FUN_007b1de0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_EDI;
  int iVar6;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  iVar6 = 0;
  local_8 = 0;
  local_c = 0;
  uVar2 = FUN_006a0ae0(param_1,(int *)0x85155a0c,(int)&local_c,&local_8,unaff_EDI);
  if (((char)uVar2 != '\0') && (iVar5 = 0, 0 < local_c)) {
    do {
      puVar1 = (undefined4 *)(iVar6 + local_8);
      piVar3 = (int *)FUN_0067dd60();
      iVar4 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), *puVar1,puVar1[1],puVar1[2],0);
      Push_7b1af0(local_4,iVar4);
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0xc;
    } while (iVar5 < local_c);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_007b1e90 @ 0x007b1e90 (SporeApp(V2).c:567468) [ci_lift, code_label, regvars, vcall_this]
void FUN_007b1e90_ghidra(int *param_1)
{
  extern uint LAB_012146f8();
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  void *unaff_ESI;
  int iVar5;
  void *pvStack_c;
  int *piStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  piStack_8 = (int *)&LAB_012146f8;
  pvStack_c = ExceptionList;
  iVar5 = param_1[2];
  if (iVar5 == 0x40464100) {
    iVar5 = 0x40464200;
  }
  param_1 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar4 = (int *)PropertyManager();
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), *piVar1,iVar5,&param_1);
  if (cVar3 != '\0') {
    FUN_007b1de0(piStack_8);
  }
  if (piStack_8 != (int *)0x0) {
    (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
  }
  ExceptionList = unaff_ESI;
  return;
}
