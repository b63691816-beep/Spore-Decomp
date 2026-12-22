/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00656c70 @ 0x00656c70 (SporeApp(V2).c:320410) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00656c70_ghidra(void *this, undefined4 param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00656e2a();
  extern uint LAB_00656ece();
  extern uint LAB_00656fe1();
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_10 = 0;
  local_c = local_c & 0xff000000;
  local_8 = 1;
  local_4 = local_4 & 0xffffff00;
  if (param_2 != (int *)0x0) {
    local_10 = *param_2;
    local_c = param_2[1];
    local_8 = param_2[2];
    local_4 = param_2[3];
  }
  iVar10 = local_10;
  uVar7 = local_c >> 8;
  *(char *)((int)this + 0x10) = (char)param_1;
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 0x7c))((void *)(*(int *)((int)this + 0x1c)), 1,param_1);
    FUN_00806bf0(*(int **)((int)this + 0x30));
  }
  FUN_00656510(this,&local_10);
  FUN_00656770(this,&local_10);
  if (((*(int **)((int)this + 0x24) != (int *)0x0) && (*(int *)((int)this + 0x2c) != 0)) &&
     ((char)local_c != '\0')) {
    (**(code **)(**(int **)((int)this + 0x24) + 0x7c))((void *)(*(int *)((int)this + 0x24)), 1,1);
    (**(code **)(**(int **)((int)this + 0x2c) + 0x7c))((void *)(*(int *)((int)this + 0x2c)), 1,1);
  }
  if ((char)param_1 == '\0') {
    return;
  }
  if (*param_3 == param_3[1]) {
    return;
  }
  uStack_14 = 6;
  if (iVar10 != 0) {
    uVar15 = 0;
    do {
      if ((&DAT_013ffc00)[uVar15] == iVar10) {
        FUN_00656830(this,uVar15);
        uStack_14 = uVar15;
      }
      uVar15 = uVar15 + 1;
    } while ((int)uVar15 < 6);
  }
  iVar10 = *param_3;
  uVar15 = 0;
  bVar1 = true;
  bVar6 = true;
  bVar2 = true;
  bVar3 = true;
  bVar4 = false;
  bVar5 = false;
  bVar8 = true;
  if (param_3[1] - iVar10 >> 2 != 0) {
    do {
      bVar6 = bVar8;
      piVar14 = *(int **)(iVar10 + uVar15 * 4);
      cVar9 = (**(code **)(*piVar14 + 0x68))((void *)(piVar14));
      if (cVar9 == '\0') {
        bVar1 = false;
      }
      else {
        cVar9 = (**(code **)(*piVar14 + 0x70))((void *)(piVar14));
        if (cVar9 == '\0') {
          bVar6 = false;
        }
      }
      cVar9 = (**(code **)(*piVar14 + 0x7c))((void *)(piVar14));
      if (cVar9 == '\0') {
        bVar2 = false;
      }
      cVar9 = (**(code **)(*piVar14 + 0x80))((void *)(piVar14));
      if (cVar9 == '\0') {
        bVar3 = false;
      }
      iVar10 = *param_3;
      uVar15 = uVar15 + 1;
      bVar8 = bVar6;
    } while (uVar15 < (uint)(param_3[1] - iVar10 >> 2));
  }
  if ((param_3[1] - *param_3 & 0xfffffffcU) == 4) {
    piVar14 = *(int **)*param_3;
    if ((char)uVar7 == '\0') {
LAB_00656e2a: ;
      bVar4 = false;
    }
    else {
      cVar9 = (**(code **)(*piVar14 + 0x60))((void *)(piVar14));
      bVar4 = true;
      if (cVar9 == '\0') goto LAB_00656e2a;
    }
    cVar9 = '\0';
    iVar10 = (**(code **)(*piVar14 + 0x40))((void *)(piVar14));
    uVar11 = FUN_004bbe20(*(uint *)(iVar10 + 4),cVar9);
    if ((char)uVar11 != '\0') {
      iVar10 = FUN_00401030();
      iVar10 = FUN_00645d90(iVar10);
      iVar12 = FUN_00401030();
      iVar12 = FUN_006447b0(iVar12);
      if (iVar10 == -1) {
        iVar10 = (**(code **)(*piVar14 + 0x24))((void *)(piVar14));
        iVar10 = FUN_00432f10(iVar10);
      }
      if ((((char)local_4 == '\0') || (iVar10 == iVar12)) ||
         ((cVar9 = (**(code **)(*piVar14 + 0x60))((void *)(piVar14)), cVar9 == '\0' ||
          (iVar10 = (**(code **)(*piVar14 + 0x40))((void *)(piVar14)), *(int *)(iVar10 + 4) != 0x2b978c46)))) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
    }
LAB_00656ece: ;
    if (!bVar1) goto LAB_00656fe1;
    if (!bVar6) {
      piVar14 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x54acb9f5,'\x01');
      piVar13 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x668ad90,'\x01');
      if (piVar14 != (int *)0x0) {
        (**(code **)(*piVar14 + 0x7c))((void *)(piVar14), 1,1);
      }
      if (piVar13 != (int *)0x0) {
        (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 0x10,1);
      }
      piVar14 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x668ad90,'\x01');
      piVar13 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x668ada0,'\x01');
      if ((piVar14 != (int *)0x0) && (piVar13 != (int *)0x0)) {
        (**(code **)(*piVar14 + 0x7c))((void *)(piVar14), 1,1);
        iVar10 = *piVar13;
        uVar11 = (**(code **)(*piVar14 + 0x38))((void *)(piVar14));
        (**(code **)(iVar10 + 0x6c))(uVar11);
        (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 1,0);
      }
      goto LAB_00657040;
    }
    piVar13 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x668ad90,'\x01');
    piVar14 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x668ada0,'\x01');
    if ((piVar13 == (int *)0x0) || (piVar14 == (int *)0x0)) goto LAB_00657040;
    (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 1,0);
    iVar10 = *piVar14;
    uVar11 = (**(code **)(*piVar13 + 0x38))((void *)(piVar13));
    (**(code **)(iVar10 + 0x6c))(uVar11);
    uVar11 = 1;
  }
  else {
    if (bVar6) goto LAB_00656ece;
LAB_00656fe1: ;
    piVar13 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x668ad90,'\x01');
    piVar14 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x668ada0,'\x01');
    if ((piVar13 == (int *)0x0) || (piVar14 == (int *)0x0)) goto LAB_00657040;
    (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 1,1);
    iVar10 = *piVar14;
    uVar11 = (**(code **)(*piVar13 + 0x38))((void *)(piVar13));
    (**(code **)(iVar10 + 0x6c))(uVar11);
    uVar11 = 0;
  }
  (**(code **)(*piVar14 + 0x7c))((void *)(piVar14), 1,uVar11);
LAB_00657040: ;
  if ((bVar2) && (iVar10 = FUN_00401030(), iVar10 != 0)) {
    uVar11 = FUN_00401030();
    cVar9 = FUN_006448e0((uint3)uVar11);
    if (cVar9 == '\0') {
      piVar14 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x54acb9f6,'\x01');
      piVar13 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x667d118,'\x01');
      if (piVar14 != (int *)0x0) {
        (**(code **)(*piVar14 + 0x7c))((void *)(piVar14), 1,1);
      }
      if (piVar13 != (int *)0x0) {
        (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 0x10,1);
      }
    }
  }
  if (bVar3) {
    piVar14 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x54acb9e0,'\x01');
    piVar13 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x668adb0,'\x01');
    if (piVar14 != (int *)0x0) {
      (**(code **)(*piVar14 + 0x7c))((void *)(piVar14), 1,1);
    }
    if (piVar13 != (int *)0x0) {
      (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 0x10,1);
    }
  }
  if (bVar4) {
    piVar14 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x54acb9f1,'\x01');
    piVar13 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x667d120,'\x01');
    if (piVar14 != (int *)0x0) {
      (**(code **)(*piVar14 + 0x7c))((void *)(piVar14), 1,1);
    }
    if (piVar13 != (int *)0x0) {
      (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 0x10,1);
    }
  }
  if (bVar5) {
    piVar14 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x54acb9f2,'\x01');
    piVar13 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x7a43648,'\x01');
    if (piVar14 != (int *)0x0) {
      (**(code **)(*piVar14 + 0x7c))((void *)(piVar14), 1,1);
    }
    if (piVar13 != (int *)0x0) {
      (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 0x10,1);
    }
  }
  if (((-1 < (int)local_8) && (local_8 < (uint)(param_3[1] - *param_3 >> 2))) && (uStack_14 != 6)) {
    piVar14 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),(&DAT_013ffc00)[uStack_14],'\x01');
    (**(code **)(*piVar14 + 0x7c))((void *)(piVar14), 1,0);
  }
  return;
}
#undef uStack_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0066c720 @ 0x0066c720 (SporeApp(V2).c:336506) [ci_lift, vcall_this]
void FUN_0066c720_ghidra(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  void *this;
  int iVar3;
  
  if (*(char *)(param_1 + 0xa8) != '\0') {
    if (*(int *)(param_1 + 0x80) != 0) {
      FUN_0066bf20(*(int *)(param_1 + 0x80));
      puVar1 = *(undefined4 **)(param_1 + 0x80);
      if (puVar1 != (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0x80) = 0;
        iVar3 = puVar1[1];
        puVar1[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          puVar1[1] = 1;
          (**(code **)*puVar1)((void *)(puVar1), 1);
        }
      }
    }
    if (*(int **)(param_1 + 0x84) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x84) + 0x24))((void *)(*(int *)(param_1 + 0x84)));
      piVar2 = *(int **)(param_1 + 0x84);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x84) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (*(int *)(param_1 + 0x7c) != 0) {
      piVar2 = (int *)SP_ModelManager();
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), *(undefined4 *)(param_1 + 0x88));
      piVar2 = *(int **)(param_1 + 0x7c);
      this = (void *)FUN_00401020();
      FUN_005f0a60(this,piVar2);
      piVar2 = *(int **)(param_1 + 0x7c);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x7c) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (*(int **)(param_1 + 0x68) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x68) + 0x18))((void *)(*(int *)(param_1 + 0x68)));
      piVar2 = *(int **)(param_1 + 0x68);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x68) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (*(int *)(param_1 + 0x70) != 0) {
      FUN_006566f0(*(int *)(param_1 + 0x70));
      piVar2 = *(int **)(param_1 + 0x70);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x70) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (*(int *)(param_1 + 0x60) != 0) {
      FUN_00f47040(*(int *)(param_1 + 0x60));
      piVar2 = *(int **)(param_1 + 0x60);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x60) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (*(int *)(param_1 + 100) != 0) {
      FUN_00f47040(*(int *)(param_1 + 100));
      piVar2 = *(int **)(param_1 + 100);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 100) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (*(void **)(param_1 + 0x90) != (void *)0x0) {
      FUN_00834e30(*(void **)(param_1 + 0x90));
      piVar2 = *(int **)(param_1 + 0x90);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x90) = 0;
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    if (*(int **)(param_1 + 0x20) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x20) + 0x108))((void *)(*(int *)(param_1 + 0x20)), param_1);
    }
    if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x10))((void *)(*(int *)(param_1 + 0x3c)));
      if (iVar3 != 0) {
        piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x3c) + 0x10))((void *)(*(int *)(param_1 + 0x3c)));
        (**(code **)(*piVar2 + 0x108))((void *)(piVar2), param_1);
      }
    }
    if (*(int **)(param_1 + 0x40) != (int *)0x0) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x40) + 0x10))((void *)(*(int *)(param_1 + 0x40)));
      if (iVar3 != 0) {
        piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x40) + 0x10))((void *)(*(int *)(param_1 + 0x40)));
        (**(code **)(*piVar2 + 0x108))((void *)(piVar2), param_1);
      }
    }
    piVar2 = *(int **)(param_1 + 0x20);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x2c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x30);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x48);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x34);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x38);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x38) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x44);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x3c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x3c) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x40);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x5c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x5c) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(undefined1 *)(param_1 + 0xa8) = 0;
    piVar2 = *(int **)(param_1 + 0x50);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x50) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x54);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x54) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    if (*(int **)(param_1 + 0x8c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x8c) + 0x24))((void *)(*(int *)(param_1 + 0x8c)));
      piVar2 = *(int **)(param_1 + 0x8c);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x8c) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_00572020();
  }
  return;
}

// FUN_0066cd20 @ 0x0066cd20 (SporeApp(V2).c:336848) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0066cd20_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe8;
  int iVar1;
  int *piVar2;
  int *unaff_EDI;
  undefined4 unaff_retaddr;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
#define local_10 GHIDRA_FARR(int *, [3], 0x10)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar1 = FUN_00432f10((int)param_1);
  if (iVar1 != -1) {
    local_10[0] = (int *)0x0;
    piVar2 = (int *)PropertyManager();
    piVar3 = local_10[0];
    if (local_10[0] != (int *)0x0) {
      local_10[0] = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    uVar4 = DAT_01527da4;
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar1,DAT_01527da4,local_10);
    if (unaff_EDI != (int *)0x0) {
      uVar5 = 0x4aa3989;
      iVar6 = 0;
      local_10[0] = (int *)0x0;
      piVar3 = unaff_EDI;
      FUN_006a1250(unaff_EDI,0x4aa3989,unaff_retaddr,iVar1,uVar4);
      uVar4 = 0xb457c766;
      piVar2 = piVar3;
      FUN_006a1250(piVar3,0xb457c766,param_1,unaff_EDI,uVar5);
      FUN_006a1250(piVar2,0xd56e0289,&stack0xffffffe8,piVar3,uVar4);
      if ((0.0 < fStack_4) && (iVar6 != 0)) {
        *param_1 = iVar6;
        param_1[1] = 0;
        param_1[2] = (int)local_10[0];
      }
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  return;
}
#undef local_10
#undef fStack_4

// FUN_0066ce00 @ 0x0066ce00 (SporeApp(V2).c:336898) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_0066ce00_ghidra(void *this, int *param_1, int param_2, int param_3, uint param_4_, uint param_5_)
{
  GHIDRA_FRAME(0x18);
  byte param_4 = (byte)param_4_;
  undefined1 param_5 = (undefined1)param_5_;
  extern uint LAB_0066d11c();
  extern uint LAB_0066d1c5();
  extern uint LAB_0066d1e0();
  void *this_00;
  int iVar1;
  undefined1 uVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;
#define apiStack_18 GHIDRA_FARR(int *, [2], 0x18)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = param_2;
  *(undefined1 *)((int)this + 0x9e) = 1;
  iVar8 = *(int *)((int)this + 0x68);
  if (param_2 != iVar8) {
    if (param_2 != 0) {
      (*(code *)**(undefined4 **)(param_2 + 0x10))((void *)(param_2 + 0x10));
    }
    *(int *)((int)this + 0x68) = iVar1;
    if (iVar8 != 0) {
      (**(code **)(*(int *)(iVar8 + 0x10) + 4))((void *)(iVar8 + 0x10));
    }
  }
  piVar6 = param_1;
  piVar4 = *(int **)((int)this + 0x10);
  if (param_1 != piVar4) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x10) = piVar6;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  piVar4 = *(int **)((int)this + 0x6c);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x6c) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  if (*(int *)((int)this + 0x68) == 0) {
    apiStack_18[0] = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(*(int *)(*(int *)((int)this + 0x68) + 0x10) + 0xc))((void *)(*(int *)((int)this + 0x68) + 0x10), 0x13d55dc8);
    apiStack_18[0] = piVar4;
    if (piVar4 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar4 + 0x74))((void *)(piVar4));
      *(undefined1 *)((int)this + 0x9d) = uVar2;
      uVar2 = (**(code **)(*piVar4 + 0x78))((void *)(piVar4));
      *(undefined1 *)((int)this + 0x9f) = uVar2;
      uVar2 = (**(code **)(*piVar4 + 0x60))((void *)(piVar4));
      *(undefined1 *)((int)this + 0xa0) = uVar2;
      uVar5 = FUN_006418e0((int)piVar4);
      if ((char)uVar5 == '\0') {
        piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x68) + 0x40))((void *)(*(int *)((int)this + 0x68)));
        param_1 = (int *)0x0;
        piVar7 = (int *)FUN_0067dcd0();
        piVar4 = param_1;
        if (param_1 != (int *)0x0) {
          param_1 = (int *)0x0;
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
        iStack_10 = *piVar6;
        iStack_8 = piVar6[2];
        uStack_c = 0x30bdee3;
        cVar3 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7), &iStack_10,&param_1,0,0,0,0);
        if (cVar3 != '\0') {
          if (param_1 == (int *)0x0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x30bdee3);
          }
          FUN_00b5f950((undefined4 *)((int)this + 0x6c),piVar4);
        }
        if (param_1 != (int *)0x0) {
          (**(code **)(*param_1 + 4))((void *)(param_1));
        }
      }
    }
  }
  piVar4 = (int *)SP_ModelManager();
  piVar6 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
  piVar4 = *(int **)((int)this + 0x7c);
  if (piVar6 != piVar4) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)((int)this + 0x7c) = piVar6;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  (**(code **)(*(int *)((int)this + -0xc) + 0x1c))((void *)((int)this + -0xc));
  if (this == &DAT_0000000c) {
    iVar8 = 0;
  }
  else {
    iVar8 = (int)this + -8;
  }
  piVar4 = (int *)SP_MessageServer();
  uVar9 = 0;
  *(int **)((int)this + 0xb0) = piVar4;
  *(int *)((int)this + 0xb4) = iVar8;
  *(undefined4 **)((int)this + 0xb8) = &DAT_014007e4;
  *(undefined4 *)((int)this + 0xbc) = 4;
  *(undefined4 *)((int)this + 0xc0) = 0;
  if ((piVar4 != (int *)0x0) && (iVar8 != 0)) {
    do {
      (**(code **)(*piVar4 + 0x24))((void *)(piVar4), iVar8,*(undefined4 *)((int)&DAT_014007e4 + uVar9));
      uVar9 = uVar9 + 4;
    } while (uVar9 < 0x10);
  }
  piVar4 = apiStack_18[0];
  if (apiStack_18[0] == (int *)0x0) {
    if ((((*(void **)((int)this + 0x54) != (void *)0x0) && (*(int *)((int)this + 0x58) != 0)) &&
        (*(int *)((int)this + 0x18) != 0)) && (*(int *)((int)this + 0x1c) != 0)) {
      FUN_0064e400(*(void **)((int)this + 0x54),0);
      FUN_006717e0(*(void **)((int)this + 0x58),0);
      piVar6 = *(int **)((int)this + 0x18);
LAB_0066d11c: ;
      iStack_10 = 0;
      uStack_c = 0;
      iStack_8 = 0;
      uStack_4 = 0;
      (**(code **)(*piVar6 + 0x60))((void *)(piVar6), &iStack_10);
      (**(code **)(**(int **)((int)this + 0x1c) + 0x7c))((void *)(*(int *)((int)this + 0x1c)), 1,0);
    }
  }
  else {
    if (*(int *)((int)this + 0x54) != 0) {
      cVar3 = (**(code **)(*apiStack_18[0] + 0x90))(apiStack_18);
      if ((cVar3 == '\0') || (uVar5 = FUN_006418e0((int)piVar4), (char)uVar5 != '\0')) {
        FUN_0064e400(*(void **)((int)this + 0x54),0);
      }
      else {
        FUN_0064e400(*(void **)((int)this + 0x54),1);
        FUN_0064e460(*(int *)((int)this + 0x54));
      }
    }
    this_00 = *(void **)((int)this + 0x58);
    if ((this_00 != (void *)0x0) && (param_2 != 0)) {
      if (*(char *)((int)this + 0x9f) == '\0') {
        FUN_006717e0(this_00,1);
        iVar8 = *(int *)((int)this + 0x58);
        (**(code **)(*piVar4 + 0x40))((void *)(piVar4));
        FUN_00671840(iVar8);
      }
      else {
        FUN_006717e0(this_00,0);
      }
    }
    if ((*(int *)((int)this + 0x18) != 0) && (*(int *)((int)this + 0x1c) != 0)) {
      uVar5 = FUN_006418e0((int)piVar4);
      piVar6 = *(int **)((int)this + 0x18);
      if ((char)uVar5 != '\0') goto LAB_0066d11c;
      (**(code **)(*piVar6 + 0x60))((void *)(piVar6), (int)this + 0x8c);
      (**(code **)(**(int **)((int)this + 0x1c) + 0x7c))((void *)(*(int *)((int)this + 0x1c)), 1,1);
    }
  }
  if (*(int *)((int)this + 100) != 0) {
    FUN_006563c0(&iStack_10);
    uVar5 = uStack_c;
    iStack_10 = param_3;
    GHIDRA_PART(uchar, uStack_c, 3) = SUB41(uVar5,3);
    GHIDRA_PART(uint3, uStack_c, 0) = CONCAT12(1,(ushort)param_4 << 8);
    uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),param_5);
    FUN_006571e0(*(void **)((int)this + 100),1,&iStack_10,*(int *)((int)this + 0x68));
  }
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x7c))((void *)(*(int *)((int)this + 0x10)), 1,1);
  }
  if (*(int *)((int)this + 0x2c) != 0) {
    if (piVar4 == (int *)0x0) {
  LAB_0066d1c5: ;
      param_4 = 0;
    }
    else {
      uVar5 = FUN_006418e0((int)piVar4);
      param_4 = 1;
      if ((char)uVar5 == '\0') goto LAB_0066d1c5;
    }
    if (piVar4 == (int *)0x0) {
  LAB_0066d1e0: ;
      param_5 = 0;
    }
    else {
      lVar10 = (**(code **)(*piVar4 + 0x54))((void *)(piVar4));
      param_5 = 1;
      if (lVar10 == 0) goto LAB_0066d1e0;
    }
    piVar4 = (int *)FUN_0067dd30();
    iVar8 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4), 0x5de7b4a);
    piVar4 = (int *)FUN_00607a60();
    cVar3 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    if ((((iVar8 == 0) && (cVar3 == '\0')) && ((char)param_3 == '\0')) &&
       ((param_4 != 0 && (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0)))) {
      cVar3 = '\x01';
    }
    else {
      cVar3 = '\0';
    }
    param_3 = CONCAT31(GHIDRA_PART(uint3, param_3, 1),cVar3);
    (**(code **)(**(int **)((int)this + 0x2c) + 0x7c))((void *)(*(int *)((int)this + 0x2c)), 2,param_3);
    (**(code **)(**(int **)((int)this + 0x2c) + 0x7c))((void *)(*(int *)((int)this + 0x2c)), 0x10,cVar3 == '\0');
  }
  piVar4 = (int *)WindowManager();
  uVar5 = (**(code **)(*piVar4 + 0x4c))((void *)(piVar4), 0,*(undefined4 *)((int)this + 0x14));
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef apiStack_18
#undef iStack_10
#undef uStack_c
#undef iStack_8
#undef uStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0066efe0 @ 0x0066efe0 (SporeApp(V2).c:338337) [frame, vcall_this]
void FUN_0066efe0(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Sporepedia",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)(param_1 + 0x18) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  local_c[0] = 0x794bb81;
  local_c[1] = 0x510a95b;
  local_c[2] = DAT_01527e74;
  cSPUILayout_Init(*(void **)(param_1 + 0x18),local_c,'\x01',0x5b598fa);
  FUN_008121b0(*(void **)(param_1 + 0x18),*(int **)(param_1 + 0x1c),'\x01',0x5b598fa);
  FUN_00810090(*(void **)(param_1 + 0x18),FUN_0066ee30,param_1);
  FUN_0066daf0(param_1);
  return;
}
#undef local_c
