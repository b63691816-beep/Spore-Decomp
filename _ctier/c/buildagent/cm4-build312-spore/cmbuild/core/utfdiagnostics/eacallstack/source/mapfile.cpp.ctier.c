/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0091c210 @ 0x0091c210 (SporeApp(V2).c:816553)
undefined4 * FUN_0091c210(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0143ce60;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[2] = &_Src_01667bac;
  param_1[3] = &_Src_01667bac;
  param_1[4] = &DAT_01667bae;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x40000,"EASTL",0);
  param_1[8] = puVar1 + 0x10000;
  param_1[6] = puVar1;
  param_1[7] = puVar1;
  iVar2 = 0x4000;
  do {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
    }
    iVar2 = iVar2 + -1;
    puVar1 = puVar1 + 4;
  } while (iVar2 != 0);
  param_1[7] = param_1[6] + 0x40000;
  FUN_00928cd0(param_1 + 0xb,0,0x10000,(undefined1 *)0x0,(undefined *)0x0,0);
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  return param_1;
}

// Load_1c3490 @ 0x0091c640 (SporeApp(V2).c:816788) [ci_lift, frame]
undefined4 Load_1c3490_ghidra(int param_1)
{
  GHIDRA_FRAME(0x580);
  char cVar1;
  bool bVar2;
  uint uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  longlong lVar9;
  undefined8 uVar10;
  uint *puVar11;
#define local_580 GHIDRA_FVAR(char *, 0x580)
#define local_57c GHIDRA_FVAR(uint, 0x57c)
#define local_578 GHIDRA_FVAR(uint, 0x578)
#define local_574 GHIDRA_FVAR(undefined4, 0x574)
#define local_570 GHIDRA_FVAR(int, 0x570)
#define local_564 GHIDRA_FVAR(undefined4, 0x564)
#define local_560 GHIDRA_FARR(int, [13], 0x560)
#define local_52c GHIDRA_FVAR(byte, 0x52c)
#define local_52b GHIDRA_FVAR(char, 0x52b)
#define local_52a GHIDRA_FVAR(char, 0x52a)
#define local_32c GHIDRA_FARR(char, [256], 0x32c)
#define local_22c GHIDRA_FARR(int, [139], 0x22c)
  
  if (*(char *)(param_1 + 4) == '\0') {
    *(undefined1 *)(param_1 + 4) = 1;
    sym_0FileStream(local_22c,*(wchar_t **)(param_1 + 8));
    bVar2 = EA_IO_FileStream_Open(local_22c,1,6,1,0);
    if (bVar2) {
      EA_IO_FileStream_AddRef((int)local_22c);
      sym_0StreamBuffer(local_560,0x2000,0,local_22c);
      bVar2 = false;
      uVar3 = ReadLine(local_560,(char *)&local_52c);
      while (uVar3 < 0xfffffffe) {
        if ((local_52c == 0x20) && (local_52b == '.')) {
          pbVar4 = (byte *)strstr((char *)&local_52c," .text");
          if ((pbVar4 == &local_52c) ||
             (pbVar4 = (byte *)strstr((char *)&local_52c," .gnu.linkonce"), pbVar4 == &local_52c)) {
            if (local_52a == 'g') {
              ReadLine(local_560,(char *)&local_52c);
            }
            bVar2 = true;
          }
          else {
            bVar2 = false;
          }
        }
        else if (bVar2) {
          lVar9 = StrtoU648(&local_52c,&local_580,0x10);
          local_564 = (undefined4)((ulonglong)lVar9 >> 0x20);
          cVar1 = *local_580;
          while (cVar1 == ' ') {
            local_580 = local_580 + 1;
            cVar1 = *local_580;
          }
          uVar3 = Strlcpy8(local_32c,local_580,0x100);
          if (0xff < uVar3) {
            uVar3 = 0xff;
          }
          if ((lVar9 != 0) && (uVar3 != 0)) {
            uVar3 = uVar3 + 8 & 0xfffffff8;
            if (((int)((*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x38)) - uVar3) < 0) &&
               (uVar5 = AllocateNewBlock((void *)(param_1 + 0x2c),uVar3), (char)uVar5 == '\0')) {
              local_570 = 0;
            }
            else {
              local_570 = *(int *)(param_1 + 0x38);
              *(uint *)(param_1 + 0x38) = local_570 + uVar3;
              *(uint *)(param_1 + 0x3c) = local_570 + uVar3;
            }
            pcVar6 = local_32c;
            iVar8 = local_570 - (int)pcVar6;
            do {
              cVar1 = *pcVar6;
              pcVar6[iVar8] = cVar1;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
            puVar11 = &local_578;
            local_57c = local_57c & 0xffffff00;
            local_574 = local_564;
            local_578 = (uint)lVar9;
            puVar7 = (undefined4 *)
                     lower_bound_1c26d0(*(uint **)(param_1 + 0x18),*(int *)(param_1 + 0x1c),puVar11);
            insert_1c3300((void *)(param_1 + 0x18),puVar7,puVar11);
          }
        }
        uVar3 = ReadLine(local_560,(char *)&local_52c);
      }
      sym_1StreamBuffer(local_560);
    }
    EA_IO_FileStream_FileStream(local_22c);
  }
  if ((*(int *)(param_1 + 0x18) != *(int *)(param_1 + 0x1c)) &&
     (*(int *)(param_1 + 0x50) == 0 && *(int *)(param_1 + 0x54) == 0)) {
    uVar10 = EA_Callstack_GetModuleBaseAddress();
    *(undefined8 *)(param_1 + 0x50) = uVar10;
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x18) >> 8),
                  *(int *)(param_1 + 0x18) != *(int *)(param_1 + 0x1c));
}
#undef local_580
#undef local_57c
#undef local_578
#undef local_574
#undef local_570
#undef local_564
#undef local_560
#undef local_52c
#undef local_52b
#undef local_52a
#undef local_32c
#undef local_22c

// FUN_0091c900 @ 0x0091c900 (SporeApp(V2).c:816894) [frame]
undefined4 FUN_0091c900(void *this, uint param_1, uint param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (*(char *)((int)this + 4) == '\0') {
    Load_1c3490((int)this);
  }
  if ((param_1 & 2) != 0) {
    local_c = 0;
    local_8 = 0;
    puVar1 = *(uint **)((int)this + 0x18);
    local_10 = param_2;
    puVar3 = (uint *)FUN_0091bf30(puVar1,*(int *)((int)this + 0x1c),&local_10);
    if (puVar3 != puVar1) {
      local_c = puVar3[-3];
      local_4 = puVar3[-1];
      uVar2 = puVar3[-4];
      FUN_00943570((void *)(param_3 + 0x114),(char *)puVar3[-2]);
      *(uint *)(param_4 + 4) = param_2 - uVar2;
      return 2;
    }
    return 0;
  }
  return 0;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0091cb40 @ 0x0091cb40 (SporeApp(V2).c:817034)
void FUN_0091cb40(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_0143ce60;
  *(undefined1 *)(param_1 + 1) = 0;
  puVar1 = (undefined4 *)param_1[6];
  puVar2 = (undefined4 *)param_1[7];
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar2,puVar2,puVar1);
  param_1[7] = param_1[7] + ((int)puVar2 - (int)puVar1 >> 4) * -0x10;
  FUN_00928c40(param_1 + 0xb,(int *)0x0);
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  FUN_00928dc0(param_1 + 0xb);
  iVar3 = param_1[6];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  iVar3 = param_1[2];
  if ((2 < (int)(param_1[4] - iVar3 & 0xfffffffeU)) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  *param_1 = &PTR_LAB_013f68c4;
  return;
}

// FUN_0091cbd0 @ 0x0091cbd0 (SporeApp(V2).c:817065)
undefined4 FUN_0091cbd0(void *this, short *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  short sVar1;
  short *psVar2;
  
  if (param_1 != (short *)0x0) {
    sVar1 = *param_1;
    psVar2 = param_1;
    while (sVar1 != 0) {
      psVar2 = psVar2 + 1;
      sVar1 = *psVar2;
    }
    FUN_00423650((void *)((int)this + 8),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  }
  if ((param_2 == '\0') &&
     (Load_1c3490((int)this), *(int *)((int)this + 0x18) == *(int *)((int)this + 0x1c))) {
    return 0;
  }
  return 1;
}

// FUN_0091cc60 @ 0x0091cc60 (SporeApp(V2).c:817098)
void FUN_0091cc60(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0143ce8c;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  iVar1 = param_1[0x1e];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x19];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x15]);
  FUN_0091c380(param_1 + 0xf);
  FUN_0091ca40((undefined4 *)param_1[0xb]);
  iVar1 = param_1[2];
  if ((2 < (int)(param_1[4] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_LAB_013f68c4;
  return;
}

// FUN_0091ccf0 @ 0x0091ccf0 (SporeApp(V2).c:817130) [ci_lift, code_label, frame]
bool FUN_0091ccf0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x1640);
  extern uint LAB_0091d3b0();
  byte bVar1;
  int iVar2;
  bool bVar3;
  DWORD DVar4;
  byte *pbVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  undefined *_Dst;
  int *piVar9;
  uint *puVar10;
  byte *pbVar11;
  char *pcVar12;
  size_t _Size;
  undefined *puVar13;
  char *pcVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  undefined8 uVar18;
#define local_1639 GHIDRA_FVAR(char, 0x1639)
#define local_1638 GHIDRA_FVAR(uint, 0x1638)
#define local_1634 GHIDRA_FVAR(uint, 0x1634)
#define local_1630 GHIDRA_FVAR(char *, 0x1630)
#define local_162c GHIDRA_FVAR(int, 0x162c)
#define local_1628 GHIDRA_FVAR(int, 0x1628)
#define local_1624 GHIDRA_FVAR(byte *, 0x1624)
#define local_1620 GHIDRA_FVAR(int, 0x1620)
#define local_161c GHIDRA_FVAR(uint, 0x161c)
#define local_1618 GHIDRA_FVAR(byte *, 0x1618)
#define local_1614 GHIDRA_FVAR(int, 0x1614)
#define local_1610 GHIDRA_FVAR(uint, 0x1610)
#define local_160c GHIDRA_FVAR(int, 0x160c)
#define local_1608 GHIDRA_FVAR(undefined4, 0x1608)
#define local_1604 GHIDRA_FVAR(uint, 0x1604)
#define local_1600 GHIDRA_FARR(undefined1, [4], 0x1600)
#define local_15fc GHIDRA_FARR(undefined1, [4], 0x15fc)
#define local_15f8 GHIDRA_FVAR(undefined *, 0x15f8)
#define local_15f4 GHIDRA_FVAR(undefined *, 0x15f4)
#define local_15f0 GHIDRA_FVAR(undefined *, 0x15f0)
#define local_15e8 GHIDRA_FVAR(int, 0x15e8)
#define local_15e4 GHIDRA_FARR(undefined1, [4], 0x15e4)
#define local_15e0 GHIDRA_FARR(undefined1, [4], 0x15e0)
#define local_15dc GHIDRA_FARR(undefined1, [4], 0x15dc)
#define local_15d8 GHIDRA_FVAR(int, 0x15d8)
#define local_15d4 GHIDRA_FARR(undefined1, [4], 0x15d4)
#define local_15d0 GHIDRA_FARR(undefined1, [4], 0x15d0)
#define local_15cc GHIDRA_FARR(undefined1, [4], 0x15cc)
#define local_15c8 GHIDRA_FVAR(uint, 0x15c8)
#define local_15c4 GHIDRA_FARR(undefined1, [4], 0x15c4)
#define local_15c0 GHIDRA_FARR(undefined1, [4], 0x15c0)
#define local_15bc GHIDRA_FARR(undefined1, [4], 0x15bc)
#define local_15b8 GHIDRA_FVAR(undefined4, 0x15b8)
#define local_15b4 GHIDRA_FVAR(int, 0x15b4)
#define local_15b0 GHIDRA_FARR(undefined1, [16], 0x15b0)
#define local_15a0 GHIDRA_FVAR(int, 0x15a0)
#define local_159c GHIDRA_FARR(undefined1, [16], 0x159c)
#define local_158c GHIDRA_FARR(byte *, [5], 0x158c)
#define local_1578 GHIDRA_FVAR(char *, 0x1578)
#define local_1574 GHIDRA_FVAR(char *, 0x1574)
#define local_1570 GHIDRA_FVAR(undefined4 *, 0x1570)
#define local_1568 GHIDRA_FVAR(char *, 0x1568)
#define local_1564 GHIDRA_FARR(char, [256], 0x1564)
#define local_1464 GHIDRA_FARR(undefined4, [2], 0x1464)
#define local_145c GHIDRA_FARR(undefined1, [48], 0x145c)
#define local_142c GHIDRA_FARR(char *, [128], 0x142c)
#define local_122c GHIDRA_FARR(undefined4, [139], 0x122c)
#define local_1000 GHIDRA_FARR(undefined1, [2048], 0x1000)
#define local_800 GHIDRA_FARR(char, [2044], 0x800)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0x91ccfa;
  local_1628 = param_1;
  if (*(char *)(param_1 + 4) == '\0') {
    *(undefined1 *)(param_1 + 4) = 1;
    sym_0FileStream(local_122c,*(wchar_t **)(param_1 + 8));
    bVar3 = EA_IO_FileStream_Open(local_122c,1,6,1,0);
    if (bVar3) {
      local_1638 = 0;
      local_1630 = (char *)0x0;
      DVar4 = FUN_00931b70((int)local_122c);
      local_1639 = '\0';
      FUN_0091c540(local_158c,DVar4,&local_1639);
      pbVar11 = local_158c[0];
      Read_03fa70(local_122c,local_158c[0],DVar4);
      FUN_00931a70((int)local_122c);
      local_1618 = pbVar11 + DVar4;
      local_1624 = pbVar11;
      do {
        pbVar11 = local_1624;
        pbVar5 = (byte *)EA_Text_GetTextLine(local_1624,local_1618,(uint *)&local_1624);
        if (pbVar5 != pbVar11) {
          local_1578 = local_1564;
          local_1570 = local_1464;
          local_1564[0] = '\0';
          local_1574 = local_1578;
          local_1568 = local_1578;
          sym_1_append_0ca1c0(&local_1578,pbVar11,pbVar5);
          pcVar12 = local_1574;
          pcVar14 = local_1578;
          pcVar6 = FUN_0061df60(local_1578,local_1574," ",(char *)((int)&DAT_013ed024 + 1));
          if (pcVar6 == pcVar12) {
            local_1634 = 0xffffffff;
          }
          else {
            local_1634 = (int)pcVar6 - (int)pcVar14;
          }
          local_1610 = (int)pcVar12 - (int)pcVar14;
          puVar10 = &local_1610;
          if (local_1634 <= (uint)((int)pcVar12 - (int)pcVar14)) {
            puVar10 = &local_1634;
          }
          pcVar6 = pcVar14 + *puVar10;
          if (pcVar14 != pcVar6) {
            memmove(pcVar14,pcVar6,(size_t)(pcVar12 + (1 - (int)pcVar6)));
            pcVar12 = local_1574 + ((int)pcVar14 - (int)pcVar6);
            pcVar14 = local_1578;
            local_1574 = pcVar12;
          }
          uVar7 = FUN_008417c0(&local_1578,0,5,(byte *)"Start");
          if (uVar7 == 0) {
            local_1638 = 1;
          }
          uVar7 = FUN_008417c0(&local_1578,0,9,(byte *)"Preferred");
          if ((uVar7 == 0) &&
             (iVar8 = sscanf(pcVar14 + 9," load address is %x",&local_1608), pcVar12 = local_1574,
             pcVar14 = local_1578, iVar8 == 1)) {
            iVar8 = (int)local_1570 - (int)local_1578;
            *(undefined4 *)(param_1 + 0x18) = local_1608;
            *(undefined4 *)(param_1 + 0x1c) = 0;
            bVar17 = SBORROW4(iVar8,1);
            bVar16 = iVar8 + -1 < 0;
            bVar3 = iVar8 == 1;
LAB_0091cee7: ;
            if (((!bVar3 && bVar17 == bVar16) && (local_1578 != (char *)0x0)) &&
               (local_1578 != local_1568)) {
              FUN_00f47380((int)local_1578);
            }
          }
          else {
            uVar7 = FUN_008417c0(&local_1578,0,7,(byte *)"Address");
            if (uVar7 == 0) {
              local_1638 = 2;
              if (((1 < (int)local_1570 - (int)pcVar14) && (pcVar14 != (char *)0x0)) &&
                 (pcVar14 != local_1568)) {
                FUN_00f47380((int)pcVar14);
              }
            }
            else {
              uVar7 = FUN_008417c0(&local_1578,0,0xc,(byte *)"Line numbers");
              if (uVar7 == 0) {
                local_1638 = uVar7;
                iVar8 = sscanf(pcVar14 + 0xc," for %*[^(](%n%*[^)]%n%c\n",&local_1614,&local_160c,
                               &local_1639);
                if ((iVar8 == 1) && (local_1639 == ')')) {
                  FUN_0091c2d0(local_142c,local_1578 + local_1614 + 0xc,local_160c - local_1614);
                  iVar8 = FUN_0091bec0(local_142c,"/\\:",0xffffffff);
                  if (iVar8 != -1) {
                    FUN_0061e200(local_142c,0,iVar8 + 1);
                  }
                  local_1638 = 3;
                  local_1630 = local_142c[0];
                  pcVar14 = local_142c[0];
                  do {
                    pcVar12 = pcVar14;
                    pcVar14 = pcVar12 + 1;
                  } while (*pcVar12 != '\0');
                  _Size = (int)pcVar12 - (int)local_142c[0];
                  uVar7 = _Size + 1;
                  if (uVar7 < 2) {
                    _Dst = &_Src_01667bac;
                    puVar13 = &DAT_01667bad;
                  }
                  else {
                    _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar7,"EASTL",0);
                    puVar13 = _Dst + uVar7;
                  }
                  local_15f8 = _Dst;
                  local_15f0 = puVar13;
                  memcpy(_Dst,local_1630,_Size);
                  iVar8 = local_1628;
                  _Dst[(int)pcVar12 - (int)local_1630] = 0;
                  local_15f4 = _Dst + ((int)pcVar12 - (int)local_1630);
                  FUN_0091c330((void *)(local_1628 + 0x3c),&local_15f8);
                  if ((1 < (int)puVar13 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
                    FUN_00f47380((int)_Dst);
                  }
                  local_1630 = (char *)(*(int *)(iVar8 + 0x40) + 8);
                  FUN_00919a40((int *)local_142c);
                  param_1 = local_1628;
                }
                iVar8 = (int)local_1570 - (int)local_1578;
                bVar17 = SBORROW4(iVar8,1);
                bVar16 = iVar8 + -1 < 0;
                bVar3 = iVar8 == 1;
                goto LAB_0091cee7;
              }
              uVar7 = FUN_008417c0(&local_1578,0,7,(byte *)"Exports");
              if (uVar7 == 0) {
                local_1638 = uVar7;
                if (((1 < (int)local_1570 - (int)pcVar14) && (pcVar14 != (char *)0x0)) &&
                   (pcVar14 != local_1568)) {
                  FUN_00f47380((int)pcVar14);
                }
              }
              else {
                if (pcVar14 != pcVar12) {
                  if (local_1638 == 1) {
                    iVar8 = sscanf(pcVar14,"%x:%x %xH %*s %31s",&local_1604,local_1600,local_15fc,
                                   &local_15b8);
                    if (iVar8 == 4) {
                      pbVar5 = &DAT_0143cea0;
                      pbVar11 = (byte *)&local_15b8;
                      do {
                        bVar1 = *pbVar11;
                        bVar3 = bVar1 < *pbVar5;
                        if (bVar1 != *pbVar5) {
LAB_0091d3b0: ;
                          iVar8 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
                          goto LAB_0091d3b5;
                        }
                        if (bVar1 == 0) break;
                        bVar1 = pbVar11[1];
                        bVar3 = bVar1 < pbVar5[1];
                        if (bVar1 != pbVar5[1]) goto LAB_0091d3b0;
                        pbVar11 = pbVar11 + 2;
                        pbVar5 = pbVar5 + 2;
                      } while (bVar1 != 0);
                      iVar8 = 0;
LAB_0091d3b5: ;
                      if (iVar8 == 0) {
                        FUN_0091c490((void *)(param_1 + 0x78),&local_1604);
                        if ((uint)(*(int *)(param_1 + 0x68) - *(int *)(param_1 + 100) >> 2) <=
                            local_1604) {
                          local_1634 = 0;
                          FUN_004746c0((void *)(param_1 + 100),local_1604 + 1,&local_1634);
                        }
                      }
                    }
                  }
                  else if (local_1638 == 2) {
                    iVar8 = sscanf(pcVar14,"%x:%x %s %x %*c %s",&local_161c,&local_1620,local_1000,
                                   &local_162c,local_142c);
                    if (iVar8 == 5) {
                      FUN_0091b840(local_1000,local_800,0x1000,1);
                      FUN_0091c0a0((int)&local_15b8);
                      local_15b4 = local_1620;
                      local_15b8 = local_161c;
                      FUN_006a4380(local_15b0,local_800);
                      local_15a0 = local_162c;
                      FUN_006a4380(local_159c,(char *)local_142c);
                      puVar10 = FUN_0091c310(local_145c,&local_162c,&local_15b8);
                      FUN_0091cc30((void *)(param_1 + 0x20),local_1464,puVar10);
                      FUN_0091c100((int)local_145c);
                      if (local_161c <
                          (uint)(*(int *)(param_1 + 0x68) - *(int *)(param_1 + 100) >> 2)) {
                        *(int *)(*(int *)(param_1 + 100) + local_161c * 4) = local_162c - local_1620
                        ;
                      }
                      FUN_0091c0c0((int)&local_15b8);
                    }
                  }
                  else if (local_1638 == 3) {
                    iVar8 = sscanf(pcVar14,"%u %x:%x %u %x:%x %u %x:%x %u %x:%x",&local_15d8,
                                   &local_15c8,&local_15e8,local_15d4,local_15c4,local_15e4,
                                   local_15d0,local_15c0,local_15e0,local_15cc,local_15bc,local_15dc
                                  );
                    iVar15 = 0;
                    if (0 < iVar8 / 3) {
                      do {
                        if (*(uint *)(local_15c4 + iVar15 * 4 + -4) <
                            (uint)(*(int *)(param_1 + 0x68) - *(int *)(param_1 + 100) >> 2)) {
                          local_1634 = *(int *)(*(int *)(param_1 + 100) +
                                               *(uint *)(local_15c4 + iVar15 * 4 + -4) * 4) +
                                       *(int *)(local_15e4 + iVar15 * 4 + -4);
                          iVar2 = *(int *)(local_15d4 + iVar15 * 4 + -4);
                          piVar9 = FUN_0091c9b0((void *)(param_1 + 0x48),&local_1634);
                          *piVar9 = (int)local_1630;
                          piVar9[1] = iVar2;
                        }
                        iVar15 = iVar15 + 1;
                      } while (iVar15 < iVar8 / 3);
                    }
                    iVar8 = (int)local_1570 - (int)local_1578;
                    bVar17 = SBORROW4(iVar8,1);
                    bVar16 = iVar8 + -1 < 0;
                    bVar3 = iVar8 == 1;
                    goto LAB_0091cee7;
                  }
                }
                FUN_00919a40((int *)&local_1578);
              }
            }
          }
        }
      } while (local_1624 != local_1618);
      if ((local_158c[0] != (byte *)0x0) && (*(int *)(local_158c[0] + -4) != 0)) {
        FUN_00f47380((int)local_158c[0]);
      }
    }
    EA_IO_FileStream_FileStream(local_122c);
  }
  if ((*(int *)(param_1 + 0x34) != 0) &&
     (*(int *)(param_1 + 0x18) == 0 && *(int *)(param_1 + 0x1c) == 0)) {
    uVar18 = EA_Callstack_GetModuleBaseAddress();
    *(undefined8 *)(param_1 + 0x18) = uVar18;
  }
  return *(int *)(param_1 + 0x34) != 0;
}
#undef local_1639
#undef local_1638
#undef local_1634
#undef local_1630
#undef local_162c
#undef local_1628
#undef local_1624
#undef local_1620
#undef local_161c
#undef local_1618
#undef local_1614
#undef local_1610
#undef local_160c
#undef local_1608
#undef local_1604
#undef local_1600
#undef local_15fc
#undef local_15f8
#undef local_15f4
#undef local_15f0
#undef local_15e8
#undef local_15e4
#undef local_15e0
#undef local_15dc
#undef local_15d8
#undef local_15d4
#undef local_15d0
#undef local_15cc
#undef local_15c8
#undef local_15c4
#undef local_15c0
#undef local_15bc
#undef local_15b8
#undef local_15b4
#undef local_15b0
#undef local_15a0
#undef local_159c
#undef local_158c
#undef local_1578
#undef local_1574
#undef local_1570
#undef local_1568
#undef local_1564
#undef local_1464
#undef local_145c
#undef local_142c
#undef local_122c
#undef local_1000
#undef local_800
#undef uStack_4

// FUN_0091d520 @ 0x0091d520 (SporeApp(V2).c:817513) [vcall_this]
undefined4 FUN_0091d520(void *this, short *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  short sVar1;
  short *psVar2;
  
  (**(code **)(*(int *)this + 8))((void *)(this));
  if (param_1 != (short *)0x0) {
    sVar1 = *param_1;
    psVar2 = param_1;
    while (sVar1 != 0) {
      psVar2 = psVar2 + 1;
      sVar1 = *psVar2;
    }
    FUN_00423650((void *)((int)this + 8),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  }
  if ((param_2 == '\0') && (FUN_0091ccf0((int)this), *(int *)((int)this + 0x34) == 0)) {
    return 0;
  }
  return 1;
}
