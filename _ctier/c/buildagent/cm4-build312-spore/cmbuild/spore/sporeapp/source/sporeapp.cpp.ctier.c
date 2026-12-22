/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// SP_cSporeApp_Shutdown @ 0x00f47700 (SporeApp(V2).c:1799605) [vcall_this]
#undef DAT_015fd928
#define DAT_015fd928 (*(int * *)GIMG(0x15fd928))
undefined4 SP_cSporeApp_Shutdown(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  *(undefined1 *)(param_1 + 0xc) = 0;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x88))((void *)(*(int *)(param_1 + 0x20)));
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), "AppShutdown",0,0,0,0);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x238de9c,0,0);
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1,&DAT_0153c326,0xffffd8f1);
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1,0x1ee100a,0xffffd8f1);
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1,0x1ee1003,0xffffd8f1);
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1,0x44edd9c,0xffffd8f1);
  SteamAPI_Shutdown();
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  (**(code **)(**(int **)(param_1 + 0x34) + 0x18))((void *)(*(int *)(param_1 + 0x34)));
  (**(code **)(**(int **)(param_1 + 0x38) + 0x14))((void *)(*(int *)(param_1 + 0x38)));
  (**(code **)(**(int **)(param_1 + 0x20) + 0x24))((void *)(*(int *)(param_1 + 0x20)));
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x1c))((void *)(*(int *)(param_1 + 0x3c)));
    piVar1 = *(int **)(param_1 + 0x3c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x3c) = 0;
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x34) + 0x1c))((void *)(*(int *)(param_1 + 0x34)));
    piVar1 = *(int **)(param_1 + 0x34);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x38) + 0x18))((void *)(*(int *)(param_1 + 0x38)));
    piVar1 = *(int **)(param_1 + 0x38);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x38) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_0067cc10(0);
    (**(code **)(**(int **)(param_1 + 0x30) + 8))((void *)(*(int *)(param_1 + 0x30)));
    if (*(undefined4 **)(param_1 + 0x30) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x30))((void *)(*(int *)(param_1 + 0x30)), 1);
    }
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0x1c))((void *)(*(int *)(param_1 + 0x28)));
    piVar1 = *(int **)(param_1 + 0x28);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 8))((void *)(*(int *)(param_1 + 0x2c)));
    piVar1 = *(int **)(param_1 + 0x2c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1));
    }
    FUN_0067cc00(0);
  }
  piVar1 = DAT_015fd928;
  if (DAT_015fd928 != (int *)0x0) {
    (**(code **)(*DAT_015fd928 + 8))((void *)(DAT_015fd928));
    FUN_0067e0c0(0);
    (**(code **)*piVar1)((void *)(piVar1), 1);
  }
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 0x28))((void *)(*(int *)(param_1 + 0x20)));
    piVar1 = *(int **)(param_1 + 0x20);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  puVar2 = (undefined4 *)FUN_0067cb60();
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0067cc60(0);
    (**(code **)*puVar2)((void *)(puVar2), 1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_00692f20();
    FUN_009200a0(0);
    FUN_0067cb90(0);
    if (*(undefined4 **)(param_1 + 0x24) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x24))((void *)(*(int *)(param_1 + 0x24)), 1);
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  uVar3 = ShutdownAlloc();
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef DAT_015fd928
#define DAT_015fd928 (*(int *)GIMG(0x15fd928))

// FUN_00f47b10 @ 0x00f47b10 (SporeApp(V2).c:1799813) [code_label, regvars, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_00f47b10(void *this, undefined *param_1, int param_2)
{
  uint *puVar1;
  uint uVar2;
  longlong lVar3;
  bool bVar4;
  undefined3 extraout_var;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  void *this_00;
  ushort uVar8;
  ushort uVar9;
  uint local_10;
  int iStack_c;
  
  if (param_1 < (undefined *)0x1ee100b) {
    if (param_1 == (undefined *)0x1ee100a) {
      FUN_00f47930((int)this);
      uVar6 = (**(code **)(**(int **)((int)this + 0x20) + 0x80))((void *)(*(int *)((int)this + 0x20)));
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    if (param_1 == &DAT_0153c326) {
      uVar6 = 0;
      if (param_2 != 0) {
        uVar6 = *(undefined4 *)(param_2 + 8);
      }
      *(undefined4 *)((int)this + 0x40) = uVar6;
      *(undefined1 *)((int)this + 0xd) = 0;
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    if (param_1 != (undefined *)0x1ee1003) {
      return (uint)param_1 & 0xffffff00;
    }
    piVar7 = *(int **)(param_2 + 8);
    if (*piVar7 == 0x22) {
      bVar4 = FUN_006a25a0(DAT_015fd918,0x153c178);
      piVar7 = (int *)CONCAT31(extraout_var,bVar4);
      if (bVar4) {
        iVar5 = *(int *)(param_2 + 8);
        uVar8 = (short)*(undefined4 *)(iVar5 + 0x10) - (short)*(undefined4 *)(iVar5 + 8);
        uVar9 = (short)*(undefined4 *)(iVar5 + 0xc) - (short)*(undefined4 *)(iVar5 + 4);
        iVar5 = (**(code **)(**(int **)(param_2 + 4) + 0x94))((void *)(*(int *)(param_2 + 4)));
        uVar6 = FUN_011f8070(this_00,iVar5,uVar9,uVar8);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
  }
  else {
    if (param_1 != (undefined *)0x44edd9c) return (uint)param_1 & 0xffffff00;
    piVar7 = (int *)FUN_00f475b0((int)this);
    lVar3 = (longlong)ROUND(*(float *)((int)this + 0x1c) * (float)(int)piVar7);
    local_10 = (uint)lVar3;
    puVar1 = (uint *)((int)this + 0x10);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + local_10;
    iStack_c = (int)((ulonglong)lVar3 >> 0x20);
    *(int *)((int)this + 0x14) =
         *(int *)((int)this + 0x14) + iStack_c + (uint)CARRY4(uVar2,local_10);
  }
  return CONCAT31((int3)((uint)piVar7 >> 8),1);
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00f47ed0 @ 0x00f47ed0 (SporeApp(V2).c:1799982) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#undef DAT_015fd920
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_015fd920 (*(undefined * *)GIMG(0x15fd920))
int FUN_00f47ed0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_00f47ee7();
  extern uint LAB_00f48131();
  extern uint LAB_00f482bd();
  undefined4 stack0xffffff28;
  undefined4 stack0xffffff34;
  undefined4 stack0xffffff44;
  undefined4 stack0xffffff54;
  undefined4 stack0xffffff70;
  char cVar1;
  uint3 extraout_var;
  uint3 uVar14;
  uint3 extraout_var_00;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  void *this_00;
  int *piVar11;
  uint *puVar12;
  char *pcVar13;
  undefined1 unaff_BL;
  LARGE_INTEGER LVar15;
  ulonglong uVar16;
  int *piVar17;
#define uStack_8c GHIDRA_FVAR(uint, 0x8c)
#define iStack_84 GHIDRA_FVAR(int, 0x84)
#define abStack_80 GHIDRA_FARR(byte, [4], 0x80)
#define piStack_7c GHIDRA_FVAR(int *, 0x7c)
#define puStack_78 GHIDRA_FVAR(undefined *, 0x78)
#define puStack_74 GHIDRA_FVAR(undefined2 *, 0x74)
#define puStack_70 GHIDRA_FVAR(undefined *, 0x70)
#define puStack_6c GHIDRA_FVAR(undefined *, 0x6c)
#define puStack_68 GHIDRA_FVAR(undefined2 *, 0x68)
#define puStack_64 GHIDRA_FVAR(undefined2 *, 0x64)
#define puStack_5c GHIDRA_FVAR(undefined *, 0x5c)
#define puStack_58 GHIDRA_FVAR(undefined *, 0x58)
#define puStack_54 GHIDRA_FVAR(undefined2 *, 0x54)
  
  cVar1 = SteamAPI_Init();
  if (cVar1 == '\0') {
    sys_gui();
    uVar14 = extraout_var;
LAB_00f47ee7: ;
    return (uint)uVar14 << 8;
  }
  cVar1 = thunk_FUN_00b1fbf0();
  uVar14 = extraout_var_00;
  if (cVar1 == '\0') goto LAB_00f47ee7;
  *(undefined1 *)((int)this + 0xd) = 1;
  uVar2 = FUN_0092b300(param_1,(ushort *)L"demo",'\0',(undefined4 *)0x0,(undefined *)0x0);
  piStack_7c = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_7c, 1),uVar2 != 0xffffffff);
  FUN_008054f0();
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x148,&DAT_013ebc58,0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_009206d0(puVar3);
  }
  *(undefined4 **)((int)this + 0x24) = puVar3;
  FUN_009200a0(puVar3);
  FUN_0067cb90(*(undefined4 *)((int)this + 0x24));
  FUN_00692ee0();
  FUN_00687a00(5,&DAT_0148d7d8);
  uVar2 = FUN_0092b300(param_1,(ushort *)L"devDirs",'\0',(undefined4 *)0x0,(undefined *)0x0);
  uVar4 = FUN_0092b300(param_1,(ushort *)L"shipDirs",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if ((uVar4 != 0xffffffff) || (uVar2 == 0xffffffff)) {
    FUN_00687c20();
  }
  piVar5 = FUN_007e8950();
  piVar11 = *(int **)((int)this + 0x20);
  if (piVar5 != piVar11) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)((int)this + 0x20) = piVar5;
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 4))((void *)(piVar11));
    }
  }
  piVar5 = (int *)&DAT_015b0834;
  (**(code **)(**(int **)((int)this + 0x20) + 0x74))((void *)(*(int *)((int)this + 0x20)));
  piStack_7c = (int *)0x0;
  puStack_78 = (undefined *)0x0;
  puStack_74 = (undefined2 *)0x0;
  FUN_00579a90(&piStack_7c,L"My Spore Creations");
  puStack_6c = (undefined *)0x0;
  puStack_68 = (undefined2 *)0x0;
  puStack_64 = (undefined2 *)0x0;
  FUN_00579a90(&puStack_6c,L"Spore");
  FUN_006aba80(L"HKEY_LOCAL_MACHINE\\Software\\Electronic Arts\\SPORE\\PlayerDir",&piStack_7c);
  FUN_006aba80(L"HKEY_LOCAL_MACHINE\\Software\\Electronic Arts\\SPORE\\AppDir",&puStack_6c);
  piVar11 = piStack_7c;
  (**(code **)(**(int **)((int)this + 0x20) + 0xc))((void *)(*(int *)((int)this + 0x20)));
  cVar1 = (**(code **)(**(int **)((int)this + 0x20) + 0x10))((void *)(*(int *)((int)this + 0x20)));
  if (cVar1 == '\0') {
LAB_00f48131: ;
    if ((2 < (int)((int)puStack_74 - (int)piStack_7c & 0xfffffffeU)) && (piStack_7c != (int *)0x0))
    {
      FUN_00f47380((int)piStack_7c);
    }
    if ((2 < (int)(iStack_84 - uStack_8c & 0xfffffffe)) && (uStack_8c != 0)) {
      uStack_8c = FUN_00f47380(uStack_8c);
    }
    return uStack_8c & 0xffffff00;
  }
  piVar17 = DAT_015fd918;
  FUN_006a17e0(DAT_015fd918,0x46,0);
  FUN_00f47d80();
  sys_gui();
  uVar2 = FUN_0092b300(DAT_015fd920,(ushort *)L"baseGame",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (uVar2 != 0xffffffff) {
    FUN_00685540();
  }
  uVar6 = FUN_0067dcd0();
  FUN_006875b0(uVar6);
  piVar8 = (int *)((int)this + 0x2c);
  piVar7 = FUN_00a45f30();
  AudioRef_operator_assign(piVar8,piVar7);
  cVar1 = (*(code *)**(undefined4 **)*piVar8)((void *)(*piVar8));
  if ((cVar1 == '\0') && (piVar7 = (int *)*piVar8, piVar7 != (int *)0x0)) {
    *piVar8 = 0;
    (**(code **)(*piVar7 + 0x14))((void *)(piVar7));
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x48,"Editor",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)FUN_005d67f0(puVar3);
  }
  EditorRef_operator_assign((undefined4 *)((int)this + 0x34),piVar8);
  cVar1 = (**(code **)(**(int **)((int)this + 0x34) + 0x10))((void *)(*(int *)((int)this + 0x34)));
  if (cVar1 == '\0') goto LAB_00f48131;
  piVar8 = FUN_00fc1e10();
  FUN_00b5f950((undefined4 *)((int)this + 0x38),piVar8);
  cVar1 = (**(code **)(**(int **)((int)this + 0x38) + 0xc))((void *)(*(int *)((int)this + 0x38)));
  if (cVar1 != '\0') {
    (**(code **)(**(int **)((int)this + 0x20) + 0x18))((void *)(*(int *)((int)this + 0x20)));
    f_47550();
    puVar3 = (undefined4 *)((int)this + 0x3c);
    piVar8 = (int *)FUN_00b5e020();
    EditorRef_operator_assign(puVar3,piVar8);
    uVar6 = *puVar3;
    puVar9 = FUN_00b3d220();
    *puVar9 = uVar6;
    (**(code **)(*(int *)*puVar3 + 0x10))((void *)(*puVar3));
    (**(code **)(*(int *)*puVar3 + 0x24))((void *)(*puVar3));
    piVar8 = (int *)FUN_0067dd10();
    (**(code **)(*piVar8 + 0x14))((void *)(piVar8));
    cVar1 = (**(code **)(**(int **)((int)this + 0x20) + 0x14))((void *)(*(int *)((int)this + 0x20)));
    if (cVar1 != '\0') {
      piVar8 = (int *)FUN_0067dcf0();
      puStack_70 = &_Src_01667bac;
      puStack_6c = &_Src_01667bac;
      puStack_68 = &DAT_01667bae;
      FUN_00f47ca0(unaff_BL,&puStack_70);
      (**(code **)(*piVar8 + 0x30))((void *)(piVar8));
      uVar2 = FUN_0092b300(param_1,(ushort *)L"automation",'\0',(undefined4 *)0x0,(undefined *)0x0);
      if (uVar2 == 0xffffffff) {
        piVar8 = (int *)FUN_0067dd30();
        (**(code **)(*piVar8 + 0x20))((void *)(piVar8));
      }
      cVar1 = (**(code **)(**(int **)((int)this + 0x20) + 0x1c))((void *)(*(int *)((int)this + 0x20)));
      if (cVar1 == '\0') {
    LAB_00f482bd: ;
        SP_cSporeApp_Shutdown((int)this);
      }
      else {
        piVar7 = (int *)SP_MessageServer();
        piVar8 = piVar7;
        (**(code **)(*piVar7 + 0x24))((void *)(piVar7));
        (**(code **)(*piVar7 + 0x24))((void *)(piVar7));
        (**(code **)(*piVar7 + 0x24))((void *)(piVar7));
        cVar1 = (**(code **)(**(int **)((int)this + 0x20) + 0x20))((void *)(*(int *)((int)this + 0x20)));
        if (cVar1 == '\0') goto LAB_00f482bd;
        FUN_0082e470();
        piVar7 = (int *)FUN_0067dd70();
        cVar1 = (**(code **)(*piVar7 + 0x1c))((void *)(piVar7));
        if (cVar1 != '\0') {
          piVar7 = (int *)FUN_0067dd10();
          piVar10 = (int *)(**(code **)(*piVar7 + 0x50))((void *)(piVar7));
          if (piVar10 != (int *)0x0) {
            this_00 = (void *)DoAllocateBuckets_e68c90(0x124,&DAT_013ebc58,0);
            if (this_00 != (void *)0x0) {
              FUN_007d9fb0(this_00,(undefined4 *)0x0);
            }
            (**(code **)(*piVar10 + 0x24))((void *)(piVar10));
            (**(code **)(*piVar5 + 0x34))((void *)(piVar5));
            (**(code **)(*piVar17 + 0x20))((void *)(piVar17));
            (**(code **)(*piVar11 + 0x20))((void *)(piVar11));
          }
          if (*(int **)((int)this + 0x2c) != (int *)0x0) {
            cVar1 = (**(code **)(**(int **)((int)this + 0x2c) + 4))((void *)(*(int *)((int)this + 0x2c)));
            piVar11 = *(int **)((int)this + 0x2c);
            if (cVar1 == '\0') {
              if (piVar11 != (int *)0x0) {
                *(undefined4 *)((int)this + 0x2c) = 0;
                (**(code **)(*piVar11 + 0x14))((void *)(piVar11));
              }
            }
            else {
              FUN_0067cc00(piVar11);
            }
          }
          piVar11 = FUN_00fd8140();
          *(int **)((int)this + 0x30) = piVar11;
          if (piVar11 != (int *)0x0) {
            (**(code **)(*piVar11 + 4))((void *)(piVar11));
            FUN_0067cc10(*(undefined4 *)((int)this + 0x30));
          }
          piVar11 = (int *)FUN_009512c0();
          puVar12 = FUN_009512d0(0x2e0,8,"UI/MainWin",piVar11);
          if (puVar12 == (uint *)0x0) {
            piVar11 = (int *)0x0;
          }
          else {
            piVar11 = FUN_008141b0(puVar12);
          }
          FUN_00b5f950((void *)((int)this + 0x28),piVar11);
          FUN_0077f010(*(void **)((int)this + 0x28),3);
          (**(code **)(**(int **)((int)this + 0x28) + 0x18))((void *)(*(int *)((int)this + 0x28)));
          FUN_00813260(*(void **)((int)this + 0x28),piVar7);
          piVar11 = (int *)FUN_0067dcf0();
          (**(code **)(*piVar11 + 0x84))((void *)(piVar11));
          cVar1 = (**(code **)(**(int **)((int)this + 0x34) + 0x14))((void *)(*(int *)((int)this + 0x34)));
          if ((cVar1 != '\0') &&
             (cVar1 = (**(code **)(**(int **)((int)this + 0x38) + 0x10))((void *)(*(int *)((int)this + 0x38))), cVar1 != '\0')) {
            (**(code **)(*piVar8 + 0x24))((void *)(piVar8));
            (**(code **)(*(int *)*puVar3 + 0x14))((void *)(*puVar3));
            puVar9 = FUN_0092b6c0((int)param_1);
            FUN_00b5d870((short *)*puVar9);
            puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(4,&DAT_013ebc58,0);
            if (puVar9 == (undefined4 *)0x0) {
              puVar9 = (undefined4 *)0x0;
            }
            else {
              puVar9 = FUN_006249b0(puVar9);
            }
            FUN_0067cc60(puVar9);
            piVar11 = (int *)(**(code **)(**(int **)((int)this + 0x20) + 0x88))((void *)(*(int *)((int)this + 0x20)));
            piVar5 = (int *)0x0;
            (**(code **)(*piVar11 + 0x20))((void *)(piVar11));
            (**(code **)(*piVar7 + 0x18))((void *)(piVar7));
            piVar11 = (int *)(**(code **)(*piVar7 + 0x50))((void *)(piVar7));
            (**(code **)(*piVar11 + 0x28))((void *)(piVar11));
            piVar11 = (int *)FUN_0067dde0();
            if (piVar11 != (int *)0x0) {
              (**(code **)(*piVar11 + 0x20))((void *)(piVar11));
            }
            (**(code **)(*(int *)*puVar3 + 0x18))((void *)(*puVar3));
            piVar17 = (int *)0x0;
            (**(code **)(*piVar7 + 0x40))((void *)(piVar7));
            piVar11 = (int *)FUN_0067dd20();
            (**(code **)(*piVar11 + 0x1c))((void *)(piVar11), 0xd6396913,0,param_1,1);
            FUN_006a17e0(piVar17,0x2a,0);
            LVar15 = FUN_00571e60();
            *(LARGE_INTEGER *)((int)this + 0x10) = LVar15;
            uVar16 = FUN_0093a470();
            *(float *)((int)this + 0x18) =
                 (float)((float10)1000.0 /
                        (-(float10)(longlong)((uVar16 >> 0x20 & 0x80000000) << 0x20) +
                        (float10)(uVar16 & 0x7fffffffffffffff)));
            uVar16 = FUN_0093a470();
            puStack_6c = &_Src_01667bac;
            puStack_68 = (undefined2 *)&_Src_01667bac;
            puStack_64 = &DAT_01667bae;
            puStack_5c = &_Src_01667bac;
            *(float *)((int)this + 0x1c) =
                 (float)((-(float10)(longlong)((uVar16 >> 0x20 & 0x80000000) << 0x20) +
                         (float10)(uVar16 & 0x7fffffffffffffff)) * (float10)0.001);
            puStack_58 = &_Src_01667bac;
            puStack_54 = &DAT_01667bae;
            FUN_006a17e0(piVar17,0x3d,0);
            FUN_006a17e0(piVar17,0x3e,0);
            uVar2 = FUN_0092b300(param_1,(ushort *)L"hostIP",'\0',&puStack_6c,(undefined *)0x0);
            if (uVar2 != 0xffffffff) {
              FUN_006a17e0(piVar17,0x3e,1);
              FUN_005a74a0(&stack0xffffff70,&puStack_6c);
              (**(code **)(*piVar17 + 0x14))((void *)(piVar17), 0x3cf54da,&stack0xffffff70);
              if ((abStack_80[0] & 4) != 0) {
                FUN_0093db80(&stack0xffffff70,'\0');
              }
            }
            uVar2 = FUN_0092b300(param_1,(ushort *)L"clientIP",'\0',&puStack_5c,(undefined *)0x0);
            if (uVar2 != 0xffffffff) {
              FUN_006a17e0(piVar17,0x3e,1);
              FUN_005a74a0(&stack0xffffff70,&puStack_5c);
              (**(code **)(*piVar17 + 0x14))((void *)(piVar17), 0x3cf54eb,&stack0xffffff70);
              if ((abStack_80[0] & 4) != 0) {
                FUN_0093db80(&stack0xffffff70,'\0');
              }
            }
            uVar2 = FUN_0092b300(param_1,(ushort *)L"isHost",'\0',(undefined4 *)0x0,(undefined *)0x0);
            if (uVar2 != 0xffffffff) {
              FUN_006a17e0(piVar17,0x3d,1);
            }
            piVar11 = (int *)FUN_0067de20();
            if (piVar11 != (int *)0x0) {
              piStack_7c = (int *)&_Src_01667bac;
              puStack_78 = &_Src_01667bac;
              puStack_74 = &DAT_01667bae;
              FUN_00688830(0xa0214f,(undefined **)&piStack_7c);
              FUN_00599bb0(&piStack_7c,L"localCheats.txt");
              pcVar13 = (char *)DoAllocateBuckets_e68c90(0xb,"EASTL",0);
              builtin_strncpy(pcVar13,"sinclude \"",0xb);
              puVar3 = ConvertToString8((undefined4 *)&stack0xffffff70,&piStack_7c);
              FUN_00455d60(&stack0xffffff28,(undefined1 *)*puVar3,(undefined1 *)puVar3[1]);
              FUN_00530670((int *)&stack0xffffff70);
              FUN_0060c4e0(&stack0xffffff28,"\"");
              (**(code **)(*piVar11 + 0x20))((void *)(piVar11), pcVar13);
              FUN_00530670((int *)&stack0xffffff28);
              FUN_00933960((int *)&piStack_7c);
            }
            (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x49790b2,0,0);
            *(undefined1 *)((int)this + 0xc) = 1;
            FUN_00933960((int *)&puStack_68);
            FUN_00933960((int *)&puStack_78);
            FUN_00933960((int *)&stack0xffffff54);
            FUN_00933960((int *)&stack0xffffff44);
            uVar6 = FUN_00933960((int *)&stack0xffffff34);
            return CONCAT31((int3)((uint)uVar6 >> 8),1);
          }
        }
      }
      FUN_00933960((int *)&puStack_70);
    }
  }
  FUN_00933960((int *)abStack_80);
  uVar2 = FUN_00933960((int *)&stack0xffffff70);
  return uVar2 & 0xffffff00;
}
#undef uStack_8c
#undef iStack_84
#undef abStack_80
#undef piStack_7c
#undef puStack_78
#undef puStack_74
#undef puStack_70
#undef puStack_6c
#undef puStack_68
#undef puStack_64
#undef puStack_5c
#undef puStack_58
#undef puStack_54
#undef DAT_015fd918
#undef DAT_015fd920
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_015fd920 (*(undefined4 *)GIMG(0x15fd920))

// FUN_00f48850 @ 0x00f48850 (SporeApp(V2).c:1800316) [ci_lift, frame, vcall_this]
undefined4 FUN_00f48850_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x8a8);
  uint uVar1;
  LONG LVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
#define local_8a8 GHIDRA_FARR(_RTL_CRITICAL_SECTION, [2], 0x8a8)
#define local_878 GHIDRA_FARR(char, [20], 0x878)
#define local_864 GHIDRA_FARR(int, [147], 0x864)
#define local_618 GHIDRA_FARR(wchar_t, [260], 0x618)
#define local_410 GHIDRA_FARR(undefined1, [1040], 0x410)
  
  uVar1 = FUN_0092b300(param_1,(ushort *)L"multipleInstances",'\0',(undefined4 *)0x0,
                       (undefined *)0x0);
  sym_0Mutex(local_8a8,(char *)0x0,'\x01');
  if (uVar1 == 0xffffffff) {
    FUN_00921e00(local_878,0,"Global\\SporeEditorOrGame");
    EA_Thread_Mutex_Init(local_8a8,local_878);
    LVar2 = FUN_009221b0(local_8a8,(uint *)&DAT_0148d750);
    if (LVar2 == -2) {
      FUN_006baff0("Another instance of the game is already running",1000,2);
      FUN_00922130(local_8a8);
      return 0xffffffff;
    }
  }
  FUN_0091e810(local_864);
  EA_Debug_ExceptionHandlerWin32_ExceptionFilter(local_864,"Spore");
  puVar3 = (undefined4 *)FUN_0092b1b0(param_1,0);
  FUN_00930f60(local_410,(wint_t *)*puVar3);
  FUN_00930d20(local_410,local_618,0x104);
  FUN_0091e040(local_864,local_618);
  EA_Debug_ExceptionHandler_SetAction(local_864,2,0xffffffff);
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x48,&DAT_013ebc58,0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[1] = &PTR_FUN_013ec458;
    puVar3[2] = 0;
    *puVar3 = &PTR_FUN_0148d814;
    *(undefined1 *)(puVar3 + 3) = 0;
    *(undefined1 *)((int)puVar3 + 0xd) = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[1] = &PTR_LAB_0148d804;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0;
    puVar3[0xf] = 0;
    puVar3[0x10] = 0;
    (**(code **)(puVar3[1] + 4))((void *)(puVar3 + 1));
  }
  uVar4 = FUN_00f47ed0(puVar3,param_1);
  if ((char)uVar4 != '\0') {
    FUN_00f47580((int)puVar3);
    SP_cSporeApp_Shutdown((int)puVar3);
  }
  uVar4 = puVar3[0x10];
  (**(code **)(puVar3[1] + 8))((void *)(puVar3 + 1));
  if (uVar1 == 0xffffffff) {
    FUN_00922270(local_8a8);
  }
  FUN_0091e8d0(local_864);
  FUN_00922130(local_8a8);
  return uVar4;
}
#undef local_8a8
#undef local_878
#undef local_864
#undef local_618
#undef local_410
