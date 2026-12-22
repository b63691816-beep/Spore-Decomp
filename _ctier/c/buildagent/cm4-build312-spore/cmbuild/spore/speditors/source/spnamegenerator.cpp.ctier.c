/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005eb160 @ 0x005eb160 (SporeApp(V2).c:244691) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_005eb160_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x58);
  undefined4 stack0xffffffa8;
  int *this;
  char *pcVar1;
  short *_Dst;
  short *psVar2;
  char *_Src;
  int iVar3;
  uint uVar4;
  undefined *_Dst_00;
  short *psVar5;
  int **ppiVar6;
  void *unaff_retaddr;
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define asStack_50 GHIDRA_FARR(short, [8], 0x50)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(short *, 0x3c)
#define local_38 GHIDRA_FVAR(short *, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define puStack_2c GHIDRA_FVAR(undefined *, 0x2c)
#define pcStack_28 GHIDRA_FVAR(char *, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined *, 0x24)
#define pcStack_1c GHIDRA_FVAR(char *, 0x1c)
#define pcStack_18 GHIDRA_FVAR(char *, 0x18)
#define pcStack_14 GHIDRA_FVAR(char *, 0x14)
#define pcStack_10 GHIDRA_FVAR(char *, 0x10)
#define pcStack_4 GHIDRA_FVAR(char *, 0x4)
  
  local_40 = *param_1;
  local_38 = (short *)0x461227d;
  local_3c = (short *)0x24a0e52;
  local_54 = (int *)0x0;
  iVar3 = FUN_00686490(&local_40);
  if (iVar3 != -1) {
    uVar4 = (**(code **)(*local_54 + 0x1c))((void *)(local_54));
    FUN_005e9f50(&pcStack_14,uVar4);
    uVar4 = (**(code **)(*local_54 + 0x30))((void *)(local_54), pcStack_14,(int)pcStack_10 - (int)pcStack_14);
    FUN_006861d0();
    pcStack_4 = pcStack_14;
    if ((((2 < uVar4) && (*pcStack_14 == -0x11)) && (pcStack_14[1] == -0x45)) &&
       (pcStack_14[2] == -0x41)) {
      pcStack_4 = pcStack_14 + 3;
    }
    if (pcStack_4 != pcStack_10) {
      asStack_50[0] = 0x20;
      asStack_50[1] = 9;
      asStack_50[2] = 0;
      pcVar1 = pcStack_4;
      do {
        for (; ((_Src = pcStack_4, pcVar1 != pcStack_10 && (*pcVar1 != '\r')) && (*pcVar1 != '\n'));
            pcVar1 = pcVar1 + 1) {
        }
        pcStack_4 = pcVar1;
        if ((pcVar1 != pcStack_18) && ((*pcVar1 == '\r' || (*pcVar1 == '\n')))) {
          pcStack_4 = pcVar1 + 1;
        }
        uVar4 = ((int)pcVar1 - (int)_Src) + 1;
        puStack_2c = (undefined *)0x0;
        pcStack_28 = (char *)0x0;
        puStack_24 = (undefined *)0x0;
        if (uVar4 < 2) {
          _Dst_00 = &_Src_01667bac;
          puStack_24 = &DAT_01667bad;
        }
        else {
          _Dst_00 = (undefined *)DoAllocateBuckets_e68c90(uVar4,"Editor",0);
          puStack_24 = _Dst_00 + uVar4;
        }
        puStack_2c = _Dst_00;
        memcpy(_Dst_00,_Src,(int)pcVar1 - (int)_Src);
        pcStack_28 = pcVar1 + ((int)_Dst_00 - (int)_Src);
        *pcStack_28 = '\0';
        FUN_0093c6d0(&local_3c,&puStack_2c);
        psVar2 = local_38;
        _Dst = local_3c;
        psVar5 = asStack_50;
        do {
          psVar5 = psVar5 + 1;
        } while (*psVar5 != 0);
        psVar5 = FUN_005497e0(local_3c,local_38,asStack_50,
                              asStack_50 + ((int)psVar5 - (int)asStack_50 >> 1));
        if (psVar5 == psVar2) {
          local_54 = (int *)0xffffffff;
        }
        else {
          local_54 = (int *)((int)psVar5 - (int)_Dst >> 1);
        }
        ppiVar6 = (int **)&stack0xffffffa8;
        if (local_54 <= (int *)((int)psVar2 - (int)_Dst >> 1)) {
          ppiVar6 = &local_54;
        }
        psVar5 = _Dst + (int)*ppiVar6;
        if (_Dst != psVar5) {
          memmove(_Dst,psVar5,((int)psVar2 - (int)psVar5 >> 1) * 2 + 2);
          local_38 = local_38 + -((int)psVar5 - (int)_Dst >> 1);
        }
        FUN_005541e0(&local_3c);
        if (local_3c != local_38) {
          if ((char)param_1 != '\0') {
            FUN_005e8e80(&local_3c);
          }
          this = *(int **)((int)unaff_retaddr + 4);
          if (this < *(int **)((int)unaff_retaddr + 8)) {
            *(int **)((int)unaff_retaddr + 4) = this + 4;
            if (this != (int *)0x0) {
              FUN_0056e2d0(this,&local_3c);
            }
          }
          else {
            FUN_00554c30(unaff_retaddr,this,(int *)&local_3c);
          }
        }
        if ((2 < (int)(iStack_34 - (int)local_3c & 0xfffffffeU)) && (local_3c != (short *)0x0)) {
          FUN_00f47380((int)local_3c);
        }
        if ((1 < (int)puStack_24 - (int)puStack_2c) && (puStack_2c != (undefined *)0x0)) {
          FUN_00f47380((int)puStack_2c);
        }
        pcStack_14 = pcStack_1c;
        pcVar1 = pcStack_4;
        pcStack_10 = pcStack_18;
      } while (pcStack_4 != pcStack_18);
    }
    if ((pcStack_14 != (char *)0x0) && (*(int *)(pcStack_14 + -4) != 0)) {
      FUN_00f47380((int)pcStack_14);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_54
#undef asStack_50
#undef local_40
#undef local_3c
#undef local_38
#undef iStack_34
#undef puStack_2c
#undef pcStack_28
#undef puStack_24
#undef pcStack_1c
#undef pcStack_18
#undef pcStack_14
#undef pcStack_10
#undef pcStack_4

// FUN_005eba70 @ 0x005eba70 (SporeApp(V2).c:245142) [ci_lift, frame, regvars, vcall_this]
void FUN_005eba70_ghidra(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  cVar3 = (**(code **)(*param_1 + 0x1c))((void *)(param_1), param_2);
  if (cVar3 != '\0') {
    puVar1 = (undefined4 *)*param_2;
    puVar2 = (undefined4 *)param_2[1];
    piVar4 = FUN_0084ab40(puVar2,puVar2,puVar1);
    FUN_0084aad0(piVar4,(int *)param_2[1]);
    param_2[1] = param_2[1] + ((int)puVar2 - (int)puVar1 >> 4) * -0x10;
    local_10 = 0;
    uStack_c = 0;
    uStack_8 = 0;
    FUN_006a1250(param_1,param_1,&local_10,unaff_EDI,unaff_ESI);
    FUN_005eb160(&local_10);
  }
  return;
}
#undef local_10
#undef uStack_c
#undef uStack_8

// FUN_005ebb00 @ 0x005ebb00 (SporeApp(V2).c:245173) [ci_lift, frame]
#undef DAT_015f0a1c
#define DAT_015f0a1c (*(undefined4 *)GIMG(0x15f0a1c))
undefined4 * FUN_005ebb00_ghidra(void *this, undefined4 *param_1, int *param_2, int param_3_)
{
  GHIDRA_FRAME(0x18);
  char param_3 = (char)param_3_;
  short *psVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(short *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  piVar4 = param_2;
  psVar1 = DAT_015f0a1c;
  iVar7 = *param_2;
  if (iVar7 == param_2[1]) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    FUN_00579a90(param_1,psVar1);
    return param_1;
  }
  param_2 = (int *)0x0;
  while( true ) {
    iVar2 = FUN_00a68fb0(&DAT_01601760,piVar4[1] - iVar7 >> 4);
    iVar7 = *piVar4;
    piVar3 = (int *)(iVar2 * 0x10 + iVar7);
    FUN_005e96f0((void *)((int)this + 0x3c0),&local_14,piVar3);
    if (local_14 == (int)this + 0x3c4) {
      piVar4 = FUN_005eae50((void *)((int)this + 0x3c0),piVar3);
      *piVar4 = 1;
      local_10 = (short *)0x0;
      local_c = 0;
      local_8 = 0;
      FUN_00579a90(&local_10,(short *)*piVar3);
      FUN_005e9320((int *)&local_10);
      FUN_0056e2d0(param_1,&local_10);
      uVar6 = local_8 - (int)local_10 & 0xfffffffe;
      bVar10 = SBORROW4(uVar6,2);
      bVar9 = (int)(uVar6 - 2) < 0;
      bVar8 = uVar6 == 2;
      goto LAB_005ebbed;
    }
    if (param_3 != '\0') break;
    param_2 = (int *)((int)param_2 + 1);
    if (100 < (int)param_2) {
      local_10 = (short *)0x0;
      local_c = 0;
      local_8 = 0;
      FUN_00579a90(&local_10,(short *)*piVar3);
      FUN_005e9320((int *)&local_10);
      FUN_0056e2d0(param_1,&local_10);
      uVar6 = local_8 - (int)local_10 & 0xfffffffe;
      bVar10 = SBORROW4(uVar6,2);
      bVar9 = (int)(uVar6 - 2) < 0;
      bVar8 = uVar6 == 2;
LAB_005ebbed: ;
      if ((!bVar8 && bVar10 == bVar9) && (local_10 != (short *)0x0)) {
        FUN_00f47380((int)local_10);
      }
      return param_1;
    }
  }
  FUN_0056e2d0(&local_10,piVar3);
  iVar7 = *(int *)(local_14 + 0x20);
  if (iVar7 + -1 < *(int *)((int)this + 0x3fc) - *(int *)((int)this + 0x3f8) >> 4) {
    *(int *)(local_14 + 0x20) = iVar7 + 1;
    puVar5 = (undefined4 *)((iVar7 + -1) * 0x10 + *(int *)((int)this + 0x3f8));
    FUN_00429580(&local_10,(undefined2 *)*puVar5,(undefined2 *)puVar5[1]);
  }
  else {
    *(int *)(local_14 + 0x20) = iVar7 + 1;
    FUN_004e0850(&local_10,L"%c%d");
  }
  FUN_005e9320((int *)&local_10);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00579a90(param_1,local_10);
  uVar6 = local_8 - (int)local_10 & 0xfffffffe;
  bVar10 = SBORROW4(uVar6,2);
  bVar9 = (int)(uVar6 - 2) < 0;
  bVar8 = uVar6 == 2;
  goto LAB_005ebbed;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015f0a1c
#define DAT_015f0a1c (*(undefined * *)GIMG(0x15f0a1c))

// FUN_005ebe90 @ 0x005ebe90 (SporeApp(V2).c:245352) [ci_lift, code_label, vcall_this]
undefined4 FUN_005ebe90_ghidra(int *param_1, undefined4 param_2)
{
  uint *puVar1;
  ushort uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  puVar1 = (uint *)(**(code **)(*param_1 + 0x28))((void *)(param_1), param_2);
  uVar2 = (ushort)puVar1[4] & 0x30;
  if (uVar2 == 0) {
    if (*(short *)((int)puVar1 + 0x12) == 0) return (uint)puVar1 & 0xffffff00;
    uVar4 = 1;
  }
  else {
    uVar4 = puVar1[2];
    if ((int)uVar4 < 1) {
      return (uint)puVar1 & 0xffffff00;
    }
  }
  if (uVar2 == 0) {
    puVar3 = (undefined4 *)(-(uint)(*(short *)((int)puVar1 + 0x12) != 0) & (uint)puVar1);
  }
  else {
    puVar3 = (undefined4 *)*puVar1;
  }
  if (0 < (int)uVar4) {
    do {
      puVar1 = (uint *)FUN_005eb160(puVar3);
      puVar3 = puVar3 + 3;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}

// FUN_005ec7c0 @ 0x005ec7c0 (SporeApp(V2).c:245824) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_005ec7c0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffffb0;
  undefined4 stack0xffffffb4;
  int ***pppiVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int ***pppiVar8;
  undefined4 *unaff_EBX;
  int iVar9;
  undefined4 unaff_EBP;
  int iVar10;
  int *unaff_EDI;
  undefined4 uVar11;
  int **ppiVar12;
  int iVar13;
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define puStack_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define auStack_38 GHIDRA_FARR(undefined4, [2], 0x38)
#define puStack_30 GHIDRA_FVAR(undefined *, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
  
  local_48 = (int *)0x0;
  piVar4 = (int *)PropertyManager();
  piVar6 = local_48;
  if (local_48 != (int *)0x0) {
    local_48 = (int *)0x0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  uVar11 = 0xfd9c1e3;
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0xfd9c1e3,0x461227d,&local_48);
  if (unaff_EDI != (int *)0x0) {
    uVar5 = FUN_005ebe90(unaff_EDI,0x26efc90);
    *(char *)(param_1 + 0xee) = (char)uVar5;
    uVar5 = FUN_005ebe90(unaff_EDI,0x26efc89);
    *(char *)((int)param_1 + 0x3b9) = (char)uVar5;
    uVar5 = FUN_005ebe90(unaff_EDI,0x26efc92);
    *(char *)((int)param_1 + 0x3ba) = (char)uVar5;
    uVar5 = FUN_005ebe90(unaff_EDI,0x1204a915);
    *(char *)((int)param_1 + 0x3bb) = (char)uVar5;
    uVar5 = FUN_005ebe90(unaff_EDI,0x42c9060);
    *(char *)(param_1 + 0xef) = (char)uVar5;
    uVar5 = FUN_005ebe90(unaff_EDI,0x42c9065);
    *(char *)((int)param_1 + 0x3bd) = (char)uVar5;
    uVar5 = FUN_005ebe90(unaff_EDI,0x5527d05);
    *(char *)((int)param_1 + 0x3be) = (char)uVar5;
    uVar5 = FUN_005ebe90(unaff_EDI,0x5527d06);
    *(char *)((int)param_1 + 0x3bf) = (char)uVar5;
    ppiVar12 = (int **)0x0;
    if (((unaff_EDI != (int *)0x0) &&
        (cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x553c23a,&stack0xffffffb4), cVar3 != '\0')) &&
       (*(short *)((int)unaff_EBX + 0x12) == 9)) {
      piVar6 = FUN_0041e990(unaff_EBX);
      ppiVar12 = (int **)*piVar6;
    }
    iVar13 = 100;
    if (((unaff_EDI != (int *)0x0) &&
        (cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x553c24b,&puStack_40), cVar3 != '\0')) &&
       (*(short *)((int)puStack_40 + 0x12) == 9)) {
      piVar6 = FUN_0041e990(puStack_40);
      iVar13 = *piVar6;
    }
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0xfa]);
    puVar7 = param_1 + 0xf8;
    *puVar7 = puVar7;
    param_1[0xf9] = puVar7;
    puStack_30 = &_Src_01667bac;
    puStack_2c = &_Src_01667bac;
    param_1[0xfa] = 0;
    *(undefined1 *)(param_1 + 0xfb) = 0;
    param_1[0xfc] = 0;
    puStack_28 = &DAT_01667bae;
    uVar11 = FUN_006a1400(unaff_EDI,0x59346d9,&puStack_30,unaff_EBP,uVar11);
    if ((char)uVar11 != '\0') {
      iVar10 = 0;
      iVar9 = (int)puStack_2c - (int)puStack_30 >> 1;
      if (0 < iVar9) {
        do {
          puStack_3c = (undefined4 *)(uint)*(ushort *)(puStack_30 + iVar10 * 2);
          puStack_40 = (undefined4 *)((uint)puStack_40 & 0xffffff00);
          FUN_005e9890(param_1 + 0xf7,auStack_38,(ushort *)&puStack_3c);
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar9);
      }
    }
    puVar7 = (undefined4 *)param_1[0xfe];
    puVar2 = (undefined4 *)param_1[0xff];
    piVar6 = FUN_0084ab40(puVar2,puVar2,puVar7);
    FUN_0084aad0(piVar6,(int *)param_1[0xff]);
    param_1[0xff] = param_1[0xff] + ((int)puVar2 - (int)puVar7 >> 4) * -0x10;
    puStack_44 = (undefined4 *)0x0;
    local_48 = (int *)0x0;
    uVar11 = FUN_006a0bc0(unaff_EDI,(int *)0x5944e2e,(int)&local_48,&puStack_44,unaff_EBP);
    if ((char)uVar11 != '\0') {
      FUN_005ea200(param_1 + 0xfe,(int *)param_1[0xfe],puStack_44,puStack_44 + (int)local_48 * 4);
    }
    *(undefined1 *)(param_1 + 0x91) = 1;
    if (((unaff_EDI != (int *)0x0) &&
        (cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x302842a,&puStack_3c), cVar3 != '\0')) &&
       (*(short *)((int)puStack_3c + 0x12) == 1)) {
      puVar7 = puStack_3c;
      if ((*(byte *)(puStack_3c + 4) & 0x30) != 0) {
        puVar7 = (undefined4 *)*puStack_3c;
      }
      *(undefined1 *)(param_1 + 0x91) = *(undefined1 *)puVar7;
    }
    if (*(char *)(param_1 + 0x91) != '\0') {
      if (*(char *)(param_1 + 0xee) != '\0') {
        pppiVar1 = (int ***)(param_1 + 0x9c);
        FUN_005ec130(param_1,pppiVar1);
        pppiVar8 = pppiVar1;
        if ((int)*pppiVar1 <= (int)ppiVar12) {
          pppiVar8 = (int ***)&stack0xffffffb0;
        }
        piVar6 = param_1 + 0x9d;
        *pppiVar1 = *pppiVar8;
        piVar4 = piVar6;
        if (iVar13 <= *piVar6) {
          piVar4 = (int *)&stack0xffffffb4;
        }
        *piVar6 = *piVar4;
      }
      if (*(char *)((int)param_1 + 0x3b9) != '\0') {
        pppiVar1 = (int ***)(param_1 + 0x92);
        FUN_005ec130(param_1 + 5,pppiVar1);
        pppiVar8 = pppiVar1;
        if ((int)*pppiVar1 <= (int)ppiVar12) {
          pppiVar8 = (int ***)&stack0xffffffb0;
        }
        piVar6 = param_1 + 0x93;
        *pppiVar1 = *pppiVar8;
        piVar4 = piVar6;
        if (iVar13 <= *piVar6) {
          piVar4 = (int *)&stack0xffffffb4;
        }
        *piVar6 = *piVar4;
      }
      if (*(char *)((int)param_1 + 0x3ba) != '\0') {
        pppiVar1 = (int ***)(param_1 + 0xa6);
        FUN_005ec130(param_1 + 10,pppiVar1);
        pppiVar8 = pppiVar1;
        if ((int)*pppiVar1 <= (int)ppiVar12) {
          pppiVar8 = (int ***)&stack0xffffffb0;
        }
        piVar6 = param_1 + 0xa7;
        *pppiVar1 = *pppiVar8;
        piVar4 = piVar6;
        if (iVar13 <= *piVar6) {
          piVar4 = (int *)&stack0xffffffb4;
        }
        *piVar6 = *piVar4;
      }
      if (*(char *)((int)param_1 + 0x3bb) != '\0') {
        pppiVar1 = (int ***)(param_1 + 0xb0);
        FUN_005ec130(param_1 + 0xf,pppiVar1);
        pppiVar8 = pppiVar1;
        if ((int)*pppiVar1 <= (int)ppiVar12) {
          pppiVar8 = (int ***)&stack0xffffffb0;
        }
        piVar6 = param_1 + 0xb1;
        *pppiVar1 = *pppiVar8;
        piVar4 = piVar6;
        if (iVar13 <= *piVar6) {
          piVar4 = (int *)&stack0xffffffb4;
        }
        *piVar6 = *piVar4;
      }
      if (*(char *)(param_1 + 0xef) != '\0') {
        pppiVar1 = (int ***)(param_1 + 0xba);
        FUN_005ec130(param_1 + 0x14,pppiVar1);
        pppiVar8 = pppiVar1;
        if ((int)*pppiVar1 <= (int)ppiVar12) {
          pppiVar8 = (int ***)&stack0xffffffb0;
        }
        piVar6 = param_1 + 0xbb;
        *pppiVar1 = *pppiVar8;
        piVar4 = piVar6;
        if (iVar13 <= *piVar6) {
          piVar4 = (int *)&stack0xffffffb4;
        }
        *piVar6 = *piVar4;
      }
      if (*(char *)((int)param_1 + 0x3bd) != '\0') {
        pppiVar1 = (int ***)(param_1 + 0xc4);
        FUN_005ec130(param_1 + 0x19,pppiVar1);
        pppiVar8 = pppiVar1;
        if ((int)*pppiVar1 <= (int)ppiVar12) {
          pppiVar8 = (int ***)&stack0xffffffb0;
        }
        piVar6 = param_1 + 0xc5;
        *pppiVar1 = *pppiVar8;
        piVar4 = piVar6;
        if (iVar13 <= *piVar6) {
          piVar4 = (int *)&stack0xffffffb4;
        }
        *piVar6 = *piVar4;
      }
      if (*(char *)((int)param_1 + 0x3be) != '\0') {
        pppiVar1 = (int ***)(param_1 + 0xce);
        FUN_005ec130(param_1 + 0x1e,pppiVar1);
        pppiVar8 = pppiVar1;
        if ((int)*pppiVar1 <= (int)ppiVar12) {
          pppiVar8 = (int ***)&stack0xffffffb0;
        }
        piVar6 = param_1 + 0xcf;
        *pppiVar1 = *pppiVar8;
        piVar4 = piVar6;
        if (iVar13 <= *piVar6) {
          piVar4 = (int *)&stack0xffffffb4;
        }
        *piVar6 = *piVar4;
      }
      if (*(char *)((int)param_1 + 0x3bf) != '\0') {
        pppiVar1 = (int ***)(param_1 + 0xd8);
        FUN_005ec130(param_1 + 0x23,pppiVar1);
        pppiVar8 = pppiVar1;
        if ((int)*pppiVar1 <= (int)ppiVar12) {
          pppiVar8 = (int ***)&stack0xffffffb0;
        }
        piVar6 = param_1 + 0xd9;
        *pppiVar1 = *pppiVar8;
        piVar4 = piVar6;
        if (iVar13 <= *piVar6) {
          piVar4 = (int *)&stack0xffffffb4;
        }
        *piVar6 = *piVar4;
      }
      FUN_005eba70(unaff_EDI,(undefined4 *)0x46a3e66);
      FUN_005eba70(unaff_EDI,(undefined4 *)0x46a3e56);
      FUN_005eba70(unaff_EDI,(undefined4 *)0x46a4abf);
      FUN_005eba70(unaff_EDI,(undefined4 *)0x46a3e75);
      FUN_005eba70(unaff_EDI,(undefined4 *)0x46a3e84);
      FUN_005eba70(unaff_EDI,(undefined4 *)0x5529c6a);
      FUN_005eba70(unaff_EDI,(undefined4 *)0x5529c6b);
      piStack_20 = (int *)0x0;
      piStack_1c = (int *)0x0;
      uStack_18 = 0;
      FUN_005ebe90(unaff_EDI,0x3028839);
      piVar4 = piStack_1c;
      piVar6 = piStack_20;
      FUN_005e9f10(param_1 + 0xe2,piStack_20,piStack_1c);
      FUN_005ebe90(unaff_EDI,0x3028846);
      if (*(char *)(param_1 + 0xee) == '\0') {
        FUN_005eb440((int)(param_1 + 0x9c),unaff_EDI,(int *)0x46a3e6a,(int *)0x46a3e6d,
                     (int *)0x46a3e71,param_1 + 0x28,0x5f848353);
      }
      if (*(char *)((int)param_1 + 0x3b9) == '\0') {
        FUN_005eb440((int)(param_1 + 0x92),unaff_EDI,(int *)0x4691528,(int *)0x469152e,
                     (int *)0x4691532,param_1 + 0x37,0x21055651);
      }
      if (*(char *)(param_1 + 0xef) == '\0') {
        FUN_005eb440((int)(param_1 + 0xba),unaff_EDI,(int *)0x46a3e78,(int *)0x46a3e7d,
                     (int *)0x46a3e80,param_1 + 0x46,-0x1bb515cd);
      }
      if (*(char *)((int)param_1 + 0x3bd) == '\0') {
        FUN_005eb440((int)(param_1 + 0xc4),unaff_EDI,(int *)0x46a3e86,(int *)0x46a3e8b,
                     (int *)0x46a3e8e,param_1 + 0x55,-0x1835d270);
      }
      if (*(char *)((int)param_1 + 0x3bb) == '\0') {
        FUN_005eb440((int)(param_1 + 0xb0),unaff_EDI,(int *)0x46a4ab3,(int *)0x46a4ab7,
                     (int *)0x46a4abb,param_1 + 100,-0x615cfce6);
      }
      if (*(char *)((int)param_1 + 0x3be) == '\0') {
        FUN_005eb440((int)(param_1 + 0xce),unaff_EDI,(int *)0x5529f2c,(int *)0x5529f2d,
                     (int *)0x5529f2e,param_1 + 0x73,0x78bddf27);
      }
      if (*(char *)((int)param_1 + 0x3bf) == '\0') {
        FUN_005eb440((int)(param_1 + 0xd8),unaff_EDI,(int *)0x5529f3c,(int *)0x5529f3d,
                     (int *)0x5529f3e,param_1 + 0x82,-0x38ef4917);
      }
      FUN_0084aad0(piVar6,piVar4);
      if ((piVar6 != (int *)0x0) && (piVar6[-1] != 0)) {
        FUN_00f47380((int)piVar6);
      }
    }
    if ((2 < (int)((int)puStack_28 - (int)puStack_30 & 0xfffffffeU)) &&
       (puStack_30 != (undefined *)0x0)) {
      FUN_00f47380((int)puStack_30);
    }
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
  }
  return;
}
#undef local_48
#undef puStack_44
#undef puStack_40
#undef puStack_3c
#undef auStack_38
#undef puStack_30
#undef puStack_2c
#undef puStack_28
#undef piStack_20
#undef piStack_1c
#undef uStack_18

// FUN_005ecf80 @ 0x005ecf80 (SporeApp(V2).c:246121)
#undef DAT_015f0a1c
#define DAT_015f0a1c (*(undefined4 *)GIMG(0x15f0a1c))
int * FUN_005ecf80(void *this, int *param_1, int param_2)
{
  short *psVar1;
  int *piVar2;
  char cVar3;
  
  psVar1 = DAT_015f0a1c;
  if (param_2 < 0x7e1310b) {
    if (param_2 != 0x7e1310a) {
      if (param_2 < 0x3dee115) {
        if (param_2 == 0x3dee114) {
          if (*(char *)((int)this + 0x244) == '\0') {
            FUN_005ebb00(this,param_1,(int *)((int)this + 0x8c),'\0');
            return param_1;
          }
          if (*(char *)((int)this + 0x3bf) != '\0') {
            FUN_005ec370(this,param_1,(int *)((int)this + 0x360),(void *)((int)this + 0x388),
                         (int *)((int)this + 0x3a4),(int *)((int)this + 0x8c),'\0');
            return param_1;
          }
          FUN_005eb540(this,param_1,(int)this + 0x360,(int *)((int)this + 0x208),
                       (void *)((int)this + 0x388),(int *)((int)this + 0x3a4),
                       (int *)((int)this + 0x8c),'\0');
          return param_1;
        }
        if (param_2 == -0x45e02a54) {
          if (*(char *)((int)this + 0x244) == '\0') {
            FUN_005ebb00(this,param_1,(int *)((int)this + 0x78),'\0');
            return param_1;
          }
          if (*(char *)((int)this + 0x3be) != '\0') {
            FUN_005ec370(this,param_1,(int *)((int)this + 0x338),(void *)((int)this + 0x388),
                         (int *)((int)this + 0x3a4),(int *)((int)this + 0x78),'\0');
            return param_1;
          }
          FUN_005eb540(this,param_1,(int)this + 0x338,(int *)((int)this + 0x1cc),
                       (void *)((int)this + 0x388),(int *)((int)this + 0x3a4),
                       (int *)((int)this + 0x78),'\0');
          return param_1;
        }
        if (param_2 == -0x214d26bd) {
          cVar3 = '\0';
          piVar2 = (int *)((int)this + 0x28);
          if (*(char *)((int)this + 0x244) != '\0') {
            FUN_005ec370(this,param_1,(int *)((int)this + 0x298),(void *)((int)this + 0x388),
                         (undefined4 *)((int)this + 0x3a4),(int *)((int)this + 0x28),'\0');
            return param_1;
          }
          goto LAB_005ed30e;
        }
      }
      else if (param_2 == 0x55ea490) {
        if (*(char *)((int)this + 0x244) == '\0') {
          FUN_005ebb00(this,param_1,(int *)((int)this + 0x50),'\0');
          return param_1;
        }
        if (*(char *)((int)this + 0x3bc) != '\0') {
          FUN_005ec370(this,param_1,(int *)((int)this + 0x2e8),(void *)((int)this + 0x388),
                       (int *)((int)this + 0x3a4),(int *)((int)this + 0x50),'\0');
          return param_1;
        }
        FUN_005eb540(this,param_1,(int)this + 0x2e8,(int *)((int)this + 0x118),
                     (void *)((int)this + 0x388),(int *)((int)this + 0x3a4),
                     (int *)((int)this + 0x50),'\0');
        return param_1;
      }
LAB_005ed1ba: ;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      FUN_00579a90(param_1,psVar1);
      return param_1;
    }
    cVar3 = '\x01';
    piVar2 = this;
    if (*(char *)((int)this + 0x244) != '\0') {
      if (*(char *)((int)this + 0x3b8) != '\0') {
        FUN_005ec370(this,param_1,(int *)((int)this + 0x270),(void *)((int)this + 0x388),
                     (undefined4 *)((int)this + 0x3a4),this,'\x01');
        return param_1;
      }
      FUN_005eb540(this,param_1,(int)this + 0x270,(int *)((int)this + 0xa0),
                   (void *)((int)this + 0x388),(int *)((int)this + 0x3a4),this,'\x01');
      return param_1;
    }
  }
  else {
    if (param_2 != 0x51aa76bb) {
      if (param_2 == 0x58f4c251) {
        if (*(char *)((int)this + 0x244) == '\0') {
          FUN_005ebb00(this,param_1,(int *)((int)this + 100),'\0');
          return param_1;
        }
        if (*(char *)((int)this + 0x3bd) != '\0') {
          FUN_005ec370(this,param_1,(int *)((int)this + 0x310),(void *)((int)this + 0x388),
                       (int *)((int)this + 0x3a4),(int *)((int)this + 100),'\0');
          return param_1;
        }
        FUN_005eb540(this,param_1,(int)this + 0x310,(int *)((int)this + 0x154),
                     (void *)((int)this + 0x388),(int *)((int)this + 0x3a4),(int *)((int)this + 100)
                     ,'\0');
        return param_1;
      }
      if (param_2 == 0x7cab064c) {
        if (*(char *)((int)this + 0x244) == '\0') {
          FUN_005ebb00(this,param_1,(int *)((int)this + 0x14),'\x01');
          return param_1;
        }
        if (*(char *)((int)this + 0x3b9) != '\0') {
          FUN_005ec370(this,param_1,(int *)((int)this + 0x248),(void *)((int)this + 0x388),
                       (int *)((int)this + 0x3a4),(int *)((int)this + 0x14),'\x01');
          return param_1;
        }
        FUN_005eb540(this,param_1,(int)this + 0x248,(int *)((int)this + 0xdc),
                     (void *)((int)this + 0x388),(int *)((int)this + 0x3a4),
                     (int *)((int)this + 0x14),'\x01');
        return param_1;
      }
      goto LAB_005ed1ba;
    }
    cVar3 = '\0';
    if (*(char *)((int)this + 0x244) != '\0') {
      if (*(char *)((int)this + 0x3bb) != '\0') {
        FUN_005ec370(this,param_1,(int *)((int)this + 0x2c0),(void *)((int)this + 0x388),
                     (int *)((int)this + 0x3a4),(int *)((int)this + 0x3c),'\0');
        return param_1;
      }
      FUN_005eb540(this,param_1,(int)this + 0x2c0,(int *)((int)this + 400),
                   (void *)((int)this + 0x388),(int *)((int)this + 0x3a4),(int *)((int)this + 0x3c),
                   '\0');
      return param_1;
    }
    piVar2 = (int *)((int)this + 0x3c);
  }
LAB_005ed30e: ;
  FUN_005ebb00(this,param_1,piVar2,cVar3);
  return param_1;
}
#undef DAT_015f0a1c
#define DAT_015f0a1c (*(undefined * *)GIMG(0x15f0a1c))
