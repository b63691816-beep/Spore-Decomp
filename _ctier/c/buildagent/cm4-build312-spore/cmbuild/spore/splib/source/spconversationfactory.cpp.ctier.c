/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ad9860 @ 0x00ad9860 (SporeApp(V2).c:1094997) [frame, vcall_this]
void FUN_00ad9860(void *this, void *param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  float10 fVar9;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define auStack_8 GHIDRA_FARR(uint, [2], 0x8)
  
  local_c = this;
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[0xc] = 0;
    *piVar1 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar1[1] = 0;
    UNLOCK();
    *piVar1 = (int)&PTR_FUN_013eb844;
    piVar1[0xe] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1[0xc] = 0x636bf2d;
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_1c,0,1000);
  if (0 < local_1c) {
    (**(code **)(**(int **)((int)this + 4) + 0x94))((void *)(*(int *)((int)this + 4)), *puVar2);
    uVar3 = HasFlag(param_1,"camera");
    fStack_14 = 0.0;
    puVar2 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"radius",1);
    if (puVar2 != (undefined4 *)0x0) {
      fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar2);
      fStack_14 = (float)fVar9;
    }
    uStack_18 = 0;
    iVar4 = OptionArguments(param_1,"types",&local_1c,1,10);
    if ((iVar4 != 0) && (iVar7 = 0, 0 < local_1c)) {
      do {
        uVar5 = SP_cCameraPointingObject_AsInterface(*(byte **)(iVar4 + iVar7 * 4));
        uStack_18 = uStack_18 | uVar5;
        iVar7 = iVar7 + 1;
      } while (iVar7 < local_1c);
    }
    uVar8 = 0;
    auStack_8[0] = 0;
    auStack_8[1] = 0;
    iVar4 = OptionArguments(param_1,"actors",&local_1c,1,2);
    uVar5 = uVar8;
    if (iVar4 != 0) {
      iStack_10 = 2;
      while( true ) {
        piVar6 = &local_1c;
        if (1 < local_1c) {
          piVar6 = &iStack_10;
        }
        uVar5 = auStack_8[0];
        if (*piVar6 <= (int)uVar8) break;
        uVar5 = EA_Hash_FNV1_String8(*(byte **)(iVar4 + uVar8 * 4),0x811c9dc5,1);
        auStack_8[uVar8] = uVar5;
        uVar8 = uVar8 + 1;
      }
    }
    if (((char)uVar3 != '\0') || (uVar5 != 0)) {
      piVar1[2] = uStack_18;
      piVar1[4] = (int)fStack_14;
      piVar1[6] = uVar3 & 0xff;
      piVar1[8] = uVar5;
      piVar1[10] = auStack_8[1];
      FUN_007e4190(*(void **)((int)local_c + 0xc),param_1,piVar1,'\0');
    }
  }
  (**(code **)(*piVar1 + 8))((void *)(piVar1));
  return;
}
#undef local_1c
#undef uStack_18
#undef fStack_14
#undef iStack_10
#undef local_c
#undef auStack_8

// FUN_00b6b1a0 @ 0x00b6b1a0 (SporeApp(V2).c:1183369) [code_label, frame, vcall_this]
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(int *)GIMG(0x169d3c8))
void FUN_00b6b1a0(int param_1, int param_2)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_00b6b3f5();
  wchar_t wVar1;
  int *piVar2;
  undefined *puVar3;
  undefined2 *puVar4;
  char cVar5;
  int iVar6;
  wchar_t *pwVar7;
  int *piVar8;
  short *psVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
#define piStack_8c GHIDRA_FVAR(int *, 0x8c)
#define puStack_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define aiStack_84 GHIDRA_FARR(int, [4], 0x84)
#define local_74 GHIDRA_FVAR(undefined *, 0x74)
#define local_70 GHIDRA_FVAR(undefined *, 0x70)
#define local_6c GHIDRA_FVAR(undefined2 *, 0x6c)
#define aiStack_64 GHIDRA_FARR(int, [5], 0x64)
#define local_50 GHIDRA_FVAR(wchar_t, 0x50)
#define local_4e GHIDRA_FARR(wchar_t, [39], 0x4e)
  
  local_74 = &_Src_01667bac;
  local_70 = &_Src_01667bac;
  local_6c = &DAT_01667bae;
  if (param_2 != 0) {
    iVar6 = FUN_00bd8960(param_2);
    local_50 = L'\0';
    FUN_00881ae0(iVar6,iVar6 >> 0x1f,&local_50,0x28);
    pwVar7 = &local_50;
    wVar1 = local_50;
    while (wVar1 != L'\0') {
      pwVar7 = pwVar7 + 1;
      wVar1 = *pwVar7;
    }
    FUN_00423650(&local_74,&local_50,local_4e + ((int)pwVar7 - (int)&local_50 >> 1) + -1);
    iVar14 = *(int *)(param_2 + 0x668) - *(int *)(param_2 + 0x66c);
    iVar6 = 0;
    do {
      piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x50),iVar6 + 0x4fe1aa0,'\x01');
      piVar8 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0x10edf11);
      if (piVar8 != (int *)0x0) {
        piStack_8c = (int *)0x0;
        if (iVar14 < 1) {
          if ((iVar14 < 0) && (iVar6 < -iVar14)) {
            piStack_8c = (int *)0x42480000;
          }
        }
        else if (iVar6 < iVar14) {
          piStack_8c = (int *)0x42c80000;
        }
        (**(code **)(*piVar8 + 4))((void *)(piVar8), piStack_8c);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 5);
    piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x50),0x2cf2f74,'\x01');
    if (piVar8 != (int *)0x0) {
      FUN_00cfe780(DAT_0169d3c8,param_2);
      FUN_006b5060(aiStack_64);
      FUN_006b54b0(aiStack_64,0xdc351566,0x68c71fb);
      psVar9 = (short *)SP_cString_c_str((int)aiStack_64);
      aiStack_84[0] = 0;
      aiStack_84[1] = 0;
      aiStack_84[2] = 0;
      FUN_00579a90(aiStack_84,psVar9);
      iVar6 = aiStack_84[0];
      (**(code **)(*piVar8 + 0x80))((void *)(piVar8), aiStack_84[0]);
      if ((2 < (int)(aiStack_84[2] - iVar6 & 0xfffffffeU)) && (iVar6 != 0)) {
        FUN_00f47380(iVar6);
      }
      SP_cString_cString(aiStack_64);
    }
    piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x50),0x68da668,'\x01');
    if (piVar8 != (int *)0x0) {
      uVar13 = 0xffffffff;
      iVar6 = FUN_01021260();
      if (iVar6 != 0) {
        piStack_8c = (int *)0x0;
        iVar6 = FUN_01021260();
        iVar6 = *(int *)(iVar6 + 0x13c);
        if (iVar6 != 0) {
          piVar10 = (int *)PropertyManager();
          piVar2 = piStack_8c;
          if (piStack_8c != (int *)0x0) {
            piStack_8c = (int *)0x0;
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
          puVar11 = (undefined4 *)FUN_00b8dad0(iVar6);
          (**(code **)(*piVar10 + 0x2c))((void *)(piVar10), *puVar11,0x34d97fa,&piStack_8c);
          if (piStack_8c == (int *)0x0) goto LAB_00b6b3f5;
          cVar5 = (**(code **)(*piStack_8c + 0x24))((void *)(piStack_8c), 0x58cbb75,&puStack_88);
          if ((cVar5 != '\0') && (*(short *)((int)puStack_88 + 0x12) == 10)) {
            puVar12 = FUN_0041ea00(puStack_88);
            uVar13 = *puVar12;
          }
        }
        if (piStack_8c != (int *)0x0) {
          (**(code **)(*piStack_8c + 4))((void *)(piStack_8c));
        }
      }
  LAB_00b6b3f5: ;
      (**(code **)(*piVar8 + 0x5c))((void *)(piVar8), uVar13 | 0xff000000);
    }
    iVar6 = FUN_00bd9b70(param_2);
    iVar14 = 0;
    do {
      piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x50),iVar14 + 0x4fe38f0,'\x01');
      piVar8 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0x10edf11);
      if (piVar8 != (int *)0x0) {
        piStack_8c = (int *)0x0;
        if (iVar14 < iVar6) {
          piStack_8c = (int *)0x42c80000;
        }
        (**(code **)(*piVar8 + 4))((void *)(piVar8), piStack_8c);
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < 5);
  }
  puVar4 = local_6c;
  puVar3 = local_74;
  (**(code **)(**(int **)(param_1 + 0xa8) + 0x80))((void *)(*(int *)(param_1 + 0xa8)), local_74);
  if ((2 < (int)((int)puVar4 - (int)puVar3 & 0xfffffffeU)) && (puVar3 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar3);
  }
  return;
}
#undef piStack_8c
#undef puStack_88
#undef aiStack_84
#undef local_74
#undef local_70
#undef local_6c
#undef aiStack_64
#undef local_50
#undef local_4e
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(undefined * *)GIMG(0x169d3c8))

// FUN_0138a100 @ 0x0138a100 (SporeApp(V2).c:2472263) [code_label, frame]
void FUN_0138a100(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00f25b60();
  extern uint LAB_00f268b0();
  extern uint LAB_00f293f0();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "bubbleType";
  local_3c[1] = (char *)0xaf2cd7a2;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015adae0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "text";
  local_3c[1] = (char *)0xaf2cd7a3;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00f293f0;
  local_14 = &LAB_00f268b0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00f25b60;
  local_4 = FUN_00f28880;
  local_3c[2] = (char *)0x4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015adb1c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "animType";
  local_3c[1] = (char *)0xaf2cd7a4;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x40;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015adb58;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
