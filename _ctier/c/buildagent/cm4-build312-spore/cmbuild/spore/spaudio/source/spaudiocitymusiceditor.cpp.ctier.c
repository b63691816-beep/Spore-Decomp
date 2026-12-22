/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e9ffb0 @ 0x00e9ffb0 (SporeApp(V2).c:1688116) [vcall_this]
void FUN_00e9ffb0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xd8);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0xd8) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00eb10d0(*(void **)((int)this + 0xd8));
  FUN_00ea2d50(*(void **)((int)this + 0xe0),param_1);
  FUN_00ea23a0(*(void **)((int)this + 0xf8),param_1);
  return;
}

// FUN_00ea0010 @ 0x00ea0010 (SporeApp(V2).c:1688139) [ci_lift, vcall_this]
void FUN_00ea0010_ghidra(void *this, undefined4 param_1)
{
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  
  uVar1 = FUN_00810070(*(int *)((int)this + 0xdc));
  cVar3 = (char)param_1;
  if ((char)uVar1 != cVar3) {
    FUN_00ea3040(*(void **)((int)this + 0xe0),cVar3);
    FUN_005ca880();
    uVar4 = 0;
    if (cVar3 == '\0') {
      do {
        FUN_00435f40(*(undefined4 *)((int)&DAT_01487190 + uVar4),0xdb83a083,0,0);
        uVar1 = *(undefined4 *)((int)&DAT_01487190 + uVar4);
        piVar2 = (int *)EA_Audio_GetSystemAT();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x407ab40);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475385,uVar1);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,0xad57725a);
          (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
        }
        uVar1 = *(undefined4 *)((int)&DAT_01487190 + uVar4);
        piVar2 = (int *)EA_Audio_GetSystemAT();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x407ab40);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475385,uVar1);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,0xdf08e251);
          (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
        }
        uVar4 = uVar4 + 4;
      } while (uVar4 < 0x18);
    }
    else {
      do {
        FUN_00435f40(*(undefined4 *)((int)&DAT_01487190 + uVar4),0xdb83a083,0x3f800000,0);
        uVar1 = *(undefined4 *)((int)&DAT_01487190 + uVar4);
        piVar2 = (int *)EA_Audio_GetSystemAT();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x407ab38);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475385,uVar1);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,0xad57725a);
          (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
        }
        uVar1 = *(undefined4 *)((int)&DAT_01487190 + uVar4);
        piVar2 = (int *)EA_Audio_GetSystemAT();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x407ab38);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475385,uVar1);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,0xdf08e251);
          (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
        }
        uVar4 = uVar4 + 4;
      } while (uVar4 < 0x18);
    }
    FUN_00810590(*(void **)((int)this + 0xdc),param_1);
  }
  return;
}

// FUN_00ea0200 @ 0x00ea0200 (SporeApp(V2).c:1688204) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00ea0200_ghidra(int param_1)
{
  undefined4 stack0xffffffe8;
  undefined4 stack0xffffffec;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xdc),0x4f8c2b2,'\x01');
  iVar5 = *piVar3;
  FUN_00ead820(*(int *)(param_1 + 0xd8));
  (**(code **)(iVar5 + 0x7c))(2);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xdc),0x4f8c2bd,'\x01');
  iVar5 = *piVar3;
  uVar4 = FUN_00ead840(*(int *)(param_1 + 0xd8));
  (**(code **)(iVar5 + 0x7c))(2,uVar4 & 0xff);
  FUN_00ea3b50(*(void **)(param_1 + 0xe0));
  iVar5 = 0;
  iVar6 = *(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xe4) >> 2;
  if (0 < iVar6) {
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0xe4) + iVar5 * 4) + 0xc) != 0) {
        uVar1 = (&DAT_01487190)[iVar5];
        fVar7 = 0.0;
        piVar3 = (int *)EA_Audio_GetSystemAT();
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x30))((void *)(piVar3), uVar1,0xad57725a,&stack0xffffffec);
        }
        uVar1 = (&DAT_01487190)[iVar5];
        piVar3 = (int *)EA_Audio_GetSystemAT();
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x30))((void *)(piVar3), uVar1,0xdf08e251,&stack0xffffffe8);
        }
        iVar2 = *(int *)(*(int *)(param_1 + 0xe4) + iVar5 * 4);
        fVar7 = (fVar7 + 0.0) * 5.0 + 1.0;
        if (fVar7 != *(float *)(iVar2 + 0x10)) {
          *(float *)(iVar2 + 0x10) = fVar7;
          if (*(int **)(iVar2 + 0xc) != (int *)0x0) {
            (**(code **)(**(int **)(iVar2 + 0xc) + 0x98))((void *)(*(int *)(iVar2 + 0xc)));
          }
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar6);
  }
  return;
}

// FUN_00ea0460 @ 0x00ea0460 (SporeApp(V2).c:1688319) [ci_lift, vcall_this]
void FUN_00ea0460_ghidra(int param_1)
{
  float fVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  void *this;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  
  iVar8 = 0;
  iVar7 = *(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xe4) >> 2;
  if (iVar7 != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0xe4) + iVar8 * 4);
      if (*(int **)(iVar2 + 0xc) != (int *)0x0) {
        (**(code **)(**(int **)(iVar2 + 0xc) + 0x108))((void *)(*(int *)(iVar2 + 0xc)), iVar2);
        (**(code **)(**(int **)(iVar2 + 0xc) + 0x98))((void *)(*(int *)(iVar2 + 0xc)));
      }
      piVar3 = *(int **)(iVar2 + 0xc);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)(iVar2 + 0xc) = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      if (*(int **)(iVar2 + 0xc) != (int *)0x0) {
        (**(code **)(**(int **)(iVar2 + 0xc) + 0x104))((void *)(*(int *)(iVar2 + 0xc)), iVar2);
        (**(code **)(**(int **)(iVar2 + 0xc) + 0x98))((void *)(*(int *)(iVar2 + 0xc)));
        piVar3 = (int *)(**(code **)(**(int **)(iVar2 + 0xc) + 0x10))((void *)(*(int *)(iVar2 + 0xc)));
        (**(code **)(*piVar3 + 0xe8))((void *)(piVar3), *(undefined4 *)(iVar2 + 0xc));
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 != iVar7);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xdc),0x45958e0,'\x01');
  FUN_00ea03e0(this,piVar3);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xdc),0x4d82fc8,'\x01');
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xf00a8a0);
  }
  fVar1 = **(float **)(*(int *)(param_1 + 0xd8) + 0x198);
  iVar7 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
  iVar8 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
  if ((iVar8 < 0) && (iVar7 == 0)) {
    if (fVar1 != 0.0) {
      iVar8 = (int)(((fVar1 * 0.6931472) / 6.931472) * 20.0);
    }
  }
  else {
    iVar8 = (int)(SQRT(fVar1) * (float)(iVar7 - iVar8)) + iVar8;
  }
  (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), iVar8,0);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xdc),0x4d82fb8,'\x01');
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xf00a8a0);
  }
  fVar1 = *(float *)(*(int *)(*(int *)(param_1 + 0xd8) + 0x198) + 4);
  iVar7 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
  iVar8 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
  if ((iVar8 < 0) && (iVar7 == 0)) {
    if (fVar1 != 0.0) {
      iVar8 = (int)(((fVar1 * 0.6931472) / 6.931472) * 20.0);
    }
  }
  else {
    iVar8 = (int)(SQRT(fVar1) * (float)(iVar7 - iVar8)) + iVar8;
  }
  (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), iVar8,0);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xdc),0x4d82fc0,'\x01');
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xf00a8a0);
  }
  fVar1 = *(float *)(*(int *)(*(int *)(param_1 + 0xd8) + 0x198) + 8);
  iVar7 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
  iVar8 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
  if ((iVar8 < 0) && (iVar7 == 0)) {
    if (fVar1 != 0.0) {
      iVar8 = (int)(((fVar1 * 0.6931472) / 6.931472) * 20.0);
    }
  }
  else {
    iVar8 = (int)(SQRT(fVar1) * (float)(iVar7 - iVar8)) + iVar8;
  }
  (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), iVar8,0);
  piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xdc),0x41914e9,'\x01');
  uVar10 = *(int *)(*(int *)(param_1 + 0xd8) + 0x118) - *(int *)(*(int *)(param_1 + 0xd8) + 0x114)
           >> 2;
  uVar9 = 0;
  piVar3 = piVar4;
  if (uVar10 != 0) {
    do {
      iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0xd8) + 0x114) + uVar9 * 4);
      if (iVar7 != 0) {
        piVar5 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4), iVar7,0);
        if (piVar5 == (int *)0x0) {
          piVar6 = (int *)0x0;
          piVar4 = piVar3;
        }
        else {
          piVar6 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x8ed27e7a);
          piVar4 = piVar3;
        }
        (**(code **)(*piVar6 + 0x28))((void *)(piVar6), 4,1);
        FUN_00e9fe90(*(void **)(*(int *)(param_1 + 0xe4) + 8 + uVar9 * 4),piVar5);
        piVar3 = piVar4;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar10);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xdc),0x41914f0,'\x01');
  iVar7 = *(int *)(*(int *)(param_1 + 0xd8) + 0x1c4);
  if (iVar7 != 0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), iVar7,0);
    if (piVar3 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
    }
    (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 4,1);
    FUN_00e9fe90((void *)**(undefined4 **)(param_1 + 0xe4),piVar3);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xdc),0x41914f3,'\x01');
  iVar7 = *(int *)(*(int *)(param_1 + 0xd8) + 0x1c8);
  if (iVar7 != 0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), iVar7,0);
    if (piVar3 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
    }
    (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 4,1);
    FUN_00e9fe90(*(void **)(*(int *)(param_1 + 0xe4) + 4),piVar3);
  }
  FUN_00ea3420(*(void **)(param_1 + 0xe0),*(int *)(*(int *)(param_1 + 0xd8) + 0x1c8) != 0);
  FUN_00ea3120(*(void **)(param_1 + 0xe0));
  return;
}

// FUN_00ea0910 @ 0x00ea0910 (SporeApp(V2).c:1688474) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00ea0910_ghidra(void *this, undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00ea0b15();
  void *this_00;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 unaff_ESI;
  uint uVar8;
  bool bVar9;
  float10 fVar10;
  undefined1 uVar11;
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  piVar7 = param_2;
  uVar8 = param_2[2];
  if (uVar8 < 0x18) {
    if (uVar8 != 0x17) {
      if (uVar8 == 0xc) {
        uVar2 = FUN_00810070(*(int *)((int)this + 0xdc));
        if ((char)uVar2 != '\0') {
          FUN_00ea0200((int)this);
          return 1;
        }
      }
      else {
        if (uVar8 != 0xd) {
          return 0;
        }
        uVar2 = FUN_00810070(*(int *)((int)this + 0xdc));
        if ((char)uVar2 != '\0') {
          uVar8 = 0;
          do {
            FUN_00435f40(*(undefined4 *)((int)&DAT_01487190 + uVar8),0xdb83a083,0x3f800000,0);
            uVar8 = uVar8 + 4;
          } while (uVar8 < 0x18);
          return 1;
        }
      }
      return 1;
    }
    uVar8 = param_2[3];
    if (uVar8 < 0x4ed09b9) {
      if (uVar8 == 0x4ed09b8) {
        FUN_00eb0120(*(void **)((int)this + 0xd8));
        FUN_00ea3120(*(void **)((int)this + 0xe0));
LAB_00ea0a8e: ;
        FUN_00eaceb0();
        FUN_00eb1170(*(void **)((int)this + 0xd8));
        return 1;
      }
      if (uVar8 < 0x419154e) {
        if (uVar8 == 0x419154d) {
          this_00 = *(void **)((int)this + 0xd8);
          FUN_00eae610(this_00,(*(int *)((int)this_00 + 0x1d0) - *(int *)((int)this_00 + 0x1cc) >> 2
                               ) - 1);
          FUN_00ea3120(*(void **)((int)this + 0xe0));
          FUN_00eb1170(*(void **)((int)this + 0xd8));
          return 1;
        }
        if (uVar8 == 0x4191520) goto LAB_00ea0b15;
        if (uVar8 == 0x4191529) {
          FUN_00eaf510(*(void **)((int)this + 0xd8),local_c);
          FUN_00ea3120(*(void **)((int)this + 0xe0));
          FUN_00eacf10();
          FUN_00eb1170(*(void **)((int)this + 0xd8));
          return 1;
        }
      }
      else if (uVar8 == 0x456ff90) {
        FUN_00eb0460(*(void **)((int)this + 0xd8));
        FUN_00ea0460((int)this);
        goto LAB_00ea0a8e;
      }
    }
    else if (uVar8 < 0x5023c01) {
      if (uVar8 == 0x5023c00) {
        FUN_00ea2a60(*(void **)((int)this + 0xf8));
        return 1;
      }
      if (uVar8 == 0x4f8c2c3) {
        FUN_00eb0c30(*(void **)((int)this + 0xd8));
LAB_00ea0b15: ;
        FUN_00eaceb0();
        return 1;
      }
      if (uVar8 == 0x4f8c2c7) {
        FUN_00eb0c70(*(void **)((int)this + 0xd8));
        FUN_00eaceb0();
        return 1;
      }
    }
    else if (uVar8 == 0x5023c10) {
      FUN_00ea20a0(*(int *)((int)this + 0xf8));
      return 1;
    }
  }
  else if (uVar8 == 0x18) {
    uVar8 = param_2[3];
    uVar6 = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
    bVar9 = piVar7[5] != 0;
    param_2 = (int *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),bVar9);
    if (uVar8 < 0x419151d) {
      if (uVar8 == 0x419151c) {
        bVar9 = FUN_00eace30(*(void **)((int)this + 0xd8),uVar6);
        param_2 = (int *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),bVar9);
        if (bVar9) {
          FUN_00eaceb0();
          FUN_00e9fe90(*(void **)(*(int *)((int)this + 0xe4) + 4),(int *)*piVar7);
        }
        else {
          FUN_00e9fe90(*(void **)(*(int *)((int)this + 0xe4) + 4),(int *)0x0);
          piVar7 = (int *)FUN_005ca960((int *)*piVar7);
          (**(code **)(*piVar7 + 0x28))((void *)(piVar7), 4,0);
        }
        FUN_00ea3420(*(void **)((int)this + 0xe0),(char)param_2);
        FUN_00eb1170(*(void **)((int)this + 0xd8));
        return 1;
      }
      if (uVar8 == 0x419150a) {
        if (bVar9) {
          param_2 = (int *)0x0;
          SP_Audio_cPlayerCityMusic_SelectAmbience(*(void **)((int)this + 0xd8),uVar6,&uStack_10,(int *)&param_2);
          FUN_00e9fe90(*(void **)(*(int *)((int)this + 0xe4) + 8 + uStack_10 * 4),(int *)*piVar7);
          if (param_2 != (int *)0x0) {
            piVar7 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xdc),0x41914e9,'\x01');
            uVar11 = 0;
            piVar7 = (int *)(**(code **)(*piVar7 + 0xf0))((void *)(piVar7), param_2);
            piVar7 = (int *)FUN_005ca960(piVar7);
            (**(code **)(*piVar7 + 0x28))((void *)(piVar7), 4,0);
            FUN_00eb1170(*(void **)((int)this + 0xd8));
            return uVar11;
          }
        }
        else {
          FUN_00eadd60(*(void **)((int)this + 0xd8),uVar6,(uint *)&param_2);
          FUN_00e9fe90(*(void **)(*(int *)((int)this + 0xe4) + 8 + (int)param_2 * 4),(int *)0x0);
        }
        FUN_00eb1170(*(void **)((int)this + 0xd8));
        return 1;
      }
      if (uVar8 == 0x4191515) {
        bVar9 = FUN_00eacdb0(*(void **)((int)this + 0xd8),uVar6);
        if (bVar9) {
          FUN_00e9fe90((void *)**(undefined4 **)((int)this + 0xe4),(int *)*piVar7);
          FUN_00eb1170(*(void **)((int)this + 0xd8));
          return 1;
        }
        FUN_00e9fe90((void *)**(undefined4 **)((int)this + 0xe4),(int *)0x0);
        piVar7 = (int *)FUN_005ca960((int *)*piVar7);
        (**(code **)(*piVar7 + 0x28))((void *)(piVar7), 4,0);
        FUN_00eb1170(*(void **)((int)this + 0xd8));
        return (char)((uint)unaff_ESI >> 0x18);
      }
    }
    else if (uVar8 == 0x4ee92a8) {
      FUN_00ea3040(*(void **)((int)this + 0xe0),bVar9);
      return 1;
    }
  }
  else if (uVar8 == 0xef00a884) {
    iVar1 = param_2[3];
    if ((int *)*param_2 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*(int *)*param_2 + 0xc))((void *)(*param_2), 0xf00a8a0);
    }
    iVar4 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
    iVar5 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
    fVar10 = FUN_00e9ff20(piVar7[5],iVar5,iVar4);
    if (iVar1 == 0x4d83000) {
      FUN_00ead090(*(void **)((int)this + 0xd8),1,(float)fVar10);
      return 1;
    }
    if (iVar1 == 0x4d83008) {
      FUN_00ead090(*(void **)((int)this + 0xd8),2,(float)fVar10);
      return 1;
    }
    if (iVar1 == 0x4d83010) {
      FUN_00ead090(*(void **)((int)this + 0xd8),0,(float)fVar10);
      return 1;
    }
  }
  return 0;
}
#undef uStack_10
#undef local_c

// FUN_00ea0ea0 @ 0x00ea0ea0 (SporeApp(V2).c:1688688) [vcall_this]
undefined4 * FUN_00ea0ea0(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *this;
  
  param_1[1] = &PTR_FUN_013eb394;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_014871f0;
  param_1[1] = &PTR_LAB_014871e8;
  param_1[2] = &PTR_LAB_014871d8;
  FUN_00eb19e0(param_1 + 4);
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Audio",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = (int *)param_1[0x37];
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    param_1[0x37] = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Audio",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00ea2170(puVar2);
  }
  piVar1 = (int *)param_1[0x3e];
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    param_1[0x3e] = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  this = (void *)DoAllocateBuckets_e68c90(200,"Audio",0);
  if (this == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00ea3c20(this,param_1 + 4);
  }
  piVar1 = (int *)param_1[0x38];
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    param_1[0x38] = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return param_1;
}

// FUN_00ea1060 @ 0x00ea1060 (SporeApp(V2).c:1688772) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00ea1060_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  float *pfVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FARR(int, [3], 0x18)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  local_18[0] = 0x41914e9;
  local_18[1] = 0x41914f0;
  local_18[2] = 0x41914f3;
  local_24 = 0;
  piVar5 = (int *)(param_1 + 0xc4);
  local_1c = param_1;
  do {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xdc),local_18[local_24],'\x01');
    (**(code **)(*piVar2 + 0xcc))((void *)(piVar2), &local_28);
    (**(code **)(*piVar2 + 0xd0))((void *)(piVar2), &local_24);
    if (local_28 != piStack_20) {
      do {
        piVar2 = local_28 + -1;
        piVar3 = (int *)(**(code **)(local_28[-1] + 0xf0))(0x5bfe9d0,0);
        if ((piVar3 != (int *)0x0) && (*piVar5 != 0)) {
          iVar4 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
          pfVar1 = (float *)(*piVar5 + -0xc + iVar4 * 0xc);
          fStack_c = *pfVar1;
          fStack_8 = pfVar1[1];
          fStack_4 = pfVar1[2];
          piStack_2c = (int *)0x0;
          FUN_00806230(&fStack_c,(int *)&piStack_2c,'\0',-ghidra_nanf,-ghidra_nanf);
          piVar2 = (int *)(**(code **)(*piVar3 + 0xa8))((void *)(piVar3));
          if (piVar2 == (int *)0x0) {
            piVar2 = (int *)0x0;
          }
          else {
            piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x103c1908);
          }
          (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0,piStack_2c);
          if (piStack_2c != (int *)0x0) {
            (**(code **)(*piStack_2c + 4))((void *)(piStack_2c));
          }
        }
        local_28 = (int *)*local_28;
        param_1 = local_1c;
      } while (local_28 != piStack_20);
    }
    local_24 = local_24 + 1;
    piVar5 = piVar5 + 1;
  } while (local_24 < 3);
  FUN_00ea3f10(*(int *)(param_1 + 0xe0));
  FUN_00ea0460(param_1);
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xdc),0x45958e0,'\x01');
  (**(code **)(*piVar5 + 0x104))((void *)(piVar5), param_1);
  return;
}
#undef piStack_2c
#undef local_28
#undef local_24
#undef piStack_20
#undef local_1c
#undef local_18
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00ea13e0 @ 0x00ea13e0 (SporeApp(V2).c:1688915)
void FUN_00ea13e0(void *param_1)
{
  int *piVar1;
  
  FUN_00ea0010(param_1,0);
  piVar1 = *(int **)((int)param_1 + 0x100);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x100) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)((int)param_1 + 0x104),*(int *)((int)param_1 + 0x108),
                 *(uint *)((int)param_1 + 0x10c),*(undefined4 *)((int)param_1 + 0x110));
  }
  FUN_00e25bd0((void *)((int)param_1 + 0xe4),*(int **)((int)param_1 + 0xe4),
               *(int **)((int)param_1 + 0xe8));
  FUN_00ea3ed0(*(int *)((int)param_1 + 0xe0));
  FUN_00ea26f0(*(void **)((int)param_1 + 0xf8));
  FUN_00811ad0(*(void **)((int)param_1 + 0xdc),'\x01');
  return;
}

// FUN_00ea1470 @ 0x00ea1470 (SporeApp(V2).c:1688937) [ci_lift, vcall_unknown_this]
void FUN_00ea1470_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_014871f0;
  param_1[1] = &PTR_LAB_014871e8;
  param_1[2] = &PTR_LAB_014871d8;
  FUN_00ea13e0(param_1);
  piVar1 = (int *)param_1[0x40];
  if (piVar1 != (int *)0x0) {
    param_1[0x40] = 0;
    FUN_00571db0(piVar1,param_1[0x41],param_1[0x42],param_1[0x43],param_1[0x44]);
  }
  if ((int *)param_1[0x3e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3e] + 8))();
  }
  FUN_00ea0e60(param_1 + 0x39);
  if ((int *)param_1[0x38] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x38] + 4))();
  }
  if ((int *)param_1[0x37] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x37] + 8))();
  }
  if ((int *)param_1[0x36] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x36] + 4))();
  }
  if ((int *)param_1[0x35] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x35] + 4))();
  }
  if ((int *)param_1[0x34] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x34] + 4))();
  }
  if (param_1[0x15] != 0) {
    FUN_00f47380(param_1[0x15]);
  }
  if (param_1[0x10] != 0) {
    FUN_00f47380(param_1[0x10]);
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00ea1570 @ 0x00ea1570 (SporeApp(V2).c:1688984) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00ea1570_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *this;
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  this = (int *)(param_1 + 0xe4);
  uVar6 = *(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xe4) >> 2;
  uVar5 = 0;
  local_8 = param_1;
  if (uVar6 != 0) {
    do {
      iVar1 = *(int *)(*this + uVar5 * 4);
      if (*(int **)(iVar1 + 0xc) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 0xc) + 0x108))((void *)(*(int *)(iVar1 + 0xc)), iVar1);
        (**(code **)(**(int **)(iVar1 + 0xc) + 0x98))((void *)(*(int *)(iVar1 + 0xc)));
      }
      piVar4 = *(int **)(iVar1 + 0xc);
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)(iVar1 + 0xc) = 0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      if (*(int **)(iVar1 + 0xc) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 0xc) + 0x104))((void *)(*(int *)(iVar1 + 0xc)), iVar1);
        (**(code **)(**(int **)(iVar1 + 0xc) + 0x98))((void *)(*(int *)(iVar1 + 0xc)));
        piVar4 = (int *)(**(code **)(**(int **)(iVar1 + 0xc) + 0x10))((void *)(*(int *)(iVar1 + 0xc)));
        (**(code **)(*piVar4 + 0xe8))((void *)(piVar4), *(undefined4 *)(iVar1 + 0xc));
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar6);
  }
  piVar4 = *(int **)(param_1 + 0xe8);
  iVar1 = *this;
  uVar5 = *(int *)(local_8 + 0x1c) + 2;
  local_4 = uVar5;
  if ((uint)((int)piVar4 - iVar1 >> 2) < uVar5) {
    local_c = 0;
    FUN_00ea1220(this,piVar4,(void *)(uVar5 - ((int)piVar4 - iVar1 >> 2)),(int *)&local_c);
  }
  else {
    FUN_00e25bd0(this,(int *)(iVar1 + uVar5 * 4),piVar4);
  }
  local_c = 0;
  if (uVar5 != 0) {
    do {
      piVar4 = (int *)DoAllocateBuckets_e68c90(0x14,"Audio",0);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4[1] = (int)&PTR_FUN_013ec458;
        piVar4[2] = 0;
        *piVar4 = (int)&PTR_FUN_014871bc;
        piVar4[1] = (int)&PTR_LAB_014871ac;
        piVar4[3] = 0;
        piVar4[4] = 0x3f800000;
      }
      iVar2 = *this;
      piVar3 = *(int **)(iVar2 + local_c * 4);
      iVar1 = local_c * 4;
      if (piVar4 != piVar3) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        *(int **)(iVar2 + iVar1) = piVar4;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      local_c = local_c + 1;
    } while (local_c < local_4);
  }
  FUN_00ea1060(local_8);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00ea1710 @ 0x00ea1710 (SporeApp(V2).c:1689070) [ci_lift]
char FUN_00ea1710_ghidra(void *this, int param_1, int param_2)
{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = '\0';
  if (param_1 == 0xf62def) {
    uVar2 = FUN_00eb14c0((void *)((int)this + 0xc),*(int *)(param_2 + 0x18),*(int *)(param_2 + 8),
                         *(int *)(param_2 + 0x10));
    cVar1 = (char)uVar2;
    if (cVar1 != '\0') {
      FUN_00ea1570((int)this + -4);
    }
  }
  else if ((param_1 == 0x510b72f) && (cVar1 = '\0', *(int *)((int)this + 0xd4) == param_2)) {
    FUN_00ea0460((int)this + -4);
    return '\x01';
  }
  return cVar1;
}

// FUN_00ea17b0 @ 0x00ea17b0 (SporeApp(V2).c:1689106) [ci_lift, code_label, vcall_unknown_this]
undefined4 FUN_00ea17b0_ghidra(void *param_1)
{
  extern uint LAB_00ea1200();
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  piVar1 = (int *)FUN_00b3d300();
  piVar1 = FUN_00b25fb0(piVar1);
  if ((int *)piVar1[0x9d] == (int *)0x0) {
    return (uint)piVar1 & 0xffffff00;
  }
  piVar1 = (int *)(**(code **)(*(int *)piVar1[0x9d] + 0xc))(0x4223298);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = cSPUILayout_Init(*(void **)((int)param_1 + 0xdc),(int *)&DAT_015a8ba8,'\x01',0x5b598fa);
    if ((char)uVar2 != '\0') {
      uVar2 = FUN_00ea4250(*(void **)((int)param_1 + 0xe0),*(int **)((int)param_1 + 0xdc),1);
      if ((char)uVar2 != '\0') {
        uVar2 = FUN_00ea2310(*(int *)((int)param_1 + 0xf8));
        if ((char)uVar2 != '\0') {
          FUN_00e9ffb0(param_1,piVar1);
          FUN_00810590(*(void **)((int)param_1 + 0xdc),0);
          uVar2 = 2;
          iVar4 = (int)param_1 + 4;
          puVar5 = &DAT_01487304;
          piVar1 = (int *)SP_MessageServer();
          FUN_004db620((void *)((int)param_1 + 0x100),piVar1,iVar4,(int)puVar5,uVar2);
          FUN_00810090(*(void **)((int)param_1 + 0xdc),&LAB_00ea1200,param_1);
          uVar3 = FUN_00ea1570((int)param_1);
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
      }
    }
  }
  return uVar2 & 0xffffff00;
}
