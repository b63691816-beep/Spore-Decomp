/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005a1920 @ 0x005a1920 (SporeApp(V2).c:203186) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_005a1920_ghidra(void *this, int *param_1, int param_2_, undefined4 *param_3)
{
  GHIDRA_FRAME(0x6d0);
  char param_2 = (char)param_2_;
  extern uint LAB_005a1d73();
  void *this_00;
  char cVar1;
  int *piVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int unaff_EBX;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint unaff_ESI;
  float fVar8;
  undefined4 unaff_EDI;
  int iVar9;
  undefined2 in_FPUControlWord;
  undefined4 uVar10;
#define fStack_6d0 GHIDRA_FVAR(float, 0x6d0)
#define local_6cc GHIDRA_FVAR(float, 0x6cc)
#define local_6c8 GHIDRA_FVAR(float, 0x6c8)
#define local_6c4 GHIDRA_FVAR(float, 0x6c4)
#define fStack_6c0 GHIDRA_FVAR(float, 0x6c0)
#define fStack_6bc GHIDRA_FVAR(float, 0x6bc)
#define local_6b8 GHIDRA_FVAR(int *, 0x6b8)
#define local_6b4 GHIDRA_FVAR(int *, 0x6b4)
#define local_6b0 GHIDRA_FVAR(int *, 0x6b0)
#define local_6ac GHIDRA_FVAR(int *, 0x6ac)
#define lStack_69c GHIDRA_FVAR(longlong, 0x69c)
#define puStack_694 GHIDRA_FVAR(undefined *, 0x694)
#define puStack_690 GHIDRA_FVAR(undefined *, 0x690)
#define puStack_68c GHIDRA_FVAR(undefined2 *, 0x68c)
#define uStack_684 GHIDRA_FVAR(undefined4, 0x684)
#define fStack_680 GHIDRA_FVAR(float, 0x680)
#define fStack_67c GHIDRA_FVAR(float, 0x67c)
#define fStack_678 GHIDRA_FVAR(float, 0x678)
#define fStack_674 GHIDRA_FVAR(float, 0x674)
#define fStack_670 GHIDRA_FVAR(float, 0x670)
#define fStack_66c GHIDRA_FVAR(float, 0x66c)
#define fStack_668 GHIDRA_FVAR(float, 0x668)
#define fStack_664 GHIDRA_FVAR(float, 0x664)
#define aiStack_65c GHIDRA_FARR(int, [6], 0x65c)
#define iStack_644 GHIDRA_FVAR(int, 0x644)
#define piStack_63c GHIDRA_FVAR(int *, 0x63c)
#define local_638 GHIDRA_FVAR(int *, 0x638)
#define local_634 GHIDRA_FVAR(int *, 0x634)
#define local_620 GHIDRA_FARR(int, [392], 0x620)
  
  local_638 = local_620;
  local_634 = local_638;
  FUN_0059fc60(&local_638,(undefined4 *)((int)this + 0xc));
  if ((*(char *)((int)this + 0x60) != '\0') && (*(char *)((int)this + 0x58) != '\0')) {
    iVar5 = ((int)local_634 - (int)local_638) / 0xc4 + -1;
    if (-1 < iVar5) {
      iVar9 = iVar5 * 0xc4;
      do {
        this_00 = (void *)(iVar9 + (int)local_638);
        piVar2 = (int *)FUN_00e39fb0((void *)((int)this + 0x38),(int *)&local_6b0,
                                     (int *)((int)this_00 + 0x24));
        if (*piVar2 == (int)this + 0x3c) {
          FUN_0059f0e0(this_00,(int)(local_634 + -0x31));
          local_634 = local_634 + -0x31;
          (**(code **)(*local_634 + 8))((void *)(local_634), 0);
        }
        iVar5 = iVar5 + -1;
        iVar9 = iVar9 + -0xc4;
      } while (-1 < iVar5);
    }
    FUN_0059f7c0((int *)&local_638,(void *)((int)this + 0x38));
  }
  piVar2 = (int *)(((int)local_634 - (int)local_638) / 0xc4);
  *param_3 = piVar2;
  if (piVar2 <= *(int **)((int)this + 100)) {
    *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x68);
    FUN_005a0510(this,param_1,param_2);
    FUN_0059eec0((int *)&local_638);
    return;
  }
  local_6ac = (int *)((int)this + 0x18);
  piVar6 = (int *)((int)this + 0x24);
  *local_6ac = *(int *)((int)this + 0x6c);
  local_6c4 = 0.0;
  local_6c8 = 0.0;
  local_6b4 = piVar6;
  FUN_0059f4a0(piVar6,*piVar6,*(int *)((int)this + 0x28));
  FUN_0059f950(piVar6,(uint)piVar2);
  if (piVar2 != (int *)0x0) {
    iVar5 = 0;
    local_6cc = 0.0;
    local_6b8 = piVar2;
    do {
      cSPUILayout_Init((void *)(*piVar6 + (int)local_6cc),local_6ac,'\0',0x5b598fa);
      piVar2 = cSPUILayout_FindWindowByID((void *)(*piVar6 + (int)local_6cc),0x4c01bd5,'\x01');
      local_6b0 = piVar2;
      FUN_008121b0((void *)(*piVar6 + (int)local_6cc),param_1,'\x01',0x5b598fa);
      pfVar3 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      fStack_680 = *pfVar3;
      fStack_67c = pfVar3[1];
      fStack_678 = pfVar3[2];
      fStack_674 = pfVar3[3];
      fStack_6bc = fStack_678 - fStack_680;
      uVar10 = 0x668b0a0;
      fStack_6d0 = 0.0;
      cVar1 = (**(code **)(**(int **)(iVar5 + 0xc0 + (int)local_638) + 0x1c))((void *)(*(int *)(iVar5 + 0xc0 + (int)local_638)));
      if (cVar1 == '\0') {
        if (*(int *)(iVar5 + 0x90 + (int)piStack_63c) != 0) {
          fVar8 = *(float *)(iVar5 + 0x90 + (int)piStack_63c);
          goto LAB_005a1bf2;
        }
      }
      else {
        local_6c4 = 0.0;
        FUN_006a12a0(*(int **)(iVar5 + 0xc0 + (int)piStack_63c),0x668b0a0,&local_6c4,uVar10,
                     unaff_EDI);
        fVar8 = local_6c4;
        if (local_6c4 == 0.0) {
          fVar8 = *(float *)(iVar5 + 0x90 + (int)piStack_63c);
        }
LAB_005a1bf2: ;
        unaff_EBX = FUN_00458de0((int)fVar8);
      }
      piVar2 = cSPUILayout_FindWindowByID((void *)(*piVar6 + (int)local_6cc),0x4c01bbe,'\x01');
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      fVar8 = local_6cc;
      if ((unaff_EBX != 0) && (piVar2 != (int *)0x0)) {
        piVar7 = (int *)0x0;
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
        if (*(int *)(iVar5 + 0xb4 + iStack_644) == 0) {
LAB_005a1d73: ;
          FUN_008068d0(piVar2,unaff_ESI,0);
        }
        else {
          cSPUILayout_cSPUILayout(aiStack_65c);
          cSPUILayout_Init(aiStack_65c,(int *)(iVar5 + 0xb4 + iStack_644),'\x01',0x5b598fa);
          piVar6 = cSPUILayout_FindWindowByID(aiStack_65c,-0x6fd2ce9d,'\x01');
          if (piVar6 != (int *)0x0) {
            (**(code **)*piVar6)((void *)(piVar6));
            piVar7 = piVar6;
          }
          FUN_00811fe0(aiStack_65c);
          if (piVar7 == (int *)0x0) goto LAB_005a1d73;
          (**(code **)(*piVar2 + 0xd8))((void *)(piVar2), piVar7);
          pfVar3 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
          local_6b0 = (int *)ghidra_f2p((pfVar3[2] - *pfVar3));
          local_6ac = (int *)ghidra_f2p((pfVar3[3] - pfVar3[1]));
          local_6b8 = (int *)0x0;
          local_6b4 = (int *)0x0;
          FUN_00806d10(piVar7,(float *)&local_6b8);
          piVar6 = (int *)(**(code **)(*piVar7 + 0xf0))((void *)(piVar7), 0x6283c92,0);
          if ((piVar6 != (int *)0x0) ||
             (piVar6 = (int *)(**(code **)(*piVar7 + 0xf0))((void *)(piVar7), 0x4976e19,0), piVar6 != (int *)0x0)) {
            (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 0x10,1);
            SetWindowIconImage(piVar6,unaff_ESI);
          }
        }
        puVar4 = (undefined4 *)(**(code **)(*(int *)(iVar5 + iStack_644) + 0x20))((void *)(iVar5 + iStack_644), &fStack_66c,0);
        FUN_00806de0(piVar2,(char)*puVar4);
        if ((2 < (int)(aiStack_65c[0] - (int)fStack_664 & 0xfffffffeU)) && (fStack_664 != 0.0)) {
          FUN_00f47380((int)fStack_664);
        }
        piVar6 = local_6b8;
        fVar8 = fStack_6d0;
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
          piVar6 = local_6b8;
        }
      }
      piVar7 = cSPUILayout_FindWindowByID((void *)(*piVar6 + (int)fVar8),0x4c01bca,'\x01');
      if (piVar7 != (int *)0x0) {
        if ((*(float *)(iVar5 + 0x18 + (int)piStack_63c) <= 0.0) ||
           (*(char *)(iVar5 + 0xe + (int)piStack_63c) == '\0')) {
          (**(code **)(*piVar7 + 0x80))((void *)(piVar7), &_Src_01667bac);
        }
        else {
          unaff_EBX = CONCAT22((short)((uint)unaff_EBX >> 0x10),in_FPUControlWord);
          puStack_694 = &_Src_01667bac;
          puStack_690 = &_Src_01667bac;
          puStack_68c = &DAT_01667bae;
          lStack_69c = (longlong)ROUND(*(float *)(iVar5 + 0x18 + (int)piStack_63c));
          FUN_0041e050(&puStack_694,&_Format_013f01bc);
          (**(code **)(*piVar7 + 0x80))((void *)(piVar7), puStack_694);
          piVar7 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0xf15f4bd);
          (**(code **)(*piVar7 + 0x1c))((void *)(piVar7), 0);
          if ((2 < (int)((int)puStack_68c - (int)puStack_694 & 0xfffffffeU)) &&
             (puStack_694 != (undefined *)0x0)) {
            FUN_00f47380((int)puStack_694);
          }
        }
      }
      local_6cc = fStack_6c0 + local_6cc;
      uStack_684 = 0;
      (**(code **)(*local_6b4 + 0x6c))((void *)(local_6b4), &uStack_684);
      local_6c4 = fStack_6bc + local_6c4;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      local_6cc = (float)((int)local_6cc + 0x18);
      iVar5 = iVar5 + 0xc4;
      local_6b8 = (int *)((int)local_6b8 + -1);
    } while (local_6b8 != (int *)0x0);
  }
  pfVar3 = (float *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
  if (0.0 < pfVar3[2] - *pfVar3) {
    local_6c8 = pfVar3[2] - *pfVar3;
  }
  pfVar3 = (float *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
  fStack_670 = *pfVar3;
  fStack_66c = pfVar3[1];
  fStack_668 = fStack_670 + local_6c8;
  fStack_664 = pfVar3[3];
  (**(code **)(*param_1 + 0x6c))((void *)(param_1), &fStack_670);
  piVar6 = local_638;
  for (piVar2 = piStack_63c; piVar2 < piVar6; piVar2 = piVar2 + 0x31) {
    (**(code **)(*piVar2 + 8))((void *)(piVar2), 0);
  }
  if ((piStack_63c != (int *)0x0) && (piStack_63c[-1] != 0)) {
    FUN_00f47380((int)piStack_63c);
  }
  return;
}
#undef fStack_6d0
#undef local_6cc
#undef local_6c8
#undef local_6c4
#undef fStack_6c0
#undef fStack_6bc
#undef local_6b8
#undef local_6b4
#undef local_6b0
#undef local_6ac
#undef lStack_69c
#undef puStack_694
#undef puStack_690
#undef puStack_68c
#undef uStack_684
#undef fStack_680
#undef fStack_67c
#undef fStack_678
#undef fStack_674
#undef fStack_670
#undef fStack_66c
#undef fStack_668
#undef fStack_664
#undef aiStack_65c
#undef iStack_644
#undef piStack_63c
#undef local_638
#undef local_634
#undef local_620

// FUN_00677700 @ 0x00677700 (SporeApp(V2).c:344107) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_00677700_ghidra(void *this, int param_1_, int *param_2)
{
  GHIDRA_FRAME(0x58);
  char param_1 = (char)param_1_;
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  short *psVar6;
  uint uVar7;
  int *piVar8;
  float *pfVar9;
  undefined1 unaff_BL;
  int iVar10;
  void *pvVar11;
  float unaff_EBP;
  int *unaff_ESI;
  int iVar12;
  float fVar13;
  int *unaff_retaddr;
  int iVar14;
#define local_58 GHIDRA_FVAR(void *, 0x58)
#define pvStack_54 GHIDRA_FVAR(void *, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define bStack_44 GHIDRA_FVAR(byte, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define aiStack_20 GHIDRA_FARR(int, [6], 0x20)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  *(int *)((int)this + 0x9c) = *param_2;
  if (*(int *)((int)this + 0x78) == 0) {
    return GHIDRA_UNKNOWN_RET;
  }
  local_58 = this;
  FUN_00828020(this,param_1);
  if (param_1 == '\0') {
    return GHIDRA_UNKNOWN_RET;
  }
  iVar2 = (**(code **)(**(int **)((int)this + 0x78) + 0x10))((void *)(*(int *)((int)this + 0x78)));
  if (iVar2 != 0) {
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x78) + 0x10))((void *)(*(int *)((int)this + 0x78)));
    (**(code **)(*piVar3 + 0xe8))((void *)(piVar3), *(undefined4 *)((int)this + 0x78));
  }
  piVar4 = (int *)PropertyManager();
  piVar8 = *(int **)((int)this + 0x80);
  piVar3 = (int *)((int)this + 0x80);
  if (piVar8 != (int *)0x0) {
    *piVar3 = 0;
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  iVar2 = param_2[2];
  iVar14 = *param_2;
  cVar1 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), iVar14,iVar2,piVar3);
  if (cVar1 != '\0') {
    FUN_006b5060(aiStack_20);
    if (*(undefined2 **)((int)this + 0x84) != *(undefined2 **)((int)this + 0x88)) {
      **(undefined2 **)((int)this + 0x84) = 0;
      *(undefined4 *)((int)this + 0x88) = *(undefined4 *)((int)this + 0x84);
    }
    uVar5 = FUN_006a1360((int *)*piVar3,0x54d95160,aiStack_20,iVar14,iVar2);
    if ((char)uVar5 != '\0') {
      psVar6 = (short *)SP_cString_c_str((int)aiStack_20);
      fStack_40 = 0.0;
      fStack_3c = 0.0;
      fStack_38 = 0.0;
      FUN_00579a90(&fStack_40,psVar6);
      FUN_005a74a0(&pvStack_54,&fStack_40);
      FUN_00828c30(this,0x6036c70,&pvStack_54,1,(int *)0x0);
      if ((bStack_44 & 4) != 0) {
        FUN_0093db80(&pvStack_54,'\0');
      }
      if ((2 < (int)((int)fStack_38 - (int)fStack_40 & 0xfffffffeU)) && (fStack_40 != 0.0)) {
        FUN_00f47380((int)fStack_40);
      }
      psVar6 = (short *)SP_cString_c_str((int)aiStack_20);
      FUN_005c3d90((undefined4 *)((int)this + 0x84),psVar6);
    }
    uVar7 = FUN_006a11b0((int *)*piVar3,0xd4f639cd,&fStack_30,iVar14,iVar2);
    if ((char)uVar7 != '\0') {
      uVar7 = FUN_00458a40(&fStack_30);
      piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),0x54f63a3e,'\x01');
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), uVar7);
      }
      piVar8 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),0x667d3f8,'\x01');
      piVar3 = piStack_4;
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 0x5c))((void *)(piVar8), uVar7);
        piVar3 = piStack_4;
      }
    }
    pvStack_54 = (void *)((int)this + 0xc);
    piVar8 = cSPUILayout_FindWindowByID(pvStack_54,0x603a678,'\x01');
    if (piVar8 != (int *)0x0) {
      fStack_40 = 0.0;
      fStack_3c = 0.0;
      fStack_38 = 0.0;
      uVar7 = FUN_006a1250((int *)*piVar3,0x54d95162,&fStack_40,iVar14,iVar2);
      if ((char)uVar7 != '\0') {
        FUN_00677530(this,piVar8,&fStack_40);
      }
    }
    piVar4 = (int *)*piVar3;
    piVar8 = (int *)((int)this + 0x94);
    *piVar8 = 0;
    uVar5 = FUN_006a12a0(piVar4,0x54d95164,piVar8,iVar14,iVar2);
    if ((char)uVar5 != '\0') {
      iVar12 = *piVar8;
      iVar10 = 0;
      if (iVar12 < -0x414ad734) {
        if (iVar12 == -0x414ad735) {
          iVar10 = 0x6133603;
        }
        else if (iVar12 == -0x5bd98cf5) {
          iVar10 = 0x6133600;
        }
        else if (iVar12 == -0x52a9f7f4) {
          iVar10 = 0x6133601;
        }
      }
      else if (iVar12 == -0x8e05cef) {
        iVar10 = 0x6133602;
      }
      else if (iVar12 == 0x2db6dad3) {
        iVar10 = 0x6133604;
      }
      iVar12 = 0x6133600;
      do {
        piVar3 = cSPUILayout_FindWindowByID(pvStack_54,iVar12,'\x01');
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,iVar12 == iVar10);
        }
        iVar12 = iVar12 + 1;
        piVar3 = piStack_4;
      } while (iVar12 < 0x6133605);
    }
    unaff_EBP = 0.0;
    local_58 = (void *)0x0;
    fStack_8 = 0.0;
    FUN_006a0ae0((int *)*piVar3,(int *)0x54d95163,(int)&fStack_8,&local_58,iVar14);
    pvVar11 = (void *)(4 - (int)fStack_8);
    iVar10 = 0;
    iVar12 = (int)pvVar11 * -0xc;
    pvStack_54 = pvVar11;
    do {
      unaff_BL = (int)pvVar11 <= iVar10;
      piVar3 = cSPUILayout_FindWindowByID(unaff_ESI + 3,iVar10 + 0x4c01bbe,'\x01');
      if (piVar3 != (int *)0x0) {
        pfVar9 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
        unaff_EBP = pfVar9[2] - *pfVar9;
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,unaff_BL);
      }
      if ((bool)unaff_BL) {
        piStack_4 = (int *)0x0;
        piVar4 = (int *)PropertyManager();
        piVar8 = piStack_4;
        if (piStack_4 != (int *)0x0) {
          piStack_4 = (int *)0x0;
          (**(code **)(*piVar8 + 4))((void *)(piVar8));
        }
        cVar1 = (**(code **)(*piVar4 + 0x2c))
                          ((void *)(piVar4), *(undefined4 *)((int)local_58 + iVar12),0x449505af,&piStack_4);
        if (cVar1 != '\0') {
          fStack_40 = 0.0;
          fStack_3c = 0.0;
          fStack_38 = 0.0;
          uVar7 = FUN_006a1250(piStack_4,0xd4d959e2,&fStack_40,iVar14,iVar2);
          if ((char)uVar7 != '\0') {
            FUN_00677530(unaff_ESI,piVar3,&fStack_40);
          }
          if (unaff_ESI[0x1f] != 0) {
            (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 0x10,0);
          }
        }
        pvVar11 = pvStack_54;
        if (piStack_4 != (int *)0x0) {
          (**(code **)(*piStack_4 + 4))((void *)(piStack_4));
          pvVar11 = pvStack_54;
        }
      }
      iVar10 = iVar10 + 1;
      iVar12 = iVar12 + 0xc;
    } while (iVar10 < 4);
    piVar3 = cSPUILayout_FindWindowByID(unaff_ESI + 3,0x54f63a3e,'\x01');
    if (fStack_8 == 1.4013e-45) {
      iVar2 = -0x2a8f121e;
  LAB_00677b5e: ;
      piVar8 = cSPUILayout_FindWindowByID(unaff_ESI + 3,iVar2,'\x01');
      if (((piVar8 != (int *)0x0) && (piVar3 != (int *)0x0)) && (0.0 < unaff_EBP)) {
        pfVar9 = (float *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
        fStack_40 = *pfVar9;
        fStack_3c = pfVar9[1];
        fStack_38 = pfVar9[2];
        fStack_34 = pfVar9[3];
        pfVar9 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
        fStack_50 = fStack_3c;
        fStack_48 = fStack_34;
        pvStack_54 = (void *)ghidra_f2p((((pfVar9[2] - *pfVar9) - (fStack_38 - fStack_40)) * 0.5 -
                             (float)(3 - (int)fStack_8) * unaff_EBP));
        fStack_4c = (fStack_38 - fStack_40) + ghidra_p2f((void *)(pvStack_54));
        (**(code **)(*piVar8 + 0x6c))((void *)(piVar8), &pvStack_54);
      }
    }
    else {
      if (fStack_8 == 2.8026e-45) {
        iVar2 = -0x2a8f121f;
        goto LAB_00677b5e;
      }
      if (fStack_8 == 4.2039e-45) {
        iVar2 = -0x2a8f1220;
        goto LAB_00677b5e;
      }
    }
    SP_cString_cString(aiStack_20);
    this = unaff_ESI;
  }
  if (((unaff_retaddr != (int *)0x0) && (*(int **)((int)this + 0x78) != (int *)0x0)) &&
     (iVar2 = (**(code **)(**(int **)((int)this + 0x78) + 0x10))((void *)(*(int *)((int)this + 0x78))), iVar2 != 0)) {
    if ((char)*(int *)((int)this + 0x98) != '\0') {
      FUN_00808b20(unaff_retaddr,*(int **)((int)this + 0x78),'\0');
      (**(code **)(*(int *)this + 0x20))((void *)(this));
      return GHIDRA_UNKNOWN_RET;
    }
    FUN_00808d20(&fStack_30,unaff_retaddr,'\0');
    pfVar9 = (float *)(**(code **)(**(int **)((int)this + 0x78) + 0x38))((void *)(*(int *)((int)this + 0x78)));
    fVar13 = (pfVar9[2] - *pfVar9) + 5.0;
    if (fStack_30 < fVar13) {
      piStack_4 = (int *)ghidra_f2p((fStack_28 + 5.0));
    }
    else {
      piStack_4 = (int *)ghidra_f2p((fStack_30 - fVar13));
    }
    fStack_8 = (fStack_2c + (fStack_24 - fStack_2c) * 0.5) - (pfVar9[3] - pfVar9[1]) * 0.5;
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x78) + 0x10))((void *)(*(int *)((int)this + 0x78)));
    (**(code **)(*piVar3 + 0xc4))((void *)(piVar3), &pvStack_54,piStack_4,fStack_8);
    (**(code **)(**(int **)((int)this + 0x78) + 0x70))((void *)(*(int *)((int)this + 0x78)), unaff_EBP,unaff_BL);
  }
  (**(code **)(*(int *)this + 0x20))((void *)(this));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_58
#undef pvStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef bStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef aiStack_20
#undef fStack_8
#undef piStack_4
