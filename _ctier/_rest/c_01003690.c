/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01004bb0 @ 0x01004bb0 (SporeApp(V2).c:1913540) [vcall_this]
int * FUN_01004bb0(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)((int)this + 0x78);
  if (piVar3 != *(int **)((int)this + 0x7c)) {
    do {
      piVar1 = (int *)*piVar3;
      iVar2 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
      if ((iVar2 == param_1) && (piVar1[0x1c5] == 3)) {
        return piVar1;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)((int)this + 0x7c));
  }
  return (int *)0x0;
}

// FUN_01004c00 @ 0x01004c00 (SporeApp(V2).c:1913563)
int FUN_01004c00(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  for (piVar2 = *(int **)(param_1 + 0x78); piVar2 != *(int **)(param_1 + 0x7c); piVar2 = piVar2 + 1)
  {
    if (*(int *)(*piVar2 + 0x714) == 8) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}

// FUN_01004c30 @ 0x01004c30 (SporeApp(V2).c:1913581) [vcall_this]
uint FUN_01004c30(int param_1)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  iVar2 = FUN_00ffbe50();
  uVar3 = FUN_00a1ad60(iVar2);
  piVar4 = *(int **)(param_1 + 0x78);
  uVar1 = *(uint *)(uVar3 + 0x544);
  if (piVar4 != *(int **)(param_1 + 0x7c)) {
    do {
      if (((int *)*piVar4)[0x1c5] == 8) {
        uVar3 = (**(code **)(*(int *)*piVar4 + 0x4c))((void *)(*piVar4));
        if (uVar3 == uVar1) {
          return CONCAT31((int3)(uVar3 >> 8),1);
        }
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(param_1 + 0x7c));
  }
  return uVar3 & 0xffffff00;
}

// FUN_01004fc0 @ 0x01004fc0 (SporeApp(V2).c:1913761) [ci_lift, frame]
void FUN_01004fc0_ghidra(uint *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar2 = FUN_010212a0();
  if ((iVar2 != 0) &&
     (piVar1 = *(int **)(iVar2 + 0xd4),
     piVar3 = (int *)FUN_00ac0d80(*(int **)(iVar2 + 0xd0),piVar1,(int *)param_1), piVar3 != piVar1))
  {
    puVar6 = param_1;
    pvVar4 = (void *)FUN_00401090();
    pvVar4 = FUN_004df550(pvVar4,puVar6);
    if ((pvVar4 != (void *)0x0) && (*(int *)((int)pvVar4 + 0x57c) == -0x615cfce6)) {
      iVar2 = FUN_01041d30((int)pvVar4);
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      iVar5 = 0;
      FUN_00b3d450();
      while ((local_c == 0 ||
             (((local_c == *param_1 && (local_8 == param_1[1])) && (local_4 == param_1[2]))))) {
        iVar5 = FUN_00ac10a0(iVar2);
        if (iVar5 == 0) {
          return;
        }
        local_c = *(uint *)(iVar5 + 0x504);
        local_8 = *(uint *)(iVar5 + 0x508);
        local_4 = *(uint *)(iVar5 + 0x50c);
      }
      if ((iVar5 != 0) && (pvVar4 = (void *)FUN_01021260(), pvVar4 != (void *)0x0)) {
        FUN_00c74730(pvVar4,param_1,&local_c);
        pvVar4 = (void *)EA_ArgScript_cParser_LineLocationInfo((int)pvVar4);
        if (pvVar4 != (void *)0x0) {
          FUN_00c7ed00(pvVar4,param_1,&local_c);
        }
      }
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_01005180 @ 0x01005180 (SporeApp(V2).c:1913859) [frame]
void * FUN_01005180(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  void *pvVar5;
  undefined4 *puVar6;
  float *pfVar7;
  undefined8 uVar8;
  uint uVar9;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  uVar9 = 4;
  pvVar1 = (void *)FUN_0067de90();
  pvVar1 = (void *)FUN_007ec160(pvVar1,uVar9,param_1);
  if (pvVar1 != (void *)0x0) {
    FUN_007eb820(pvVar1,7);
    iVar2 = FUN_00b3d380();
    uVar8 = FUN_00b316c0(iVar2);
    uVar8 = __aulldiv((uint)uVar8,(uint)((ulonglong)uVar8 >> 0x20),1000,0);
    **(undefined4 **)((int)pvVar1 + 0xc) = (int)uVar8;
    *(int *)(*(int *)((int)pvVar1 + 0xc) + 4) =
         *(int *)(*(int *)((int)this + 0x30) + 0x30) - *(int *)(*(int *)((int)this + 0x30) + 0x2c)
         >> 2;
    iVar2 = FUN_01021300();
    uVar3 = FUN_00c30cb0(iVar2);
    *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 8) = uVar3;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    uVar9 = 0;
    iVar2 = FUN_01021240();
    if (iVar2 != 0) {
      uVar4 = FUN_00b1fdb0(iVar2);
      pvVar5 = (void *)FUN_00b3d2a0();
      pvVar5 = (void *)FUN_00ba9370(pvVar5,uVar4);
      puVar6 = (undefined4 *)FUN_005c65e0(iVar2);
      local_18 = *puVar6;
      local_14 = puVar6[1];
      local_10 = puVar6[2];
      if (pvVar5 != (void *)0x0) {
        pfVar7 = FUN_00c32cd0(pvVar5,local_c);
        uVar9 = FUN_00458a40(pfVar7);
      }
    }
    *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 0xc) = local_18;
    *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 0x10) = local_14;
    *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 0x14) = local_10;
    *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 0x14) = local_10;
    *(uint *)(*(int *)((int)pvVar1 + 0xc) + 0x18) = uVar9;
  }
  return pvVar1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_010052b0 @ 0x010052b0 (SporeApp(V2).c:1913920)
undefined4 FUN_010052b0(int param_1)
{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 200) >> 8),
                  *(int *)(param_1 + 200) != *(int *)(param_1 + 0xcc));
}

// FUN_010052d0 @ 0x010052d0 (SporeApp(V2).c:1913929)
int FUN_010052d0(void *this, int param_1)
{
  int iVar1;
  uint3 uVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = (*(int *)((int)this + 0xe0) - *(int *)((int)this + 0xdc)) / 0x14;
  iVar4 = 0;
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (0 < iVar1) {
    piVar3 = (int *)(*(int *)((int)this + 0xdc) + 0xc);
    do {
      if (*piVar3 == param_1) {
        return CONCAT31(uVar2,1);
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 5;
    } while (iVar4 < iVar1);
  }
  return (uint)uVar2 << 8;
}

// FUN_01005320 @ 0x01005320 (SporeApp(V2).c:1913955) [vcall_this]
void FUN_01005320(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 5) {
    (**(code **)(*piVar3 + 8))((void *)(piVar3), 0);
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_010053a0 @ 0x010053a0 (SporeApp(V2).c:1913975) [vcall_this]
#undef DAT_016dc0fc
#define DAT_016dc0fc (*(undefined4 * *)GIMG(0x16dc0fc))
bool FUN_010053a0(void)
{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(DAT_016dc0fc + 0x40) + 0x74))((void *)(*(int *)(DAT_016dc0fc + 0x40)), &DAT_016dc1e0);
  return cVar1 != '\0';
}
#undef DAT_016dc0fc
#define DAT_016dc0fc (*(undefined4 *)GIMG(0x16dc0fc))

// FUN_01005800 @ 0x01005800 (SporeApp(V2).c:1914180) [ci_lift, frame, vcall_this]
#undef _DAT_016dc728
#undef _DAT_016dc72c
#undef _DAT_016dc730
#undef _DAT_016dc734
#undef _DAT_016dc738
#undef _DAT_016dc73c
#undef _DAT_016dc740
#undef _DAT_016dc744
#undef _DAT_016dc748
#undef _DAT_016dc74c
#undef _DAT_016dc750
#undef _DAT_016dc754
#undef _DAT_016dc758
#undef _DAT_016dc75c
#undef _DAT_016dc760
#undef _DAT_016dc764
#undef _DAT_016dc768
#undef _DAT_016dc76c
#undef _DAT_016dc770
#undef _DAT_016dc774
#undef _DAT_016dc778
#undef _DAT_016dc77c
#undef _DAT_016dc780
#undef _DAT_016dc784
#undef _DAT_016dc788
#undef _DAT_016dc78c
#undef _DAT_016dc790
#undef _DAT_016dc794
#define _DAT_016dc728 (*(undefined4 *)GIMG(0x16dc728))
#define _DAT_016dc72c (*(undefined4 *)GIMG(0x16dc72c))
#define _DAT_016dc730 (*(undefined4 *)GIMG(0x16dc730))
#define _DAT_016dc734 (*(undefined4 *)GIMG(0x16dc734))
#define _DAT_016dc738 (*(undefined4 *)GIMG(0x16dc738))
#define _DAT_016dc73c (*(undefined4 *)GIMG(0x16dc73c))
#define _DAT_016dc740 (*(undefined4 *)GIMG(0x16dc740))
#define _DAT_016dc744 (*(undefined4 *)GIMG(0x16dc744))
#define _DAT_016dc748 (*(undefined4 *)GIMG(0x16dc748))
#define _DAT_016dc74c (*(undefined4 *)GIMG(0x16dc74c))
#define _DAT_016dc750 (*(undefined4 *)GIMG(0x16dc750))
#define _DAT_016dc754 (*(undefined4 *)GIMG(0x16dc754))
#define _DAT_016dc758 (*(undefined4 *)GIMG(0x16dc758))
#define _DAT_016dc75c (*(undefined4 *)GIMG(0x16dc75c))
#define _DAT_016dc760 (*(undefined4 *)GIMG(0x16dc760))
#define _DAT_016dc764 (*(undefined4 *)GIMG(0x16dc764))
#define _DAT_016dc768 (*(undefined4 *)GIMG(0x16dc768))
#define _DAT_016dc76c (*(undefined4 *)GIMG(0x16dc76c))
#define _DAT_016dc770 (*(undefined4 *)GIMG(0x16dc770))
#define _DAT_016dc774 (*(undefined4 *)GIMG(0x16dc774))
#define _DAT_016dc778 (*(undefined4 *)GIMG(0x16dc778))
#define _DAT_016dc77c (*(undefined4 *)GIMG(0x16dc77c))
#define _DAT_016dc780 (*(undefined4 *)GIMG(0x16dc780))
#define _DAT_016dc784 (*(undefined4 *)GIMG(0x16dc784))
#define _DAT_016dc788 (*(undefined4 *)GIMG(0x16dc788))
#define _DAT_016dc78c (*(undefined4 *)GIMG(0x16dc78c))
#define _DAT_016dc790 (*(undefined4 *)GIMG(0x16dc790))
#define _DAT_016dc794 (*(undefined4 *)GIMG(0x16dc794))
void FUN_01005800_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  undefined4 *puVar8;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  iVar5 = -1;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  if ((_DAT_016dc794 & 1) == 0) {
    _DAT_016dc794 = _DAT_016dc794 | 1;
    _DAT_016dc728 = DAT_016dc648;
    _DAT_016dc72c = DAT_016dc64c;
    _DAT_016dc730 = DAT_016dc650;
    _DAT_016dc734 = DAT_016dc654;
    _DAT_016dc738 = DAT_016dc658;
    _DAT_016dc73c = DAT_016dc65c;
    _DAT_016dc740 = DAT_016dc660;
    _DAT_016dc744 = DAT_016dc664;
    _DAT_016dc748 = DAT_016dc668;
    _DAT_016dc74c = DAT_016dc66c;
    _DAT_016dc750 = DAT_016dc670;
    _DAT_016dc754 = DAT_016dc674;
    _DAT_016dc758 = DAT_016dc678;
    _DAT_016dc75c = DAT_016dc67c;
    _DAT_016dc760 = DAT_016dc680;
    _DAT_016dc764 = DAT_016dc684;
    _DAT_016dc768 = DAT_016dc688;
    _DAT_016dc76c = DAT_016dc68c;
    _DAT_016dc770 = DAT_016dc690;
    _DAT_016dc774 = DAT_016dc694;
    _DAT_016dc778 = DAT_016dc698;
    _DAT_016dc77c = DAT_016dc69c;
    _DAT_016dc780 = DAT_016dc6a0;
    _DAT_016dc784 = DAT_016dc6a4;
    _DAT_016dc788 = DAT_016dc6a8;
    _DAT_016dc78c = DAT_016dc6ac;
    _DAT_016dc790 = DAT_016dc6b0;
  }
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00f67d90(iVar2);
  SP_W1G2_55_GetPartPropertyVector(*(undefined4 *)(iVar2 + 0x10fc),&local_14);
  SP_W1G2_55_GetPartPropertyVector(*(undefined4 *)(iVar2 + 0x1100),&local_14);
  SP_W1G2_55_GetPartPropertyVector(*(undefined4 *)(iVar2 + 0x1104),&local_14);
  SP_W1G2_55_GetPartPropertyVector(*(undefined4 *)(iVar2 + 0x1108),&local_14);
  SP_W1G2_55_GetPartPropertyVector(*(undefined4 *)(iVar2 + 0x110c),&local_14);
  iVar2 = local_10 - local_14 >> 2;
  iVar4 = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  if (0 < iVar2) {
    iVar6 = iVar5;
    do {
      iVar1 = *(int *)(local_14 + iVar4 * 4);
      iVar5 = iVar6;
      if (iVar1 < -0xbd41acf) {
        if (iVar1 == -0xbd41ad0) {
          *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) | 0x100;
        }
        else if (iVar1 < -0x431b5267) {
          if (iVar1 == -0x431b5268) {
            iVar5 = 2;
          }
          else if (iVar1 < -0x5f72b7d5) {
            if (iVar1 == -0x5f72b7d6) {
              *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) | 0x200;
            }
            else if (iVar1 == -0x6d2eef7d) {
              *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) | 8;
            }
            else if (iVar1 == -0x6502663f) {
              iVar5 = 1;
            }
          }
          else if (iVar1 == -0x584c2106) {
            *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) | 0x10;
          }
          else if (iVar1 == -0x4d8b8e3a) {
            *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) | 0x40;
          }
        }
        else if (iVar1 < -0x12b76466) {
          if (iVar1 == -0x12b76467) {
            iVar5 = 7;
          }
          else if (iVar1 == -0x30808880) {
            *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) | 0x800;
          }
          else if (iVar1 == -0x294d3810) {
            *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) | 2;
          }
        }
        else if (iVar1 == -0xf249fc7) {
          *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) | 4;
        }
      }
      else if (iVar1 < 0x496d8850) {
        if (iVar1 == 0x496d884f) {
          *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) | 0x80;
        }
        else if (iVar1 < 0xd7dbbe2) {
          iVar5 = 4;
          if (iVar1 != 0xd7dbbe1) {
            if (iVar1 == 0xb7b9820) {
              iVar5 = 0;
            }
            else {
              iVar5 = iVar6;
              if (iVar1 == 0xbc14e8f) {
                *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) | 0x20;
              }
            }
          }
        }
        else if (iVar1 == 0x2ac5df1f) {
          iVar5 = 6;
        }
        else if (iVar1 == 0x46aff0dc) {
          *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) | 0x400;
        }
      }
      else if (iVar1 < 0x69073563) {
        if (iVar1 == 0x69073562) {
          iVar5 = 3;
        }
        else if (iVar1 == 0x622280f4) {
          iVar5 = 8;
        }
        else if (iVar1 == 0x629ee549) {
          iVar5 = 5;
        }
      }
      else if (iVar1 == 0x714e0388) {
        *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) | 1;
      }
      iVar4 = iVar4 + 1;
      iVar6 = iVar5;
    } while (iVar4 < iVar2);
  }
  puVar7 = &DAT_016dc728;
  iVar2 = 10;
  do {
    iVar4 = (**(code **)(**(int **)(param_1 + 0x40) + 0x68))((void *)(*(int *)(param_1 + 0x40)), puVar7);
    if (iVar4 != 0) {
      (**(code **)(**(int **)(param_1 + 0x40) + 0x78))((void *)(*(int *)(param_1 + 0x40)), iVar4);
    }
    puVar7 = puVar7 + 0xc;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (iVar5 != -1) {
    puVar8 = (undefined4 *)(&DAT_016dc728 + iVar5 * 0xc);
    FUN_00b3d390();
    FUN_0104e340(puVar8);
  }
  uVar3 = FUN_00685520(2);
  if ((char)uVar3 != '\0') {
    FUN_00fd9c60();
    FUN_00fdbf90();
  }
  FUN_00ffbe50();
  FUN_00ffda80();
  FUN_00ffbe50();
  FUN_00ffd8e0();
  if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
    FUN_00f47380(local_14);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef _DAT_016dc728
#undef _DAT_016dc72c
#undef _DAT_016dc730
#undef _DAT_016dc734
#undef _DAT_016dc738
#undef _DAT_016dc73c
#undef _DAT_016dc740
#undef _DAT_016dc744
#undef _DAT_016dc748
#undef _DAT_016dc74c
#undef _DAT_016dc750
#undef _DAT_016dc754
#undef _DAT_016dc758
#undef _DAT_016dc75c
#undef _DAT_016dc760
#undef _DAT_016dc764
#undef _DAT_016dc768
#undef _DAT_016dc76c
#undef _DAT_016dc770
#undef _DAT_016dc774
#undef _DAT_016dc778
#undef _DAT_016dc77c
#undef _DAT_016dc780
#undef _DAT_016dc784
#undef _DAT_016dc788
#undef _DAT_016dc78c
#undef _DAT_016dc790
#undef _DAT_016dc794

// FUN_01005c60 @ 0x01005c60 (SporeApp(V2).c:1914360) [ci_lift, frame, ramvar, vcall_this, vcall_unknown_this]
float10 FUN_01005c60_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  extern int iRam02ae0c7e;
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
#define ppiStack_10 GHIDRA_FVAR(int **, 0x10)
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  local_8[0] = (int *)0x0;
  ppiStack_10 = (int **)0x1005c71;
  piVar2 = (int *)PropertyManager();
  piVar1 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    ppiStack_10 = (int **)0x1005c8a;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ppiStack_10 = local_8;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x8da597e4);
  ppiStack_10 = (int **)0x3f800000;
  switch((int)(local_8[0])) {
  case 0x0: ;
    uVar3 = 0xdc13b0ec;
    break;
  case 0x1: ;
  case 0x2: ;
  case 0x6: ;
  case 0x8: ;
    uVar3 = 0xee6cc96d;
    break;
  case 0x3: ;
    uVar3 = 0x2f5c9502;
    break;
  default: ;
    goto switchD_01005cba_caseD_4;
  case 0x5: ;
    uVar3 = 0x97b7d5cb;
    break;
  case 0x9: ;
    uVar3 = 0x2da66ec8;
    break;
  case 0xa: ;
    uVar3 = 0x7492aef4;
    break;
  case 0xb: ;
    uVar3 = 0x7c945213;
  }
  FUN_0040cf10((int *)0x2ae0c7e,uVar3,&ppiStack_10);
switchD_01005cba_caseD_4: ;
  (**(code **)(iRam02ae0c7e + 4))();
  return (float10)ghidra_p2f((void *)(ppiStack_10));
}
#undef ppiStack_10
#undef local_8

// FUN_01005d80 @ 0x01005d80 (SporeApp(V2).c:1914416) [ci_lift, frame]
void FUN_01005d80_ghidra(void *this, int param_1_, undefined4 param_2)
{
  GHIDRA_FRAME(0x30);
  char param_1 = (char)param_1_;
  bool bVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
#define local_30 GHIDRA_FARR(int, [12], 0x30)
  
  iVar2 = FUN_01021300();
  FUN_00c30c80(iVar2);
  uVar4 = 0;
  iVar2 = FUN_00b3d300();
  pvVar3 = (void *)FUN_00f67d90(iVar2);
  if (param_1 == '\0') {
    iVar2 = *(int *)((int)pvVar3 + 0x110c);
  }
  else {
    iVar2 = SP_W1G2_55_KeyCombine(*(int *)((int)pvVar3 + 0x10fc),*(int *)((int)pvVar3 + 0x1100),
                         *(int *)((int)pvVar3 + 0x1104),*(int *)((int)pvVar3 + 0x1108));
  }
  if (iVar2 != 0) {
    FUN_00c75cc0(pvVar3,0x2db6dad3,iVar2);
    uVar6 = 0x11;
    uVar5 = param_2;
    if (iVar2 < -0x3093d54b) {
      if (iVar2 == -0x3093d54c) {
        uVar6 = 0xc;
        uVar4 = 0x7afcb267;
        uVar5 = 0xa6cb4c9f;
      }
      else if (iVar2 < -0x4bf2de78) {
        if (iVar2 == -0x4bf2de79) {
          uVar6 = 0x10;
          uVar4 = 0xda2fec0e;
          uVar5 = 0x7bceaa86;
        }
        else if (iVar2 == -0x631b9c64) {
          uVar6 = 0xb;
          uVar4 = 0x3e06ba31;
          uVar5 = 0xd832b059;
        }
        else if (iVar2 == -0x5a9a917c) {
          uVar4 = 0xae94ffe3;
          uVar5 = 0x6cd9ec7b;
        }
      }
      else if (iVar2 == -0x4bc93f44) {
        uVar6 = 0xf;
        uVar4 = 0x59bf4bc7;
        uVar5 = 0xcdb3696f;
      }
      else if (iVar2 == -0x48346086) {
        uVar6 = 10;
        uVar4 = 0x23752db5;
        uVar5 = 0xd536c91d;
      }
    }
    else if (iVar2 < 0x2b35f524) {
      if (iVar2 == 0x2b35f523) {
        uVar6 = 0xe;
        uVar4 = 0xcb7d6d3c;
        uVar5 = 0xa0973374;
      }
      else if (iVar2 == -0x2637f91c) {
        uVar6 = 9;
        uVar4 = 0x2b54d82d;
        uVar5 = 0xe0bc9d45;
      }
      else if (iVar2 == -0x6992bd7) {
        uVar6 = 0x12;
        uVar4 = 0x5ae3a08a;
        uVar5 = 0x980e43f2;
      }
    }
    else if (iVar2 == 0x50fee6bf) {
      uVar6 = 0xd;
      uVar4 = 0x7d7b59e8;
      uVar5 = 0x5fcf28d0;
    }
    iVar2 = FUN_01021300();
    *(undefined4 *)(iVar2 + 0x58) = uVar6;
    if ((char)param_2 != '\0') {
      pvVar3 = (void *)FUN_00675250();
      FUN_00676710(pvVar3,uVar4);
      local_30[0] = 0;
      local_30[1] = 0;
      local_30[2] = 0;
      local_30[3] = 0;
      local_30[4] = 0;
      local_30[5] = 0;
      local_30[6] = 0;
      local_30[7] = 0;
      local_30[8] = 0;
      local_30[9] = 0;
      local_30[10] = 0;
      local_30[0xb] = 0;
      FUN_00e39ab0(uVar5,0,(uint *)(local_30 + 9),local_30 + 6,0,0,local_30 + 3,local_30);
      uVar4 = 0x7d7b59e8;
      pvVar3 = (void *)FUN_00675250();
      bVar1 = FUN_00675e80(pvVar3,uVar4);
      if (bVar1) {
        uVar4 = 0xda2fec0e;
        pvVar3 = (void *)FUN_00675250();
        bVar1 = FUN_00675e80(pvVar3,uVar4);
        if (bVar1) {
          uVar4 = 0xcb7d6d3c;
          pvVar3 = (void *)FUN_00675250();
          bVar1 = FUN_00675e80(pvVar3,uVar4);
          if (bVar1) {
            uVar4 = 0x59bf4bc7;
            pvVar3 = (void *)FUN_00675250();
            bVar1 = FUN_00675e80(pvVar3,uVar4);
            if (bVar1) {
              uVar4 = 0x3e06ba31;
              pvVar3 = (void *)FUN_00675250();
              bVar1 = FUN_00675e80(pvVar3,uVar4);
              if (bVar1) {
                uVar4 = 0x23752db5;
                pvVar3 = (void *)FUN_00675250();
                bVar1 = FUN_00675e80(pvVar3,uVar4);
                if (bVar1) {
                  uVar4 = 0x7afcb267;
                  pvVar3 = (void *)FUN_00675250();
                  bVar1 = FUN_00675e80(pvVar3,uVar4);
                  if (bVar1) {
                    uVar4 = 0x2b54d82d;
                    pvVar3 = (void *)FUN_00675250();
                    bVar1 = FUN_00675e80(pvVar3,uVar4);
                    if (bVar1) {
                      uVar4 = 0xae94ffe3;
                      pvVar3 = (void *)FUN_00675250();
                      bVar1 = FUN_00675e80(pvVar3,uVar4);
                      if (bVar1) {
                        uVar4 = 0x5ae3a08a;
                        pvVar3 = (void *)FUN_00675250();
                        bVar1 = FUN_00675e80(pvVar3,uVar4);
                        if (bVar1) {
                          uVar4 = 0x99bb05bb;
                          pvVar3 = (void *)FUN_00675250();
                          FUN_00676710(pvVar3,uVar4);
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
  }
  FUN_01005800((int)this);
  if ((char)param_2 != '\0') {
    iVar2 = FUN_00b3d300();
    iVar2 = FUN_00f67d90(iVar2);
    if ((((*(int *)(iVar2 + 0x10fc) != 0) && (*(int *)(iVar2 + 0x1100) != 0)) &&
        (*(int *)(iVar2 + 0x1104) != 0)) && (*(int *)(iVar2 + 0x1108) != 0)) {
      uVar4 = 0xaf2819b8;
      pvVar3 = (void *)FUN_00675250();
      FUN_00676710(pvVar3,uVar4);
    }
  }
  return;
}
#undef local_30

// FUN_010061f0 @ 0x010061f0 (SporeApp(V2).c:1914635) [vcall_this]
undefined4 FUN_010061f0(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x9073163b,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_01006220 @ 0x01006220 (SporeApp(V2).c:1914652) [vcall_this]
undefined4 FUN_01006220(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0xf04d0722,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_01006250 @ 0x01006250 (SporeApp(V2).c:1914669) [vcall_this]
undefined4 FUN_01006250(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x2cb0ede,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_01006280 @ 0x01006280 (SporeApp(V2).c:1914686)
undefined4 * FUN_01006280(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_1 != param_3) {
      FUN_00454cb0(param_3,(void *)*param_1,(undefined1 *)param_1[1]);
    }
    param_3[4] = param_1[4];
    param_3[5] = param_1[5];
    param_3[6] = param_1[6];
    param_1 = param_1 + 7;
    param_3 = param_3 + 7;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_010062d0 @ 0x010062d0 (SporeApp(V2).c:1914707) [ci_lift, unknown_ret]
undefined4 FUN_010062d0_ghidra(int param_1, int param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 0x14) {
    if (param_3 != (undefined4 *)0x0) {
      param_3[1] = &PTR_FUN_013ec458;
      param_3[2] = 0;
      *param_3 = &PTR_FUN_014953f0;
      param_3[1] = &PTR_LAB_0149bac8;
      param_3[3] = *(undefined4 *)(param_1 + 0xc);
      param_3[4] = *(undefined4 *)(param_1 + 0x10);
    }
    param_3 = param_3 + 5;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01006320 @ 0x01006320 (SporeApp(V2).c:1914726)
undefined4 * FUN_01006320(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *this;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -7;
    this = param_3 + -7;
    if (puVar1 != this) {
      FUN_00454cb0(this,(void *)*puVar1,(undefined1 *)param_2[-6]);
    }
    param_3[-3] = param_2[-3];
    param_3[-2] = param_2[-2];
    param_3[-1] = param_2[-1];
    param_2 = puVar1;
    param_3 = this;
  } while (puVar1 != param_1);
  return this;
}

// FUN_01006370 @ 0x01006370 (SporeApp(V2).c:1914752) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_01006370_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_010065d8();
  undefined4 stack0xffffffd0;
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  void *this;
  int iVar7;
  int unaff_EDI;
  float10 fVar8;
#define iStack_38 GHIDRA_FVAR(int, 0x38)
  int *piVar9;
  int iVar10;
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define auStack_14 GHIDRA_FARR(undefined1, [20], 0x14)
  
  uVar3 = FUN_01044920();
  if ((char)uVar3 == '\0') goto LAB_010065d8;
  iVar4 = FUN_00ffbe50();
  uVar3 = FUN_00ffc5b0(iVar4);
  if ((char)uVar3 == '\0') goto LAB_010065d8;
  iVar4 = FUN_00b3d350();
  cVar2 = (**(code **)(**(int **)(iVar4 + 0x24) + 0x50))((void *)(*(int *)(iVar4 + 0x24)));
  if (cVar2 == '\0') goto LAB_01006572;
  if (*(char *)(param_1 + 0x4e) == '\0') {
    if (*(char *)(param_1 + 0x4c) == '\0') {
      if (*(char *)(param_1 + 0x4f) == '\0') {
        iStack_38 = 0x10063e0;
        puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x2c,"Simulator",0);
        if (puVar5 == (undefined4 *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)FUN_00b60070(puVar5);
        }
        FUN_0061df40(auStack_14,piVar6);
        iStack_38 = 0x1006410;
        puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Simulator",0);
        if (puVar5 == (undefined4 *)0x0) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          puVar5 = (undefined4 *)SP_Poly2_Poly2(puVar5);
        }
        FUN_00572660(&piStack_18,puVar5);
        piVar6 = (int *)SP_Renderer();
        iVar4 = (**(code **)(*piVar6 + 0x68))((void *)(piVar6));
        iVar7 = 0;
        if (0 < iVar4) {
          do {
            piVar6 = (int *)SP_Renderer();
            puVar5 = (undefined4 *)(**(code **)(*piVar6 + 0x70))((void *)(piVar6));
            uVar1 = puVar5[1];
            if (((uVar1 == 7) || (uVar1 == 8)) || (uVar1 == 10)) {
              iStack_38 = 0x1006480;
              FUN_00760fd0(piStack_18,(int *)*puVar5,uVar1,puVar5[2]);
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < iVar4);
        }
        iVar4 = FUN_01021260();
        piVar6 = (int *)FUN_0067dd60();
        iVar10 = 0x15;
        piVar9 = (int *)0x208;
        iStack_38 = 1;
        iVar7 = (**(code **)(*piVar6 + 0x3c))((void *)(piVar6), 0x5fe9b92,0x5fe9b97,0x80,0x80);
        FUN_00576650((int *)(param_1 + 0x48),iVar7);
        puVar5 = (undefined4 *)FUN_00c707e0(iVar4);
        piVar6 = ConvertToString8((undefined4 *)&stack0xffffffd0,puVar5);
        if (piVar6 != piVar9 + 6) {
          FUN_00454cb0(piVar9 + 6,(void *)*piVar6,(undefined1 *)piVar6[1]);
        }
        if ((1 < unaff_EDI - iVar10) && (iVar10 != 0)) {
          FUN_00f47380(iVar10);
        }
        iVar4 = FUN_00b3d350();
        fVar8 = FUN_00b7e4d0(iVar4);
        piVar9[2] = (int)(float)fVar8;
        piVar9[3] = 0;
        piVar9[10] = 0x5fe8ea0;
        FUN_00576650(piVar9 + 5,*(int *)(param_1 + 0x48));
        FUN_00ac9480(piVar9 + 4,&iStack_38);
        piVar6 = (int *)FUN_0067ddb0();
        (**(code **)(*piVar6 + 0x34))((void *)(piVar6), piVar9,0x80);
        *(undefined1 *)(param_1 + 0x4e) = 1;
        if (piStack_18 != (int *)0x0) {
          (**(code **)(*piStack_18 + 4))((void *)(piStack_18));
        }
        (**(code **)(*piVar9 + 8))((void *)(piVar9));
        goto LAB_01006572;
      }
      goto LAB_0100658c;
    }
  }
  else {
LAB_0100658c: ;
    if ((*(char *)(param_1 + 0x4c) == '\0') && (*(char *)(param_1 + 0x4f) != '\0')) {
      piVar6 = (int *)FUN_01021260();
      FUN_00b3d360();
      FUN_00b7daf0(piVar6);
      *(undefined1 *)(param_1 + 0x4f) = 0;
      *(undefined1 *)(param_1 + 0x4e) = 0;
      *(undefined1 *)(param_1 + 0x4c) = 1;
      *(undefined1 *)(param_1 + 0x4d) = 0;
      goto LAB_01006572;
    }
  }
  if (*(char *)(param_1 + 0x4d) != '\0') {
    cVar2 = '\0';
    *(undefined1 *)(param_1 + 0x4d) = 0;
    *(undefined1 *)(param_1 + 0x4c) = 0;
    this = (void *)FUN_00fd9c60();
    FUN_00fde3e0(this,cVar2);
LAB_010065d8: ;
    if (*(char *)(param_1 + 0x77) == '\0') {
      return;
    }
    *(undefined1 *)(param_1 + 0x77) = 0;
    iVar4 = FUN_0067cab0();
    FUN_00801380(iVar4);
    return;
  }
LAB_01006572: ;
  if (*(char *)(param_1 + 0x77) != '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0x77) = 1;
  iVar4 = FUN_0067cab0();
  FUN_00801360(iVar4);
  return;
}
#undef iStack_38
#undef piStack_18
#undef auStack_14

// FUN_01006630 @ 0x01006630 (SporeApp(V2).c:1914889)
undefined4 * FUN_01006630(void *this, undefined4 *param_1)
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
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  return this;
}

// FUN_010066a0 @ 0x010066a0 (SporeApp(V2).c:1914918)
void * FUN_010066a0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_01006630(param_3,param_1);
    }
    param_1 = param_1 + 7;
    param_3 = (void *)((int)param_3 + 0x1c);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_01006880 @ 0x01006880 (SporeApp(V2).c:1915012) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_016dc0fc
#define DAT_016dc0fc (*(undefined4 * *)GIMG(0x16dc0fc))
void FUN_01006880_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_0149543c;
  param_1[2] = &PTR_LAB_01495418;
  param_1[4] = &PTR_LAB_01495408;
  piVar2 = (int *)param_1[10];
  if (piVar2 != (int *)0x0) {
    param_1[10] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if ((undefined4 *)param_1[0xc] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0xc])(1);
  }
  param_1[0xc] = 0;
  DAT_016dc0fc = 0;
  FUN_01005320(param_1 + 0x37);
  FUN_006fab90((int *)param_1[0x32],(int *)param_1[0x33]);
  iVar1 = param_1[0x32];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x30] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x30] + 8))();
  }
  if ((int *)param_1[0x2f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2f] + 8))();
  }
  if ((int *)param_1[0x2e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2e] + 8))();
  }
  if ((int *)param_1[0x2d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d] + 8))();
  }
  FUN_00b638b0(param_1 + 0x24);
  FUN_00ae6970(param_1 + 0x1e);
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 8))();
  }
  piVar2 = (int *)param_1[0x16];
  if (piVar2 != (int *)0x0) {
    param_1[0x16] = 0;
    FUN_00571db0(piVar2,param_1[0x17],param_1[0x18],param_1[0x19],param_1[0x1a]);
  }
  if ((int *)param_1[0x15] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x15] + 8))();
  }
  if (param_1[0x12] != 0) {
    piVar2 = (int *)(param_1[0x12] + 8);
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
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 8))();
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 8))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 0xc))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  param_1[4] = &PTR_FUN_013eb394;
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  return;
}
#undef DAT_016dc0fc
#define DAT_016dc0fc (*(undefined4 *)GIMG(0x16dc0fc))

// FUN_010077c0 @ 0x010077c0 (SporeApp(V2).c:1915691)
undefined4 * FUN_010077c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_01006880(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_01008600 @ 0x01008600 (SporeApp(V2).c:1916196) [frame]
void FUN_01008600(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  iVar1 = *(int *)this;
  if (((iVar1 == 0) || (*(int *)(iVar1 + -4) != 0)) &&
     ((iVar2 = *param_1, iVar2 == 0 || (*(int *)(iVar2 + -4) != 0)))) {
    *(int *)this = iVar2;
    *param_1 = iVar1;
    iVar1 = *(int *)((int)this + 4);
    *(int *)((int)this + 4) = param_1[1];
    param_1[1] = iVar1;
    iVar1 = *(int *)((int)this + 8);
    *(int *)((int)this + 8) = param_1[2];
    param_1[2] = iVar1;
    return;
  }
  FUN_00ba95a0(local_14,this);
  FUN_01011cc0(this,param_1);
  FUN_01011cc0(param_1,local_14);
  FUN_00ae6970(local_14);
  return;
}
#undef local_14

// FUN_01008760 @ 0x01008760 (SporeApp(V2).c:1916225)
void FUN_01008760(void *this, uint param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x14) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x14,"Simulator",0);
    }
    piVar1 = *(int **)this;
    piVar2 = *(int **)((int)this + 4);
    FUN_010062d0((int)piVar1,(int)piVar2,puVar4);
    FUN_01002ea0(piVar1,piVar2,(int)puVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + ((*(int *)((int)this + 4) - iVar3) / 0x14) * 5;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 5;
  }
  return;
}

// FUN_01008820 @ 0x01008820 (SporeApp(V2).c:1916258)
void FUN_01008820(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 != param_2) {
    iVar1 = param_1 - param_3;
    do {
      *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(iVar1 + 0xc + param_3);
      *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0x10);
      param_1 = param_1 + 0x14;
      param_3 = param_3 + 0x14;
    } while (param_1 != param_2);
  }
  return;
}

// FUN_01008850 @ 0x01008850 (SporeApp(V2).c:1916277) [vcall_this]
int * FUN_01008850(void *this, int *param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)((int)this + 4);
  piVar2 = param_1;
  if (param_2 != iVar4) {
    iVar3 = param_2;
    do {
      piVar2[3] = *(int *)((param_2 - (int)param_1) + 0xc + (int)piVar2);
      piVar2[4] = *(int *)(iVar3 + 0x10);
      iVar3 = iVar3 + 0x14;
      piVar2 = piVar2 + 5;
    } while (iVar3 != iVar4);
  }
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 5) {
    (**(code **)(*piVar2 + 8))((void *)(piVar2), 0);
  }
  iVar4 = (int)((ulonglong)((longlong)(param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar4 >> 3) - (iVar4 >> 0x1f)) * 0x14;
  return param_1;
}

// FUN_010088e0 @ 0x010088e0 (SporeApp(V2).c:1916307)
void FUN_010088e0(int param_1, int param_2, int param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != param_1) {
    iVar1 = param_3;
    iVar2 = param_2;
    do {
      iVar3 = iVar2 + -0x14;
      *(undefined4 *)(iVar1 + -8) = *(undefined4 *)((param_2 - param_3) + -8 + iVar1);
      *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(iVar2 + -4);
      iVar1 = iVar1 + -0x14;
      iVar2 = iVar3;
    } while (iVar3 != param_1);
  }
  return;
}

// FUN_01009ab0 @ 0x01009ab0 (SporeApp(V2).c:1917258) [vcall_this]
int FUN_01009ab0(void *this, int param_1)
{
  if (param_1 + 0x14U < *(uint *)((int)this + 4)) {
    FUN_01008820(param_1 + 0x14U,*(uint *)((int)this + 4),param_1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x14;
  (**(code **)(**(int **)((int)this + 4) + 8))((void *)(*(int *)((int)this + 4)), 0);
  return param_1;
}

// FUN_01009af0 @ 0x01009af0 (SporeApp(V2).c:1917271)
void FUN_01009af0(void *this, int *param_1, int *param_2)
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
      param_2 = param_2 + 7;
    }
    if (piVar1 != (int *)0x0) {
      FUN_01006630(piVar1,piVar1 + -7);
    }
    FUN_01006320(param_1,*(undefined4 **)((int)this + 4) + -7,*(undefined4 **)((int)this + 4));
    if (param_2 != param_1) {
      FUN_00454cb0(param_1,(void *)*param_2,(undefined1 *)param_2[1]);
    }
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    param_1[6] = param_2[6];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x1c;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x1c;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_01009bc8;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x1c,"Simulator",0);
LAB_01009bc8: ;
  piVar1 = *(int **)this;
  this_00 = FUN_010066a0(piVar1,param_1,local_8);
  FUN_006fa9e0(piVar1,param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_01006630(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  pvVar3 = FUN_010066a0(param_1,piVar1,(void *)((int)this_00 + 0x1c));
  FUN_006fa9e0(param_1,piVar1,(int)this_00 + 0x1c);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 4) = pvVar3;
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 0x1c);
  return;
}

// FUN_01009c60 @ 0x01009c60 (SporeApp(V2).c:1917333)
void FUN_01009c60(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 5;
    }
    if (piVar1 != (int *)0x0) {
      piVar1[1] = (int)&PTR_FUN_013ec458;
      piVar1[2] = 0;
      *piVar1 = (int)&PTR_FUN_014953f0;
      piVar1[1] = (int)&PTR_LAB_0149bac8;
      piVar1[3] = piVar1[-2];
      piVar1[4] = piVar1[-1];
    }
    FUN_010088e0((int)param_1,*(int *)((int)this + 4) + -0x14,*(int *)((int)this + 4));
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x14;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_01009d38;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x14,"Simulator",0);
LAB_01009d38: ;
  piVar1 = *(int **)this;
  puVar3 = (undefined4 *)FUN_010062d0((int)piVar1,(int)param_1,local_8);
  FUN_01002ea0(piVar1,param_1,(int)local_8);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = &PTR_FUN_013ec458;
    puVar3[2] = 0;
    *puVar3 = &PTR_FUN_014953f0;
    puVar3[1] = &PTR_LAB_0149bac8;
    puVar3[3] = param_2[3];
    puVar3[4] = param_2[4];
  }
  piVar1 = *(int **)((int)this + 4);
  uVar4 = FUN_010062d0((int)param_1,(int)piVar1,puVar3 + 5);
  FUN_01002ea0(param_1,piVar1,(int)(puVar3 + 5));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 5;
  return;
}

// FUN_0100a640 @ 0x0100a640 (SporeApp(V2).c:1917800) [frame, vcall_this]
void FUN_0100a640(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  undefined4 *this;
  int *piVar2;
#define ppuStack_14 GHIDRA_FVAR(undefined **, 0x14)
#define ppuStack_10 GHIDRA_FVAR(undefined **, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  this = param_2;
  piVar1 = param_1;
  FUN_01008850(param_2,(int *)*param_2,param_2[1]);
  param_2 = (undefined4 *)0x0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,(uint *)&param_2,1,0);
  FUN_01008760(this,(uint)param_2);
  param_1 = (int *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      uStack_c = 0;
      ppuStack_14 = &PTR_FUN_014953f0;
      ppuStack_10 = &PTR_LAB_0149bac8;
      iStack_8 = -1;
      iStack_4 = 1000;
      FUN_01002d90(&ppuStack_14,piVar1);
      piVar2 = (int *)this[1];
      if (piVar2 < (int *)this[2]) {
        this[1] = piVar2 + 5;
        if (piVar2 != (int *)0x0) {
          piVar2[1] = (int)&PTR_FUN_013ec458;
          piVar2[2] = 0;
          *piVar2 = (int)&PTR_FUN_014953f0;
          piVar2[1] = (int)&PTR_LAB_0149bac8;
          piVar2[3] = iStack_8;
          piVar2[4] = iStack_4;
        }
      }
      else {
        FUN_01009c60(this,piVar2,(int *)&ppuStack_14);
      }
      param_1 = (int *)((int)param_1 + 1);
    } while (param_1 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x0100a72f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  return;
}
#undef ppuStack_14
#undef ppuStack_10
#undef uStack_c
#undef iStack_8
#undef iStack_4

// FUN_0100aec0 @ 0x0100aec0 (SporeApp(V2).c:1918148) [ci_lift, code_label, regvars, stackref, vcall_this]
void FUN_0100aec0_ghidra(void *this, int *param_1)
{
  extern uint LAB_0100afb1();
  undefined4 stack0xffffffdc;
  undefined4 stack0xffffffe0;
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  void *pvVar7;
  int iVar8;
  undefined **ppuVar9;
  undefined4 *unaff_ESI;
  int iVar10;
  undefined4 uVar11;
  
  piVar6 = param_1;
  iVar8 = 1000;
  piVar3 = (int *)XML_GetIdAttributeIndex_08d0e0(param_1[0x4f]);
  param_1 = (int *)0x0;
  piVar4 = (int *)PropertyManager();
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x249e8357,0x2ae0c7e,&param_1);
  iVar5 = FUN_00c70e00((int)piVar6);
  if (iVar5 == 1) {
    if (piVar3 != (int *)0x0) {
      uVar11 = 0xa9856bd1;
LAB_0100af86: ;
      cVar2 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), uVar11,&stack0xffffffdc);
LAB_0100af8d: ;
      if ((cVar2 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 9)) {
        piVar6 = FUN_0041e990(unaff_ESI);
        iVar8 = *piVar6;
      }
    }
  }
  else if (iVar5 == 2) {
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0x897907de,&stack0xffffffdc);
      goto LAB_0100af8d;
    }
  }
  else {
    if (iVar5 != 4) goto LAB_0100afb1;
    if (piVar3 != (int *)0x0) {
      uVar11 = 0xcf99dc04;
      goto LAB_0100af86;
    }
  }
  iVar8 = iVar8 * 1000;
LAB_0100afb1: ;
  iVar5 = (*(int *)((int)this + 0xe0) - *(int *)((int)this + 0xdc)) / 0x14;
  iVar10 = 0;
  if (0 < iVar5) {
    piVar6 = (int *)(*(int *)((int)this + 0xdc) + 0xc);
    do {
      if ((undefined **)*piVar6 == &PTR_FUN_014953f0) {
        if (piVar3 == (int *)0x0) {
          return;
        }
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
        return;
      }
      iVar10 = iVar10 + 1;
      piVar6 = piVar6 + 5;
    } while (iVar10 < iVar5);
  }
  ppuVar9 = &PTR_FUN_014953f0;
  pvVar7 = (void *)FUN_00b3d2a0();
  iVar5 = FUN_00ba6dc0(pvVar7,(uint)ppuVar9);
  if ((iVar5 != 0) && (pvVar7 = (void *)FUN_00b8de30(iVar5), pvVar7 != (void *)0x0)) {
    FUN_00bb9b00(pvVar7,8,'\x01');
  }
  piVar6 = *(int **)((int)this + 0xe0);
  if (piVar6 < *(int **)((int)this + 0xe4)) {
    *(int **)((int)this + 0xe0) = piVar6 + 5;
    if (piVar6 != (int *)0x0) {
      piVar6[1] = (int)&PTR_FUN_013ec458;
      piVar6[2] = 0;
      *piVar6 = (int)&PTR_FUN_014953f0;
      piVar6[1] = (int)&PTR_LAB_0149bac8;
      piVar6[3] = (int)&PTR_FUN_014953f0;
      piVar6[4] = iVar8;
    }
  }
  else {
    FUN_01009c60((int *)((int)this + 0xdc),piVar6,(int *)&stack0xffffffe0);
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  return;
}

// FUN_0100b0a0 @ 0x0100b0a0 (SporeApp(V2).c:1918248) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_0100b0a0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_0100a740();
  int iVar1;
  char cVar2;
  void *this;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  float *pfVar9;
  int *piVar10;
  float10 fVar11;
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  this = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_0100a740,&LAB_00b1e500,0x3960c0e);
  local_4c = *(int **)(pcVar3 + 4);
  local_44 = *(int **)(pcVar3 + 8);
  if (local_4c != local_44) {
    do {
      iVar1 = *local_4c;
      if (((*(int **)(iVar1 + 0x1f0) != (int *)0x0) &&
          (cVar2 = (**(code **)(**(int **)(iVar1 + 0x1f0) + 0x2c))((void *)(*(int *)(iVar1 + 0x1f0))), cVar2 != '\0')) &&
         (piVar7 = *(int **)(iVar1 + 0x1f0), piVar7 != (int *)0x0)) {
        *(undefined4 *)(iVar1 + 0x1f0) = 0;
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
      uVar4 = FUN_00c5b6c0(iVar1);
      if ((char)uVar4 == '\0') {
        if (*(int **)(iVar1 + 0x1f0) != (int *)0x0) {
          FUN_0102c340(*(int **)(iVar1 + 0x1f0),'\0');
          piVar7 = (int *)param_1[0x1e];
          if (piVar7 != (int *)param_1[0x1f]) {
            do {
              if (*piVar7 == *(int *)(iVar1 + 0x1f0)) break;
              piVar7 = piVar7 + 1;
            } while (piVar7 != (int *)param_1[0x1f]);
          }
          if (piVar7 + 1 < (int *)param_1[0x1f]) {
            FUN_006782c0(piVar7 + 1,(int *)param_1[0x1f],piVar7);
          }
          param_1[0x1f] = param_1[0x1f] + -4;
          if (*(int **)param_1[0x1f] != (int *)0x0) {
            (**(code **)(**(int **)param_1[0x1f] + 4))();
          }
          piVar7 = *(int **)(iVar1 + 0x1f0);
          if (piVar7 != (int *)0x0) {
            *(undefined4 *)(iVar1 + 0x1f0) = 0;
            (**(code **)(*piVar7 + 4))((void *)(piVar7));
          }
        }
      }
      else {
        iVar5 = FUN_00c5b340(iVar1);
        iVar6 = FUN_00970b30(iVar1);
        fStack_48 = (float)FUN_00b8de30(*(int *)(iVar6 + 0x13c));
        if (*(int *)(iVar1 + 0x1f0) == 0) {
          piVar7 = FUN_00c451e0(iVar1);
          param_1 = FUN_0102ac50(4,(int)piVar7);
          piVar7 = FUN_00c451e0(iVar1);
          if (piVar7 == (int *)0x0) {
            FUN_00c37180(param_1,(int *)(iVar1 + 0x200),0);
          }
          FUN_00c3c360(param_1,iVar5);
          FUN_00c37e60((int)param_1);
          (**(code **)(param_1[0xd] + 0x40))((void *)(param_1 + 0xd), 0x37800000);
          (**(code **)*param_1)((void *)(param_1));
          piVar7 = (int *)param_1[0x1f];
          if (piVar7 < (int *)param_1[0x20]) {
            param_1[0x1f] = (int)(piVar7 + 1);
            piVar10 = param_1;
            if (piVar7 != (int *)0x0) {
              *piVar7 = (int)param_1;
              (**(code **)*param_1)((void *)(param_1));
            }
          }
          else {
            FUN_00aea5d0(param_1 + 0x1e,piVar7,(int *)&piStack_50);
            piVar10 = piStack_50;
          }
          if (piVar10 != (int *)0x0) {
            (**(code **)(*piVar10 + 4))((void *)(piVar10));
          }
          piVar7 = *(int **)(iVar1 + 0x1f0);
          if (param_1 != piVar7) {
            (**(code **)*param_1)((void *)(param_1));
            *(int **)(iVar1 + 0x1f0) = param_1;
            if (piVar7 != (int *)0x0) {
              (**(code **)(*piVar7 + 4))((void *)(piVar7));
            }
          }
        }
        if (*(int *)(iVar1 + 0x1f0) != 0) {
          pfVar8 = (float *)FUN_005c65e0(iVar5);
          pfVar9 = (float *)FUN_005c65e0((int)fStack_48);
          fStack_40 = *pfVar9 - *pfVar8;
          fStack_3c = pfVar9[1] - pfVar8[1];
          fStack_38 = pfVar9[2] - pfVar8[2];
          fVar11 = FUN_00c5b860(iVar1);
          fStack_48 = (float)fVar11;
          fStack_34 = fStack_40 * fStack_48;
          fStack_30 = fStack_3c * fStack_48;
          fStack_2c = fStack_38 * fStack_48;
          pfVar8 = (float *)FUN_005c65e0(iVar5);
          fStack_28 = *pfVar8 + fStack_34;
          fStack_24 = pfVar8[1] + fStack_30;
          fStack_20 = pfVar8[2] + fStack_2c;
          FUN_00c3bfe0(*(void **)(iVar1 + 0x1f0),&fStack_28);
          iVar5 = *(int *)(iVar1 + 0x1f0);
          fStack_48 = 1.0 / SQRT(fStack_40 * fStack_40 +
                                 fStack_3c * fStack_3c + fStack_38 * fStack_38);
          fStack_1c = fStack_48 * fStack_40;
          fStack_18 = fStack_3c * fStack_48;
          fStack_14 = fStack_38 * fStack_48;
          pfVar8 = FUN_0069b600(afStack_10,&fStack_1c,(float *)&DAT_016dc714);
          *(float *)(iVar5 + 0x730) = *pfVar8;
          *(float *)(iVar5 + 0x734) = pfVar8[1];
          *(float *)(iVar5 + 0x738) = pfVar8[2];
          *(float *)(iVar5 + 0x73c) = pfVar8[3];
          FUN_00c37e60(*(int *)(iVar1 + 0x1f0));
        }
      }
      local_4c = local_4c + 1;
    } while (local_4c != local_44);
  }
  return;
}
#undef piStack_50
#undef local_4c
#undef fStack_48
#undef local_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef afStack_10

// FUN_0100b430 @ 0x0100b430
/* GHIDRA-STUB: body failed to compile as C: '_DAT_015b68c4' undeclared (first use in this function); did you mean 'DAT_015b68c4'? @@ _DAT_015b68c4; */
void FUN_0100b430_ghidra(void *this, int param_1)
{
  ghidra_unimplemented("FUN_0100b430_ghidra");
}
#if 0
  float fVar1;
  float fVar2;
  int iVar3;
  int *this_00;
  float fVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  void *pvVar8;
  undefined4 uVar9;
  float *pfVar10;
  undefined4 *puVar11;
  float *pfVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char cVar16;
  int *local_3c;
  int local_38;
  undefined4 *local_34;
  uint local_30;
  float local_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  FUN_0100b0a0(this);
  local_30 = local_30 & 0xffffff00;
  iVar6 = FUN_01021240();
  if (iVar6 != 0) {
    uVar7 = FUN_00b1fdb0(iVar6);
    pvVar8 = (void *)FUN_00b3d2a0();
    iVar6 = FUN_00ba9370(pvVar8,uVar7);
    if ((iVar6 != 0) && (uVar9 = FUN_00c31640(iVar6), (char)uVar9 != '\0')) goto LAB_0100b584;
  }
  local_2c = 10.0;
  if (*(int **)(DAT_016dc798 + 0x10) != (int *)0x0) {
    cVar5 = (**(code **)(**(int **)(DAT_016dc798 + 0x10) + 0x24))(0x55e7dad,&local_34);
    if ((cVar5 == '\0') || (*(short *)((int)local_34 + 0x12) != 0xd)) {
      local_2c = 10.0;
    }
    else {
      pfVar10 = (float *)FUN_0041ea70(local_34);
      local_2c = *pfVar10;
    }
  }
  local_2c = local_2c * local_2c;
  pvVar8 = (void *)FUN_00b3d2c0();
  local_34 = (undefined4 *)FUN_01021090();
  iVar6 = FUN_00ffbe50();
  iVar6 = FUN_00a1ad60(iVar6);
  pfVar10 = (float *)(**(code **)(*(int *)(iVar6 + 0x34) + 0x2c))();
  iVar6 = *(int *)((int)this + 0x30);
  piVar13 = *(int **)(iVar6 + 0x68);
  if (piVar13 != *(int **)(iVar6 + 0x6c)) {
    do {
      iVar3 = *piVar13;
      puVar11 = (undefined4 *)FUN_00b1fdb0(iVar3);
      if (((puVar11 == local_34) ||
          (uVar7 = FUN_00d01fb0(pvVar8,(uint)puVar11,(uint)local_34), (char)uVar7 != '\0')) &&
         (pfVar12 = (float *)FUN_005c65e0(iVar3),
         (pfVar12[1] - pfVar10[1]) * (pfVar12[1] - pfVar10[1]) +
         (*pfVar12 - *pfVar10) * (*pfVar12 - *pfVar10) +
         (pfVar12[2] - pfVar10[2]) * (pfVar12[2] - pfVar10[2]) < local_2c)) {
        local_30 = CONCAT31(local_30._1_3_,1);
        break;
      }
      piVar13 = piVar13 + 1;
    } while (piVar13 != *(int **)(iVar6 + 0x6c));
  }
LAB_0100b584:
  piVar13 = *(int **)((int)this + 0x78);
  local_38 = 0;
  local_34 = (undefined4 *)0x0;
  if (piVar13 != *(int **)((int)this + 0x7c)) {
    local_3c = piVar13 + 1;
    do {
      this_00 = (int *)*piVar13;
      switch(this_00[0x1c5]) {
      case 3:
        this_00[0x1ac] = local_38;
        local_38 = local_38 + 1;
        FUN_01006a40(this,this_00,param_1,(int *)0x41200000,0.008,10.0);
        break;
      case 4:
        break;
      default:
        goto LAB_0100b7f3;
      case 8:
        this_00[0x1ac] = (int)local_34;
        local_34 = (undefined4 *)((int)local_34 + 1);
        uVar9 = FUN_01003df0(this_00,(char)local_30);
        cVar5 = (char)uVar9;
        if (cVar5 == '\0') break;
        uVar9 = *(undefined4 *)(this_00[0x1ec] + 0x70);
        cVar16 = '\0';
        uVar15 = 0;
        uVar14 = 0xb7735c3;
        pvVar8 = (void *)FUN_01046fc0();
        FUN_01045ae0(pvVar8,uVar9,uVar14,uVar15,cVar16);
        goto LAB_0100b7f9;
      case 9:
        pfVar10 = &local_2c;
        fStack_24 = (float)this_00[0x1d4] - (float)this_00[0x1c6];
        fStack_20 = (float)this_00[0x1d5] - (float)this_00[0x1c7];
        fStack_1c = (float)this_00[0x1d6] - (float)this_00[0x1c8];
        local_2c = SQRT(fStack_20 * fStack_20 + fStack_1c * fStack_1c + fStack_24 * fStack_24) *
                   _DAT_015b68c4;
        if (DAT_015b68c0 <= local_2c) {
          pfVar10 = &DAT_015b68c0;
        }
        fStack_18 = fStack_20 * DAT_015b64d8 - fStack_1c * DAT_015b64d4;
        fStack_10 = fStack_24 * DAT_015b64d4 - fStack_20 * DAT_015b64d0;
        fStack_14 = fStack_1c * DAT_015b64d0 - fStack_24 * DAT_015b64d8;
        fVar1 = *pfVar10;
        fVar4 = 1.0 / SQRT(fStack_14 * fStack_14 + fStack_10 * fStack_10 + fStack_18 * fStack_18 +
                           1e-08);
        fVar2 = (float)param_1;
        if (param_1 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        fStack_28 = 1.0;
        pfVar10 = &local_2c;
        local_2c = fVar2 * _DAT_015b68bc;
        if (1.0 <= fVar2 * _DAT_015b68bc) {
          pfVar10 = &fStack_28;
        }
        fVar2 = *pfVar10;
        fStack_c = (fVar4 * fStack_18 * fVar1 - (float)this_00[0x1d0]) * fVar2 +
                   (float)this_00[0x1d0];
        fStack_8 = (fStack_14 * fVar4 * fVar1 - (float)this_00[0x1d1]) * fVar2 +
                   (float)this_00[0x1d1];
        fStack_4 = (fStack_10 * fVar4 * fVar1 - (float)this_00[0x1d2]) * fVar2 +
                   (float)this_00[0x1d2];
        FUN_00c381e0(this_00,&fStack_c);
LAB_0100b7f3:
        cVar5 = (char)this_00[0x1d3];
LAB_0100b7f9:
        if (cVar5 == '\0') break;
        *(undefined1 *)((int)this_00 + 0x77e) = 1;
        uVar7 = FUN_00c370e0((int)this_00);
        if (((char)uVar7 == '\0') && (cVar5 = (**(code **)(*this_00 + 0x2c))(), cVar5 == '\0'))
        break;
        FUN_0102c340(this_00,'\0');
        if (local_3c < *(int **)((int)this + 0x7c)) {
          FUN_006782c0(local_3c,*(int **)((int)this + 0x7c),piVar13);
        }
        *(int *)((int)this + 0x7c) = *(int *)((int)this + 0x7c) + -4;
        if ((int *)**(int **)((int)this + 0x7c) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)((int)this + 0x7c) + 4))();
        }
        goto LAB_0100b85d;
      }
      piVar13 = piVar13 + 1;
      local_3c = local_3c + 1;
LAB_0100b85d:
    } while (piVar13 != *(int **)((int)this + 0x7c));
  }
  return;
#endif

// FUN_0100d410 @ 0x0100d410 (SporeApp(V2).c:1918728)
float10 FUN_0100d410(int param_1)
{
  ulonglong uVar1;
  
  uVar1 = FUN_00bc3190(param_1 + 0x198);
  return (-(float10)(longlong)((uVar1 >> 0x20 & 0x80000000) << 0x20) +
         (float10)(uVar1 & 0x7fffffffffffffff)) * (float10)0.001;
}

// FUN_0100d960 @ 0x0100d960 (SporeApp(V2).c:1918758)
undefined4 FUN_0100d960(int param_1, int param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  
  iVar4 = FUN_00b8de30(param_1);
  pfVar5 = (float *)FUN_005c65e0(iVar4);
  fVar1 = pfVar5[1];
  fVar2 = pfVar5[2];
  fVar3 = *pfVar5;
  iVar4 = FUN_00b8de30(param_2);
  pfVar5 = (float *)FUN_005c65e0(iVar4);
  if (fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2 <
      *pfVar5 * *pfVar5 + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2]) {
    return 1;
  }
  return 0;
}

// FUN_0100d9f0 @ 0x0100d9f0 (SporeApp(V2).c:1918783)
void FUN_0100d9f0(int param_1)
{
  *(undefined4 *)(param_1 + 0x110) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x114) = 0;
  return;
}

// SP_cSimulatorUniverse_GetStatString @ 0x0100da10 (SporeApp(V2).c:1918793) [regvars]
uint SP_cSimulatorUniverse_GetStatString(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  uint in_EAX;
  
  if (*(int *)((int)this + 0x114) == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = *(undefined4 *)((int)this + 0x110);
  *param_1 = uVar1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_0100daa0 @ 0x0100daa0 (SporeApp(V2).c:1918809)
int FUN_0100daa0(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00b638b0((undefined4 *)(param_1 + 8));
    param_1 = param_1 + 0x28;
    param_3 = param_3 + 0x28;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0100db40 @ 0x0100db40 (SporeApp(V2).c:1918857)
undefined4 FUN_0100db40(void *this, int param_1, int param_2)
{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  iVar3 = FUN_00b8de30(param_1);
  pfVar4 = (float *)FUN_005c65e0(iVar3);
  fVar1 = *pfVar4;
  fVar2 = *(float *)this;
  fVar5 = pfVar4[1] - *(float *)((int)this + 4);
  fVar6 = pfVar4[2] - *(float *)((int)this + 8);
  iVar3 = FUN_00b8de30(param_2);
  pfVar4 = (float *)FUN_005c65e0(iVar3);
  fVar8 = pfVar4[2] - *(float *)((int)this + 8);
  fVar7 = pfVar4[1] - *(float *)((int)this + 4);
  if (fVar5 * fVar5 + (fVar1 - fVar2) * (fVar1 - fVar2) + fVar6 * fVar6 <
      fVar8 * fVar8 + fVar7 * fVar7 + (*pfVar4 - *(float *)this) * (*pfVar4 - *(float *)this)) {
    return 1;
  }
  return 0;
}

// FUN_0100dc20 @ 0x0100dc20 (SporeApp(V2).c:1918888)
bool FUN_0100dc20(void *this, void *param_1, void *param_2)
{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  iVar3 = FUN_00b8e040(param_1,DAT_016dca94);
  iVar4 = FUN_00b8e040(param_2,DAT_016dca94);
  if ((char)iVar3 != (char)iVar4) {
    return (char)iVar3 == '\0';
  }
  iVar3 = FUN_00b8de30((int)param_1);
  pfVar5 = (float *)FUN_005c65e0(iVar3);
  fVar1 = *pfVar5;
  fVar2 = *(float *)this;
  fVar6 = pfVar5[1] - *(float *)((int)this + 4);
  fVar7 = pfVar5[2] - *(float *)((int)this + 8);
  iVar3 = FUN_00b8de30((int)param_2);
  pfVar5 = (float *)FUN_005c65e0(iVar3);
  fVar9 = pfVar5[2] - *(float *)((int)this + 8);
  fVar8 = pfVar5[1] - *(float *)((int)this + 4);
  if (fVar6 * fVar6 + (fVar1 - fVar2) * (fVar1 - fVar2) + fVar7 * fVar7 <
      fVar9 * fVar9 + fVar8 * fVar8 + (*pfVar5 - *(float *)this) * (*pfVar5 - *(float *)this)) {
    return true;
  }
  return false;
}

// FUN_0100e6e0 @ 0x0100e6e0 (SporeApp(V2).c:1919152) [frame, vcall_this]
void FUN_0100e6e0(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    local_4 = this;
    (**(code **)(**(int **)((int)this + 0x10) + 0x24))((void *)(*(int *)((int)this + 0x10)), 0x5a5e5bc,&local_4);
    *(void **)((int)this + 0x110) = local_4;
    *(undefined4 *)((int)this + 0x114) = 0x5a5e5bc;
    return;
  }
  *(undefined4 *)((int)this + 0x110) = param_1;
  *(undefined4 *)((int)this + 0x114) = 0x5a5e5bc;
  return;
}
#undef local_4

// FUN_0100e730 @ 0x0100e730 (SporeApp(V2).c:1919171) [regvars]
uint FUN_0100e730(void *this, int param_1, int param_2)
{
  uint *puVar1;
  uint in_EAX;
  uint *puVar2;
  
  puVar2 = *(uint **)((int)this + 0x128);
  puVar1 = *(uint **)((int)this + 300);
  while( true ) {
    if (puVar2 == puVar1) {
      return in_EAX & 0xffffff00;
    }
    in_EAX = XML_GetIdAttributeIndex_08d0e0(param_1);
    if ((puVar2[1] == in_EAX) && (in_EAX = *puVar2, in_EAX == *(uint *)(param_2 + 0x84))) break;
    puVar2 = puVar2 + 10;
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}

// FUN_0100e970 @ 0x0100e970 (SporeApp(V2).c:1919228)
int FUN_0100e970(int *param_1)
{
  int *piVar1;
  double dVar2;
  double dVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  
  dVar3 = 0.0;
  piVar5 = (int *)*param_1;
  piVar1 = (int *)param_1[1];
  piVar4 = piVar5;
  if (piVar5 != piVar1) {
    do {
      dVar2 = (double)*piVar4;
      if (*piVar4 < 0) {
        dVar2 = dVar2 + 4294967296.0;
      }
      piVar4 = piVar4 + 1;
      dVar3 = dVar2 + dVar3;
    } while (piVar4 != piVar1);
    if (0.0 < dVar3) {
      fVar7 = FUN_009360d0((int *)&DAT_01601760);
      fVar7 = fVar7 * (float10)dVar3;
      if (fVar7 < (float10)dVar3) {
        fVar9 = (float10)0;
        iVar6 = 0;
        for (piVar5 = (int *)*param_1; piVar5 != (int *)param_1[1]; piVar5 = piVar5 + 1) {
          fVar8 = (float10)*piVar5;
          if (*piVar5 < 0) {
            fVar8 = fVar8 + (float10)4294967296.0;
          }
          fVar9 = fVar8 + fVar9;
          if (fVar7 < fVar9) {
            return iVar6;
          }
          iVar6 = iVar6 + 1;
        }
      }
      return (param_1[1] - *param_1 >> 2) + -1;
    }
  }
  return (int)piVar1 - (int)piVar5 >> 2;
}

// FUN_0100ea20 @ 0x0100ea20 (SporeApp(V2).c:1919280) [vcall_this]
void FUN_0100ea20(int *param_1, int *param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  
  piVar8 = param_1;
  if (param_1 != param_2) {
    while (piVar8 = piVar8 + 1, piVar8 != param_2) {
      piVar4 = (int *)*piVar8;
      piVar7 = piVar8;
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      for (; piVar7 != param_1; piVar7 = piVar7 + -1) {
        iVar11 = piVar7[-1];
        iVar9 = FUN_00b8de30((int)piVar4);
        pfVar10 = (float *)FUN_005c65e0(iVar9);
        fVar1 = *pfVar10;
        fVar2 = pfVar10[1];
        fVar3 = pfVar10[2];
        iVar11 = FUN_00b8de30(iVar11);
        pfVar10 = (float *)FUN_005c65e0(iVar11);
        if ((pfVar10[2] - param_5) * (pfVar10[2] - param_5) +
            (pfVar10[1] - param_4) * (pfVar10[1] - param_4) +
            (*pfVar10 - param_3) * (*pfVar10 - param_3) <=
            (fVar3 - param_5) * (fVar3 - param_5) + (fVar1 - param_3) * (fVar1 - param_3) +
            (fVar2 - param_4) * (fVar2 - param_4)) break;
        piVar5 = (int *)piVar7[-1];
        piVar6 = (int *)*piVar7;
        if (piVar5 != piVar6) {
          if (piVar5 != (int *)0x0) {
            (**(code **)*piVar5)((void *)(piVar5));
          }
          *piVar7 = (int)piVar5;
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
          }
        }
      }
      piVar5 = (int *)*piVar7;
      if (piVar4 != piVar5) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        *piVar7 = (int)piVar4;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
  }
  return;
}

// FUN_0100ebb0 @ 0x0100ebb0 (SporeApp(V2).c:1919349) [vcall_this]
void FUN_0100ebb0(int *param_1, int *param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int *piVar10;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar4 = (int *)*param_1;
    piVar10 = param_1;
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    while( true ) {
      iVar9 = piVar10[-1];
      iVar7 = FUN_00b8de30((int)piVar4);
      pfVar8 = (float *)FUN_005c65e0(iVar7);
      fVar1 = *pfVar8;
      fVar2 = pfVar8[1];
      fVar3 = pfVar8[2];
      iVar9 = FUN_00b8de30(iVar9);
      pfVar8 = (float *)FUN_005c65e0(iVar9);
      if ((pfVar8[2] - param_5) * (pfVar8[2] - param_5) +
          (pfVar8[1] - param_4) * (pfVar8[1] - param_4) + (*pfVar8 - param_3) * (*pfVar8 - param_3)
          <= (fVar3 - param_5) * (fVar3 - param_5) + (fVar1 - param_3) * (fVar1 - param_3) +
             (fVar2 - param_4) * (fVar2 - param_4)) break;
      piVar5 = (int *)piVar10[-1];
      piVar6 = (int *)*piVar10;
      if (piVar5 != piVar6) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        *piVar10 = (int)piVar5;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
      piVar10 = piVar10 + -1;
    }
    piVar5 = (int *)*piVar10;
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *piVar10 = (int)piVar4;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  return;
}

// FUN_0100ed20 @ 0x0100ed20 (SporeApp(V2).c:1919414) [ci_lift, regvars, stackref, vcall_this]
void FUN_0100ed20_ghidra(int *param_1, int *param_2)
{
  undefined4 stack0x0000000c;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  
  piVar5 = param_1;
  if (param_1 != param_2) {
    while (piVar5 = piVar5 + 1, piVar5 != param_2) {
      piVar1 = (int *)*piVar5;
      piVar4 = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      while ((piVar4 != param_1 &&
             (bVar6 = FUN_0100dc20(&stack0x0000000c,piVar1,(void *)piVar4[-1]), bVar6))) {
        piVar2 = (int *)piVar4[-1];
        piVar3 = (int *)*piVar4;
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
          *piVar4 = (int)piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
        }
        piVar4 = piVar4 + -1;
      }
      piVar2 = (int *)*piVar4;
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        *piVar4 = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  return;
}

// FUN_0100edf0 @ 0x0100edf0 (SporeApp(V2).c:1919467) [ci_lift, regvars, stackref, vcall_this]
void FUN_0100edf0_ghidra(int *param_1, int *param_2)
{
  undefined4 stack0x0000000c;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  int *piVar5;
  int *piVar6;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    bVar4 = FUN_0100dc20(&stack0x0000000c,piVar1,(void *)param_1[-1]);
    piVar5 = param_1;
    piVar6 = param_1;
    if (bVar4) {
      do {
        piVar6 = piVar5 + -1;
        piVar2 = (int *)*piVar6;
        piVar3 = (int *)*piVar5;
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
          *piVar5 = (int)piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
        }
        bVar4 = FUN_0100dc20(&stack0x0000000c,piVar1,(void *)piVar5[-2]);
        piVar5 = piVar6;
      } while (bVar4);
    }
    piVar5 = (int *)*piVar6;
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar6 = (int)piVar1;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_0100eec0 @ 0x0100eec0 (SporeApp(V2).c:1919522) [ci_lift, regvars, stackref]
int * FUN_0100eec0_ghidra(int *param_1, int *param_2, int *param_3)
{
  undefined4 stack0x00000010;
  undefined4 uVar1;
  
  uVar1 = FUN_0100db40(&stack0x00000010,*param_1,*param_2);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_0100db40(&stack0x00000010,*param_1,*param_3);
    if ((char)uVar1 != '\0') {
      return param_1;
    }
    uVar1 = FUN_0100db40(&stack0x00000010,*param_2,*param_3);
    if ((char)uVar1 != '\0') {
      return param_3;
    }
  }
  else {
    uVar1 = FUN_0100db40(&stack0x00000010,*param_2,*param_3);
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_0100db40(&stack0x00000010,*param_1,*param_3);
      if ((char)uVar1 == '\0') {
        return param_1;
      }
      return param_3;
    }
  }
  return param_2;
}

// FUN_0100ef40 @ 0x0100ef40 (SporeApp(V2).c:1919553) [ci_lift, regvars, stackref]
undefined4 * FUN_0100ef40_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 stack0x00000010;
  bool bVar1;
  
  bVar1 = FUN_0100dc20(&stack0x00000010,(void *)*param_1,(void *)*param_2);
  if (bVar1) {
    bVar1 = FUN_0100dc20(&stack0x00000010,(void *)*param_2,(void *)*param_3);
    if (!bVar1) {
      bVar1 = FUN_0100dc20(&stack0x00000010,(void *)*param_1,(void *)*param_3);
      if (!bVar1) {
        return param_1;
      }
      return param_3;
    }
  }
  else {
    bVar1 = FUN_0100dc20(&stack0x00000010,(void *)*param_1,(void *)*param_3);
    if (bVar1) {
      return param_1;
    }
    bVar1 = FUN_0100dc20(&stack0x00000010,(void *)*param_2,(void *)*param_3);
    if (bVar1) {
      return param_3;
    }
  }
  return param_2;
}

// FUN_0100f130 @ 0x0100f130 (SporeApp(V2).c:1919644) [ci_lift, regvars, stackref, vcall_this]
void FUN_0100f130_ghidra(int param_1, int param_2, int param_3, int *param_4)
{
  undefined4 stack0x00000014;
  int *piVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  while (iVar3 = param_3, param_2 < iVar3) {
    param_3 = iVar3 + -1 >> 1;
    bVar4 = FUN_0100dc20(&stack0x00000014,*(void **)(param_1 + param_3 * 4),param_4);
    if (!bVar4) break;
    piVar1 = *(int **)(param_1 + iVar3 * 4);
    piVar2 = *(int **)(param_1 + param_3 * 4);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + iVar3 * 4) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  piVar1 = *(int **)(param_1 + iVar3 * 4);
  if (param_4 != piVar1) {
    if (param_4 != (int *)0x0) {
      (**(code **)*param_4)((void *)(param_4));
    }
    *(int **)(param_1 + iVar3 * 4) = param_4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (param_4 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0100f1d6. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_4 + 4))((void *)(param_4));
    return;
  }
  return;
}

// FUN_0100fee0 @ 0x0100fee0 (SporeApp(V2).c:1920106) [vcall_this]
void FUN_0100fee0(int param_1, int param_2, int param_3, int param_4, int *param_5, undefined *param_6)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  while( true ) {
    iVar4 = param_4;
    iVar2 = iVar4 * 2;
    param_4 = iVar2 + 2;
    if (param_3 <= param_4) break;
    iVar3 = (*(code *)param_6)(*(undefined4 *)(param_1 + param_4 * 4),
                               *(undefined4 *)(param_1 + -4 + param_4 * 4));
    if (iVar3 != 0) {
      param_4 = iVar2 + 1;
    }
    piVar5 = *(int **)(param_1 + iVar4 * 4);
    piVar1 = *(int **)(param_1 + param_4 * 4);
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)(param_1 + iVar4 * 4) = piVar1;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
  }
  if (param_4 == param_3) {
    piVar5 = *(int **)(param_1 + iVar4 * 4);
    piVar1 = *(int **)(param_1 + -4 + param_4 * 4);
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)(param_1 + iVar4 * 4) = piVar1;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    iVar4 = iVar2 + 1;
  }
  piVar5 = param_5;
  if (param_5 != (int *)0x0) {
    (**(code **)*param_5)((void *)(param_5));
  }
  promote_heap_8cd2c0(param_1,param_2,iVar4,piVar5,param_6);
  if (param_5 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0100ffb1. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_5 + 4))((void *)(param_5));
    return;
  }
  return;
}

// FUN_01010290 @ 0x01010290 (SporeApp(V2).c:1920308) [vcall_this]
void FUN_01010290(int *param_1, int param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_2 + -4);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar3 = (int *)*param_1;
  piVar2 = *(int **)(param_2 + -4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_2 + -4) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  FUN_0100ffc0((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,piVar3,param_3,param_4,param_5);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0101032e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_01010340 @ 0x01010340 (SporeApp(V2).c:1920346) [vcall_this]
void FUN_01010340(int *param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_2 + -4);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar3 = (int *)*param_1;
  piVar2 = *(int **)(param_2 + -4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_2 + -4) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  FUN_01010190((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,piVar3,param_3,param_4,param_5);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x010103de. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_010103f0 @ 0x010103f0 (SporeApp(V2).c:1920385)
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
float10 FUN_010103f0(int *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  void *this;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float local_8;
  
  local_8 = 0.0;
  uVar1 = FUN_0100fb00(DAT_016dc798,param_1);
  if ((char)uVar1 != '\0') {
    iVar2 = param_1[0x58] - param_1[0x57] >> 2;
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        iVar3 = FUN_00b8dec0(param_1,iVar4);
        iVar6 = 0;
        iVar5 = *(int *)(iVar3 + 0x40) - *(int *)(iVar3 + 0x3c) >> 2;
        if (0 < iVar5) {
          do {
            fVar7 = FUN_00fd9410(*(int *)(*(int *)(iVar3 + 0x3c) + iVar6 * 4));
            iVar6 = iVar6 + 1;
            local_8 = (float)(fVar7 + (float10)local_8);
          } while (iVar6 < iVar5);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
    }
    iVar2 = FUN_00b8de30((int)param_1);
    iVar2 = *(int *)(iVar2 + 0x70);
    iVar4 = FUN_00b3d2a0();
    this = (void *)FUN_00ba6490(iVar4);
    uVar1 = FUN_01037d90(this,iVar2);
    if ((char)uVar1 != '\0') {
      local_8 = local_8 * 1.5;
    }
    return (float10)local_8;
  }
  return (float10)0;
}
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_01010730 @ 0x01010730 (SporeApp(V2).c:1920501) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_01010730_ghidra(void *this, int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffe4;
  float10 fVar1;
  float10 fVar2;
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
  
  uStack_20 = param_2;
  iStack_24 = param_1;
  fVar1 = (float10)(**(code **)(*(int *)((int)this + 0xd0) + 8))((void *)((int)this + 0xd0));
  if ((float10)0 < fVar1) {
    fVar2 = FUN_009360d0((int *)&DAT_01601760);
    if (fVar2 < (float10)(float)fVar1) {
      (**(code **)(*(int *)((int)this + 0xd0) + 4))((void *)((int)this + 0xd0), (int)this + 0xd8,&stack0xffffffe4);
      FUN_00ae6970(&iStack_24);
    }
  }
  return;
}
#undef iStack_24
#undef uStack_20

// FUN_01010870 @ 0x01010870 (SporeApp(V2).c:1920569)
void FUN_01010870(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined ***)((int)this + 8) = &PTR_FUN_01465d4c;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined1 *)((int)this + 0x20) = *(undefined1 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined ***)((int)this + 8) = &PTR_FUN_01464448;
  return;
}

// FUN_010108c0 @ 0x010108c0 (SporeApp(V2).c:1920588) [frame]
void FUN_010108c0(undefined4 *param_1, undefined4 *param_2, undefined *param_3)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined **, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((param_1 != param_2) && (puVar4 = param_1 + 10, puVar4 != param_2)) {
    puVar3 = param_1 + 0x10;
    do {
      local_28 = *puVar4;
      local_24 = puVar3[-5];
      local_18 = puVar3[-2];
      local_14 = puVar3[-1];
      local_10 = *puVar3;
      local_c = puVar3[1];
      local_8 = *(undefined1 *)(puVar3 + 2);
      local_4 = puVar3[3];
      local_1c = 0;
      local_20 = &PTR_FUN_01464448;
      puVar1 = puVar3;
      for (puVar5 = puVar4; puVar5 != param_1; puVar5 = puVar5 + -10) {
        cVar2 = (*(code *)param_3)(&local_28,puVar1 + -0x10);
        if (cVar2 == '\0') break;
        *puVar5 = puVar1[-0x10];
        puVar1[-5] = puVar1[-0xf];
        puVar1[-2] = puVar1[-0xc];
        puVar1[-1] = puVar1[-0xb];
        *puVar1 = puVar1[-10];
        puVar1[1] = puVar1[-9];
        *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(puVar1 + -8);
        puVar1[3] = puVar1[-7];
        puVar1 = puVar1 + -10;
      }
      puVar5[1] = local_24;
      *puVar5 = local_28;
      puVar5[6] = local_10;
      puVar5[4] = local_18;
      puVar5[5] = local_14;
      puVar5[9] = local_4;
      puVar5[7] = local_c;
      *(undefined1 *)(puVar5 + 8) = local_8;
      FUN_00b638b0(&local_20);
      puVar4 = puVar4 + 10;
      puVar3 = puVar3 + 10;
    } while (puVar4 != param_2);
  }
  return;
}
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

// FUN_010109f0 @ 0x010109f0 (SporeApp(V2).c:1920652) [frame]
void FUN_010109f0(undefined4 *param_1, undefined4 *param_2, undefined *param_3)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined **, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 != param_2) {
    puVar5 = param_1 + 6;
    do {
      local_28 = puVar5[-6];
      local_18 = puVar5[-2];
      local_24 = puVar5[-5];
      puVar4 = puVar5 + -6;
      local_14 = puVar5[-1];
      local_8 = *(undefined1 *)(puVar5 + 2);
      local_c = puVar5[1];
      local_10 = *puVar5;
      puVar3 = puVar5 + -0x10;
      local_4 = puVar5[3];
      local_1c = 0;
      local_20 = &PTR_FUN_01464448;
      cVar2 = (*(code *)param_3)(&local_28,puVar3);
      puVar6 = puVar5;
      puVar1 = puVar5;
      while (cVar2 != '\0') {
        *puVar4 = *puVar3;
        puVar6[-5] = puVar1[-0xf];
        puVar6[-2] = puVar1[-0xc];
        puVar6[-1] = puVar1[-0xb];
        *puVar6 = puVar1[-10];
        puVar6[1] = puVar1[-9];
        puVar3 = puVar3 + -10;
        *(undefined1 *)(puVar6 + 2) = *(undefined1 *)(puVar1 + -8);
        puVar6[3] = puVar1[-7];
        puVar4 = puVar4 + -10;
        puVar6 = puVar6 + -10;
        cVar2 = (*(code *)param_3)(&local_28,puVar3);
        puVar1 = puVar1 + -10;
      }
      *puVar4 = local_28;
      puVar4[1] = local_24;
      puVar4[5] = local_14;
      puVar4[4] = local_18;
      puVar4[6] = local_10;
      *(undefined1 *)(puVar4 + 8) = local_8;
      puVar4[7] = local_c;
      puVar4[9] = local_4;
      FUN_00b638b0(&local_20);
      puVar4 = puVar5 + 4;
      puVar5 = puVar5 + 10;
    } while (puVar4 != param_2);
  }
  return;
}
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

// FUN_01010b30 @ 0x01010b30 (SporeApp(V2).c:1920723)
undefined4 * FUN_01010b30(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_1 + 6;
    puVar1 = param_3 + 4;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar1[-3] = puVar2[-5];
        puVar1[-2] = &PTR_FUN_01465d4c;
        puVar1[-1] = 0;
        *puVar1 = puVar2[-2];
        puVar1[1] = puVar2[-1];
        puVar1[2] = *puVar2;
        puVar1[3] = puVar2[1];
        *(undefined1 *)(puVar1 + 4) = *(undefined1 *)(puVar2 + 2);
        puVar1[5] = puVar2[3];
        puVar1[-2] = &PTR_FUN_01464448;
      }
      param_1 = param_1 + 10;
      puVar2 = puVar2 + 10;
      param_3 = param_3 + 10;
      puVar1 = puVar1 + 10;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_01010bb0 @ 0x01010bb0 (SporeApp(V2).c:1920758)
undefined4 * FUN_01010bb0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar1 = param_3 + 6;
    puVar2 = param_1 + 6;
    do {
      *param_3 = *param_1;
      puVar1[-5] = puVar2[-5];
      puVar1[-2] = puVar2[-2];
      puVar1[-1] = puVar2[-1];
      *puVar1 = *puVar2;
      puVar1[1] = puVar2[1];
      *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(puVar2 + 2);
      puVar1[3] = puVar2[3];
      param_1 = param_1 + 10;
      param_3 = param_3 + 10;
      puVar1 = puVar1 + 10;
      puVar2 = puVar2 + 10;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_01010c20 @ 0x01010c20 (SporeApp(V2).c:1920788) [vcall_this]
void FUN_01010c20(int param_1, int param_2, undefined *param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  
  iVar1 = param_2 - param_1 >> 2;
  if (1 < iVar1) {
    iVar2 = (iVar1 + -2 >> 1) + 1;
    do {
      iVar2 = iVar2 + -1;
      piVar3 = *(int **)(param_1 + iVar2 * 4);
      puVar4 = param_3;
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      FUN_0100fee0(param_1,iVar2,iVar1,iVar2,piVar3,puVar4);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_01010c70 @ 0x01010c70 (SporeApp(V2).c:1920814) [vcall_this]
void FUN_01010c70(int param_1, int param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int iVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  iVar1 = param_2 - param_1 >> 2;
  if (1 < iVar1) {
    iVar2 = (iVar1 + -2 >> 1) + 1;
    do {
      iVar2 = iVar2 + -1;
      piVar3 = *(int **)(param_1 + iVar2 * 4);
      fVar4 = param_3;
      fVar5 = param_4;
      fVar6 = param_5;
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      FUN_0100ffc0(param_1,iVar2,iVar1,iVar2,piVar3,fVar4,fVar5,fVar6);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_01010ce0 @ 0x01010ce0 (SporeApp(V2).c:1920844)
void FUN_01010ce0(int *param_1, int param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  uint uVar1;
  
  for (uVar1 = param_2 - (int)param_1; 4 < (int)(uVar1 & 0xfffffffc); uVar1 = uVar1 - 4) {
    FUN_01010290(param_1,param_2,param_3,param_4,param_5);
    param_2 = param_2 + -4;
  }
  return;
}

// FUN_01010d50 @ 0x01010d50 (SporeApp(V2).c:1920858) [vcall_this]
void FUN_01010d50(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar1 = param_2 - param_1 >> 2;
  if (1 < iVar1) {
    iVar2 = (iVar1 + -2 >> 1) + 1;
    do {
      iVar2 = iVar2 + -1;
      piVar3 = *(int **)(param_1 + iVar2 * 4);
      uVar4 = param_3;
      uVar5 = param_4;
      uVar6 = param_5;
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      FUN_01010190(param_1,iVar2,iVar1,iVar2,piVar3,uVar4,uVar5,uVar6);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_01010dc0 @ 0x01010dc0 (SporeApp(V2).c:1920889)
void FUN_01010dc0(int *param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  uint uVar1;
  
  for (uVar1 = param_2 - (int)param_1; 4 < (int)(uVar1 & 0xfffffffc); uVar1 = uVar1 - 4) {
    FUN_01010340(param_1,param_2,param_3,param_4,param_5);
    param_2 = param_2 + -4;
  }
  return;
}

// FUN_01010e30 @ 0x01010e30 (SporeApp(V2).c:1920904)
int FUN_01010e30(int param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_2 != param_1) {
    puVar1 = (undefined4 *)(param_2 + 0x18);
    puVar2 = (undefined4 *)(param_3 + 0x18);
    do {
      *(undefined4 *)(param_3 + -0x28) = *(undefined4 *)(param_2 + -0x28);
      puVar2[-0xf] = puVar1[-0xf];
      param_2 = param_2 + -0x28;
      param_3 = param_3 + -0x28;
      puVar2[-0xc] = puVar1[-0xc];
      puVar2[-0xb] = puVar1[-0xb];
      puVar2[-10] = puVar1[-10];
      puVar2[-9] = puVar1[-9];
      *(undefined1 *)(puVar2 + -8) = *(undefined1 *)(puVar1 + -8);
      puVar2[-7] = puVar1[-7];
      puVar1 = puVar1 + -10;
      puVar2 = puVar2 + -10;
    } while (param_2 != param_1);
    return param_3;
  }
  return param_3;
}

// FUN_01010f70 @ 0x01010f70 (SporeApp(V2).c:1920977) [frame]
void FUN_01010f70(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 uVar1;
  undefined4 uVar2;
#define local_20 GHIDRA_FVAR(undefined **, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_10 = param_1[6];
  local_14 = param_1[5];
  local_c = param_1[7];
  local_8 = *(undefined1 *)(param_1 + 8);
  local_4 = param_1[9];
  local_18 = param_1[4];
  uVar1 = *param_1;
  *param_1 = *param_2;
  uVar2 = param_1[1];
  param_1[1] = param_2[1];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  param_1[9] = param_2[9];
  *param_2 = uVar1;
  param_2[1] = uVar2;
  param_2[5] = local_14;
  param_2[6] = local_10;
  param_2[7] = local_c;
  param_2[4] = local_18;
  *(undefined1 *)(param_2 + 8) = local_8;
  param_2[9] = local_4;
  local_1c = 0;
  local_20 = &PTR_FUN_01464448;
  FUN_00b638b0(&local_20);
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

// FUN_01011280 @ 0x01011280 (SporeApp(V2).c:1921124) [frame]
undefined4 * FUN_01011280(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00d79080(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00d79080(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00d79080(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00d79110(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_01011350 @ 0x01011350 (SporeApp(V2).c:1921155) [vcall_this]
int * FUN_01011350(int *param_1, int *param_2, int *param_3, double param_4_, double param_5_, double param_6_)
{
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  
  while( true ) {
    while( true ) {
      iVar4 = FUN_00b8de30(*param_1);
      pfVar5 = (float *)FUN_005c65e0(iVar4);
      fVar1 = *pfVar5;
      fVar2 = pfVar5[1];
      fVar3 = pfVar5[2];
      iVar4 = FUN_00b8de30((int)param_3);
      pfVar5 = (float *)FUN_005c65e0(iVar4);
      if ((pfVar5[2] - param_6) * (pfVar5[2] - param_6) +
          (pfVar5[1] - param_5) * (pfVar5[1] - param_5) + (*pfVar5 - param_4) * (*pfVar5 - param_4)
          <= (fVar3 - param_6) * (fVar3 - param_6) + (fVar1 - param_4) * (fVar1 - param_4) +
             (fVar2 - param_5) * (fVar2 - param_5)) break;
      param_1 = param_1 + 1;
    }
    do {
      iVar4 = param_2[-1];
      param_2 = param_2 + -1;
      iVar6 = FUN_00b8de30((int)param_3);
      pfVar5 = (float *)FUN_005c65e0(iVar6);
      fVar1 = *pfVar5;
      fVar2 = pfVar5[1];
      fVar3 = pfVar5[2];
      iVar4 = FUN_00b8de30(iVar4);
      pfVar5 = (float *)FUN_005c65e0(iVar4);
    } while ((fVar3 - param_6) * (fVar3 - param_6) + (fVar2 - param_5) * (fVar2 - param_5) +
             (fVar1 - param_4) * (fVar1 - param_4) <
             (pfVar5[2] - param_6) * (pfVar5[2] - param_6) +
             (pfVar5[1] - param_5) * (pfVar5[1] - param_5) +
             (*pfVar5 - param_4) * (*pfVar5 - param_4));
    if (param_2 <= param_1) break;
    SwapRefs(param_1,param_2);
    param_1 = param_1 + 1;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))((void *)(param_3));
  }
  return param_1;
}

// FUN_01011530 @ 0x01011530 (SporeApp(V2).c:1921208) [vcall_this]
void FUN_01011530(int *param_1, int *param_2, int *param_3, double param_4_, double param_5_, double param_6_)
{
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  int *piVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  FUN_01010c70((int)param_1,(int)param_2,param_4,param_5,param_6);
  for (piVar6 = param_2; piVar6 < param_3; piVar6 = piVar6 + 1) {
    iVar5 = *param_1;
    iVar3 = FUN_00b8de30(*piVar6);
    pfVar4 = (float *)FUN_005c65e0(iVar3);
    fVar8 = *pfVar4;
    fVar9 = pfVar4[1];
    fVar10 = pfVar4[2];
    iVar5 = FUN_00b8de30(iVar5);
    pfVar4 = (float *)FUN_005c65e0(iVar5);
    if ((fVar8 - param_4) * (fVar8 - param_4) + (fVar9 - param_5) * (fVar9 - param_5) +
        (fVar10 - param_6) * (fVar10 - param_6) <
        (*pfVar4 - param_4) * (*pfVar4 - param_4) + (pfVar4[1] - param_5) * (pfVar4[1] - param_5) +
        (pfVar4[2] - param_6) * (pfVar4[2] - param_6)) {
      piVar1 = (int *)*piVar6;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      piVar7 = (int *)*param_1;
      piVar2 = (int *)*piVar6;
      if (piVar7 != piVar2) {
        if (piVar7 != (int *)0x0) {
          (**(code **)*piVar7)((void *)(piVar7));
        }
        *piVar6 = (int)piVar7;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      piVar7 = piVar1;
      fVar8 = param_4;
      fVar9 = param_5;
      fVar10 = param_6;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      FUN_0100ffc0((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,piVar7,fVar8,fVar9,fVar10);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  FUN_01010ce0(param_1,(int)param_2,param_4,param_5,param_6);
  return;
}

// FUN_01011730 @ 0x01011730 (SporeApp(V2).c:1921271) [ci_lift, regvars, stackref, vcall_this]
int * FUN_01011730_ghidra(int *param_1, int *param_2, int *param_3)
{
  undefined4 stack0x00000010;
  int *piVar1;
  bool bVar2;
  
  while( true ) {
    while( true ) {
      bVar2 = FUN_0100dc20(&stack0x00000010,(void *)*param_1,param_3);
      if (!bVar2) break;
      param_1 = param_1 + 1;
    }
    piVar1 = param_2 + -1;
    param_2 = param_2 + -1;
    bVar2 = FUN_0100dc20(&stack0x00000010,param_3,(void *)*piVar1);
    if (bVar2) {
      do {
        piVar1 = param_2 + -1;
        param_2 = param_2 + -1;
        bVar2 = FUN_0100dc20(&stack0x00000010,param_3,(void *)*piVar1);
      } while (bVar2);
    }
    if (param_2 <= param_1) break;
    SwapRefs(param_1,param_2);
    param_1 = param_1 + 1;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))((void *)(param_3));
  }
  return param_1;
}

// FUN_01011a40 @ 0x01011a40 (SporeApp(V2).c:1921413) [frame]
void FUN_01011a40(undefined4 *param_1, int param_2, undefined *param_3)
{
  GHIDRA_FRAME(0x20);
  undefined4 uVar1;
  undefined4 uVar2;
#define local_20 GHIDRA_FVAR(undefined **, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = *(undefined4 *)(param_2 + -0x24);
  uVar2 = *(undefined4 *)(param_2 + -0x28);
  local_18 = *(undefined4 *)(param_2 + -0x18);
  local_14 = *(undefined4 *)(param_2 + -0x14);
  local_10 = *(undefined4 *)(param_2 + -0x10);
  local_c = *(undefined4 *)(param_2 + -0xc);
  local_8 = *(undefined1 *)(param_2 + -8);
  local_4 = *(undefined4 *)(param_2 + -4);
  *(undefined4 *)(param_2 + -0x28) = *param_1;
  *(undefined4 *)(param_2 + -0x24) = param_1[1];
  *(undefined4 *)(param_2 + -0x18) = param_1[4];
  *(undefined4 *)(param_2 + -0x14) = param_1[5];
  *(undefined4 *)(param_2 + -0x10) = param_1[6];
  *(undefined4 *)(param_2 + -0xc) = param_1[7];
  *(undefined1 *)(param_2 + -8) = *(undefined1 *)(param_1 + 8);
  *(undefined4 *)(param_2 + -4) = param_1[9];
  local_1c = 0;
  local_20 = &PTR_FUN_01464448;
  FUN_01011900((int)param_1,0,(param_2 - (int)param_1) / 0x28 + -1,0,uVar2,uVar1,&PTR_FUN_01464448,0
               ,local_18,local_14,local_10,local_c,local_8,local_4,param_3);
  FUN_00b638b0(&local_20);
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

// FUN_01011b50 @ 0x01011b50 (SporeApp(V2).c:1921453) [ci_lift, vcall_unknown_this]
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
void FUN_01011b50_ghidra(undefined4 *param_1)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  *param_1 = &PTR_FUN_01495738;
  param_1[2] = &PTR_FUN_01495714;
  DAT_016dc798 = 0;
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x69]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x62]);
  uVar1 = param_1[0x4b];
  for (uVar3 = param_1[0x4a]; uVar3 < uVar1; uVar3 = uVar3 + 0x28) {
    FUN_00b638b0((undefined4 *)(uVar3 + 8));
  }
  iVar2 = param_1[0x4a];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_00b95240(param_1[0x3e],param_1[0x3f]);
  if (param_1[0x3e] != 0) {
    FUN_00f47380(param_1[0x3e]);
  }
  param_1[0x3d] = &PTR_LAB_01495574;
  param_1[0x39] = &PTR_LAB_01495574;
  param_1[0x36] = &PTR_LAB_01495574;
  param_1[0x33] = &PTR_LAB_01495574;
  param_1[0x2c] = &PTR_LAB_01495574;
  param_1[0x26] = &PTR_LAB_01495574;
  param_1[0x20] = &PTR_LAB_01495574;
  param_1[0x1a] = &PTR_LAB_01495574;
  param_1[0x14] = &PTR_LAB_01495574;
  param_1[0xe] = &PTR_LAB_01495574;
  param_1[0x3a] = &PTR_LAB_01403934;
  param_1[0x37] = &PTR_LAB_01403934;
  param_1[0x34] = &PTR_LAB_01403934;
  param_1[0x2d] = &PTR_LAB_01403934;
  param_1[0x28] = &PTR_LAB_01403934;
  param_1[0x22] = &PTR_LAB_01403934;
  param_1[0x1c] = &PTR_LAB_01403934;
  param_1[0x16] = &PTR_LAB_01403934;
  param_1[0x10] = &PTR_LAB_01403934;
  param_1[0xd] = &PTR_LAB_01403934;
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[9]);
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  *param_1 = &PTR_FUN_013ec458;
  param_1[2] = &PTR_purecall_013eb938;
  return;
}
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_01011cc0 @ 0x01011cc0 (SporeApp(V2).c:1921508)
int * FUN_01011cc0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  
  piVar6 = param_1;
  if (param_1 != this) {
    piVar1 = (int *)*param_1;
    piVar2 = *(int **)this;
    piVar3 = (int *)param_1[1];
    uVar8 = (int)piVar3 - (int)piVar1 >> 2;
    if ((uint)(*(int *)((int)this + 8) - (int)piVar2 >> 2) < uVar8) {
      iVar5 = FUN_00b95280(uVar8,piVar1,piVar3);
      VecDestroyRange16(*(int **)this,*(int **)((int)this + 4));
      iVar4 = *(int *)this;
      if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
        FUN_00f47380(iVar4);
      }
      *(uint *)((int)this + 8) = iVar5 + uVar8 * 4;
      *(uint *)((int)this + 4) = iVar5 + uVar8 * 4;
      *(int *)this = iVar5;
      return this;
    }
    uVar7 = *(int *)((int)this + 4) - (int)piVar2 >> 2;
    if (uVar7 < uVar8) {
      FUN_006782c0(piVar1,piVar1 + uVar7,piVar2);
      FUN_00829110((int *)&param_1,
                   (int *)(*piVar6 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4),
                   (int *)piVar6[1],*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar8 * 4;
      return this;
    }
    piVar6 = FUN_006782c0(piVar1,piVar3,piVar2);
    VecDestroyRange16(piVar6,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar8 * 4;
  }
  return this;
}

// FUN_01011db0 @ 0x01011db0 (SporeApp(V2).c:1921556) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_01011db0_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01011eac();
  int iVar1;
  wchar_t *pwVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  wchar_t *pwVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_1c GHIDRA_FVAR(wchar_t *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*param_3 != param_3[1]) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    pwVar2 = local_20;
    pwVar8 = local_20;
    if (local_20 == local_1c) {
      pwVar8 = L"list";
    }
    (**(code **)*param_1)((void *)(param_1), pwVar8);
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 0x28) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_01011eac: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00ac8050(param_1,(LPCWSTR)0x0);
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_01011eac;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    pwVar8 = pwVar2;
    if (pwVar2 == local_20) {
      pwVar8 = L"list";
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), pwVar8);
    if ((2 < (int)((int)local_20 - (int)pwVar2 & 0xfffffffeU)) && (pwVar2 != (wchar_t *)0x0)) {
      FUN_00f47380((int)pwVar2);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_01011f00 @ 0x01011f00 (SporeApp(V2).c:1921630) [ci_lift, vcall_this]
void FUN_01011f00_ghidra(int *param_1, int *param_2, int param_3, double param_4_, double param_5_, double param_6_)
{
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  uint uVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar1 & 0xfffffffc) && (0 < param_3))) {
    fVar3 = param_4;
    fVar4 = param_5;
    fVar5 = param_6;
    piVar2 = FUN_0100eec0(param_1,param_1 + (((int)param_2 - (int)param_1 >> 2) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1),
                          param_2 + -1);
    piVar2 = (int *)*piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    piVar2 = FUN_01011350(param_1,param_2,piVar2,fVar3,fVar4,fVar5);
    param_3 = param_3 + -1;
    FUN_01011f00(piVar2,param_2,param_3,param_4,param_5,param_6);
    uVar1 = (int)piVar2 - (int)param_1;
    param_2 = piVar2;
  }
  if (param_3 == 0) {
    FUN_01011530(param_1,param_2,param_2,param_4,param_5,param_6);
  }
  return;
}

// FUN_01012030 @ 0x01012030 (SporeApp(V2).c:1921666) [frame]
void FUN_01012030(void *this, int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *_Dst;
  void *pvVar4;
  int *piVar5;
  int *piVar6;
  size_t sVar7;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar2 = param_3;
  piVar5 = param_1;
  if (param_2 != param_3) {
    iVar3 = *(int *)((int)this + 4);
    piVar6 = (int *)((int)param_3 - (int)param_2 >> 2);
    if (piVar6 <= (int *)(*(int *)((int)this + 8) - iVar3 >> 2)) {
      piVar1 = *(int **)((int)this + 4);
      param_1 = (int *)(iVar3 - (int)param_1 >> 2);
      if (param_1 <= piVar6) {
        param_3 = (int *)((int)param_1 * 4);
        local_8 = (int *)((int)param_3 + (int)param_2);
        FUN_00829110(&local_4,local_8,piVar2,(int)piVar1);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)piVar6 - (int)param_1) * 4;
        FUN_00829110((int *)&param_1,piVar5,piVar1,*(int *)((int)this + 4));
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_3;
        EA_XHTML_Style_Stylesheet_0b9540((int)param_2,(int)local_8,(int *)((int)param_3 + (int)piVar5));
        return;
      }
      param_1 = (int *)((int)piVar6 * 4);
      FUN_00829110((int *)&local_8,piVar1 + -(int)piVar6,piVar1,(int)piVar1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_1;
      EA_XHTML_Style_Stylesheet_0b9540((int)piVar5,(int)(piVar1 + -(int)piVar6),piVar1);
      FUN_006782c0(param_2,param_3,piVar5);
      return;
    }
    iVar3 = iVar3 - *(int *)this >> 2;
    piVar5 = (int *)(iVar3 * 2);
    if (iVar3 == 0) {
      piVar5 = (int *)0x1;
    }
    local_8 = (int *)((int)piVar6 + iVar3);
    if (local_8 < piVar5) {
      local_8 = piVar5;
    }
    if (local_8 == (int *)0x0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)DoAllocateBuckets_e68c90((int)local_8 * 4,"Simulator",0);
    }
    piVar5 = param_1;
    sVar7 = (int)param_1 - (int)*(void **)this;
    pvVar4 = memcpy(_Dst,*(void **)this,sVar7);
    FUN_00829110((int *)&param_2,param_2,param_3,(int)((int)pvVar4 + ((int)sVar7 >> 2) * 4));
    sVar7 = *(int *)((int)this + 4) - (int)piVar5;
    pvVar4 = memcpy(param_2,piVar5,sVar7);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar7 >> 2) * 4);
    *(void **)this = _Dst;
    *(void **)((int)this + 8) = (void *)((int)_Dst + (int)local_8 * 4);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_01012330 @ 0x01012330 (SporeApp(V2).c:1921776)
int FUN_01012330(int param_1, int param_2, undefined *param_3)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar2 = (param_2 - param_1) * 0x66666667;
  iVar1 = (param_2 - param_1) / 0x28;
  if (1 < iVar1) {
    iVar4 = (iVar1 + -2 >> 1) + 1;
    puVar3 = (undefined4 *)(param_1 + 0x18 + iVar4 * 0x28);
    do {
      iVar4 = iVar4 + -1;
      iVar2 = FUN_01011900(param_1,iVar4,iVar1,iVar4,puVar3[-0x10],puVar3[-0xf],&PTR_FUN_01464448,0,
                           puVar3[-0xc],puVar3[-0xb],puVar3[-10],puVar3[-9],
                           *(undefined1 *)(puVar3 + -8),puVar3[-7],param_3);
      puVar3 = puVar3 + -10;
    } while (iVar4 != 0);
  }
  return iVar2;
}

// FUN_010123d0 @ 0x010123d0 (SporeApp(V2).c:1921802)
int FUN_010123d0(undefined4 *param_1, int param_2, undefined *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - (int)param_1;
  iVar1 = iVar3 / 0x28;
  iVar2 = iVar1;
  while (1 < iVar2) {
    FUN_01011a40(param_1,param_2,param_3);
    iVar3 = iVar3 + -0x28;
    iVar1 = iVar3 * 0x66666667;
    param_2 = param_2 + -0x28;
    iVar2 = iVar3 / 0x28;
  }
  return iVar1;
}

// FUN_01012430 @ 0x01012430 (SporeApp(V2).c:1921824)
undefined4 * FUN_01012430(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_01011b50(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0101246a @ 0x0101246a (SporeApp(V2).c:1921836) [ci_lift, regvars, vcall_this]
undefined4 FUN_0101246a_ghidra(int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  int *piVar5;
  undefined4 uVar6;
  int unaff_EBX;
  
  FUN_00feb9f0();
  piVar1 = param_2;
  if (param_2 != (int *)0x0) {
    iVar2 = FUN_00b8de30((int)param_2);
    uVar3 = FUN_00b1fdb0(iVar2);
    pvVar4 = (void *)FUN_00b3d2a0();
    FUN_00ba9370(pvVar4,uVar3);
    piVar5 = FUN_00fec590((int *)0x77184bae);
    if (piVar5 != (int *)0x0) {
      pvVar4 = (void *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x3960c0a);
      if (pvVar4 != (void *)0x0) {
        uVar6 = FUN_00c5b530((int)pvVar4);
        FUN_00c5b370(pvVar4,unaff_EBX);
        FUN_00c47180(pvVar4,piVar1);
        FUN_00c5b390(pvVar4,uVar6);
        FUN_00c485b0(pvVar4);
        param_1 = piVar5;
        (**(code **)*piVar5)((void *)(piVar5));
        FUN_00e1c7f0(param_2,(int *)&param_1);
        if (param_1 != (int *)0x0) {
          (**(code **)(*param_1 + 4))((void *)(param_1));
        }
        return 1;
      }
    }
  }
  return 0;
}

// FUN_01012c20 @ 0x01012c20 (SporeApp(V2).c:1922067) [frame]
int * FUN_01012c20(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_10 GHIDRA_FARR(uint, [2], 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 6;
  }
  local_10[0] = *param_1;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_8 = 0;
  local_4 = 0;
  FUN_01011280(this,&param_1,piVar4,local_10);
  return (int *)(param_1 + 6);
}
#undef local_10
#undef local_8
#undef local_4

// FUN_01012cb0 @ 0x01012cb0 (SporeApp(V2).c:1922106)
void FUN_01012cb0(void *this, uint param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x28) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x28,"Simulator",0);
    }
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    FUN_01010b30(puVar1,puVar2,puVar4);
    FUN_0100daa0((int)puVar1,(int)puVar2,(int)puVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + ((*(int *)((int)this + 4) - iVar3) / 0x28) * 10;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 10;
  }
  return;
}

// FUN_01012d70 @ 0x01012d70 (SporeApp(V2).c:1922139)
void FUN_01012d70(int *param_1, int *param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_01011f00(param_1,param_2,iVar2 * 2 + -2,param_3,param_4,param_5);
    if (0x1c < iVar3) {
      FUN_0100ea20(param_1,param_1 + 0x1c,param_3,param_4,param_5);
      FUN_0100ebb0(param_1 + 0x1c,param_2,param_3,param_4,param_5);
      return;
    }
    FUN_0100ea20(param_1,param_2,param_3,param_4,param_5);
  }
  return;
}

// FUN_01012e50 @ 0x01012e50 (SporeApp(V2).c:1922165) [ci_lift]
void FUN_01012e50_ghidra(int *param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_01012200(param_1,param_2,iVar2 * 2 + -2,param_3,param_4,param_5);
    if (0x1c < iVar3) {
      FUN_0100ed20(param_1,param_1 + 0x1c);
      FUN_0100edf0(param_1 + 0x1c,param_2);
      return;
    }
    FUN_0100ed20(param_1,param_2);
  }
  return;
}

// FUN_01012f30 @ 0x01012f30 (SporeApp(V2).c:1922192)
undefined4 * FUN_01012f30(void *this, undefined4 *param_1)
{
  void *pvVar1;
  size_t _Size;
  
  *(undefined4 *)this = *param_1;
  FUN_00b93c60((undefined4 *)((int)this + 4),(int)(param_1[2] - param_1[1]) >> 2);
  _Size = param_1[2] - (int)param_1[1];
  pvVar1 = memcpy(*(void **)((int)this + 4),(void *)param_1[1],_Size);
  *(void **)((int)this + 8) = (void *)((int)pvVar1 + ((int)_Size >> 2) * 4);
  return this;
}

// FUN_01012f80 @ 0x01012f80 (SporeApp(V2).c:1922208) [ci_lift, regvars, stackref]
undefined4 * FUN_01012f80_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  undefined4 stack0x0000000c;
  undefined4 stack0x00000014;
  char cVar1;
  code *in_stack_00000034;
  
  while( true ) {
    while (cVar1 = (*in_stack_00000034)(param_1,&stack0x0000000c), cVar1 != '\0') {
      param_1 = param_1 + 10;
    }
    param_2 = param_2 + -10;
    cVar1 = (*in_stack_00000034)(&stack0x0000000c,param_2);
    while (cVar1 != '\0') {
      param_2 = param_2 + -10;
      cVar1 = (*in_stack_00000034)(&stack0x0000000c,param_2);
    }
    if (param_2 <= param_1) break;
    FUN_01010f70(param_1,param_2);
    param_1 = param_1 + 10;
  }
  FUN_00b638b0((undefined4 *)&stack0x00000014);
  return param_1;
}

// FUN_01012ff0 @ 0x01012ff0 (SporeApp(V2).c:1922234) [frame]
void FUN_01012ff0(undefined4 *param_1, uint param_2, uint param_3, undefined *param_4)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  undefined4 *puVar6;
#define ppuStack_20 GHIDRA_FVAR(undefined **, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined1, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar4 = param_2;
  FUN_01012330((int)param_1,param_2,param_4);
  if (param_2 < param_3) {
    puVar6 = (undefined4 *)(param_2 + 0x18);
    param_2 = ((param_3 - param_2) - 1) / 0x28 + 1;
    do {
      puVar1 = puVar6 + -6;
      cVar5 = (*(code *)param_4)(puVar1,param_1);
      if (cVar5 != '\0') {
        uStack_18 = puVar6[-2];
        uVar2 = *puVar1;
        uStack_14 = puVar6[-1];
        uVar3 = puVar6[-5];
        uStack_10 = *puVar6;
        uStack_c = puVar6[1];
        uStack_8 = *(undefined1 *)(puVar6 + 2);
        uStack_4 = puVar6[3];
        *puVar1 = *param_1;
        puVar6[-5] = param_1[1];
        puVar6[-2] = param_1[4];
        puVar6[-1] = param_1[5];
        *puVar6 = param_1[6];
        puVar6[1] = param_1[7];
        *(undefined1 *)(puVar6 + 2) = *(undefined1 *)(param_1 + 8);
        puVar6[3] = param_1[9];
        ppuStack_20 = &PTR_FUN_01464448;
        uStack_1c = 0;
        FUN_01011900((int)param_1,0,(int)(uVar4 - (int)param_1) / 0x28,0,uVar2,uVar3,
                     &PTR_FUN_01464448,0,uStack_18,uStack_14,uStack_10,uStack_c,uStack_8,uStack_4,
                     param_4);
        FUN_00b638b0(&ppuStack_20);
      }
      puVar6 = puVar6 + 10;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  FUN_010123d0(param_1,uVar4,param_4);
  return;
}
#undef ppuStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_01013160 @ 0x01013160 (SporeApp(V2).c:1922294)
undefined4 * FUN_01013160(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  size_t _Size;
  
  if (param_1 != param_2) {
    piVar2 = param_3 + 2;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        iVar3 = (int)(param_1[2] - param_1[1]) >> 2;
        if (iVar3 == 0) {
          pvVar1 = (void *)0x0;
        }
        else {
          pvVar1 = (void *)DoAllocateBuckets_e68c90(iVar3 * 4,"Simulator",0);
        }
        piVar2[-1] = (int)pvVar1;
        *piVar2 = (int)pvVar1;
        piVar2[1] = (int)((int)pvVar1 + iVar3 * 4);
        _Size = param_1[2] - (int)param_1[1];
        pvVar1 = memcpy(pvVar1,(void *)param_1[1],_Size);
        *piVar2 = (int)((int)pvVar1 + ((int)_Size >> 2) * 4);
      }
      param_1 = param_1 + 6;
      param_3 = param_3 + 6;
      piVar2 = piVar2 + 6;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}
