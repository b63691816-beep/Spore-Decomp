/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00802950 @ 0x00802950 (SporeApp(V2).c:616163) [frame, vcall_this]
void FUN_00802950(void *this, char *param_1, char *param_2)
{
  GHIDRA_FRAME(0x20);
  char cVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  uint *puVar5;
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define pcStack_c GHIDRA_FVAR(char *, 0xc)
#define puStack_4 GHIDRA_FVAR(uint *, 0x4)
  
  if (*(int *)((int)this + 0x28) != 0) {
    piVar2 = (int *)(**(code **)(*(int *)(*(int *)((int)this + 0x28) + 4) + 0x14))((void *)(*(int *)((int)this + 0x28) + 4));
    if (piVar2 != (int *)0x0) {
      uStack_14 = 0x10001;
      uStack_10 = 1;
      pcStack_c = param_1;
      do {
        cVar1 = *pcStack_c;
        pcStack_c = pcStack_c + 1;
      } while (cVar1 != '\0');
      pcStack_c = pcStack_c + (1 - (int)(param_1 + 1));
      pcVar3 = param_2;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      puStack_4 = FUN_004bfc40(*(void **)((int)this + 0x48),
                               (int)(pcVar3 + (int)(pcStack_c + (1 - (int)(param_2 + 1)))),4);
      puVar5 = puStack_4;
      do {
        cVar1 = *param_1;
        *(char *)puVar5 = cVar1;
        param_1 = param_1 + 1;
        puVar5 = (uint *)((int)puVar5 + 1);
      } while (cVar1 != '\0');
      pcVar3 = pcStack_c + (int)puStack_4;
      do {
        cVar1 = *param_2;
        *pcVar3 = cVar1;
        param_2 = param_2 + 1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      if (*(int *)((int)this + 0x28) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)((int)this + 0x28) + 4;
      }
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0,iVar4,auStack_1c);
    }
  }
  return;
}
#undef auStack_1c
#undef uStack_14
#undef uStack_10
#undef pcStack_c
#undef puStack_4

// FUN_00802cd0 @ 0x00802cd0 (SporeApp(V2).c:616363) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00802cd0_ghidra(void *param_1)
{
  undefined4 stack0xffffffd0;
  undefined4 stack0xffffffd8;
  int iVar1;
  undefined4 in_EAX;
  int *piVar2;
  int *piVar3;
  uint *this;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  
  if ((*(int *)((int)param_1 + 0x28) == 0) &&
     (in_EAX = cSPUILayout_Init_fb5740((void *)((int)param_1 + 0x10),L"DebugConsole",0x40464100,'\x01',
                            0x5b598f6), (char)in_EAX != '\0')) {
    piVar2 = FUN_00802890(param_1,0x14a4607);
    piVar3 = *(int **)((int)param_1 + 0x2c);
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x2c) = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    iVar1 = (int)param_1 + 4;
    (**(code **)(**(int **)((int)param_1 + 0x2c) + 0x104))((void *)(*(int *)((int)param_1 + 0x2c)));
    piVar3 = (int *)FUN_009512c0();
    this = FUN_009512d0(0x870,4,"UI/DebugConsole",piVar3);
    if (this == (uint *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = FUN_0096b0b0(this,1);
    }
    piVar2 = *(int **)((int)param_1 + 0x28);
    if (piVar3 != piVar2) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)((int)param_1 + 0x28) = piVar3;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (*(int *)((int)param_1 + 0x28) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)((int)param_1 + 0x28) + 4;
    }
    (**(code **)(**(int **)((int)param_1 + 0x2c) + 0xd8))((void *)(*(int *)((int)param_1 + 0x2c)));
    (**(code **)(**(int **)((int)param_1 + 0x2c) + 0x38))((void *)(*(int *)((int)param_1 + 0x2c)));
    (**(code **)(**(int **)((int)param_1 + 0x2c) + 0x38))((void *)(*(int *)((int)param_1 + 0x2c)));
    (**(code **)(*(int *)(*(int *)((int)param_1 + 0x28) + 4) + 0x60))((void *)(*(int *)((int)param_1 + 0x28) + 4));
    (**(code **)(*(int *)(*(int *)((int)param_1 + 0x28) + 4) + 0x104))((void *)(*(int *)((int)param_1 + 0x28) + 4), iVar1);
    (**(code **)(*(int *)(*(int *)((int)param_1 + 0x28) + 4) + 0xcc))((void *)(*(int *)((int)param_1 + 0x28) + 4), &stack0xffffffd8);
    piVar3 = (int *)(**(code **)(*(int *)(*(int *)((int)param_1 + 0x28) + 4) + 0xd0))
                              ((void *)(*(int *)((int)param_1 + 0x28) + 4), &stack0xffffffd8);
    if (iVar4 != *piVar3) {
      do {
        piVar3 = (int *)(iVar4 + -4);
        iVar5 = (**(code **)(*(int *)(iVar4 + -4) + 0xc))((void *)(iVar4 + -4), 0x2ef0c885);
        if (iVar5 != 0) {
          (**(code **)(*piVar3 + 0x50))((void *)(piVar3), &DAT_014a460a);
          (**(code **)(*piVar3 + 0x104))((void *)(piVar3), iVar1);
          break;
        }
        piVar3 = (int *)(**(code **)(*(int *)(*(int *)((int)param_1 + 0x28) + 4) + 0xd0))
                                  ((void *)(*(int *)((int)param_1 + 0x28) + 4), &stack0xffffffd0);
      } while (iVar4 != *piVar3);
    }
    piVar3 = cSPUILayout_FindWindowByID((void *)((int)param_1 + 0x10),0x14a4606,'\x01');
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      puVar6 = (undefined *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
      if (puVar6 != &DAT_014a4606) {
        piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), &DAT_014a4606,1);
      }
    }
    (**(code **)(*piVar3 + 0x60))((void *)(piVar3), &stack0xffffffd8);
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), iVar1);
    piVar3 = cSPUILayout_FindWindowByID((void *)((int)param_1 + 0x10),0x14a4606,'\x01');
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      puVar6 = (undefined *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
      if (puVar6 != &DAT_014a4608) {
        piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), &DAT_014a4608,1);
      }
    }
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), iVar1);
    in_EAX = FUN_00802b80((int)param_1);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00803140 @ 0x00803140 (SporeApp(V2).c:616516) [ci_lift, vcall_unknown_this]
void FUN_00803140_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[0x12];
  *param_1 = &PTR_FUN_01417604;
  param_1[1] = &PTR_LAB_014175e8;
  param_1[2] = &PTR_LAB_014175d8;
  if (piVar1 != (int *)0x0) {
    if ((*piVar1 != 0) && ((*(uint *)(*piVar1 + 0x10) & 0x40000000) != 0)) {
      FUN_004bca10(piVar1);
    }
    *piVar1 = 0;
    FUN_00f47380((int)piVar1);
  }
  FUN_00f47380(param_1[0x13]);
  FUN_0084aad0((int *)param_1[0xc],(int *)param_1[0xd]);
  iVar2 = param_1[0xc];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  FUN_00811fe0(param_1 + 4);
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00803220 @ 0x00803220 (SporeApp(V2).c:616566) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00803220_ghidra(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x50);
  undefined4 stack0xffffff98;
  undefined4 stack0xffffffb0;
  float fVar1;
  float fVar2;
  undefined *puVar3;
  int *piVar4;
  LPCWSTR pWVar5;
  int *piVar6;
  short *psVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  float *pfVar11;
  int iVar12;
  bool bVar13;
  uint uVar14;
#define aiStack_4c GHIDRA_FARR(int, [2], 0x4c)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define auStack_38 GHIDRA_FARR(undefined1, [8], 0x38)
#define pcStack_30 GHIDRA_FVAR(char *, 0x30)
#define pcStack_2c GHIDRA_FVAR(char *, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define aiStack_20 GHIDRA_FARR(int, [8], 0x20)
  
  puVar3 = (undefined *)(**(code **)(*param_1 + 0x1c))((void *)(param_1));
  if (puVar3 != &DAT_014a4608) {
    puVar3 = (undefined *)(**(code **)(*param_1 + 0x1c))((void *)(param_1));
    if (((puVar3 == &DAT_014a4609) ||
        (puVar3 = (undefined *)(**(code **)(*param_1 + 0x1c))((void *)(param_1)), puVar3 == &DAT_014a4607)) ||
       (puVar3 = (undefined *)(**(code **)(*param_1 + 0x1c))((void *)(param_1)), puVar3 == &DAT_014a460a)) {
      puVar3 = (undefined *)0x0;
      switch(param_1[2]) {
      case 6: ;
      case 7: ;
      case 8: ;
        puVar3 = (undefined *)(**(code **)(*param_1 + 0x1c))((void *)(param_1));
        if (puVar3 != &DAT_014a460a) {
          iVar9 = param_1[3];
          aiStack_4c[0] = param_1[4];
          piVar4 = param_1;
          piVar6 = aiStack_20;
          for (iVar12 = 7; iVar12 != 0; iVar12 = iVar12 + -1) {
            *piVar6 = *piVar4;
            piVar4 = piVar4 + 1;
            piVar6 = piVar6 + 1;
          }
          piVar4 = (int *)WindowManager();
          piVar4 = (int *)(**(code **)(*piVar4 + 4))((void *)(piVar4));
          (**(code **)(*param_1 + 0xc0))((void *)(param_1), &stack0xffffff98,iVar9,aiStack_4c[0]);
          puVar10 = (undefined4 *)(**(code **)(*piVar4 + 0xc4))((void *)(piVar4), aiStack_4c);
          pcStack_2c = (char *)*puVar10;
          fStack_28 = (float)puVar10[1];
          piVar6 = (int *)WindowManager();
          puVar3 = (undefined *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6), 0,piVar4,auStack_38,0);
        }
        if (param_1[2] == 6) {
          piVar4 = FUN_00802890((void *)((int)this + -4),0x14a4608);
          puVar3 = (undefined *)0x0;
          if (piVar4 != (int *)0x0) {
            piVar4 = (int *)WindowManager();
            uVar14 = (**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
            return uVar14 & 0xffffff00;
          }
        }
        break;
      case 9: ;
        piVar4 = (int *)(**(code **)(*(int *)(*(int *)((int)this + 0x24) + 4) + 0x14))((void *)(*(int *)((int)this + 0x24) + 4));
        uVar14 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 0);
        return uVar14 & 0xffffff00;
      case 0x10: ;
        puVar3 = (undefined *)(**(code **)(*param_1 + 0x1c))((void *)(param_1));
        if ((puVar3 == &DAT_014a4607) && (*(int *)((int)this + 0x24) != 0)) {
          iVar9 = (**(code **)(*param_1 + 0x38))((void *)(param_1));
          fVar1 = *(float *)(iVar9 + 0xc);
          fVar2 = *(float *)(iVar9 + 4);
          pfVar11 = (float *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
          fStack_28 = pfVar11[2] - *pfVar11;
          pcStack_30 = (char *)0x0;
          pcStack_2c = (char *)0x0;
          fStack_24 = fVar1 - fVar2;
          puVar3 = (undefined *)(**(code **)(*(int *)(*(int *)((int)this + 0x24) + 4) + 0x60))((void *)(*(int *)((int)this + 0x24) + 4));
        }
      }
      goto switchD_00803536_caseD_a;
    }
    puVar3 = (undefined *)param_1[2];
    if (puVar3 == (undefined *)0x10001) {
      iVar9 = param_1[3];
      if (iVar9 == 0) {
        FUN_0096a860(*(void **)((int)this + 0x24),(short *)param_1[6],param_1[4] + param_1[6]);
        uVar8 = FUN_004bcab0(*(void **)((int)this + 0x44),param_1[6]);
        return CONCAT31((int3)((uint)uVar8 >> 8),1);
      }
      if (iVar9 == 1) {
        FUN_0096a9b0(*(void **)((int)this + 0x24),(LPCWSTR)param_1[6],param_1[4] + param_1[6]);
        uVar8 = FUN_004bcab0(*(void **)((int)this + 0x44),param_1[6]);
        return CONCAT31((int3)((uint)uVar8 >> 8),1);
      }
      iVar9 = iVar9 + -2;
      if (iVar9 == 0) {
        uVar8 = FUN_0096ab30(*(void **)((int)this + 0x24));
        return CONCAT31((int3)((uint)uVar8 >> 8),1);
      }
      goto LAB_008033b6;
    }
    bVar13 = puVar3 == (undefined *)0x287259f6;
LAB_00803500: ;
    if (bVar13) {
      uVar14 = FUN_00802a30((void *)((int)this + -4),0);
      return uVar14 & 0xffffff00;
    }
switchD_00803536_caseD_a: ;
    return (uint)puVar3 & 0xffffff00;
  }
  puVar3 = &DAT_014a4608;
  if (*(int *)(param_2 + 8) != 1) goto switchD_00803536_caseD_a;
  piVar4 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1));
  puVar3 = (undefined *)0x0;
  if (piVar4 == (int *)0x0) goto switchD_00803536_caseD_a;
  puVar3 = *(undefined **)(param_2 + 0x10);
  if (puVar3 == (undefined *)0xd) {
    uVar8 = 0;
    if (*(int *)(param_2 + 0x14) == 0) {
      uVar14 = 0xffffffff;
      pWVar5 = (LPCWSTR)(**(code **)(*piVar4 + 0x54))((void *)(piVar4));
      EA_ConvertToString8(&iStack_40,pWVar5,uVar14);
      if (iStack_3c == iStack_40) {
        FUN_00802a30((void *)((int)this + -4),0);
      }
      else {
        FUN_0057cb10(&pcStack_30,&iStack_40);
        FUN_0068cd40(&pcStack_30,0,"> ");
        FUN_00802950((void *)((int)this + -4),pcStack_30,"Info");
        piVar6 = (int *)FUN_0067de20();
        (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
        psVar7 = (short *)(**(code **)(*piVar4 + 0x54))((void *)(piVar4));
        FUN_0041df50(&stack0xffffffb0,psVar7);
        FUN_00553f10((int *)((int)this + 0x2c),(int *)&stack0xffffffb0);
        FUN_00933960((int *)&stack0xffffffb0);
        *(int *)((int)this + 0x40) =
             (*(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 4) + -1;
        FUN_00530670((int *)&pcStack_30);
      }
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4));
      uVar8 = FUN_00530670(&iStack_44);
    }
    return CONCAT31((int3)((uint)uVar8 >> 8),1);
  }
  if (puVar3 != (undefined *)0x26) {
    if (puVar3 != (undefined *)0x28) {
      if (puVar3 != (undefined *)0x1b) goto switchD_00803536_caseD_a;
      bVar13 = *(int *)(param_2 + 0x14) == 0;
      goto LAB_00803500;
    }
    puVar3 = *(undefined **)((int)this + 0x2c);
    if ((puVar3 == *(undefined **)((int)this + 0x30)) ||
       ((*(int *)((int)this + 0x30) - (int)puVar3 >> 4) - 1U < *(uint *)((int)this + 0x40)))
    goto switchD_00803536_caseD_a;
    psVar7 = (short *)(**(code **)(*piVar4 + 0x54))((void *)(piVar4));
    FUN_0041df50(&pcStack_30,psVar7);
    if (pcStack_30 != pcStack_2c) {
      if (*(uint *)((int)this + 0x40) <
          (*(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 4) - 1U) {
        iVar9 = *(uint *)((int)this + 0x40) + 1;
        goto LAB_00803395;
      }
      goto LAB_008033ad;
    }
    goto LAB_00803398;
  }
  puVar3 = *(undefined **)((int)this + 0x2c);
  if (puVar3 == *(undefined **)((int)this + 0x30)) goto switchD_00803536_caseD_a;
  psVar7 = (short *)(**(code **)(*piVar4 + 0x54))((void *)(piVar4));
  FUN_0041df50(&pcStack_30,psVar7);
  if (pcStack_30 == pcStack_2c) {
LAB_00803398: ;
    (**(code **)(*piVar4 + 0x60))((void *)(piVar4));
  }
  else if (*(int *)((int)this + 0x40) != 0) {
    iVar9 = *(int *)((int)this + 0x40) + -1;
LAB_00803395: ;
    *(int *)((int)this + 0x40) = iVar9;
    goto LAB_00803398;
  }
LAB_008033ad: ;
  iVar9 = FUN_00933960((int *)&pcStack_30);
LAB_008033b6: ;
  return CONCAT31((int3)((uint)iVar9 >> 8),1);
}
#undef aiStack_4c
#undef iStack_44
#undef iStack_40
#undef iStack_3c
#undef auStack_38
#undef pcStack_30
#undef pcStack_2c
#undef fStack_28
#undef fStack_24
#undef aiStack_20

// FUN_008320d0 @ 0x008320d0 (SporeApp(V2).c:650937) [ci_lift, unknown_ret]
undefined4 FUN_008320d0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  puVar1 = param_1 + 4;
  *param_1 = &PTR_FUN_0141a830;
  param_1[1] = &PTR_LAB_0141a82c;
  param_1[3] = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x86421357;
    *(undefined4 *)(param_1[3] + 4) = 0x1f0;
    iVar2 = param_1[3];
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0x10) = 8;
    *(int *)(iVar2 + 0x18) = *(int *)(param_1[3] + 4) + -8;
    *(int *)(iVar2 + 0x1c) = iVar2 + 0x10;
    *(int *)(param_1[3] + 8) = *(int *)(param_1[3] + 4) + -8;
    *(int **)(param_1[3] + 0xc) = (int *)(iVar2 + 0x18);
    param_1[0x84] = 0;
    return GHIDRA_UNKNOWN_RET;
  }
  param_1[3] = 0;
  param_1[0x84] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
