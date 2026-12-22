/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a4a260 @ 0x00a4a260 (SporeApp(V2).c:1013550) [frame]
void FUN_00a4a260(int param_1, char *param_2)
{
  GHIDRA_FRAME(0x400);
  char cVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
#define local_400 GHIDRA_FARR(char, [1024], 0x400)
  
  if ((*(byte *)(param_1 + 0x78) & 1) != 0) {
    pcVar3 = param_2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar7 = *(char **)(param_1 + 0x68);
    pcVar5 = pcVar7;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    if (pcVar3 + (int)(pcVar5 + ((100 - (int)(pcVar7 + 1)) - (int)(param_2 + 1))) < (char *)0x401) {
      sprintf(local_400,"{%s .x%lx} ",pcVar7,param_1);
      pcVar3 = local_400;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      uVar4 = (int)pcVar3 - (int)local_400;
      pcVar3 = param_2 + -1;
      do {
        pcVar7 = pcVar3 + 1;
        pcVar3 = pcVar3 + 1;
      } while (*pcVar7 != '\0');
      pcVar7 = local_400;
      for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar3 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar3 = pcVar3 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar3 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar3 = pcVar3 + 1;
      }
    }
  }
  for (piVar2 = *(int **)(param_1 + 0x28); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[1]) {
    if (*piVar2 == DAT_01675490) {
      FUN_00a4a260((int)piVar2,param_2);
    }
  }
  return;
}
#undef local_400

// canvas_updatewindowlist @ 0x00a4a320 (SporeApp(V2).c:1013610) [ci_lift, frame, regvars, stackref]
void canvas_updatewindowlist_ghidra(void)
{
  GHIDRA_FRAME(0x400);
  undefined4 stack0xfffffbff;
  int iVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
#define local_400 GHIDRA_FARR(char, [1024], 0x400)
  
  builtin_strncpy(local_400,"pdtk_updatewindowlist {",0x18);
  for (iVar1 = DAT_01675464; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x70)) {
    FUN_00a4a260(iVar1,local_400);
  }
  puVar2 = (undefined2 *)&stack0xfffffbff;
  do {
    puVar3 = puVar2;
    puVar2 = (undefined2 *)((int)puVar3 + 1);
  } while (*(char *)((int)puVar3 + 1) != '\0');
  *(undefined2 *)((int)puVar3 + 1) = 0xa7d;
  *(undefined1 *)((int)puVar3 + 3) = 0;
  sys_gui();
  return;
}
#undef local_400

// FUN_00a4a3c0 @ 0x00a4a3c0 (SporeApp(V2).c:1013635)
void FUN_00a4a3c0(undefined4 param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == DAT_01675464) {
    DAT_01675464 = *(undefined4 *)(param_2 + 0x70);
    return;
  }
  iVar3 = *(int *)(DAT_01675464 + 0x70);
  iVar2 = DAT_01675464;
  while (iVar1 = iVar3, iVar1 != param_2) {
    iVar2 = iVar1;
    iVar3 = *(int *)(iVar1 + 0x70);
  }
  *(undefined4 *)(iVar2 + 0x70) = *(undefined4 *)(param_2 + 0x70);
  return;
}

// FUN_00a4a430 @ 0x00a4a430 (SporeApp(V2).c:1013678) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_016758bc
#define DAT_016758bc (*(undefined4 *)GIMG(0x16758bc))
undefined4 FUN_00a4a430_ghidra(void)
{
  return (undefined4)FUN_00a671f0(DAT_016758bc,DAT_016758c0,DAT_01675490);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016758bc
#define DAT_016758bc (*(uint *)GIMG(0x16758bc))

// FUN_00a4a450 @ 0x00a4a450 (SporeApp(V2).c:1013687)
#undef DAT_016758bc
#define DAT_016758bc (*(undefined4 *)GIMG(0x16758bc))
undefined4 FUN_00a4a450(void)
{
  int iVar1;
  
  iVar1 = FUN_00a671f0(DAT_016758bc,DAT_016758c0,DAT_01675490);
  return *(undefined4 *)(iVar1 + 0x7c);
}
#undef DAT_016758bc
#define DAT_016758bc (*(uint *)GIMG(0x16758bc))

// FUN_00a4a490 @ 0x00a4a490 (SporeApp(V2).c:1013735)
undefined4 FUN_00a4a490(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x74);
  while (iVar1 == 0) {
    param_1 = *(int *)(param_1 + 0x2c);
    iVar1 = *(int *)(param_1 + 0x74);
  }
  return *(undefined4 *)(param_1 + 0x74);
}

// FUN_00a4a4b0 @ 0x00a4a4b0 (SporeApp(V2).c:1013750)
#undef DAT_016758bc
#define DAT_016758bc (*(undefined4 *)GIMG(0x16758bc))
undefined4 FUN_00a4a4b0(void)
{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_00a671f0(DAT_016758bc,DAT_016758c0,DAT_01675490);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar1 = *(int *)(iVar2 + 0x74);
    while (iVar1 == 0) {
      iVar2 = *(int *)(iVar2 + 0x2c);
      iVar1 = *(int *)(iVar2 + 0x74);
    }
    iVar2 = *(int *)(iVar2 + 0x74);
  }
  if (iVar2 == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar2 + 0x10);
}
#undef DAT_016758bc
#define DAT_016758bc (*(uint *)GIMG(0x16758bc))

// FUN_00a4a500 @ 0x00a4a500 (SporeApp(V2).c:1013776)
#undef DAT_016758bc
#define DAT_016758bc (*(undefined4 *)GIMG(0x16758bc))
void FUN_00a4a500(undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_00a671f0(DAT_016758bc,DAT_016758c0,DAT_01675490);
  iVar1 = *(int *)(iVar2 + 0x74);
  while (iVar1 == 0) {
    iVar2 = *(int *)(iVar2 + 0x2c);
    iVar1 = *(int *)(iVar2 + 0x74);
  }
  iVar1 = *(int *)(iVar2 + 0x74);
  *param_1 = *(undefined4 *)(iVar1 + 8);
  *param_2 = *(undefined4 *)(iVar1 + 0xc);
  return;
}
#undef DAT_016758bc
#define DAT_016758bc (*(uint *)GIMG(0x16758bc))

// FUN_00a4a550 @ 0x00a4a550 (SporeApp(V2).c:1013796) [frame]
uint * FUN_00a4a550(uint *param_1, int param_2, uint param_3, char *param_4)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint *puVar2;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  if (*param_4 == '$') {
    if (('/' < param_4[1]) && (param_4[1] < ':')) {
      iVar1 = FUN_00a4a490(param_2);
      FUN_00a49490(param_2);
      puVar2 = gensym(local_8,param_4 + 1);
      FUN_00a477a0(*puVar2,(char *)puVar2[1],*(int *)(iVar1 + 8),*(int *)(iVar1 + 0xc),1,param_1);
      FUN_00a49500(param_2);
      return param_1;
    }
  }
  *param_1 = param_3;
  param_1[1] = (uint)param_4;
  return param_1;
}
#undef local_8

// FUN_00a4a620 @ 0x00a4a620 (SporeApp(V2).c:1013852)
int FUN_00a4a620(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  for (iVar1 = *(int *)(param_1 + 0x28); (iVar1 != 0 && (iVar1 != param_2));
      iVar1 = *(int *)(iVar1 + 4)) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}

// linetraverser_start @ 0x00a4a640 (SporeApp(V2).c:1013868)
void linetraverser_start(undefined4 *param_1, undefined4 param_2)
{
  param_1[1] = 0;
  *param_1 = param_2;
  param_1[0x15] = 0;
  param_1[2] = 0;
  param_1[0x16] = 0;
  return;
}

// FUN_00a4a660 @ 0x00a4a660 (SporeApp(V2).c:1013881)
#undef DAT_01675488
#undef DAT_0167548c
#define DAT_01675488 (*(uint *)GIMG(0x1675488))
#define DAT_0167548c (*(uint *)GIMG(0x167548c))
void FUN_00a4a660(int param_1)
{
  int *piVar1;
  int iVar2;
  
  for (piVar1 = *(int **)(param_1 + 0x28); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
    iVar2 = void_3fa7d0(piVar1,DAT_01675488);
    if (iVar2 != 0) {
      FUN_00a487f0(piVar1,DAT_01675488,DAT_0167548c,"");
    }
  }
  return;
}
#undef DAT_01675488
#undef DAT_0167548c
#define DAT_01675488 (*(int *)GIMG(0x1675488))
#define DAT_0167548c (*(undefined4 *)GIMG(0x167548c))

// FUN_00a4a6e0 @ 0x00a4a6e0 (SporeApp(V2).c:1013898) [frame]
#undef DAT_01675468
#undef DAT_0167546c
#define DAT_01675468 (*(uint *)GIMG(0x1675468))
#define DAT_0167546c (*(uint *)GIMG(0x167546c))
void FUN_00a4a6e0(int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  piVar1 = *(int **)(param_1 + 0x28);
  local_c = 1;
  local_8 = param_2;
  for (; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
    iVar2 = void_3fa7d0(piVar1,DAT_01675468);
    if (iVar2 != 0) {
      FUN_00a48100(piVar1,DAT_01675468,DAT_0167546c,1,&local_c);
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef DAT_01675468
#undef DAT_0167546c
#define DAT_01675468 (*(int *)GIMG(0x1675468))
#define DAT_0167546c (*(undefined4 *)GIMG(0x167546c))

// glist_isgraph @ 0x00a4a800 (SporeApp(V2).c:1013920)
uint glist_isgraph(int param_1)
{
  return *(uint *)(param_1 + 0x78) >> 8 & 1;
}

// FUN_00a4a810 @ 0x00a4a810 (SporeApp(V2).c:1013928) [ci_lift, frame, regvars, stackref]
uint * FUN_00a4a810_ghidra(uint *param_1, undefined4 param_2, char *param_3)
{
  GHIDRA_FRAME(0x3e8);
  undefined4 stack0xfffffc17;
  char cVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
#define local_3e8 GHIDRA_FARR(char, [1000], 0x3e8)
  
  builtin_strncpy(local_3e8,"pd-",4);
  pcVar2 = param_3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar5 = &stack0xfffffc17;
  do {
    pcVar4 = pcVar5 + 1;
    pcVar5 = pcVar5 + 1;
  } while (*pcVar4 != '\0');
  pcVar4 = param_3;
  for (uVar3 = (uint)((int)pcVar2 - (int)param_3) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar3 = (int)pcVar2 - (int)param_3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar5 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  }
  gensym(param_1,local_3e8);
  return param_1;
}
#undef local_3e8

// FUN_00a4a870 @ 0x00a4a870 (SporeApp(V2).c:1013966) [frame]
void FUN_00a4a870(int param_1)
{
  GHIDRA_FRAME(0x3f0);
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
#define uStack_3e9 GHIDRA_FVAR(undefined1, 0x3e9)
#define local_3e8 GHIDRA_FVAR(undefined2, 0x3e8)
#define local_3e6 GHIDRA_FVAR(undefined1, 0x3e6)
  
  iVar2 = *(int *)(param_1 + 0x74);
  iVar6 = param_1;
  while (iVar2 == 0) {
    iVar6 = *(int *)(iVar6 + 0x2c);
    iVar2 = *(int *)(iVar6 + 0x74);
  }
  iVar2 = *(int *)(iVar6 + 0x74);
  if (*(int *)(iVar2 + 8) == 0) {
    local_3e8 = local_3e8 & 0xff00;
  }
  else {
    iVar6 = 0;
    local_3e8 = 0x2820;
    local_3e6 = 0;
    if (0 < *(int *)(iVar2 + 8)) {
      iVar5 = 0;
      do {
        pcVar3 = (char *)&local_3e8;
        do {
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        if (0x1ef < (uint)((int)pcVar3 - ((int)&local_3e8 + 1))) break;
        if (iVar6 != 0) {
          puVar7 = (undefined2 *)&uStack_3e9;
          do {
            pcVar3 = (char *)((int)puVar7 + 1);
            puVar7 = (undefined2 *)((int)puVar7 + 1);
          } while (*pcVar3 != '\0');
          *puVar7 = 0x20;
        }
        pcVar3 = (char *)&local_3e8;
        do {
          pcVar4 = pcVar3;
          pcVar3 = pcVar4 + 1;
        } while (*pcVar4 != '\0');
        atom_string((undefined4 *)(*(int *)(iVar2 + 0xc) + iVar5),pcVar4,500);
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 0xc;
      } while (iVar6 < *(int *)(iVar2 + 8));
    }
    puVar7 = (undefined2 *)&uStack_3e9;
    do {
      pcVar3 = (char *)((int)puVar7 + 1);
      puVar7 = (undefined2 *)((int)puVar7 + 1);
    } while (*pcVar3 != '\0');
    *puVar7 = 0x29;
  }
  iVar2 = *(int *)(param_1 + 0x74);
  while (iVar2 == 0) {
    param_1 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x74);
  }
  sys_gui();
  return;
}
#undef uStack_3e9
#undef local_3e8
#undef local_3e6

// FUN_00a4a9a0 @ 0x00a4a9a0 (SporeApp(V2).c:1014039)
void FUN_00a4a9a0(int param_1, int param_2)
{
  if (param_2 != 0) {
    glist_getcanvas(param_1);
    sys_gui();
    return;
  }
  glist_getcanvas(param_1);
  sys_gui();
  return;
}

// FUN_00a4aa00 @ 0x00a4aa00 (SporeApp(V2).c:1014054) [ci_lift, frame, regvars]
void * FUN_00a4aa00_ghidra(void)
{
  GHIDRA_FRAME(0x30);
  void *pvVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  int unaff_EDI;
#define local_30 GHIDRA_FARR(uint, [2], 0x30)
#define local_28 GHIDRA_FARR(char, [40], 0x28)
  
  pvVar1 = getbytes(0x54,"EAPd/t_editor");
  puVar2 = FUN_00a46c20();
  *(undefined4 **)((int)pvVar1 + 0x24) = puVar2;
  puVar2 = FUN_00a46c20();
  *(undefined4 **)((int)pvVar1 + 0x28) = puVar2;
  *(int *)((int)pvVar1 + 0x30) = unaff_EDI;
  if ((*(byte *)(unaff_EDI + 0x78) & 1) != 0) {
    sprintf(local_28,".x%lx");
    puVar3 = gensym(local_30,local_28);
    iVar4 = FUN_00a4e6c0(unaff_EDI,*puVar3,puVar3[1]);
    *(int *)((int)pvVar1 + 0x2c) = iVar4;
    return pvVar1;
  }
  *(undefined4 *)((int)pvVar1 + 0x2c) = 0;
  return pvVar1;
}
#undef local_30
#undef local_28

// FUN_00a4aa80 @ 0x00a4aa80 (SporeApp(V2).c:1014084) [ci_lift, regvars]
void FUN_00a4aa80_ghidra(void)
{
  int in_EAX;
  int unaff_ESI;
  
  FUN_00a4d1d0(in_EAX);
  if (*(int **)(unaff_ESI + 0x2c) != (int *)0x0) {
    FUN_00a4e780(*(int **)(unaff_ESI + 0x2c));
  }
  FUN_00a46c50(*(int *)(unaff_ESI + 0x24));
  FUN_00a46c50(*(int *)(unaff_ESI + 0x28));
  FUN_00a49650(unaff_ESI);
  return;
}

// FUN_00a4aac0 @ 0x00a4aac0 (SporeApp(V2).c:1014102) [ci_lift]
void FUN_00a4aac0_ghidra(int param_1, int param_2)
{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int *piVar4;
  
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x60) != 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0xc);
      while (iVar1 != 0) {
        FUN_00a4e920(*(undefined4 **)(*(int *)(param_1 + 0x60) + 0xc));
        iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0xc);
      }
      FUN_00a4aa80();
      *(undefined4 *)(param_1 + 0x60) = 0;
    }
  }
  else if (*(int *)(param_1 + 0x60) == 0) {
    pvVar2 = FUN_00a4aa00();
    piVar4 = *(int **)(param_1 + 0x28);
    *(void **)(param_1 + 0x60) = pvVar2;
    if (piVar4 != (int *)0x0) {
      do {
        uVar3 = pd_checkobject(piVar4);
        if (uVar3 != 0) {
          rtext_new(param_1,uVar3);
        }
        piVar4 = (int *)piVar4[1];
      } while (piVar4 != (int *)0x0);
      return;
    }
  }
  return;
}

// FUN_00a4ab40 @ 0x00a4ab40 (SporeApp(V2).c:1014141)
undefined4 FUN_00a4ab40(int param_1)
{
  int iVar1;
  
  if ((*(byte *)(param_1 + 0x78) & 8) == 0) {
    iVar1 = glist_getcanvas(param_1);
    if ((*(byte *)(iVar1 + 0x78) & 2) != 0) {
      return 1;
    }
  }
  return 0;
}

// glist_istoplevel @ 0x00a4ab70 (SporeApp(V2).c:1014157)
undefined4 glist_istoplevel(int param_1)
{
  if (((*(uint *)(param_1 + 0x78) & 1) == 0) && ((*(uint *)(param_1 + 0x78) & 0x100) != 0)) {
    return 0;
  }
  return 1;
}

// FUN_00a4ab90 @ 0x00a4ab90 (SporeApp(V2).c:1014168)
undefined4 FUN_00a4ab90(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x74);
  while (iVar1 == 0) {
    param_1 = *(int *)(param_1 + 0x2c);
    iVar1 = *(int *)(param_1 + 0x74);
  }
  return *(undefined4 *)(param_1 + 0x6c);
}

// FUN_00a4abb0 @ 0x00a4abb0 (SporeApp(V2).c:1014183) [ci_lift, code_label, frame, regvars]
#undef DAT_01675470
#define DAT_01675470 (*(undefined4 *)GIMG(0x1675470))
void FUN_00a4abb0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a4ac93();
  byte bVar1;
  int *piVar2;
  void *this;
  byte *pbVar3;
  int iVar4;
  uint *puVar5;
  byte *pbVar6;
  undefined4 extraout_ECX;
  bool bVar7;
#define auStack_8 GHIDRA_FARR(uint, [2], 0x8)
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x80) != 0) {
      this = (void *)GetCallbackManager();
      FUN_00a644e0(this,*(int **)(param_1 + 0x80));
      *(undefined4 *)(param_1 + 0x80) = 0;
    }
    FUN_00a4c7e0(param_1);
    if (DAT_01675470 == param_1) {
      DAT_01675470 = 0;
    }
    if (DAT_01675484 == param_1) {
      DAT_01675484 = 0;
    }
    FUN_00a4d1d0(param_1);
    if ((*(byte *)(param_1 + 0x78) & 8) == 0) {
      glist_getcanvas(param_1);
    }
    piVar2 = *(int **)(param_1 + 0x28);
    while (piVar2 != (int *)0x0) {
      FUN_00a4de50(param_1,piVar2);
      piVar2 = *(int **)(param_1 + 0x28);
    }
    if (*(int *)(param_1 + 0x60) != 0) {
      iVar4 = *(int *)(*(int *)(param_1 + 0x60) + 0xc);
      while (iVar4 != 0) {
        FUN_00a4e920(*(undefined4 **)(*(int *)(param_1 + 0x60) + 0xc));
        iVar4 = *(int *)(*(int *)(param_1 + 0x60) + 0xc);
      }
      FUN_00a4aa80();
      *(undefined4 *)(param_1 + 0x60) = 0;
    }
    pbVar3 = *(byte **)(param_1 + 0x68);
    pbVar6 = &DAT_01454538;
    do {
      bVar1 = *pbVar3;
      bVar7 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) {
LAB_00a4ac93: ;
        iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_00a4ac98;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar7 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_00a4ac93;
      pbVar3 = pbVar3 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_00a4ac98: ;
    if (iVar4 != 0) {
      puVar5 = FUN_00a4a810(auStack_8,*(undefined4 *)(param_1 + 100),*(char **)(param_1 + 0x68));
      FUN_00a671b0(param_1,*puVar5);
    }
    if (*(int *)(param_1 + 0x74) != 0) {
      FUN_00a49650(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0xc));
      FUN_00a49650(*(undefined4 *)(param_1 + 0x74));
    }
    FUN_00a4c170(param_1);
    if (*(int *)(param_1 + 0x2c) == 0) {
      FUN_00a4a3c0(extraout_ECX,param_1);
      return;
    }
  }
  return;
}
#undef auStack_8
#undef DAT_01675470
#define DAT_01675470 (*(int *)GIMG(0x1675470))

// FUN_00a4ad10 @ 0x00a4ad10 (SporeApp(V2).c:1014266) [ci_lift]
void FUN_00a4ad10_ghidra(int param_1)
{
  void *this;
  int *piVar1;
  
  FUN_00a49500(param_1);
  FUN_00a4d4d0(param_1);
  FUN_00a4d6a0(param_1);
  *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) & 0xfffffff7;
  this = (void *)GetCallbackManager();
  piVar1 = FUN_00a643b0(this,param_1);
  *(int **)(param_1 + 0x80) = piVar1;
  return;
}

// FUN_00a4ad60 @ 0x00a4ad60 (SporeApp(V2).c:1014292) [frame]
undefined4 FUN_00a4ad60(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  uint *puVar3;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  if (*(int *)(param_1 + 8) == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_011922c0(*(int *)(param_1 + 8));
  }
  if (*(undefined4 **)(param_1 + 8) != (undefined4 *)0x0) {
    iVar2 = FUN_011838a0(*(undefined4 **)(param_1 + 8));
    if ((iVar2 != 0) && (*piVar1 == 2)) {
      puVar3 = gensym(local_8,"table");
      if (piVar1[1] == *puVar3) {
        return 1;
      }
    }
  }
  return 0;
}
#undef local_8

// FUN_00a4add0 @ 0x00a4add0 (SporeApp(V2).c:1014320) [frame]
undefined4 FUN_00a4add0(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  uint *puVar3;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  if (*(int *)(param_1 + 8) == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_011922c0(*(int *)(param_1 + 8));
  }
  if (*(undefined4 **)(param_1 + 8) != (undefined4 *)0x0) {
    iVar2 = FUN_011838a0(*(undefined4 **)(param_1 + 8));
    if ((iVar2 != 0) && (*piVar1 == 2)) {
      puVar3 = gensym(local_8,"graph");
      if (piVar1[1] == *puVar3) {
        return 0;
      }
    }
  }
  return 1;
}
#undef local_8

// FUN_00a4ae50 @ 0x00a4ae50 (SporeApp(V2).c:1014348) [code_label, frame]
#undef DAT_0167589c
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
void FUN_00a4ae50(int param_1, undefined4 param_2, byte *param_3, int param_4, int param_5)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a4ae80();
  extern uint LAB_00a4aee2();
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;
  uint *puVar5;
  byte *pbVar6;
  bool bVar7;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  pbVar3 = *(byte **)(param_1 + 0x68);
  pbVar6 = &DAT_01454538;
  do {
    bVar1 = *pbVar3;
    bVar7 = bVar1 < *pbVar6;
    if (bVar1 != *pbVar6) {
LAB_00a4ae80: ;
      iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_00a4ae85;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar3[1];
    bVar7 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_00a4ae80;
    pbVar3 = pbVar3 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_00a4ae85: ;
  if (iVar4 != 0) {
    puVar5 = FUN_00a4a810(local_8,*(undefined4 *)(param_1 + 100),*(char **)(param_1 + 0x68));
    FUN_00a671b0(param_1,*puVar5);
  }
  *(undefined4 *)(param_1 + 100) = param_2;
  *(byte **)(param_1 + 0x68) = param_3;
  pbVar6 = &DAT_01454538;
  pbVar3 = param_3;
  do {
    bVar1 = *pbVar3;
    bVar7 = bVar1 < *pbVar6;
    if (bVar1 != *pbVar6) {
LAB_00a4aee2: ;
      iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_00a4aee7;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar3[1];
    bVar7 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_00a4aee2;
    pbVar3 = pbVar3 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_00a4aee7: ;
  if (iVar4 != 0) {
    puVar5 = FUN_00a4a810(local_8,param_2,(char *)param_3);
    sym_0_hash_multimap_3f96f0(param_1,*puVar5,puVar5[1]);
  }
  if (((*(byte *)(param_1 + 0x78) & 8) == 0) &&
     (iVar4 = glist_getcanvas(param_1), (*(byte *)(iVar4 + 0x78) & 2) != 0)) {
    FUN_00a4a870(param_1);
  }
  if (param_4 != DAT_0167589c) {
    iVar4 = *(int *)(param_1 + 0x74);
    while (iVar4 == 0) {
      param_1 = *(int *)(param_1 + 0x2c);
      iVar4 = *(int *)(param_1 + 0x74);
    }
    piVar2 = *(int **)(param_1 + 0x74);
    *piVar2 = param_4;
    piVar2[1] = param_5;
  }
  return;
}
#undef local_8
#undef DAT_0167589c
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))

// FUN_00a4af60 @ 0x00a4af60 (SporeApp(V2).c:1014427) [ci_lift]
undefined4 * FUN_00a4af60_ghidra(int *param_1)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_8;
  int local_4;
  
  puVar5 = (undefined4 *)param_1[0x15];
  while (puVar5 == (undefined4 *)0x0) {
    iVar3 = param_1[0x16];
    if (iVar3 == param_1[2]) {
      do {
        if (param_1[1] == 0) {
          piVar1 = *(int **)(*param_1 + 0x28);
        }
        else {
          piVar1 = *(int **)(param_1[1] + 4);
        }
        while( true ) {
          if (piVar1 == (int *)0x0) {
            return (undefined4 *)0x0;
          }
          uVar2 = pd_checkobject(piVar1);
          if (uVar2 != 0) break;
          piVar1 = (int *)piVar1[1];
        }
        param_1[1] = uVar2;
        iVar3 = obj_noutlets(uVar2);
        param_1[2] = iVar3;
        iVar3 = 0;
        if (((*(byte *)(*param_1 + 0x78) & 8) == 0) &&
           (iVar4 = glist_getcanvas(*param_1), (*(byte *)(iVar4 + 0x78) & 2) != 0)) {
          FUN_00a4c630(piVar1);
        }
        else {
          param_1[0xc] = 0;
          param_1[0xb] = 0;
          param_1[10] = 0;
          param_1[9] = 0;
        }
      } while (param_1[2] == 0);
    }
    param_1[0x16] = iVar3 + 1;
    puVar5 = (undefined4 *)obj_starttraverseoutlet(param_1[1],param_1 + 5,iVar3);
    param_1[3] = iVar3;
  }
  iVar3 = obj_nexttraverseoutlet(puVar5,param_1 + 4,param_1 + 6,param_1 + 8);
  param_1[0x15] = iVar3;
  iVar3 = obj_ninlets((int *)param_1[4]);
  param_1[7] = iVar3;
  if (((*(byte *)(*param_1 + 0x78) & 8) == 0) &&
     (iVar3 = glist_getcanvas(*param_1), (*(byte *)(iVar3 + 0x78) & 2) != 0)) {
    if (param_1[7] == 1) {
      local_4 = 1;
    }
    else {
      local_4 = param_1[7] + -1;
    }
    if (param_1[2] == 1) {
      local_8 = 1;
    }
    else {
      local_8 = param_1[2] + -1;
    }
    FUN_00a4c630((int *)param_1[4]);
    param_1[0x12] = param_1[0xc];
    param_1[0x11] = (((param_1[0xb] - param_1[9]) + -7) * param_1[3]) / local_8 + 3 + param_1[9];
    param_1[0x14] = param_1[0xe];
    param_1[0x13] = (((param_1[0xf] - param_1[0xd]) + -7) * param_1[8]) / local_4 + 3 + param_1[0xd]
    ;
    return puVar5;
  }
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  return puVar5;
}

// FUN_00a4b140 @ 0x00a4b140 (SporeApp(V2).c:1014516) [ci_lift, regvars, stackref]
void FUN_00a4b140_ghidra(void)
{
  undefined4 stack0xffffffa4;
  undefined4 *puVar1;
  int unaff_ESI;
  
  puVar1 = FUN_00a4af60((int *)&stack0xffffffa4);
  while (puVar1 != (undefined4 *)0x0) {
    glist_getcanvas(unaff_ESI);
    sys_gui();
    puVar1 = FUN_00a4af60((int *)&stack0xffffffa4);
  }
  return;
}

// FUN_00a4b1c0 @ 0x00a4b1c0 (SporeApp(V2).c:1014533) [frame]
void FUN_00a4b1c0(int param_1, int param_2)
{
  GHIDRA_FRAME(0x60);
  undefined4 *puVar1;
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_58 = 0;
  local_5c = param_1;
  local_8 = 0;
  local_54 = 0;
  local_4 = 0;
  puVar1 = FUN_00a4af60(&local_5c);
  while (puVar1 != (undefined4 *)0x0) {
    if ((local_58 == param_2) || (local_4c == param_2)) {
      glist_getcanvas(param_1);
      sys_gui();
    }
    puVar1 = FUN_00a4af60(&local_5c);
  }
  return;
}
#undef local_5c
#undef local_58
#undef local_54
#undef local_4c
#undef local_8
#undef local_4

// FUN_00a4b250 @ 0x00a4b250 (SporeApp(V2).c:1014562) [frame]
void FUN_00a4b250(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x60);
  undefined4 *puVar1;
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_58 = (int *)0x0;
  local_5c = param_1;
  local_8 = 0;
  local_54 = 0;
  local_4 = 0;
  puVar1 = FUN_00a4af60(&local_5c);
  while (puVar1 != (undefined4 *)0x0) {
    if ((local_58 == param_2) || (local_4c == param_2)) {
      if (*(int *)(param_1 + 0x60) != 0) {
        glist_getcanvas(param_1);
        sys_gui();
      }
      FUN_00a4a010((int)local_58,local_50,local_4c,local_3c);
    }
    puVar1 = FUN_00a4af60(&local_5c);
  }
  return;
}
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_3c
#undef local_8
#undef local_4

// FUN_00a4b2f0 @ 0x00a4b2f0 (SporeApp(V2).c:1014596) [frame]
void FUN_00a4b2f0(int param_1, int *param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x60);
  undefined4 *puVar1;
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_58 = (int *)0x0;
  local_5c = param_1;
  local_8 = 0;
  local_54 = 0;
  local_4 = 0;
  puVar1 = FUN_00a4af60(&local_5c);
  while (puVar1 != (undefined4 *)0x0) {
    if (((local_58 == param_2) && (local_48 == param_4)) ||
       ((local_4c == param_2 && (local_44 == param_3)))) {
      if (*(int *)(param_1 + 0x60) != 0) {
        glist_getcanvas(param_1);
        sys_gui();
      }
      FUN_00a4a010((int)local_58,local_50,local_4c,local_3c);
    }
    puVar1 = FUN_00a4af60(&local_5c);
  }
  return;
}
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_3c
#undef local_8
#undef local_4

// FUN_00a4b3a0 @ 0x00a4b3a0 (SporeApp(V2).c:1014633) [ci_lift, frame]
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758bc
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
#define DAT_016758bc (*(undefined4 *)GIMG(0x16758bc))
void FUN_00a4b3a0_ghidra(int *param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
{
  GHIDRA_FRAME(0x8);
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  void *this;
  int *piVar7;
  char *pcVar8;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(byte *, 0x4)
  
  if (3 < param_4) {
    if ((*(int *)(param_5 + 0x24) == 2) && (pcVar3 = *(char **)(param_5 + 0x2c), *pcVar3 == '$')) {
      if (('/' < pcVar3[1]) && (pcVar3[1] < ':')) {
        pcVar8 = pcVar3 + 2;
        cVar2 = *pcVar8;
        while (cVar2 != '\0') {
          if ((cVar2 < '0') || ('9' < cVar2)) {
            *(undefined4 *)(param_5 + 0x24) = 8;
            puVar6 = gensym(&local_8,pcVar3 + 1);
            *(uint *)(param_5 + 0x28) = *puVar6;
            *(uint *)(param_5 + 0x2c) = puVar6[1];
            goto LAB_00a4b40e;
          }
          pcVar1 = pcVar8 + 1;
          pcVar8 = pcVar8 + 1;
          cVar2 = *pcVar1;
        }
        *(undefined4 *)(param_5 + 0x24) = 7;
        iVar4 = atoi(pcVar3 + 1);
        *(int *)(param_5 + 0x28) = iVar4;
      }
    }
LAB_00a4b40e: ;
    if (*(int *)(param_5 + 0x24) == 8) {
      iVar5 = FUN_00a671f0(DAT_016758bc,DAT_016758c0,DAT_01675490);
      iVar4 = *(int *)(iVar5 + 0x74);
      while (iVar4 == 0) {
        iVar5 = *(int *)(iVar5 + 0x2c);
        iVar4 = *(int *)(iVar5 + 0x74);
      }
      FUN_00a477a0(*(undefined4 *)(param_5 + 0x28),*(char **)(param_5 + 0x2c),
                   *(int *)(*(int *)(iVar5 + 0x74) + 8),*(int *)(*(int *)(iVar5 + 0x74) + 0xc),1,
                   &local_8);
      FUN_00a4ae50((int)param_1,local_8,local_4,DAT_0167589c,DAT_016758a0);
    }
    else if (*(int *)(param_5 + 0x24) == 2) {
      FUN_00a4ae50((int)param_1,*(undefined4 *)(param_5 + 0x28),*(byte **)(param_5 + 0x2c),
                   DAT_0167589c,DAT_016758a0);
    }
  }
  FUN_00a49500((int)param_1);
  FUN_00a4d4d0((int)param_1);
  FUN_00a4d6a0((int)param_1);
  param_1[0x1e] = param_1[0x1e] & 0xfffffff7;
  this = (void *)GetCallbackManager();
  piVar7 = FUN_00a643b0(this,(int)param_1);
  param_1[0x20] = (int)piVar7;
  iVar4 = FUN_00a671f0(DAT_016758bc,DAT_016758c0,DAT_01675490);
  if (iVar4 != 0) {
    param_1[0xb] = iVar4;
    FUN_00a4f590(iVar4,param_1,param_4,param_5);
  }
  return;
}
#undef local_8
#undef local_4
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758bc
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))
#define DAT_016758bc (*(uint *)GIMG(0x16758bc))

// FUN_00a4b540 @ 0x00a4b540 (SporeApp(V2).c:1014706) [frame]
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
void FUN_00a4b540(int param_1, undefined4 param_2, undefined4 param_3, int param_4, int *param_5)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  uint *puVar3;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(byte *, 0x4)
  
  if (param_4 != 0) {
    if (*param_5 == 2) {
      FUN_00a4ae50(param_1,param_5[1],(byte *)param_5[2],DAT_0167589c,DAT_016758a0);
      return;
    }
    if (*param_5 == 8) {
      iVar1 = *(int *)(param_1 + 0x74);
      iVar2 = param_1;
      while (iVar1 == 0) {
        iVar2 = *(int *)(iVar2 + 0x2c);
        iVar1 = *(int *)(iVar2 + 0x74);
      }
      iVar1 = *(int *)(iVar2 + 0x74);
      FUN_00a49490(param_1);
      FUN_00a477a0(param_5[1],(char *)param_5[2],*(int *)(iVar1 + 8),*(int *)(iVar1 + 0xc),1,
                   &local_8);
      FUN_00a4ae50(param_1,local_8,local_4,DAT_0167589c,DAT_016758a0);
      FUN_00a49500(param_1);
      return;
    }
  }
  puVar3 = gensym(&local_8,"Pd");
  FUN_00a4ae50(param_1,*puVar3,(byte *)puVar3[1],DAT_0167589c,DAT_016758a0);
  return;
}
#undef local_8
#undef local_4
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))

// canvas_map @ 0x00a4b630 (SporeApp(V2).c:1014744) [ci_lift]
void canvas_map_ghidra(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_2 == 0.0) {
    if (((*(byte *)(param_1 + 0x78) & 8) == 0) &&
       (iVar3 = glist_getcanvas(param_1), (*(byte *)(iVar3 + 0x78) & 2) != 0)) {
      piVar1 = *(int **)(param_1 + 0x28);
      *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) & 0xfffffffd;
      for (; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
        FUN_00a4c6d0(piVar1);
      }
      sys_gui();
    }
  }
  else if (((*(byte *)(param_1 + 0x78) & 8) != 0) ||
          (iVar3 = glist_getcanvas(param_1), (*(byte *)(iVar3 + 0x78) & 2) == 0)) {
    for (piVar1 = *(int **)(param_1 + 0x28); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
      FUN_00a4c6d0(piVar1);
    }
    for (puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x60) + 0x10); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[1]) {
      FUN_00a4c670((int *)*puVar2);
    }
    *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 2;
    FUN_00a4b140();
    if (((*(uint *)(param_1 + 0x78) & 0x100) != 0) && ((char)*(uint *)(param_1 + 0x78) < '\0')) {
      glist_getcanvas(param_1);
      sys_gui();
    }
    sys_gui();
    return;
  }
  return;
}

// FUN_00a4b750 @ 0x00a4b750 (SporeApp(V2).c:1014785) [ci_lift, regvars]
void FUN_00a4b750_ghidra(int param_1, int param_2, int param_3, int param_4)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int unaff_ESI;
  float fVar4;
  float fVar5;
  
  if ((((*(int *)(unaff_ESI + 0x48) != param_3) || (*(int *)(unaff_ESI + 0x4c) != param_2)) ||
      (*(int *)(unaff_ESI + 0x50) != param_4)) || (*(int *)(unaff_ESI + 0x54) != param_1)) {
    *(int *)(unaff_ESI + 0x4c) = param_2;
    *(int *)(unaff_ESI + 0x48) = param_3;
    *(int *)(unaff_ESI + 0x50) = param_4;
    *(int *)(unaff_ESI + 0x54) = param_1;
    if ((*(uint *)(unaff_ESI + 0x78) & 0x100) == 0) {
      if (*(float *)(unaff_ESI + 0x44) < *(float *)(unaff_ESI + 0x3c)) {
        piVar1 = *(int **)(unaff_ESI + 0x28);
        fVar4 = *(float *)(unaff_ESI + 0x3c) - *(float *)(unaff_ESI + 0x44);
        fVar5 = (float)(param_1 - param_2) * fVar4;
        *(float *)(unaff_ESI + 0x3c) = fVar5;
        *(float *)(unaff_ESI + 0x44) = fVar5 - fVar4;
        for (; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
          uVar2 = pd_checkobject(piVar1);
          if (uVar2 != 0) {
            gobj_displace(piVar1);
          }
        }
        if (((*(byte *)(unaff_ESI + 0x78) & 8) == 0) &&
           (iVar3 = glist_getcanvas(unaff_ESI), (*(byte *)(iVar3 + 0x78) & 2) != 0)) {
          canvas_map(unaff_ESI,0.0);
          canvas_map(unaff_ESI,1.0);
        }
      }
    }
  }
  return;
}

// FUN_00a4b830 @ 0x00a4b830 (SporeApp(V2).c:1014827) [ci_lift, frame]
void FUN_00a4b830_ghidra(undefined4 param_1, undefined4 param_2, char *param_3, undefined4 param_4, char *param_5)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define local_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  iVar1 = sscanf(param_3,"%dx%d+%d+%d",&local_20,&local_1c,local_c,local_10);
  if (3 < iVar1) {
    sscanf(param_5,"%dx%d+%d+%d",local_4,local_8,&local_14,&local_18);
  }
  if ((5 < local_20) && (5 < local_1c)) {
    FUN_00a4b750(local_18 + local_1c,local_18,local_14,local_20 + local_14);
  }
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

// FUN_00a4b8c0 @ 0x00a4b8c0 (SporeApp(V2).c:1014853) [ci_lift, code_label, frame, regvars]
#undef DAT_0167547c
#undef DAT_01675480
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758bc
#define DAT_0167547c (*(uint *)GIMG(0x167547c))
#define DAT_01675480 (*(undefined * *)GIMG(0x1675480))
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
#define DAT_016758bc (*(undefined4 *)GIMG(0x16758bc))
int FUN_00a4b8c0_ghidra(void)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00a4bb81();
  byte bVar1;
  size_t sVar2;
  void *_Src;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint *puVar6;
  void *_Dst;
  byte *pbVar7;
  uint uVar8;
  undefined4 uVar9;
  uint *puVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  int in_stack_00000010;
  int in_stack_00000014;
#define local_20 GHIDRA_FARR(int, [2], 0x20)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar3 = FUN_00a49390(DAT_01675490);
  if (iVar3 != 0) {
    local_10 = FUN_00a671f0(DAT_016758bc,DAT_016758c0,DAT_01675490);
    iVar13 = 0;
    iVar12 = 0;
    local_8 = DAT_0167589c;
    local_4 = DAT_016758a0;
    local_20[0] = 0;
    local_14 = 0x1c2;
    local_18 = 300;
    if (local_10 == 0) {
      local_c = DAT_016754e0;
    }
    else {
      local_c = *(int *)(local_10 + 0x6c);
    }
    bVar15 = false;
    if (in_stack_00000010 == 5) {
      iVar13 = FUN_00a46920(0,5,in_stack_00000014);
      iVar12 = FUN_00a46920(1,5,in_stack_00000014);
      local_14 = FUN_00a46920(2,5,in_stack_00000014);
      local_18 = FUN_00a46920(3,5,in_stack_00000014);
      local_c = FUN_00a46920(4,5,in_stack_00000014);
    }
    else if (in_stack_00000010 == 6) {
      iVar13 = FUN_00a46920(0,6,in_stack_00000014);
      iVar12 = FUN_00a46920(1,6,in_stack_00000014);
      local_14 = FUN_00a46920(2,6,in_stack_00000014);
      local_18 = FUN_00a46920(3,6,in_stack_00000014);
      puVar10 = (uint *)FUN_00a46950(local_20,4,6,in_stack_00000014);
      local_8 = *puVar10;
      local_4 = puVar10[1];
      local_20[0] = FUN_00a46920(5,6,in_stack_00000014);
      bVar15 = true;
    }
    iVar14 = local_20[0];
    *(uint *)(iVar3 + 0x1c) = *(uint *)(iVar3 + 0x1c) & 0xfffffffd | 1;
    *(int *)(iVar3 + 0x2c) = local_10;
    puVar10 = &local_8;
    if (local_8 == DAT_0167589c) {
      puVar10 = &DAT_01675474;
    }
    *(uint *)(iVar3 + 100) = *puVar10;
    *(uint *)(iVar3 + 0x68) = puVar10[1];
    if (local_10 == 0) {
      *(int *)(iVar3 + 0x70) = DAT_01675464;
      DAT_01675464 = iVar3;
      piVar4 = (int *)EA_Audio_Eapd_System_GetInstanceManager();
      puVar5 = FUN_00a66300(piVar4);
    }
    else {
      puVar5 = *(undefined4 **)(local_10 + 0x7c);
    }
    *(undefined4 **)(iVar3 + 0x7c) = puVar5;
    if (bVar15) {
      *(undefined4 *)(iVar3 + 0x74) = 0;
    }
    else {
      puVar10 = getbytes(0x14,"EAPd/t_canvasenvironment");
      *(uint **)(iVar3 + 0x74) = puVar10;
      puVar6 = (uint *)FUN_00a635d0((int *)&local_8);
      uVar8 = *puVar6;
      *puVar10 = uVar8;
      puVar10[1] = puVar6[1];
      if (DAT_0167589c == uVar8) {
        *puVar10 = *(uint *)(iVar3 + 100);
        puVar10[1] = *(uint *)(iVar3 + 0x68);
      }
      sVar2 = DAT_0167547c * 0xc;
      puVar10[2] = DAT_0167547c;
      _Dst = getbytes(sVar2,"EAPd/t_canvas_atoms");
      _Src = DAT_01675480;
      puVar10[3] = (uint)_Dst;
      memcpy(_Dst,_Src,puVar10[2] * 0xc);
      puVar10[4] = DAT_01554284;
      DAT_01554284 = DAT_01554284 + 1;
      DAT_0167547c = 0;
      DAT_01675480 = (void *)0x0;
      iVar14 = local_20[0];
    }
    if (iVar12 < 0) {
      iVar12 = 0;
    }
    if (iVar13 < 0) {
      iVar13 = 0;
    }
    *(undefined4 *)(iVar3 + 0x38) = 0;
    *(undefined4 *)(iVar3 + 0x3c) = 0;
    *(undefined4 *)(iVar3 + 0x40) = 0x3f800000;
    *(undefined4 *)(iVar3 + 0x44) = 0x3f800000;
    FUN_00a4b750(iVar12 + local_18,iVar12,iVar13,local_14 + iVar13);
    pbVar7 = *(byte **)(iVar3 + 0x68);
    pbVar11 = &DAT_01454538;
    do {
      bVar1 = *pbVar7;
      bVar15 = bVar1 < *pbVar11;
      if (bVar1 != *pbVar11) {
LAB_00a4bb81: ;
        iVar13 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
        goto LAB_00a4bb86;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar7[1];
      bVar15 = bVar1 < pbVar11[1];
      if (bVar1 != pbVar11[1]) goto LAB_00a4bb81;
      pbVar7 = pbVar7 + 2;
      pbVar11 = pbVar11 + 2;
    } while (bVar1 != 0);
    iVar13 = 0;
LAB_00a4bb86: ;
    if (iVar13 != 0) {
      puVar10 = FUN_00a4a810(&local_8,*(undefined4 *)(iVar3 + 100),*(char **)(iVar3 + 0x68));
      sym_0_hash_multimap_3f96f0(iVar3,*puVar10,puVar10[1]);
    }
    uVar8 = *(uint *)(iVar3 + 0x78) & 0xffffff7f | 8;
    *(uint *)(iVar3 + 0x78) = uVar8;
    iVar13 = local_10;
    if (iVar14 != 0) {
      for (; iVar13 != 0; iVar13 = *(int *)(iVar13 + 0x2c)) {
        if (*(int *)(iVar13 + 0x74) != 0) {
          if (*(int *)(iVar13 + 0x2c) != 0) {
            local_20[0] = 0;
            iVar14 = 0;
          }
          break;
        }
      }
    }
    *(uint *)(iVar3 + 0x78) = (iVar14 << 4 ^ uVar8) & 0x10 ^ uVar8;
    iVar13 = strncmp(*(char **)(iVar3 + 0x68),"Untitled",8);
    *(uint *)(iVar3 + 0x78) =
         *(uint *)(iVar3 + 0x78) ^ ((uint)(iVar13 == 0) << 5 ^ *(uint *)(iVar3 + 0x78)) & 0x20;
    uVar9 = FUN_00a4d280(local_c);
    *(undefined4 *)(iVar3 + 0x6c) = uVar9;
    FUN_00a49490(iVar3);
  }
  return iVar3;
}
#undef local_20
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0167547c
#undef DAT_01675480
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758bc
#define DAT_0167547c (*(undefined4 *)GIMG(0x167547c))
#define DAT_01675480 (*(undefined4 *)GIMG(0x1675480))
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))
#define DAT_016758bc (*(uint *)GIMG(0x16758bc))

// FUN_00a4bd50 @ 0x00a4bd50 (SporeApp(V2).c:1015024) [code_label, frame, reloc_const_func, reloc_const_lab]
#undef DAT_01675408
#undef DAT_01675468
#undef DAT_0167546c
#undef DAT_01675488
#undef DAT_0167548c
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_01675408 (*(undefined4 *)GIMG(0x1675408))
#define DAT_01675468 (*(uint *)GIMG(0x1675468))
#define DAT_0167546c (*(uint *)GIMG(0x167546c))
#define DAT_01675488 (*(uint *)GIMG(0x1675488))
#define DAT_0167548c (*(uint *)GIMG(0x167548c))
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
byte FUN_00a4bd50(void)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00a4a750();
  extern uint LAB_00a4bc40();
  extern uint LAB_00a4f1e0();
  extern uint LAB_00a4fa40();
  extern uint LAB_00a50990();
  extern uint LAB_00a509c0();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  uint *puVar20;
  undefined4 uVar21;
  bool bVar22;
#define local_10 GHIDRA_FARR(uint, [3], 0x10)
  
  DAT_01675474 = DAT_0167589c;
  DAT_01675478 = DAT_016758a0;
  puVar20 = gensym(local_10,"loadbang");
  DAT_01675488 = *puVar20;
  DAT_0167548c = puVar20[1];
  puVar20 = gensym(local_10,"pause");
  DAT_01675468 = *puVar20;
  DAT_0167546c = puVar20[1];
  puVar20 = gensym(local_10,"canvas");
  DAT_01675490 = EA_Audio_Eapd_class_new_m1(*puVar20,(byte *)puVar20[1],0,((int)FUN_00a4abb0),0x84,8,0);
  bVar22 = DAT_01675490 != 0;
  puVar20 = gensym(local_10,"canvas");
  bVar1 = EA_Audio_Eapd_class_addmethod1(DAT_01675408,((int)FUN_00a4b8c0),*puVar20,puVar20[1],9,0);
  puVar20 = gensym(local_10,"restore");
  bVar2 = EA_Audio_Eapd_class_addmethod1(DAT_01675490,((int)FUN_00a4b3a0),*puVar20,puVar20[1],9,0);
  puVar20 = gensym(local_10,"coords");
  bVar3 = EA_Audio_Eapd_class_addmethod1(DAT_01675490,((int)LAB_00a4a750),*puVar20,puVar20[1],9,0);
  puVar20 = gensym(local_10,"obj");
  bVar4 = EA_Audio_Eapd_class_addmethod1(DAT_01675490,((int)FUN_00a4f4b0),*puVar20,puVar20[1],9,0);
  puVar20 = gensym(local_10,"msg");
  bVar5 = EA_Audio_Eapd_class_addmethod1(DAT_01675490,((int)LAB_00a4fa40),*puVar20,puVar20[1],9,0);
  puVar20 = gensym(local_10,"floatatom");
  bVar6 = EA_Audio_Eapd_class_addmethod1(DAT_01675490,((int)LAB_00a50990),*puVar20,puVar20[1],9,0);
  puVar20 = gensym(local_10,"symbolatom");
  bVar7 = EA_Audio_Eapd_class_addmethod1(DAT_01675490,((int)LAB_00a509c0),*puVar20,puVar20[1],9,0);
  puVar20 = gensym(local_10,"text");
  bVar8 = EA_Audio_Eapd_class_addmethod1(DAT_01675490,((int)LAB_00a4f1e0),*puVar20,puVar20[1],9,0);
  puVar20 = gensym(local_10,"pop");
  bVar9 = EA_Audio_Eapd_class_addmethod1(DAT_01675490,((int)FUN_00a4ad10),*puVar20,puVar20[1],5,0);
  puVar20 = gensym(local_10,"relocate");
  bVar10 = EA_Audio_Eapd_class_addmethod2(DAT_01675490,((int)FUN_00a4b830),*puVar20,puVar20[1],2,2,0);
  puVar20 = gensym(local_10,"vis");
  bVar11 = EA_Audio_Eapd_class_addmethod1(DAT_01675490,((int)sys_gui),*puVar20,puVar20[1],1,0);
  puVar20 = gensym(local_10,"menu-open");
  bVar12 = FUN_00a48a30(DAT_01675490,((int)sys_gui),*puVar20,puVar20[1],0);
  puVar20 = gensym(local_10,"map");
  bVar13 = EA_Audio_Eapd_class_addmethod1(DAT_01675490,((int)canvas_map),*puVar20,puVar20[1],1,0);
  EA_Audio_Eapd_class_setpropertiesfn(DAT_01675490,EA_Audio_Eapd_canvas_properties);
  puVar20 = gensym(local_10,"pause");
  EA_Audio_Eapd_class_addmethod1(DAT_01675490,((int)FUN_00a4a6e0),*puVar20,puVar20[1],1,0);
  puVar20 = gensym(local_10,"clear");
  bVar14 = FUN_00a48a30(DAT_01675490,((int)FUN_00a4df80),*puVar20,puVar20[1],0);
  puVar20 = gensym(local_10,"pd");
  bVar15 = FUN_00a48e00(((int)LAB_00a4bc40),*puVar20,puVar20[1],6,0);
  puVar20 = gensym(local_10,"page");
  bVar16 = FUN_00a48e00(((int)LAB_00a4bc40),*puVar20,puVar20[1],6,0);
  puVar20 = gensym(local_10,"click");
  bVar17 = EA_Audio_Eapd_class_addmethod5(DAT_01675490,((int)sys_gui),*puVar20,puVar20[1],1,1,1,1,1,0);
  puVar20 = gensym(local_10,"rename");
  bVar18 = EA_Audio_Eapd_class_addmethod1(DAT_01675490,((int)FUN_00a4b540),*puVar20,puVar20[1],9,0);
  uVar21 = FUN_00a4de30();
  bVar19 = FUN_00a4cff0();
  return bVar19 & bVar22 & bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 &
                  bVar10 & bVar11 & bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 &
                  (byte)uVar21;
}
#undef local_10
#undef DAT_01675408
#undef DAT_01675468
#undef DAT_0167546c
#undef DAT_01675488
#undef DAT_0167548c
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_01675408 (*(int *)GIMG(0x1675408))
#define DAT_01675468 (*(int *)GIMG(0x1675468))
#define DAT_0167546c (*(undefined4 *)GIMG(0x167546c))
#define DAT_01675488 (*(int *)GIMG(0x1675488))
#define DAT_0167548c (*(undefined4 *)GIMG(0x167548c))
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))
