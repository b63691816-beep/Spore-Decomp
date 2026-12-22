/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00672480 @ 0x00672480 (SporeApp(V2).c:340290) [frame, regvars, vcall_this]
undefined4 FUN_00672480(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  void *this_00;
  bool bVar1;
  uint in_EAX;
  undefined3 extraout_var;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
#define local_18 GHIDRA_FARR(undefined4, [6], 0x18)
  
  if (param_1 != (undefined4 *)0x0) {
    this_00 = (void *)((int)this + 8);
    XHTMLFrameSet_SetCursors(this_00,0x1002,0x1006,0x1003,0x1024);
    bVar1 = FUN_009979f0(this_00,param_1,0x58c80f8);
    in_EAX = CONCAT31(extraout_var,bVar1);
    if (bVar1) {
      piVar2 = (int *)FUN_00996d40(this_00,(ushort *)PTR_u_SporeGuideFrame_01528cfc);
      piVar4 = *(int **)((int)this + 0x6c);
      if (piVar2 != piVar4) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *(int **)((int)this + 0x6c) = piVar2;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      cSPUILayout_cSPUILayout(local_18);
      if (*(int *)((int)this + 0x6c) != 0) {
        uVar3 = cSPUILayout_Init(local_18,(int *)&DAT_01529058,'\0',0x5b598fa);
        if ((char)uVar3 != '\0') {
          piVar4 = cSPUILayout_FindWindowByID(local_18,0x4ab5e70,'\x01');
          if (piVar4 != (int *)0x0) {
            piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x2ef0c885);
            if (piVar4 != (int *)0x0) {
              piVar4 = (int *)(**(code **)(*piVar4 + 0x60))((void *)(piVar4));
              piVar4 = (int *)FUN_006723e0(piVar4);
              if (piVar4 != (int *)0x0) {
                FUN_009941e0(*(void **)((int)this + 0x6c),1,piVar4);
                EA_UTFWinExtras_WinXHTML_SetXHTMLFlag(*(void **)((int)this + 0x6c),1,'\0');
              }
            }
          }
          uVar5 = FUN_00811fe0(local_18);
          return CONCAT31((int3)((uint)uVar5 >> 8),1);
        }
      }
      in_EAX = FUN_00811fe0(local_18);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_18

// FUN_006729d0 @ 0x006729d0 (SporeApp(V2).c:340632) [ci_lift, vcall_unknown_this]
undefined4 FUN_006729d0_ghidra(void *param_1)
{
  int *this;
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  uint local_4;
  
  this = (int *)((int)param_1 + 0x84);
  FUN_006b5bd0(param_1,*(short **)((int)param_1 + 0x84),*(undefined4 **)((int)param_1 + 0x94));
  piVar1 = *(int **)((int)param_1 + 0x94);
  if (piVar1 != this) {
    piVar1 = FUN_00423650(this,(void *)*piVar1,(undefined2 *)piVar1[1]);
  }
  if (*(int *)((int)param_1 + 0x60) == 1) {
    iVar2 = *(int *)((int)param_1 + 0xa4) - *(int *)((int)param_1 + 0xa0);
    local_4 = 0;
    if (iVar2 / 0x63c + (iVar2 >> 0x1f) != iVar2 >> 0x1f) {
      local_8 = 0;
      do {
        iVar2 = local_8 + *(int *)((int)param_1 + 0xa0);
        *(int *)((int)param_1 + 0x98) = iVar2;
        iVar3 = *(int *)(iVar2 + 0xb0) - *(int *)(iVar2 + 0xac);
        iVar2 = iVar3 >> 0x1f;
        uVar4 = 0;
        if (iVar3 / 0x58 + iVar2 != iVar2) {
          iVar2 = 0;
          do {
            iVar3 = *(int *)(*(int *)((int)param_1 + 0x98) + 0xac) + iVar2;
            *(int *)((int)param_1 + 0x9c) = iVar3;
            (**(code **)(iVar3 + 0x54))(*(int *)((int)param_1 + 0x98),iVar3);
            piVar1 = *(int **)((int)param_1 + 0x94);
            if (piVar1 != this) {
              FUN_00423650(this,(void *)*piVar1,(undefined2 *)piVar1[1]);
            }
            uVar4 = uVar4 + 1;
            iVar2 = iVar2 + 0x58;
          } while (uVar4 < (uint)((*(int *)(*(int *)((int)param_1 + 0x98) + 0xb0) -
                                  *(int *)(*(int *)((int)param_1 + 0x98) + 0xac)) / 0x58));
        }
        iVar2 = *(int *)((int)param_1 + 0xa4) - *(int *)((int)param_1 + 0xa0);
        local_8 = local_8 + 0x63c;
        local_4 = local_4 + 1;
      } while (local_4 < (uint)(iVar2 / 0x63c));
      return CONCAT31((int3)((ulonglong)((longlong)iVar2 * -0x5bbfd6ef) >> 8),1);
    }
    return CONCAT31((int3)((ulonglong)((longlong)iVar2 * -0x5bbfd6ef) >> 8),1);
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}

// FUN_00672b50 @ 0x00672b50 (SporeApp(V2).c:340688) [frame]
void FUN_00672b50(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  short sVar1;
  short *psVar2;
#define local_10 GHIDRA_FVAR(short *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  local_10 = (short *)&_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bae;
  FUN_006b5bd0(this,(short *)*param_2,&local_10);
  sVar1 = *local_10;
  psVar2 = local_10;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650(*(void **)((int)this + 0x94),local_10,local_10 + ((int)psVar2 - (int)local_10 >> 1));
  if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (short *)0x0)) {
    FUN_00f47380((int)local_10);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00672f70 @ 0x00672f70 (SporeApp(V2).c:340954) [frame]
void FUN_00672f70(void *this, int param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  short sVar1;
  int *piVar2;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  local_10 = (int *)&_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bae;
  FUN_006b5bd0(this,(short *)*param_2,&local_10);
  piVar2 = *(int **)(param_1 + 0x58);
  if (piVar2 != local_10) {
    if (piVar2 != *(int **)(param_1 + 0x5c)) {
      *(undefined2 *)piVar2 = 0;
      *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x58);
    }
    sVar1 = (short)*local_10;
    piVar2 = local_10;
    while (sVar1 != 0) {
      piVar2 = (int *)((int)piVar2 + 2);
      sVar1 = *(short *)piVar2;
    }
    FUN_00672750((undefined4 *)(param_1 + 0x58),local_10,
                 (int *)((int)local_10 + ((int)piVar2 - (int)local_10 >> 1) * 2));
  }
  FUN_006b5bd0(this,*(short **)((int)this + 0x84),*(undefined4 **)((int)this + 0x94));
  if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (int *)0x0)) {
    FUN_00f47380((int)local_10);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00673c50 @ 0x00673c50 (SporeApp(V2).c:341572) [ci_lift, code_label, frame, regvars, vcall_this]
int * FUN_00673c50_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x730);
  extern uint LAB_00673fb0();
  extern uint LAB_00673ff0();
  extern uint LAB_006740d8();
  int iVar1;
  byte bVar2;
  short sVar3;
  undefined4 uVar4;
  int *piVar5;
  LPCWSTR pWVar6;
  WCHAR WVar7;
  undefined4 **ppuVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  LPCWSTR pWVar13;
  int *piVar14;
  byte *pbVar15;
  char *pcVar16;
  undefined4 unaff_EBP;
  undefined4 *puVar17;
  undefined4 *puVar18;
  bool bVar19;
  int iVar20;
  int *piVar21;
  uint uVar22;
#define puStack_72c GHIDRA_FVAR(undefined4 *, 0x72c)
#define puStack_728 GHIDRA_FVAR(undefined4 *, 0x728)
#define iStack_724 GHIDRA_FVAR(int, 0x724)
#define iStack_720 GHIDRA_FVAR(int, 0x720)
#define uStack_71c GHIDRA_FVAR(undefined4, 0x71c)
#define iStack_710 GHIDRA_FVAR(int, 0x710)
#define aiStack_70c GHIDRA_FARR(int, [4], 0x70c)
#define apbStack_6fc GHIDRA_FARR(byte *, [2], 0x6fc)
#define iStack_6f4 GHIDRA_FVAR(int, 0x6f4)
#define piStack_6ec GHIDRA_FVAR(int *, 0x6ec)
#define piStack_6e8 GHIDRA_FVAR(int *, 0x6e8)
#define piStack_6e4 GHIDRA_FVAR(int *, 0x6e4)
#define piStack_6dc GHIDRA_FVAR(int *, 0x6dc)
#define auStack_6d8 GHIDRA_FARR(undefined2, [32], 0x6d8)
#define iStack_698 GHIDRA_FVAR(int, 0x698)
#define aiStack_694 GHIDRA_FARR(int, [2], 0x694)
#define iStack_68c GHIDRA_FVAR(int, 0x68c)
#define aiStack_684 GHIDRA_FARR(int, [17], 0x684)
#define auStack_640 GHIDRA_FARR(undefined1, [1600], 0x640)
  
  FUN_006b6490(this);
  *(undefined ***)this = &PTR_FUN_01400f90;
  *(undefined4 **)((int)this + 0x5c) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined **)((int)this + 100) = &_Src_01667bac;
  *(undefined **)((int)this + 0x68) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x6c) = &DAT_01667bae;
  *(undefined2 **)((int)this + 0x7c) = &DAT_01667bae;
  *(undefined **)((int)this + 0x74) = &_Src_01667bac;
  *(undefined **)((int)this + 0x78) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x8c) = &DAT_01667bae;
  *(undefined **)((int)this + 0x84) = &_Src_01667bac;
  *(undefined **)((int)this + 0x88) = &_Src_01667bac;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  iVar1 = (int)this + 0xb8;
  *(int *)((int)this + 0xb0) = iVar1;
  *(int *)((int)this + 0xa4) = iVar1;
  *(int *)((int)this + 0xa0) = iVar1;
  *(int *)((int)this + 0xa8) = (int)this + 0x6478;
  iVar1 = (int)this + 0x6490;
  *(int *)((int)this + 0x6488) = iVar1;
  *(int *)((int)this + 0x647c) = iVar1;
  *(int *)((int)this + 0x6478) = iVar1;
  *(int *)((int)this + 0x6480) = (int)this + 0xc850;
  iVar1 = *(int *)((int)this + 0x74);
  puStack_72c = (undefined4 *)(*(int *)((int)this + 0x78) - iVar1 >> 1);
  puStack_728 = (undefined4 *)0x3e8;
  ppuVar8 = &puStack_72c;
  if (puStack_72c < (undefined4 *)0x3e9) {
    ppuVar8 = &puStack_728;
  }
  if ((uint)(*(int *)((int)this + 0x7c) - iVar1 >> 1) < (int)*ppuVar8 + 1U) {
    FUN_0042f360((int *)((int)this + 0x74),(int)*ppuVar8 + 1U);
  }
  iVar1 = *(int *)((int)this + 0x84);
  puStack_728 = (undefined4 *)(*(int *)((int)this + 0x88) - iVar1 >> 1);
  puStack_72c = (undefined4 *)0x3e8;
  ppuVar8 = &puStack_728;
  if (puStack_728 < (undefined4 *)0x3e9) {
    ppuVar8 = &puStack_72c;
  }
  if ((uint)(*(int *)((int)this + 0x8c) - iVar1 >> 1) < (int)*ppuVar8 + 1U) {
    FUN_0042f360((int *)((int)this + 0x84),(int)*ppuVar8 + 1U);
  }
  puStack_728 = (undefined4 *)(*(int *)((int)this + 0x68) - *(int *)((int)this + 100) >> 1);
  puStack_72c = (undefined4 *)0x3e8;
  ppuVar8 = &puStack_728;
  if (puStack_728 < (undefined4 *)0x3e9) {
    ppuVar8 = &puStack_72c;
  }
  if ((uint)(*(int *)((int)this + 0x6c) - *(int *)((int)this + 100) >> 1) < (int)*ppuVar8 + 1U) {
    FUN_0042f360((void *)((int)this + 100),(int)*ppuVar8 + 1U);
  }
  aiStack_70c[0] = 0;
  aiStack_70c[1] = 0;
  aiStack_70c[2] = 0;
  piVar21 = aiStack_70c;
  (**(code **)(**(int **)((int)this + 0x5c) + 0x44))((void *)(*(int *)((int)this + 0x5c)));
  if (iStack_710 != aiStack_70c[0]) {
    do {
      uVar4 = *(undefined4 *)(aiStack_70c[0] + -4);
      aiStack_70c[0] = aiStack_70c[0] + -4;
      puVar18 = (undefined4 *)((int)this + 100);
      FUN_006a1400(*(int **)((int)this + 0x5c),uVar4,puVar18,piVar21,unaff_EBP);
      if (((short *)*puVar18 != *(short **)((int)this + 0x68)) && (*(short *)*puVar18 == 0x2d)) {
        puVar9 = (undefined4 *)FUN_006732e0((int)auStack_640);
        puVar17 = *(undefined4 **)((int)this + 0x647c);
        if (puVar17 < *(undefined4 **)((int)this + 0x6480)) {
          *(undefined4 **)((int)this + 0x647c) = puVar17 + 399;
          if (puVar17 != (undefined4 *)0x0) {
            FUN_00673870(puVar17,puVar9);
          }
        }
        else {
          FUN_00673b00((void *)((int)this + 0x6478),puVar17,puVar9);
        }
        FUN_00673360((int)auStack_640);
        iVar1 = *(int *)((int)this + 0x647c);
        puVar17 = (undefined4 *)(iVar1 + -0x63c);
        *puVar17 = uVar4;
        puStack_72c = puVar17;
        ConvertToString8(apbStack_6fc,puVar18);
        FUN_008386d0(aiStack_684,apbStack_6fc[0]);
        iStack_724 = 0;
        iStack_720 = 0;
        uStack_71c = 0;
        FUN_00838350(aiStack_684,&iStack_724);
        uVar22 = 0;
        if (iStack_720 - iStack_724 >> 2 != 0) {
          do {
            piVar5 = *(int **)(iVar1 + -0x58c);
            piStack_6ec = (int *)auStack_6d8;
            piStack_6e4 = &iStack_698;
            auStack_6d8[0] = 0;
            piStack_6e8 = piStack_6ec;
            piStack_6dc = piStack_6ec;
            if (piVar5 < *(int **)(iVar1 + -0x588)) {
              *(int **)(iVar1 + -0x58c) = piVar5 + 0x16;
              if (piVar5 != (int *)0x0) {
                piVar14 = piVar5 + 5;
                piVar5[4] = (int)piVar14;
                piVar5[2] = (int)(piVar5 + 0x15);
                piVar5[1] = (int)piVar14;
                *piVar5 = (int)piVar14;
                *(undefined2 *)piVar14 = 0;
                FUN_00672750(piVar5,piStack_6ec,piStack_6ec);
                piVar5[0x15] = iStack_698;
              }
            }
            else {
              FUN_00673410((void *)(iVar1 + -0x590),piVar5,(int *)&piStack_6ec);
            }
            if (((2 < (int)((int)piStack_6e4 - (int)piStack_6ec & 0xfffffffeU)) &&
                (piStack_6ec != (int *)0x0)) && (piStack_6ec != piStack_6dc)) {
              FUN_00f47380((int)piStack_6ec);
            }
            pbVar12 = *(byte **)(iStack_724 + uVar22 * 4);
            iVar20 = puVar17[0x2c];
            puVar18 = (undefined4 *)(iVar20 + -0x58);
            pbVar15 = &DAT_01400f88;
            pbVar10 = pbVar12;
            do {
              bVar2 = *pbVar10;
              bVar19 = bVar2 < *pbVar15;
              if (bVar2 != *pbVar15) {
LAB_00673fb0: ;
                iVar11 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
                goto LAB_00673fb5;
              }
              if (bVar2 == 0) break;
              bVar2 = pbVar10[1];
              bVar19 = bVar2 < pbVar15[1];
              if (bVar2 != pbVar15[1]) goto LAB_00673fb0;
              pbVar10 = pbVar10 + 2;
              pbVar15 = pbVar15 + 2;
            } while (bVar2 != 0);
            iVar11 = 0;
LAB_00673fb5: ;
            if (iVar11 == 0) {
              *(code **)(iVar20 + -4) = FUN_00672b50;
LAB_00674004: ;
              puVar17 = (undefined4 *)
                        OptionArguments(aiStack_684,*(char **)(iStack_724 + uVar22 * 4),
                                     (int *)&puStack_728,0,0x7fffffff);
              if (0 < (int)puStack_728) {
                pWVar6 = (LPCWSTR)*puVar17;
                pWVar13 = pWVar6;
                do {
                  WVar7 = *pWVar13;
                  pWVar13 = (LPCWSTR)((int)pWVar13 + 1);
                } while ((char)WVar7 != '\0');
                puVar17 = EA_ConvertToString16(aiStack_694,pWVar6,(int)pWVar13 - ((int)pWVar6 + 1));
                piVar5 = (int *)*puVar17;
                piVar14 = (int *)*puVar18;
                if (piVar14 != piVar5) {
                  if (piVar14 != *(int **)(iVar20 + -0x54)) {
                    *(undefined2 *)piVar14 = 0;
                    *(undefined4 *)(iVar20 + -0x54) = *puVar18;
                  }
                  sVar3 = (short)*piVar5;
                  piVar14 = piVar5;
                  while (sVar3 != 0) {
                    piVar14 = (int *)((int)piVar14 + 2);
                    sVar3 = *(short *)piVar14;
                  }
                  FUN_00672750(puVar18,piVar5,
                               (int *)((int)piVar5 + ((int)piVar14 - (int)piVar5 >> 1) * 2));
                }
                if ((2 < (int)(iStack_68c - aiStack_694[0] & 0xfffffffeU)) &&
                   (iVar20 = aiStack_694[0], aiStack_694[0] != 0)) {
LAB_006740d8: ;
                  FUN_00f47380(iVar20);
                }
              }
            }
            else {
              pcVar16 = "replace";
              do {
                bVar2 = *pbVar12;
                bVar19 = bVar2 < (byte)*pcVar16;
                if (bVar2 != *pcVar16) {
LAB_00673ff0: ;
                  iVar11 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
                  goto LAB_00673ff5;
                }
                if (bVar2 == 0) break;
                bVar2 = pbVar12[1];
                bVar19 = bVar2 < (byte)pcVar16[1];
                if (bVar2 != pcVar16[1]) goto LAB_00673ff0;
                pbVar12 = pbVar12 + 2;
                pcVar16 = pcVar16 + 2;
              } while (bVar2 != 0);
              iVar11 = 0;
LAB_00673ff5: ;
              if (iVar11 == 0) {
                *(code **)(iVar20 + -4) = FUN_00672f70;
                goto LAB_00674004;
              }
              *(int *)(iVar1 + -0x58c) = *(int *)(iVar1 + -0x58c) + -0x58;
              piVar5 = *(int **)(iVar1 + -0x58c);
              iVar20 = *piVar5;
              if (((2 < (int)(piVar5[2] - iVar20 & 0xfffffffeU)) && (iVar20 != 0)) &&
                 (iVar20 != piVar5[4])) goto LAB_006740d8;
            }
            uVar22 = uVar22 + 1;
            puVar17 = puStack_72c;
          } while (uVar22 < (uint)(iStack_720 - iStack_724 >> 2));
        }
        if ((iStack_724 != 0) && (*(int *)(iStack_724 + -4) != 0)) {
          FUN_00f47380(iStack_724);
        }
        FUN_00837fa0(aiStack_684);
        if ((1 < iStack_6f4 - (int)apbStack_6fc[0]) && (apbStack_6fc[0] != (byte *)0x0)) {
          FUN_00f47380((int)apbStack_6fc[0]);
        }
      }
    } while (iStack_710 != aiStack_70c[0]);
  }
  if ((iStack_710 != 0) && (*(int *)(iStack_710 + -4) != 0)) {
    FUN_00f47380(iStack_710);
  }
  return this;
}
#undef puStack_72c
#undef puStack_728
#undef iStack_724
#undef iStack_720
#undef uStack_71c
#undef iStack_710
#undef aiStack_70c
#undef apbStack_6fc
#undef iStack_6f4
#undef piStack_6ec
#undef piStack_6e8
#undef piStack_6e4
#undef piStack_6dc
#undef auStack_6d8
#undef iStack_698
#undef aiStack_694
#undef iStack_68c
#undef aiStack_684
#undef auStack_640

// FUN_00674620 @ 0x00674620 (SporeApp(V2).c:342178)
undefined4 * FUN_00674620(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00673710(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00674d30 @ 0x00674d30 (SporeApp(V2).c:342190)
void FUN_00674d30(void *this, short *param_1, undefined4 param_2)
{
  short sVar1;
  short *psVar2;
  
  *(undefined4 *)((int)this + 0x94) = 0;
  FUN_00429520((void *)((int)this + 0x84),0);
  FUN_00429520((void *)((int)this + 0x74),0);
  FUN_00673a90((void *)((int)this + 0xa0),*(void **)((int)this + 0xa0),
               *(undefined4 **)((int)this + 0xa4));
  *(undefined4 *)((int)this + 0x60) = 0;
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0x84),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  *(undefined4 *)((int)this + 0x94) = param_2;
  FUN_006729d0(this);
  return;
}

// FUN_00674dc0 @ 0x00674dc0
/* GHIDRA-STUB: body failed to compile as C: invalid type argument of unary '*' (have 'undefined4' {aka 'unsigned int'}) @@ uVar6 = (*_DAT_01667bb0)(); */
uint FUN_00674dc0_ghidra(undefined4 param_1, void *param_2)
{
  ghidra_unimplemented("FUN_00674dc0_ghidra");
  return (uint)0;
}
#if 0
  short sVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  short *psVar5;
  undefined4 uVar6;
  undefined4 unaff_EBX;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  short *psStack_c8cc;
  int *piStack_c8c8;
  int *piStack_c8c4;
  undefined4 uStack_c8c0;
  int iStack_c8bc;
  undefined4 uStack_c8b8;
  int **ppiVar10;
  int *local_c8a4;
  undefined *puStack_c8a0;
  int *piStack_c89c;
  undefined2 *puStack_c898;
  undefined2 *puStack_c894;
  undefined4 auStack_c880 [3];
  undefined1 auStack_c874 [12];
  int iStack_c868;
  undefined4 uStack_c864;
  undefined4 uStack_c860;
  int iStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x674dca;
  uStack_c8b8 = 0x674dde;
  FUN_006726f0(param_2,0);
  local_c8a4 = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar9 = local_c8a4;
  if (local_c8a4 != (int *)0x0) {
    local_c8a4 = (int *)0x0;
    (**(code **)(*piVar9 + 4))();
  }
  ppiVar10 = &local_c8a4;
  uStack_c8b8 = 0x41bbeb9;
  iStack_c8bc = 0x3bc56e83;
  uStack_c8c0 = 0x674e14;
  (**(code **)(*piVar3 + 0x2c))();
  iStack_c868 = iStack_8;
  uStack_c864 = 0x2fac0b6;
  uStack_c860 = 0x2fabf01;
  uStack_c8c0 = 0x674e38;
  piVar3 = (int *)FUN_008de1a0();
  uStack_c8c0 = 0;
  piStack_c8c4 = (int *)0x0;
  piStack_c8c8 = (int *)0x0;
  psStack_c8cc = (short *)0x0;
  piVar9 = &iStack_c868;
  uVar4 = (**(code **)(*piVar3 + 0xc))();
  if (piStack_c8c4 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piStack_c8c4 + 0xc))(0x30410fc);
    if (piVar3 != (int *)0x0) {
      FUN_00673c50(auStack_c874,piStack_c8c8);
      puStack_c8a0 = &_Src_01667bac;
      piStack_c89c = (int *)&_Src_01667bac;
      puStack_c898 = &DAT_01667bae;
      FUN_006a1400(piStack_c8c8,0x14d9cf40,&stack0xffff3750,unaff_EBX,piVar9);
      psVar5 = (short *)&_Src_01667bac;
      sVar1 = __Src_01667bac;
      while (sVar1 != 0) {
        psVar5 = psVar5 + 1;
        sVar1 = *psVar5;
      }
      FUN_00672750(param_2,(int *)&_Src_01667bac,
                   (int *)(&_Src_01667bac + ((int)(psVar5 + -0xb33dd6) >> 1) * 2));
      FUN_00b90720((undefined1 *)&uStack_c8b8);
      puVar8 = &uStack_c8c0;
      uStack_c8c0 = 0;
      iStack_c8bc = 0;
      puVar7 = &uStack_c8b8;
      cVar2 = (**(code **)(*piVar3 + 0x1c))(puVar7,puVar8,&iStack_c8bc);
      while (cVar2 != '\0') {
        FUN_00674d30(auStack_c880,psStack_c8cc,&stack0xffff3754);
        psVar5 = (short *)&_Src_01667bac;
        sVar1 = __Src_01667bac;
        while (sVar1 != 0) {
          psVar5 = psVar5 + 1;
          sVar1 = *psVar5;
        }
        FUN_00672750(param_2,(int *)&_Src_01667bac,
                     (int *)(&_Src_01667bac + ((int)(psVar5 + -0xb33dd6) >> 1) * 2));
        cVar2 = (**(code **)(*piVar3 + 0x1c))(&piStack_c8c4,&psStack_c8cc,&piStack_c8c8);
      }
      piStack_c89c = (int *)&_Src_01667bac;
      puStack_c898 = (undefined2 *)&_Src_01667bac;
      puStack_c894 = &DAT_01667bae;
      FUN_006a1400(piVar9,0x1f92fc44,&piStack_c89c,puVar7,puVar8);
      sVar1 = (short)*piStack_c89c;
      piVar3 = piStack_c89c;
      while (sVar1 != 0) {
        piVar3 = (int *)((int)piVar3 + 2);
        sVar1 = *(short *)piVar3;
      }
      FUN_00672750(param_2,piStack_c89c,
                   (int *)((int)piStack_c89c + ((int)piVar3 - (int)piStack_c89c >> 1) * 2));
      if ((2 < (int)((int)puStack_c894 - (int)piStack_c89c & 0xfffffffeU)) &&
         (piStack_c89c != (int *)0x0)) {
        FUN_00f47380((int)piStack_c89c);
      }
      if ((2 < (int)((int)ppiVar10 - iStack_c8bc & 0xfffffffeU)) && (iStack_c8bc != 0)) {
        FUN_00f47380(iStack_c8bc);
      }
      if (2 < (int)((uint)(local_c8a4 + -0x599eeb) & 0xfffffffe)) {
        FUN_00f47380(0x1667bac);
      }
      uVar6 = FUN_00673710(auStack_c880);
      if (&stack0x00000000 != (undefined1 *)0xc8ac) {
        uVar6 = (*_DAT_01667bb0)();
      }
      if (piVar9 != (int *)0x0) {
        uVar6 = (**(code **)(*piVar9 + 4))();
      }
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    uVar4 = 0;
    if (piStack_c8c4 != (int *)0x0) {
      uVar4 = (**(code **)(*piStack_c8c4 + 4))();
    }
  }
  if (piStack_c8c8 != (int *)0x0) {
    uVar4 = (**(code **)(*piStack_c8c8 + 4))();
  }
  return uVar4 & 0xffffff00;
#endif

// SP_cSPUISporeGuidePage_LoadSporeGuidePage @ 0x00675080 (SporeApp(V2).c:342358) [ci_lift, frame, regvars, stackref]
void SP_cSPUISporeGuidePage_LoadSporeGuidePage_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x828);
  undefined4 stack0x00000000;
  ushort uVar1;
  undefined4 uVar2;
  ushort *puVar3;
  int *piVar4;
#define local_824 GHIDRA_FARR(float, [2], 0x824)
#define local_81c GHIDRA_FVAR(int, 0x81c)
#define local_814 GHIDRA_FVAR(ushort *, 0x814)
#define local_810 GHIDRA_FVAR(ushort *, 0x810)
#define local_800 GHIDRA_FARR(ushort, [1024], 0x800)
  
  if (*(int *)((int)this + 0x6c) != 0) {
    local_800[0] = 0;
    local_814 = local_800;
    local_810 = local_800;
    uVar2 = FUN_00674dc0(param_1,&local_814);
    if ((char)uVar2 != '\0') {
      puVar3 = local_814;
      do {
        uVar1 = *puVar3;
        puVar3 = puVar3 + 1;
      } while (uVar1 != 0);
      FUN_00837360(local_824,local_814,((int)puVar3 - (int)(local_814 + 1) >> 1) * 2,L"text/html",
                   0x10,'\0');
      if (*(int *)((int)this + 0x6c) == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(*(int *)((int)this + 0x6c) + 4);
      }
      FUN_00997730((void *)((int)this + 8),piVar4,local_824[0],(ushort *)0x0,0);
      if ((2 < (int)(local_81c - (int)local_824[0] & 0xfffffffeU)) && (local_824[0] != 0.0)) {
        FUN_00f47380((int)local_824[0]);
      }
    }
    local_824[0] = 0.0;
    local_824[1] = 0.0;
    FUN_00993490(*(void **)((int)this + 0x6c),local_824);
    if (((2 < (int)((int)&stack0x00000000 - (int)local_814 & 0xfffffffeU)) &&
        (local_814 != (ushort *)0x0)) && (local_814 != local_800)) {
      FUN_00f47380((int)local_814);
    }
  }
  return;
}
#undef local_824
#undef local_81c
#undef local_814
#undef local_810
#undef local_800
