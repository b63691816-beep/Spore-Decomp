/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005dd610 @ 0x005dd610 (SporeApp(V2).c:236461) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_005dd610_ghidra(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  byte bVar1;
  int *piVar2;
  void *pvVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  char cVar9;
  
  piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),0x47bc920,'\x01');
  if (((piVar2 != (int *)0x0) ||
      (piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),0x47bc920,'\x01'), piVar2 != (int *)0x0)) &&
     (bVar1 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2)), (bVar1 & 1) != param_1)) {
    cVar4 = param_1 == 0;
    cVar9 = '\x01';
    pvVar3 = (void *)FUN_0067cac0();
    FUN_0067c420(pvVar3,cVar4,cVar9);
    thunk_FUN_0080fee0();
    if (param_1 != 0) {
      piVar2 = (int *)SP_Renderer();
      (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), 0x16,2);
      uVar8 = 0x4c4ba0a9;
      iVar7 = 0;
      iVar6 = 1;
      uVar5 = 0x4c4ba0a9;
      pvVar3 = (void *)FUN_00401050();
      FUN_0045ae40(pvVar3,uVar5,iVar6,iVar7,uVar8);
      FUN_005dc340(this,0x47bc920);
      FUN_005dc340(this,0x65e561d);
      FUN_005dc340(this,0x65e4ef4);
      FUN_005dcf20(this,0x47bc8d8);
      return GHIDRA_UNKNOWN_RET;
    }
    FUN_005dcf20(this,0x47bc8d8);
    FUN_005dc340(this,0x65e4ef4);
    FUN_005dc340(this,0x47bc920);
    FUN_005dc340(this,0x65e561d);
    iVar6 = FUN_00401050();
    FUN_0045b150(iVar6);
    piVar2 = (int *)SP_Renderer();
    (**(code **)(*piVar2 + 0x60))((void *)(piVar2), 0x16,2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005dd750 @ 0x005dd750 (SporeApp(V2).c:236512)
void * FUN_005dd750(void *this, undefined1 *param_1)
{
  *(undefined2 *)((int)this + 0x12) = 0;
  *(undefined2 *)((int)this + 0x10) = 0;
  FUN_00422e20(this,param_1);
  return this;
}

// FUN_005dd780 @ 0x005dd780 (SporeApp(V2).c:236523)
undefined4 * FUN_005dd780(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005dc6c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005dd7a0 @ 0x005dd7a0 (SporeApp(V2).c:236535) [ci_lift, regvars, vcall_this]
void FUN_005dd7a0_ghidra(int param_1)
{
  undefined4 uVar1;
  int *piVar2;
  undefined4 unaff_ESI;
  undefined4 local_4;
  
  uVar1 = FUN_0057aaa0(*(void **)(param_1 + 0x5c));
  local_4 = 0;
  if (*(char *)(param_1 + 0x102) != '\0') {
    switch(uVar1) {
    case 0: ;
    case 1: ;
    case 2: ;
      break;
    case 3: ;
    case 4: ;
      break;
    default: ;
      goto switchD_005dd7c7_default;
    }
    local_4 = 1;
  }
switchD_005dd7c7_default: ;
  piVar2 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x14),0x5b6e484,'\x01');
  if (piVar2 == (int *)0x0) {
    piVar2 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x2c),0x5b6e484,'\x01');
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,local_4);
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,unaff_ESI);
  }
  FUN_005dc800(param_1);
  return;
}

// FUN_005dd860 @ 0x005dd860 (SporeApp(V2).c:236574) [ci_lift, frame]
#undef DAT_015dab9c
#undef DAT_015daba0
#define DAT_015dab9c (*(uint *)GIMG(0x15dab9c))
#define DAT_015daba0 (*(uint *)GIMG(0x15daba0))
uint FUN_005dd860_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
#define local_10 GHIDRA_FARR(uint, [2], 0x10)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_8 = DAT_015dab9c & ~DAT_015da7f4;
  local_4 = DAT_015daba0 & ~DAT_015da7f8;
  bVar1 = FUN_004f3d60();
  bVar2 = FUN_004f3d60();
  if (bVar2) {
    uVar4 = (-(uint)!bVar1 & 0xfd7e5ff) + 0xa1520d7f;
  }
  else {
    uVar4 = (-(uint)!bVar1 & 0x76d2116e) + 0x7b355311;
  }
  FUN_0057a9e0(*(void **)((int)param_1 + 0x5c),local_10);
  uVar3 = FUN_005dc190(param_1);
  return -(uint)((uVar3 & 0xff) != 0) & uVar4;
}
#undef local_10
#undef local_8
#undef local_4
#undef DAT_015dab9c
#undef DAT_015daba0
#define DAT_015dab9c (*(undefined4 *)GIMG(0x15dab9c))
#define DAT_015daba0 (*(undefined4 *)GIMG(0x15daba0))

// FUN_005dda30 @ 0x005dda30 (SporeApp(V2).c:236602) [ci_lift, code_label, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_005dda30_ghidra(void *this, int param_1)
{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  code *pcVar5;
  
  if ((param_1 == 2) && (iVar2 = FUN_00574a20(*(void **)((int)this + 0x5c),(void *)0x0), iVar2 == 0)
     ) {
    return GHIDRA_UNKNOWN_RET;
  }
  if (*(int *)((int)this + 0x60) == param_1) {
    return GHIDRA_UNKNOWN_RET;
  }
  uVar3 = FUN_00587270(*(void **)((int)this + 0x5c),param_1,'\0');
  if ((char)uVar3 == '\0') {
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_004a88d0(0x8c35f293);
  FUN_005dd610(this,0);
  iVar2 = *(int *)((int)this + 0x60);
  if (iVar2 == 0) {
    if (*(int **)((int)this + 0x68) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x68) + 0x7c))((void *)(*(int *)((int)this + 0x68)), 1,0);
    }
    if (*(int **)((int)this + 0x80) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x80) + 0x7c))((void *)(*(int *)((int)this + 0x80)), 1,0);
    }
    piVar4 = *(int **)((int)this + 0x84);
LAB_005ddb63: ;
    if (piVar4 != (int *)0x0) {
      pcVar5 = *(code **)(*piVar4 + 0x7c);
      uVar1 = 0;
LAB_005ddb6e: ;
      (*pcVar5)(1,uVar1);
    }
  }
  else {
    if (iVar2 == 1) {
      piVar4 = *(int **)((int)this + 0x6c);
      goto LAB_005ddb63;
    }
    if (iVar2 == 2) {
      if (*(int **)((int)this + 100) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 100) + 0x7c))((void *)(*(int *)((int)this + 100)), 1,1);
      }
      piVar4 = (int *)FUN_005dc310(this,0x578ec50);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
      }
      piVar4 = (int *)FUN_005dc310(this,-0xff9105b);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
      }
      piVar4 = (int *)FUN_005dc310(this,-0x4ff91092);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
      }
      piVar4 = (int *)FUN_005dc310(this,0x1140129d);
      if (piVar4 != (int *)0x0) {
        iVar2 = *piVar4;
        uVar1 = FUN_00b1e4d0();
        pcVar5 = *(code **)(iVar2 + 0x7c);
        goto LAB_005ddb6e;
      }
    }
  }
  if (param_1 == 0) {
    if (*(int **)((int)this + 0x68) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x68) + 0x7c))((void *)(*(int *)((int)this + 0x68)), 1,1);
    }
    piVar4 = (int *)FUN_005dc310(this,0x578ec50);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
    }
    piVar4 = (int *)FUN_005dc310(this,-0xff9105b);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
    }
    piVar4 = (int *)FUN_005dc310(this,-0x4ff91092);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
    }
    if (*(int **)((int)this + 0x80) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x80) + 0x7c))((void *)(*(int *)((int)this + 0x80)), 1,1);
    }
    if (*(int **)((int)this + 0x84) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x84) + 0x7c))((void *)(*(int *)((int)this + 0x84)), 1,1);
    }
    piVar4 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),0x4fcc580,'\x01');
    FUN_005dcf20(this,-0xfe63d19);
  }
  else {
    if (param_1 != 1) {
      if (param_1 == 2) {
        if (*(int **)((int)this + 100) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 100) + 0x7c))((void *)(*(int *)((int)this + 100)), 1,0);
        }
        piVar4 = (int *)FUN_005dc310(this,0x578ec50);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
        }
        piVar4 = (int *)FUN_005dc310(this,-0xff9105b);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
        }
        piVar4 = (int *)FUN_005dc310(this,-0x4ff91092);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
        }
        piVar4 = (int *)FUN_005dc310(this,0x1140129d);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
        }
      }
      goto LAB_005ddc15;
    }
    if (*(int **)((int)this + 0x6c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x6c) + 0x7c))((void *)(*(int *)((int)this + 0x6c)), 1,1);
    }
    piVar4 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),0x4fcc581,'\x01');
  }
  if (piVar4 != (int *)0x0) {
    FUN_008121b0((void *)((int)this + 0x44),piVar4,'\x01',0x5b598fa);
    FUN_00810590((void *)((int)this + 0x44),1);
    *(int *)((int)this + 0x60) = param_1;
    return GHIDRA_UNKNOWN_RET;
  }
LAB_005ddc15: ;
  FUN_00810590((void *)((int)this + 0x44),0);
  *(int *)((int)this + 0x60) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005de450 @ 0x005de450 (SporeApp(V2).c:236740) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_005de450_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  void *pvVar5;
  void *pvVar6;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  param_1 = *(int *)((int)this + 0x98) - param_1;
  local_14 = 0;
  puVar2 = &param_1;
  if ((int)param_1 < 1) {
    puVar2 = &local_14;
  }
  *(uint *)((int)this + 0x98) = *puVar2;
  piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),0x3088953b,'\x01');
  if (piVar3 == (int *)0x0) {
    piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),0x3088953b,'\x01');
  }
  if (piVar3 != (int *)0x0) {
    uVar4 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
    fStack_4 = (float)*(int *)((int)this + 0x98) * 0.00014285714;
    iVar1 = *piVar3;
    fStack_10 = (float)(uVar4 >> 0x10 & 0xff) * 0.003921569;
    param_1 = uVar4 & 0xff;
    fStack_c = (float)(uVar4 >> 8 & 0xff) * 0.003921569;
    fStack_8 = (float)param_1 * 0.003921569;
    uVar4 = FUN_004580c0(&fStack_10);
    (**(code **)(iVar1 + 0x5c))(uVar4);
    (**(code **)(*piVar3 + 0x90))((void *)(piVar3));
  }
  pvVar6 = (void *)((int)this + 0x44);
  piVar3 = cSPUILayout_FindWindowByID(pvVar6,0x4cab570,'\x01');
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
    uVar4 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    if ((uVar4 & 2) != 0) {
      pvVar5 = (void *)FUN_00574590(*(int *)((int)this + 0x5c));
      if (pvVar5 != (void *)0x0) {
        FUN_005a2200(pvVar5,-0.015);
      }
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(pvVar6,0x4cab571,'\x01');
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
    uVar4 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    if ((uVar4 & 2) != 0) {
      pvVar5 = (void *)FUN_00574590(*(int *)((int)this + 0x5c));
      if (pvVar5 != (void *)0x0) {
        FUN_005a2200(pvVar5,0.015);
      }
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(pvVar6,0x4cab56f,'\x01');
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
    uVar4 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    if ((uVar4 & 2) != 0) {
      pvVar5 = (void *)FUN_00574590(*(int *)((int)this + 0x5c));
      if (pvVar5 != (void *)0x0) {
        FUN_005a2240(pvVar5,-0.02);
      }
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(pvVar6,0x4cab56e,'\x01');
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
    uVar4 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    if ((uVar4 & 2) != 0) {
      pvVar6 = (void *)FUN_00574590(*(int *)((int)this + 0x5c));
      if (pvVar6 != (void *)0x0) {
        FUN_005a2240(pvVar6,0.02);
      }
    }
  }
  if (*(char *)((int)this + 0x10c) != '\0') {
    FUN_005dd390((int)this);
    *(undefined1 *)((int)this + 0x10c) = 0;
  }
  return;
}
#undef local_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_005de690 @ 0x005de690 (SporeApp(V2).c:236832) [ci_lift, reloc_const, vcall_this]
void FUN_005de690_ghidra(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  void *this_00;
  
  cVar3 = (char)param_1;
  *(char *)((int)this + 0xd1) = cVar3;
  piVar4 = &DAT_01519a60;
  do {
    iVar1 = *piVar4;
    piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),iVar1,'\x01');
    if (piVar2 == (int *)0x0) {
      piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),iVar1,'\x01');
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,param_1);
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 0x10,cVar3 == '\0');
      (**(code **)(*piVar2 + 0x94))((void *)(piVar2));
    }
    piVar4 = piVar4 + 1;
  } while ((int)piVar4 < ((int)GIMG(0x1519aa8)));
  if (param_2 != '\0') {
    this_00 = (void *)((int)this + 0x14);
    piVar4 = cSPUILayout_FindWindowByID(this_00,0x70218642,'\x01');
    if (piVar4 == (int *)0x0) {
      piVar4 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),0x70218642,'\x01');
    }
    if ((piVar4 != (int *)0x0) && (*(int *)(*(int *)((int)this + 0x5c) + 0x31c) != 2)) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,param_1);
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 0x10,cVar3 == '\0');
      (**(code **)(*piVar4 + 0x94))((void *)(piVar4));
    }
    piVar4 = cSPUILayout_FindWindowByID(this_00,-0xfe63d0d,'\x01');
    if (piVar4 == (int *)0x0) {
      piVar4 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),-0xfe63d0d,'\x01');
    }
    if ((piVar4 != (int *)0x0) && (*(int *)(*(int *)((int)this + 0x5c) + 0x31c) != 1)) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,param_1);
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 0x10,cVar3 == '\0');
      (**(code **)(*piVar4 + 0x94))((void *)(piVar4));
    }
    piVar4 = cSPUILayout_FindWindowByID(this_00,-0xfe63d19,'\x01');
    if (piVar4 == (int *)0x0) {
      piVar4 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),-0xfe63d19,'\x01');
    }
    if ((piVar4 != (int *)0x0) && (*(int *)(*(int *)((int)this + 0x5c) + 0x31c) != 0)) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,param_1);
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 0x10,cVar3 == '\0');
      (**(code **)(*piVar4 + 0x94))((void *)(piVar4));
    }
  }
  FUN_005dd7a0((int)this);
  FUN_005dc800((int)this);
  FUN_005dc970(this,param_1);
  return;
}

// FUN_005de870 @ 0x005de870 (SporeApp(V2).c:236895) [vcall_this]
undefined4 FUN_005de870(void *param_1)
{
  void *this;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)((int)param_1 + 0xe8) != 0) {
    FUN_005fe650(*(int *)((int)param_1 + 0xe8));
    piVar1 = *(int **)((int)param_1 + 0xe8);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0xe8) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  WindowManager();
  uVar4 = 0x5b598fa;
  this = (void *)thunk_FUN_0080fee0();
  piVar1 = (int *)cSPUILayoutManager_GetWorldMainWindow(this,uVar4);
  FUN_005dd090(param_1,'\x01');
  (**(code **)(*piVar1 + 0x108))((void *)(piVar1), (int)param_1 + 4);
  FUN_005dc400((int)param_1);
  FUN_00811ad0((void *)((int)param_1 + 0x14),'\x01');
  FUN_00811ad0((void *)((int)param_1 + 0x2c),'\x01');
  uVar2 = FUN_00811ad0((void *)((int)param_1 + 0x44),'\x01');
  if (*(int **)((int)param_1 + 0x8c) != (int *)0x0) {
    if (*(int *)((int)param_1 + 0x90) != 0) {
      (**(code **)(**(int **)((int)param_1 + 0x8c) + 0x108))((void *)(*(int *)((int)param_1 + 0x8c)), *(int *)((int)param_1 + 0x90));
      piVar1 = *(int **)((int)param_1 + 0x90);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0x90) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    iVar3 = (**(code **)(**(int **)((int)param_1 + 0x8c) + 0x10))((void *)(*(int *)((int)param_1 + 0x8c)));
    uVar2 = 0;
    if (iVar3 != 0) {
      piVar1 = (int *)(**(code **)(**(int **)((int)param_1 + 0x8c) + 0x10))((void *)(*(int *)((int)param_1 + 0x8c)));
      uVar2 = (**(code **)(*piVar1 + 0xdc))((void *)(piVar1), *(undefined4 *)((int)param_1 + 0x8c));
    }
    piVar1 = *(int **)((int)param_1 + 0x8c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x8c) = 0;
      uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)param_1 + 0x78) != (int *)0x0) {
    if (*(int *)((int)param_1 + 0x7c) != 0) {
      (**(code **)(**(int **)((int)param_1 + 0x78) + 0x108))((void *)(*(int *)((int)param_1 + 0x78)), *(int *)((int)param_1 + 0x7c));
      piVar1 = *(int **)((int)param_1 + 0x7c);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0x7c) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    iVar3 = (**(code **)(**(int **)((int)param_1 + 0x78) + 0x10))((void *)(*(int *)((int)param_1 + 0x78)));
    uVar2 = 0;
    if (iVar3 != 0) {
      piVar1 = (int *)(**(code **)(**(int **)((int)param_1 + 0x78) + 0x10))((void *)(*(int *)((int)param_1 + 0x78)));
      uVar2 = (**(code **)(*piVar1 + 0xdc))((void *)(piVar1), *(undefined4 *)((int)param_1 + 0x78));
    }
    piVar1 = *(int **)((int)param_1 + 0x78);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x78) = 0;
      uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_005de9e0 @ 0x005de9e0 (SporeApp(V2).c:236969) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_005de9e0_ghidra(void *param_1)
{
  int *piVar1;
  int *piVar2;
  
  FUN_005dda30(param_1,0);
  FUN_0058d1c0(*(void **)((int)param_1 + 0x5c),'\0');
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)param_1 + 0x14),-0xfe63d19,'\x01');
  if (piVar1 == (int *)0x0) {
    piVar1 = cSPUILayout_FindWindowByID((void *)((int)param_1 + 0x2c),-0xfe63d19,'\x01');
  }
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,1);
    (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0x20,1);
                    // WARNING: Could not recover jumptable at 0x005dea53. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x94))((void *)(piVar1));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005dea60 @ 0x005dea60 (SporeApp(V2).c:236995)
undefined4 * FUN_005dea60(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_01442690;
  param_1[2] = &PTR_FUN_013eb384;
  param_1[3] = &PTR_FUN_013ec458;
  param_1[4] = 0;
  *param_1 = &PTR_FUN_013f92dc;
  param_1[1] = &PTR_FUN_013f92c0;
  param_1[2] = &PTR_LAB_013f92b0;
  param_1[3] = &PTR_LAB_013f92a0;
  cSPUILayout_cSPUILayout(param_1 + 5);
  cSPUILayout_cSPUILayout(param_1 + 0xb);
  cSPUILayout_cSPUILayout(param_1 + 0x11);
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined1 *)((int)param_1 + 0xa2) = 0;
  *(undefined1 *)((int)param_1 + 0xa3) = 0xff;
  *(undefined1 *)((int)param_1 + 0xa1) = 1;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = &PTR_pfnAPC_010829f0_013f925c;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x33] = 0;
  *(undefined1 *)(param_1 + 0x34) = 1;
  *(undefined1 *)((int)param_1 + 0xd1) = 1;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x35] = 0;
  *(undefined1 *)(param_1 + 0x39) = 0;
  *(undefined1 *)((int)param_1 + 0xe5) = 0;
  param_1[0x3a] = 0;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  param_1[0x3c] = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  *(undefined1 *)(param_1 + 0x40) = 0;
  *(undefined1 *)((int)param_1 + 0x101) = 0;
  *(undefined1 *)((int)param_1 + 0x102) = 0;
  *(undefined1 *)((int)param_1 + 0x103) = 1;
  *(undefined1 *)(param_1 + 0x41) = 0;
  *(undefined1 *)((int)param_1 + 0x105) = 0;
  *(undefined1 *)((int)param_1 + 0x106) = 1;
  param_1[0x42] = 0;
  *(undefined1 *)(param_1 + 0x43) = 0;
  param_1[0x44] = 0;
  *(undefined1 *)(param_1 + 0x45) = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x2e] = param_1;
  return param_1;
}

// FUN_005dec10 @ 0x005dec10 (SporeApp(V2).c:237073) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_005dec10_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *this_00;
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
#define auStack_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  switch((int)(param_1)) {
  case 0x100: ;
    piVar6 = (int *)FUN_0067dcd0();
    param_1 = (int *)0x0;
    if (piVar6 != (int *)0x0) {
      iVar2 = *piVar6;
      uVar10 = 0;
      uVar9 = 0;
      uVar8 = 0;
      uVar7 = 0;
      piVar6 = FUN_00a16f40((int *)&param_1);
      cVar1 = (**(code **)(iVar2 + 0xc))((int *)((int)this + 0xbc),piVar6,uVar7,uVar8,uVar9,uVar10);
      if ((((cVar1 != '\0') && (iVar2 = FUN_00421eb0((int *)&param_1), iVar2 != 0)) &&
          (iVar3 = FUN_00432f10(*(int *)(iVar2 + 0x18)), *(char *)((int)this + 0xd0) != '\0')) &&
         (uVar4 = FUN_00573070(*(void **)((int)this + 0x5c),iVar2), (char)uVar4 != '\0')) {
        uVar7 = FUN_00573050(*(int *)((int)this + 0x5c));
        if ((char)uVar7 == '\0') {
          iVar2 = -0x3bac3a;
          pvVar5 = (void *)FUN_0067cac0();
          FUN_0067c830(pvVar5,iVar2);
        }
        else {
          FUN_00579720(*(void **)((int)this + 0x5c),iVar3,*(int *)((int)this + 0xbc),
                       *(undefined4 *)((int)this + 0xc0),*(undefined4 *)((int)this + 0xc4));
        }
        if (param_1 == (int *)0x0) {
          return GHIDRA_UNKNOWN_RET;
        }
        (**(code **)(*param_1 + 4))((void *)(param_1));
        return GHIDRA_UNKNOWN_RET;
      }
    }
    FUN_005dda30(this,0);
    FUN_00572160(auStack_10);
    FUN_0058cee0(*(void **)((int)this + 0x5c),(undefined4 *)((int)this + 0xbc));
    iVar2 = 0;
    uVar4 = 0x3f1bf54;
    pvVar5 = (void *)FUN_00401050();
    FUN_0045ae10(pvVar5,uVar4,iVar2);
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
      return GHIDRA_UNKNOWN_RET;
    }
    break;
  case 0x102: ;
    if (*(char *)((int)this + 0xec) == '\0') {
      return (undefined4)FUN_0058a350(*(void **)((int)this + 0x5c),1,2,'\x01');
    }
    *(undefined4 *)((int)this + 200) = 0x61c7098;
    pvVar5 = (void *)DoAllocateBuckets_e68c90(0x20,"Editor",0);
    if (pvVar5 == (void *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)FUN_005fe600(pvVar5,(int)this + 0xb4);
    }
    this_00 = (int *)((int)this + 0xe8);
    FUN_00b5f950(this_00,piVar6);
    FUN_005fea60((void *)*this_00,*(int *)((int)this + 0xf0),(uint)*(byte *)((int)this + 0xf4));
    FUN_005fe6c0(*this_00);
    return GHIDRA_UNKNOWN_RET;
  case 0x103: ;
    return (undefined4)FUN_0058a350(*(void **)((int)this + 0x5c),2,2,'\x01');
  case 0x104: ;
    return (undefined4)FUN_005de9e0(this);
  case 0x107: ;
    piVar6 = (int *)SP_MessageServer();
    (**(code **)(*piVar6 + 0x18))((void *)(piVar6), &DAT_0153c326,0,0,0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef auStack_10

// FUN_005def30 @ 0x005def30 (SporeApp(V2).c:237166) [ci_lift, vcall_this]
void FUN_005def30_ghidra(void *this, int param_1)
{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 uVar5;
  
  piVar2 = (int *)EA_Audio_GetSystemAT();
  uVar5 = 0;
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  }
  piVar2 = (int *)EA_Audio_GetSystemAT();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x3475365);
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475381,0xa03e74b2);
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475385,uVar3);
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
  }
  uVar4 = *(uint *)((int)this + 200);
  if (uVar4 < 0x7b355312) {
    if (uVar4 == 0x7b355311) goto LAB_005df330;
    if (uVar4 < 0x3b182dc4) {
      if (uVar4 == 0x3b182dc3) goto LAB_005df2d4;
      if (uVar4 < 0x61c7099) {
        if (uVar4 == 0x61c7098) {
          if (*(int *)((int)this + 0xe8) == 0) {
            return;
          }
          cVar1 = FUN_005fe5f0(*(int *)((int)this + 0xe8));
          if (cVar1 == '\0') {
            uVar3 = FUN_00ff0420(*(int *)((int)this + 0xe8));
            *(undefined4 *)((int)this + 0xf8) = uVar3;
            uVar3 = FUN_006c0200(*(int *)((int)this + 0xe8));
            *(undefined4 *)((int)this + 0xfc) = uVar3;
            FUN_0058a350(*(void **)((int)this + 0x5c),0,2,*(char *)((int)this + 0xe5));
          }
          else {
            *(undefined4 *)((int)this + 0xcc) = 0;
          }
          piVar2 = *(int **)((int)this + 0xe8);
          if (piVar2 == (int *)0x0) {
            return;
          }
          *(undefined4 *)((int)this + 0xe8) = 0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
          return;
        }
        if ((uVar4 != 0x604fa6b) && (uVar4 != 0x604fab1)) {
          return;
        }
        if (param_1 == 0x5107b17) {
          piVar2 = (int *)FUN_0067dd30();
          (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x604a51a,0);
          piVar2 = (int *)FUN_0067dd30();
          (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
        }
        if (*(int *)((int)this + 200) != 0x604fa6b) {
          if (*(int *)((int)this + 200) != 0x604fab1) {
            return;
          }
          *(undefined4 *)((int)this + 0xcc) = 0x105;
          FUN_004a88d0(0xa03e74b2);
          FUN_0064bc50(-0x24e7b535,this,0x54acb9f1);
          return;
        }
        *(undefined4 *)((int)this + 0xcc) = 0x100;
        FUN_004a88d0(0xa03e74b2);
        FUN_005dc4d0(this,0);
        return;
      }
      if (uVar4 != 0x12b8ba66) {
        if (uVar4 != 0x3a5ea067) {
          return;
        }
        goto LAB_005df438;
      }
      goto LAB_005df35c;
    }
    if (0x53830374 < uVar4) {
      if (uVar4 != 0x5cd172a9) {
        return;
      }
      goto LAB_005df438;
    }
    if (uVar4 != 0x53830374) {
      if (uVar4 == 0x3cc9f2f3) goto LAB_005df458;
      if (uVar4 != 0x48ee60f0) {
        return;
      }
    }
  }
  else {
    if (uVar4 < 0xbe186a9b) {
      if (uVar4 != 0xbe186a9a) {
        if (0x9d533cda < uVar4) {
          if (0xb016b570 < uVar4) {
            if (uVar4 != 0xb129f37e) {
              return;
            }
LAB_005df330: ;
            if (param_1 != 0x5107b1a) {
              return;
            }
            FUN_005dcaa0(this,*(int *)((int)this + 0xcc),*(char *)((int)this + 0xe5));
            return;
          }
          if (uVar4 != 0xb016b570) {
            if (uVar4 != 0xa1520d7f) {
              if (uVar4 != 0xa2509b6a) {
                return;
              }
              if (param_1 != 0x5107b19) {
                if (param_1 != 0x5107b1a) {
                  return;
                }
                FUN_00573fb0(*(int *)((int)this + 0x5c));
                return;
              }
              goto LAB_005df2d4;
            }
            goto LAB_005df330;
          }
          goto LAB_005df12c;
        }
        if (uVar4 != 0x9d533cda) {
          if (0x8bf4d3f2 < uVar4) {
            if (uVar4 != 0x9a24fbe5) {
              return;
            }
LAB_005df2d4: ;
            *(undefined4 *)((int)this + 0xcc) = 0;
            return;
          }
          if (uVar4 != 0x8bf4d3f2) {
            if (uVar4 != 0x7c1ea6a4) {
              if (uVar4 != 0x811778da) {
                return;
              }
              if (param_1 == 0x5107b19) {
                if (*(char *)((int)this + 0xe4) == '\0') {
                  FUN_005dcaa0(this,*(int *)((int)this + 0xcc),'\x01');
                  return;
                }
                goto LAB_005df26d;
              }
              if (param_1 != 0x5107b1a) {
                return;
              }
              uVar5 = 0;
              if (*(char *)((int)this + 0xe4) == '\0') {
                FUN_005dcaa0(this,*(int *)((int)this + 0xcc),'\0');
                return;
              }
              goto LAB_005df233;
            }
            goto LAB_005df12c;
          }
        }
      }
LAB_005df35c: ;
      if (param_1 != 0x5107b17) {
        if (param_1 == 0x5107b19) {
          if (*(char *)((int)this + 0xe4) != '\0') {
LAB_005df26d: ;
            uVar4 = FUN_005dd860(this);
            *(uint *)((int)this + 200) = uVar4;
            *(undefined1 *)((int)this + 0xe5) = 1;
            return;
          }
          cVar1 = '\x01';
          goto LAB_005df17d;
        }
        if (param_1 != 0x5107b1a) {
          return;
        }
        if (*(char *)((int)this + 0xe4) == '\0') {
          FUN_005dcaa0(this,*(int *)((int)this + 0xcc),'\0');
          return;
        }
        goto LAB_005df233;
      }
      goto LAB_005df458;
    }
    if (uVar4 < 0xeb3bc70a) {
      if (uVar4 != 0xeb3bc709) {
        if (0xcf4c3d25 < uVar4) {
          if (uVar4 != 0xe6c74f99) {
            return;
          }
LAB_005df438: ;
          if (param_1 != 0x5107b1a) {
            return;
          }
          FUN_005dec10(this,*(int **)((int)this + 0xcc));
          return;
        }
        if ((uVar4 != 0xcf4c3d25) && (uVar4 != 0xc2b30789)) {
          if (uVar4 != 0xc6bdfccc) {
            return;
          }
          goto LAB_005df438;
        }
      }
    }
    else if (uVar4 != 0xebdc80d5) {
      if (uVar4 == 0xf207647f) goto LAB_005df330;
      if (uVar4 != 0xf46fbea9) {
        return;
      }
      goto LAB_005df438;
    }
  }
LAB_005df12c: ;
  uVar5 = 0;
  cVar1 = '\0';
  if ((((uVar4 == 0xebdc80d5) || (uVar4 == 0xc2b30789)) || (uVar4 == 0xcf4c3d25)) ||
     (uVar4 == 0xeb3bc709)) {
    uVar5 = 1;
    cVar1 = '\x01';
  }
  if (param_1 != 0x5107b17) {
    if (param_1 != 0x5107b1a) {
      return;
    }
    if (*(char *)((int)this + 0xe4) == '\0') {
LAB_005df17d: ;
      FUN_005dcaa0(this,*(int *)((int)this + 0xcc),cVar1);
      return;
    }
LAB_005df233: ;
    uVar4 = FUN_005dd860(this);
    *(uint *)((int)this + 200) = uVar4;
    *(undefined1 *)((int)this + 0xe5) = uVar5;
    return;
  }
LAB_005df458: ;
  FUN_005dec10(this,*(int **)((int)this + 0xcc));
  return;
}

// FUN_005df470 @ 0x005df470 (SporeApp(V2).c:237414) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_005df470_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x30);
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  void *this_00;
  void *this_01;
  undefined4 *puVar5;
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FARR(uint, [4], 0x10)
  
  iVar2 = FUN_0057aaa0(*(void **)((int)this + 0x5c));
  FUN_00572190(*(void **)((int)this + 0x5c),&local_20);
  *(int **)((int)this + 0xcc) = param_1;
  *(undefined1 *)((int)this + 0xe4) = 0;
  SP_cAppModeEditorBase_ShowCursor(*(int *)((int)this + 0x5c));
  if ((param_1 != (int *)0x103) && (param_1 != (int *)0x107)) {
    switch(iVar2) {
    case 1: ;
      *(undefined4 *)((int)this + 0xd4) = local_20;
      *(undefined4 *)((int)this + 0xd8) = local_1c;
      *(undefined4 *)((int)this + 0xdc) = local_18;
      *(undefined1 *)((int)this + 0xe4) = 1;
      *(undefined4 *)((int)this + 0xe0) = local_14;
    case 0: ;
      uVar3 = FUN_00574d60(*(int *)((int)this + 0x5c));
      cVar1 = (char)uVar3;
      if (param_1 == (int *)0x101) {
        if ((*(char *)(*(int *)((int)this + 0x5c) + 0x4b1) != '\0') || (cVar1 == '\0')) {
          if (*(char *)((int)this + 0xe4) == '\0') {
            return (undefined4)FUN_005dcaa0(this,0x101,'\0');
          }
          uVar4 = FUN_005dd860(this);
          *(uint *)((int)this + 200) = uVar4;
          *(undefined1 *)((int)this + 0xe5) = 0;
          return GHIDRA_UNKNOWN_RET;
        }
        *(undefined4 *)((int)this + 200) = DAT_01519964;
        puVar5 = &DAT_01519964;
      }
      else {
        if (((*(char *)((int)this + 0xa0) == '\0') &&
            (*(char *)(*(int *)((int)this + 0x5c) + 0x4b1) == '\0')) && (cVar1 != '\0')) {
          uVar3 = FUN_005dc250((int)param_1);
          local_2c = DAT_01519a3c;
          local_28 = DAT_01519a40;
          local_24 = DAT_01519a44;
          if ((((char)uVar3 == '\0') &&
              (local_2c = DAT_015199dc, local_28 = DAT_015199e0, local_24 = DAT_015199e4,
              param_1 != (int *)0x100)) &&
             (local_2c = DAT_01519a0c, local_28 = DAT_01519a10, local_24 = DAT_01519a14,
             param_1 != (int *)0x104)) {
            local_2c = DAT_015199a0;
            local_28 = DAT_015199a4;
            local_24 = DAT_015199a8;
          }
        }
        else {
          uVar3 = FUN_005dc250((int)param_1);
          if ((char)uVar3 != '\0') {
            if (*(char *)((int)this + 0xe4) == '\0') {
              return (undefined4)FUN_005dcaa0(this_01,(int)param_1,cVar1);
            }
            uVar4 = FUN_005dd860(this);
            *(uint *)((int)this + 200) = uVar4;
            *(char *)((int)this + 0xe5) = cVar1;
            return GHIDRA_UNKNOWN_RET;
          }
          if (cVar1 == '\0') {
            local_2c = DAT_015199c4;
            local_28 = DAT_015199c8;
            local_24 = DAT_015199cc;
            if ((param_1 != (int *)0x100) &&
               (local_2c = DAT_015199f4, local_28 = DAT_015199f8, local_24 = DAT_015199fc,
               param_1 != (int *)0x104)) {
              local_2c = DAT_01519988;
              local_28 = DAT_0151998c;
              local_24 = DAT_01519990;
            }
          }
          else {
            local_2c = DAT_015199b8;
            local_28 = DAT_015199bc;
            local_24 = DAT_015199c0;
            if ((param_1 != (int *)0x100) &&
               (local_2c = DAT_015199e8, local_28 = DAT_015199ec, local_24 = DAT_015199f0,
               param_1 != (int *)0x104)) {
              local_2c = DAT_0151997c;
              local_28 = DAT_01519980;
              local_24 = DAT_01519984;
            }
          }
        }
        *(undefined4 *)((int)this + 200) = local_2c;
        puVar5 = &local_2c;
      }
      goto LAB_005df899;
    case 2: ;
      if ((param_1 != (int *)0x101) && (uVar3 = FUN_005dc250((int)param_1), (char)uVar3 == '\0')) {
        uVar3 = DAT_015199d0;
        if ((param_1 != (int *)0x100) && (uVar3 = DAT_01519a00, param_1 != (int *)0x104)) {
          uVar3 = DAT_01519994;
        }
        *(undefined4 *)((int)this + 200) = uVar3;
        FUN_0057a960(*(void **)((int)this + 0x5c),local_10);
        return (undefined4)FUN_005dc190(this);
      }
      break;
    case 3: ;
      goto switchD_005df4e2_caseD_3;
    case 4: ;
      if ((param_1 != (int *)0x101) && (uVar3 = FUN_005dc250((int)param_1), (char)uVar3 == '\0')) {
        return (undefined4)FUN_005dec10(this_00,param_1);
      }
      break;
    default: ;
      goto switchD_005df4e2_default;
    }
    FUN_005dca00((int)this);
    *(undefined4 *)((int)this + 0xcc) = 0;
    return GHIDRA_UNKNOWN_RET;
  }
  if ((iVar2 == 3) || (iVar2 == 4)) {
switchD_005df4e2_caseD_3: ;
    return (undefined4)FUN_005dec10(this,param_1);
  }
  *(undefined4 *)((int)this + 200) = DAT_01519970;
  puVar5 = &DAT_01519970;
LAB_005df899: ;
  FUN_00809db0((int)this + 0xb4,puVar5);
switchD_005df4e2_default: ;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_005df8d0 @ 0x005df8d0 (SporeApp(V2).c:237563) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_005df8d0_ghidra(void *param_1)
{
  *(undefined4 *)((int)param_1 + 0xcc) = 0x103;
  return (undefined4)FUN_005df470(param_1,(int *)0x103);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005df8f0 @ 0x005df8f0 (SporeApp(V2).c:237573) [ci_lift, code_label, frame, vcall_this]
uint FUN_005df8f0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_005dfa7f();
  extern uint LAB_005dfacf();
  char cVar1;
  bool bVar2;
  int *piVar3;
  void *pvVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define auStack_20 GHIDRA_FARR(uint, [4], 0x20)
#define auStack_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  piVar3 = (int *)FUN_0067dcd0();
  local_24 = (int *)0x0;
  *(undefined1 *)((int)this + 0xd0) = 1;
  if (piVar3 == (int *)0x0) {
LAB_005dfacf: ;
    uVar6 = FUN_005721b0();
  }
  else {
    cVar1 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &param_1,&local_24,0,0,0,0);
    if ((cVar1 == '\0') || (local_24 == (int *)0x0)) goto LAB_005dfacf;
    pvVar4 = (void *)(**(code **)(*local_24 + 0xc))((void *)(local_24), 0x3c609f8);
    if (pvVar4 == (void *)0x0) goto LAB_005dfacf;
    puVar5 = (uint *)FUN_00572160(auStack_10);
    FUN_004bac30(pvVar4,auStack_20,*puVar5);
    FUN_00572160(auStack_10);
    bVar2 = FUN_004f3d60();
    if (!bVar2) {
      uVar6 = FUN_005721b0();
      if (local_24 != (int *)0x0) {
        uVar6 = (**(code **)(*local_24 + 4))((void *)(local_24));
        return uVar6 & 0xffffff00;
      }
      return uVar6 & 0xffffff00;
    }
    FUN_00432f10(*(int *)((int)pvVar4 + 0x18));
    uVar6 = FUN_00573070(*(void **)((int)this + 0x5c),(int)pvVar4);
    if ((char)uVar6 == '\0') {
      *(undefined1 *)((int)this + 0xd0) = 0;
LAB_005dfa7f: ;
      *(undefined4 *)((int)this + 0xbc) = param_1;
      *(undefined4 *)((int)this + 0xc0) = param_2;
      *(undefined4 *)((int)this + 0xc4) = param_3;
      *(undefined4 *)((int)this + 0xcc) = 0x100;
      uVar7 = FUN_005df470(this,(int *)0x100);
      if (local_24 != (int *)0x0) {
        uVar7 = (**(code **)(*local_24 + 4))((void *)(local_24));
      }
      return CONCAT31((int3)((uint)uVar7 >> 8),1);
    }
    uVar7 = FUN_00573050(*(int *)((int)this + 0x5c));
    if ((char)uVar7 != '\0') goto LAB_005dfa7f;
    iVar8 = -0x3bac3a;
    pvVar4 = (void *)FUN_0067cac0();
    uVar6 = FUN_0067c830(pvVar4,iVar8);
  }
  if (local_24 != (int *)0x0) {
    uVar6 = (**(code **)(*local_24 + 4))((void *)(local_24));
  }
  return uVar6 & 0xffffff00;
}
#undef local_24
#undef auStack_20
#undef auStack_10

// FUN_005dfb40 @ 0x005dfb40 (SporeApp(V2).c:237642) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_005dfb40_ghidra(void *param_1)
{
  int iVar1;
  byte bVar2;
  int *piVar3;
  
  if (*(char *)(*(int *)(*(int *)(*(int *)((int)param_1 + 0x5c) + 0x7c) + 0xc) + 0x44) != '\0') {
    iVar1 = *(int *)(*(int *)((int)param_1 + 0x5c) + 0x78);
    piVar3 = cSPUILayout_FindWindowByID((void *)(iVar1 + 0x14),0x3f67620,'\x01');
    if (piVar3 == (int *)0x0) {
      piVar3 = cSPUILayout_FindWindowByID((void *)(iVar1 + 0x2c),0x3f67620,'\x01');
    }
    bVar2 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
    if ((bVar2 & 1) != 0) {
      return GHIDRA_UNKNOWN_RET;
    }
  }
  FUN_004a88d0(0xf515d2c3);
  *(undefined4 *)((int)param_1 + 0xcc) = 0x102;
  return (undefined4)FUN_005df470(param_1,(int *)0x102);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005dfbb0 @ 0x005dfbb0 (SporeApp(V2).c:237668) [vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_005dfbb0(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  if (*param_1 != 0) {
    if ((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) &&
       (*(int *)(*(int *)(*(int *)((int)this + 0x5c) + 0x1cc) + 0x90) == 0x517560a)) {
      piVar2 = (int *)DoAllocateBuckets_e68c90(0x40,"Casual",0);
      piVar6 = (int *)0x0;
      if (piVar2 != (int *)0x0) {
        piVar2[0xc] = 0;
        *piVar2 = (int)&PTR_FUN_013eb90c;
        LOCK();
        piVar2[1] = 0;
        UNLOCK();
        piVar2[0xe] = 0;
        *piVar2 = (int)&PTR_FUN_013eb844;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
        piVar6 = piVar2;
      }
      piVar2 = (int *)((int)this + 0xa8);
      *piVar2 = *param_1;
      *(int *)((int)this + 0xac) = param_1[1];
      *(int *)((int)this + 0xb0) = param_1[2];
      piVar6[2] = (int)piVar2;
      piVar3 = (int *)SP_MessageServer();
      (**(code **)(*piVar3 + 0x18))((void *)(piVar3), 0x4a34c11,piVar6,0,0);
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Casual",0);
      puVar5 = (undefined4 *)0x0;
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[0xc] = 0;
        *puVar4 = &PTR_FUN_013eb90c;
        LOCK();
        puVar4[1] = 0;
        UNLOCK();
        puVar4[0xe] = 0;
        *puVar4 = &PTR_FUN_013eb844;
        puVar5 = puVar4;
      }
      iVar1 = *(int *)(*(int *)((int)this + 0x5c) + 0x1cc);
      *(int *)(iVar1 + 0x10) = *piVar2;
      *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)((int)this + 0xac);
      *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)((int)this + 0xb0);
      puVar5[2] = 0x418a508;
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0xe11332,puVar5,0,0);
      (**(code **)(*piVar6 + 8))((void *)(piVar6));
      return;
    }
    FUN_005df8f0(this,*param_1,param_1[1],param_1[2]);
  }
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_005dfd00 @ 0x005dfd00 (SporeApp(V2).c:237730) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
uint FUN_005dfd00_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  byte bVar1;
  undefined3 extraout_var;
  int iVar2;
  undefined3 extraout_var_00;
  int *piVar3;
  undefined4 uVar4;
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  *(undefined1 *)((int)this + 0xd0) = 1;
  switch((int)(param_1 + -0x40)) {
  case 0x0: ;
    break;
  case 0x1: ;
  case 0x7: ;
    *(int **)((int)this + 0xcc) = param_1;
    uVar4 = FUN_005df470(this,param_1);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0x2: ;
    *(int **)((int)this + 0xcc) = param_1;
    uVar4 = FUN_005dfb40(this);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0x3: ;
    *(int **)((int)this + 0xcc) = param_1;
    uVar4 = FUN_005df8d0(this);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0x4: ;
    *(int **)((int)this + 0xcc) = param_1;
    FUN_004a88d0(0xa03e74b2);
    uVar4 = FUN_005df470(this,*(int **)((int)this + 0xcc));
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0x5: ;
    if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
      piVar3 = (int *)FUN_0067dd30();
      iVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0x604a51a);
      if (iVar2 != 0) {
        *(undefined4 *)((int)this + 200) = 0x604fab1;
        FUN_00809db0((int)this + 0xb4,(undefined4 *)&DAT_01519a48);
        return CONCAT31(extraout_var_00,1);
      }
    }
    *(int **)((int)this + 0xcc) = param_1;
    FUN_004a88d0(0xa03e74b2);
    uVar4 = FUN_0064bc50(-0x24e7b535,this,0x54acb9f1);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0x6: ;
    *(int **)((int)this + 0xcc) = param_1;
    FUN_004a88d0(0xa03e74b2);
    uVar4 = FUN_006035d0(&DAT_00dbdba1);
    if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
      uVar4 = FUN_008098f0(1);
    }
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0x8: ;
    *(int **)((int)this + 0xcc) = param_1;
    FUN_004a88d0(0xa03e74b2);
    uVar4 = FUN_00572260(*(int *)((int)this + 0x5c));
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0x9: ;
    *(undefined4 *)((int)this + 0xcc) = 0;
    FUN_00572190(*(void **)((int)this + 0x5c),local_10);
    uVar4 = FUN_005dca00((int)this);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0xa: ;
    FUN_004a88d0(0xa03e74b2);
    uVar4 = FUN_005dd300((int)this);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  default: ;
    return (uint)(param_1 + -0x40) & 0xffffff00;
  case 0xc: ;
    piVar3 = (int *)SP_MessageServer();
    uVar4 = (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0xf40f8fe4,0,0);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0xd: ;
    FUN_004a88d0(0xa03e74b2);
    piVar3 = (int *)FUN_005dc310(this,0x47bc920);
    uVar4 = 0;
    if (piVar3 != (int *)0x0) {
      bVar1 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
      uVar4 = FUN_005dd610(this,(bVar1 & 1) == 0);
    }
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
    piVar3 = (int *)FUN_0067dd30();
    iVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0x604a51a);
    if (iVar2 != 0) {
      *(undefined4 *)((int)this + 200) = 0x604fa6b;
      FUN_00809db0((int)this + 0xb4,(undefined4 *)&DAT_01519a48);
      return CONCAT31(extraout_var,1);
    }
  }
  *(int **)((int)this + 0xcc) = param_1;
  FUN_004a88d0(0xa03e74b2);
  uVar4 = FUN_005dc4d0(this,0);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef local_10
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_005e0000 @ 0x005e0000 (SporeApp(V2).c:237832) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_015fd91c
#define DAT_015fd91c (*(undefined4 *)GIMG(0x15fd91c))
uint FUN_005e0000_ghidra(void *this, uint param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_005e01b0();
  undefined4 stack0xffffffe4;
  void *this_00;
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined *puVar5;
  int *piVar6;
  undefined4 unaff_retaddr;
  char cVar7;
#define auStack_14 GHIDRA_FARR(undefined1, [8], 0x14)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = FUN_00810070((int)this + 0x10);
  puVar1 = param_2;
  if ((((char)uVar2 == '\0') || (*(char *)((int)this + 0x9d) == '\0')) ||
     (*(char *)((int)this + 0x9e) != '\0')) {
    return uVar2 & 0xffffff00;
  }
  uVar2 = param_2[2];
  if (uVar2 == 0x9a1552d3) {
    uVar3 = 0x9a1552d3;
    if (param_2[3] == 0x503517b0) {
      uVar3 = (**(code **)(**(int **)((int)this + 0x70) + 0xa4))((void *)(*(int *)((int)this + 0x70)), &param_1,&param_2);
      if ((char)uVar3 != '\0') {
        uVar3 = (**(code **)(**(int **)((int)this + 0x70) + 0x1c4))((void *)(*(int *)((int)this + 0x70)), uStack_4,unaff_retaddr);
        *(undefined4 *)(*(int *)(*(int *)((int)this + 0x58) + 0x98) + 0x58) = uVar3;
      }
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  if (uVar2 == 0x287259f6) {
    this_00 = (void *)((int)this + -4);
    piVar4 = (int *)(**(code **)(*(int *)*param_2 + 0x20))((void *)(*param_2));
    uVar3 = FUN_005dfd00(this_00,piVar4);
    piVar4 = DAT_015fd91c;
    if ((char)uVar3 != '\0') {
LAB_005e0290: ;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar2 = puVar1[3];
    if ((int)uVar2 < 0x447c4e9) {
      if (uVar2 != 0x447c4e8) {
        if ((int)uVar2 < 0x3f67721) {
          if (uVar2 != 0x3f67720) {
            if ((int)uVar2 < -0xfe63d18) {
              if (uVar2 == 0xf019c2e7) {
                uVar3 = FUN_005dda30(this_00,0);
                return CONCAT31((int3)((uint)uVar3 >> 8),1);
              }
              if (uVar2 == 0xb006ef6e) {
                FUN_004a88d0(0xc355901a);
                uVar3 = FUN_0058a5a0(*(void **)((int)this + 0x58),'\x01','\x01');
                return CONCAT31((int3)((uint)uVar3 >> 8),1);
              }
              if (uVar2 == 0xf006efa5) {
                FUN_004a88d0(0x677f1fb8);
                uVar3 = FUN_0058a950(*(void **)((int)this + 0x58));
                return CONCAT31((int3)((uint)uVar3 >> 8),1);
              }
            }
            else if (uVar2 == 0xf019c2f3) {
              uVar3 = FUN_005dda30(this_00,1);
              return CONCAT31((int3)((uint)uVar3 >> 8),1);
            }
            return uVar2 & 0xffffff00;
          }
        }
        else if (((uVar2 != 0x447b968) && (uVar2 != 0x447b980)) && (uVar2 + 0xfbb83fc0 != 0)) {
          return uVar2 + 0xfbb83fc0 & 0xffffff00;
        }
      }
LAB_005e01b0: ;
      uVar3 = (**(code **)(**(int **)(*(int *)(*(int *)((int)this + 0x58) + 0x7c) + 0xc) + 0x18))
                        ((void *)(*(int *)(*(int *)(*(int *)((int)this + 0x58) + 0x7c) + 0xc)), param_1,puVar1);
      return uVar3;
    }
    if ((int)uVar2 < 0x864a769) {
      if (uVar2 == 0x864a768) {
        param_2 = (undefined4 *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),1);
        FUN_005dd750(auStack_14,(undefined1 *)&param_2);
        (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x87c4363,auStack_14);
        if ((uStack_c & 4) != 0) {
          FUN_0093db80(&stack0xffffffe4,'\0');
        }
        cVar7 = '\0';
        puVar5 = FUN_006b1f90();
        uVar2 = FUN_006b1d50(piVar4,(int)puVar5,cVar7);
        *(undefined1 *)((int)this + 0x108) = 1;
        if (*(void **)((int)this + 0x58) != (void *)0x0) {
          uVar2 = FUN_0057c590(*(void **)((int)this + 0x58),'\0');
          return uVar2 & 0xffffff00;
        }
      }
      else {
        if (uVar2 == 0x47bc978) {
          FUN_004a88d0(0xa03e74b2);
          uVar3 = FUN_006035d0(&DAT_00dbdba1);
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
        if ((uVar2 == 0x56be960) || (uVar2 == 0x5adbea8)) goto LAB_005e01b0;
      }
    }
    else {
      if (uVar2 == 0x864a771) {
        *(undefined1 *)((int)this + 0x108) = 1;
        return 0;
      }
      if (uVar2 == 0x864a77d) {
        piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10c),0x864a768,'\x01');
        uVar2 = 0;
        if (piVar4 != (int *)0x0) {
          piVar6 = (int *)FUN_005ca960(piVar4);
          uVar2 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
          uVar3 = CONCAT31((int3)((uint)this_00 >> 8),(uVar2 >> 1 & 1) == 0);
          param_1 = CONCAT31(GHIDRA_PART(uint3, param_1, 1),(char)(uVar2 >> 1)) & 0xffffff01;
          (**(code **)(*piVar6 + 0x28))((void *)(piVar6), 1,uVar3);
          (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,uVar3);
          uVar2 = (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 0x10,uStack_c);
          return uVar2 & 0xffffff00;
        }
      }
      else {
        uVar2 = uVar2 + 0x8fde79be;
        if (uVar2 == 0) {
          uVar3 = FUN_005dda30(this_00,2);
          goto LAB_005e0290;
        }
      }
    }
  }
  else if ((uVar2 == 0x1c) && (param_2[3] == 1)) {
    piVar4 = (int *)FUN_00957f30();
    uVar2 = (**(code **)(*piVar4 + 4))((void *)(piVar4));
    if (puVar1[6] == uVar2) {
      uVar2 = SP_cAppModeEditorBase_ShowCursor(*(int *)((int)this + 0x58));
      if ((*(uint *)((int)*(void **)((int)this + 0x58) + 0x3c) & 0x100) != 0) {
        uVar2 = FUN_00573c00(*(void **)((int)this + 0x58),(int *)0x0,-1);
      }
    }
  }
  return uVar2 & 0xffffff00;
}
#undef auStack_14
#undef uStack_c
#undef uStack_4
#undef DAT_015fd91c
#define DAT_015fd91c (*(int * *)GIMG(0x15fd91c))

// FUN_005e0440 @ 0x005e0440 (SporeApp(V2).c:238028) [vcall_this]
void FUN_005e0440(undefined4 *param_1)
{
  int *this;
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  this = param_1 + 0xf;
  *param_1 = &PTR_FUN_013f9384;
  param_1[1] = &PTR_LAB_013f9380;
  iVar2 = 0;
  iVar3 = param_1[0x10] - *this >> 2;
  if (0 < iVar3) {
    do {
      FUN_00811ad0(*(void **)(*this + iVar2 * 4),'\x01');
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  FUN_005c2170(this,(int *)*this,(int *)param_1[0x10]);
  param_1[0x15] = 0;
  piVar1 = (int *)param_1[0x10];
  for (piVar4 = (int *)*this; piVar4 < piVar1; piVar4 = piVar4 + 1) {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 8))((void *)(*piVar4));
    }
  }
  iVar2 = *this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_LAB_013f68c4;
  return;
}

// FUN_005e04d0 @ 0x005e04d0 (SporeApp(V2).c:238067) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
float10 FUN_005e04d0_ghidra(int *param_1, int *param_2, int *param_3, int param_4, double param_5_)
{
  GHIDRA_FRAME(0x40);
  float param_5 = (float)param_5_;
  extern uint LAB_005e06cc();
  extern uint LAB_005e0903();
  undefined4 stack0xffffffb4;
  float fVar1;
  undefined4 *puVar2;
  int *this;
  int *piVar3;
  float *pfVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int unaff_EBX;
  int *unaff_EBP;
  float fVar11;
  float unaff_retaddr;
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined *, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define auStack_20 GHIDRA_FARR(undefined4, [7], 0x20)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
  if (puVar2 == (undefined4 *)0x0) {
    this = (int *)0x0;
  }
  else {
    this = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  local_40 = this;
  if (this != (int *)0x0) {
    (**(code **)(*this + 4))((void *)(this));
  }
  cSPUILayout_Init(this,param_2,'\x01',0x5b598fa);
  FUN_008121b0(this,param_1,'\x01',0x5b598fa);
  piVar3 = cSPUILayout_FindWindowByID(this,0x4c01bd5,'\x01');
  puVar2 = (undefined4 *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  fStack_38 = (float)*puVar2;
  fStack_34 = (float)puVar2[1];
  puStack_30 = (undefined *)puVar2[2];
  puStack_2c = (undefined *)puVar2[3];
  fVar11 = ghidra_p2f((void *)(puStack_2c)) - fStack_34;
  pfVar4 = (float *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
  fVar1 = pfVar4[2] - *pfVar4;
  (**(code **)(*piVar3 + 0x74))((void *)(piVar3), fVar1,fVar11);
  if (fVar11 != 0.0) {
    piVar5 = cSPUILayout_FindWindowByID(this,0x4c01bbe,'\x01');
    if (*param_3 != 0) {
      cSPUILayout_cSPUILayout(auStack_20);
      cSPUILayout_Init(auStack_20,param_3,'\x01',0x5b598fa);
      piVar6 = cSPUILayout_FindWindowByID(auStack_20,-0x6fd2ce9d,'\x01');
      piVar9 = (int *)0x0;
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
        piVar9 = piVar6;
      }
      FUN_00811fe0(auStack_20);
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar5 + 0xd8))((void *)(piVar5), piVar9);
        pfVar4 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
        puStack_2c = (undefined *)ghidra_f2p((pfVar4[2] - *pfVar4));
        puStack_28 = (undefined2 *)ghidra_f2p((pfVar4[3] - pfVar4[1]));
        fStack_34 = 0.0;
        puStack_30 = (undefined *)0x0;
        FUN_00806d10(piVar9,&fStack_34);
        piVar5 = (int *)(**(code **)(*piVar9 + 0xf0))((void *)(piVar9), 0x6283c92,0);
        if (piVar5 == (int *)0x0) {
          piVar5 = (int *)(**(code **)(*piVar9 + 0xf0))((void *)(piVar9), 0x4976e19,0);
          if (piVar5 != (int *)0x0) goto LAB_005e06cc;
        }
        else {
LAB_005e06cc: ;
          (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 0x10,1);
          uVar7 = FUN_00458de0((int)fStack_4);
          FUN_00806aa0(piVar5,uVar7);
        }
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
        goto LAB_005e06f8;
      }
    }
    if (piVar5 != (int *)0x0) {
      iVar10 = FUN_00458de0((int)fVar11);
      FUN_008068d0(piVar5,iVar10,0);
    }
  }
LAB_005e06f8: ;
  piVar5 = cSPUILayout_FindWindowByID(this,0x4c01bc4,'\x01');
  if (piVar5 != (int *)0x0) {
    puVar2 = (undefined4 *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
    puStack_30 = (undefined *)*puVar2;
    iVar10 = *piVar5;
    puStack_2c = (undefined *)puVar2[1];
    puStack_28 = (undefined2 *)puVar2[2];
    fStack_24 = (float)puVar2[3];
    uVar8 = SP_cString_c_str(param_4);
    (**(code **)(iVar10 + 0x80))(uVar8);
    piVar9 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0xf15f4bd);
    (**(code **)(*piVar9 + 0x1c))((void *)(piVar9), 1);
    iVar10 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
    fVar11 = (*(float *)(iVar10 + 0xc) - *(float *)(iVar10 + 4)) - (fStack_24 - ghidra_p2f((void *)(puStack_2c)));
    if (fVar11 < 0.0) {
      (**(code **)(*piVar5 + 0x6c))((void *)(piVar5), &puStack_30);
      fVar11 = 0.0;
    }
    unaff_retaddr = fVar11 + unaff_retaddr;
  }
  piVar5 = cSPUILayout_FindWindowByID(this,0x4c01bca,'\x01');
  if (piVar5 != (int *)0x0) {
    if (param_5 == -1.0) {
      (**(code **)(*piVar5 + 0x80))((void *)(piVar5), &DAT_013ec468);
    }
    else {
      puStack_30 = &_Src_01667bac;
      puStack_2c = &_Src_01667bac;
      puStack_28 = &DAT_01667bae;
      FUN_0041e050(&puStack_30,&_Format_013f01bc);
      (**(code **)(*piVar5 + 0x80))((void *)(piVar5), puStack_30);
      if ((2 < (int)((int)puStack_28 - (int)puStack_30 & 0xfffffffeU)) &&
         (puStack_30 != (undefined *)0x0)) {
        FUN_00f47380((int)puStack_30);
      }
    }
  }
  local_40 = (int *)0x0;
  fStack_38 = fStack_4;
  fStack_34 = unaff_retaddr + fVar1;
  local_3c = fVar1;
  (**(code **)(*piVar3 + 0x6c))((void *)(piVar3), &local_40);
  piVar3 = *(int **)(unaff_EBX + 0x40);
  if (piVar3 < *(int **)(unaff_EBX + 0x44)) {
    *(int **)(unaff_EBX + 0x40) = piVar3 + 1;
    if (piVar3 != (int *)0x0) {
      *piVar3 = (int)this;
      if (this == (int *)0x0) goto LAB_005e0903;
      (**(code **)(*this + 4))((void *)(this));
    }
  }
  else {
    FUN_005c8480((void *)(unaff_EBX + 0x3c),piVar3,(int *)&stack0xffffffb4);
  }
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 8))((void *)(unaff_EBP));
  }
LAB_005e0903: ;
  return (float10)fStack_4;
}
#undef local_40
#undef local_3c
#undef fStack_38
#undef fStack_34
#undef puStack_30
#undef puStack_2c
#undef puStack_28
#undef fStack_24
#undef auStack_20
#undef fStack_4

// FUN_005e0910 @ 0x005e0910 (SporeApp(V2).c:238223)
undefined4 * FUN_005e0910(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005e0440(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005e0930 @ 0x005e0930 (SporeApp(V2).c:238244) [ci_lift, frame, ramvar, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_005e0930_ghidra(int param_1)
{
  GHIDRA_FRAME(0x58);
  extern undefined4 _DAT_00000000;
  extern int iRam00000018;
  undefined4 stack0xffffff9c;
  undefined4 stack0xffffffa4;
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int *unaff_EBP;
  uint uVar8;
  float10 fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  puVar5 = (undefined4 *)(param_1 + 0x3c);
  local_54 = 0;
  FUN_005c2170(puVar5,*(int **)(param_1 + 0x3c),*(int **)(param_1 + 0x40));
  local_4c = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar4 = local_4c;
  if (local_4c != (int *)0x0) {
    local_4c = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  uVar11 = *(undefined4 *)(param_1 + 0x20);
  uVar10 = *(undefined4 *)(param_1 + 0x18);
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), uVar10,uVar11,&local_4c);
  FUN_005c2170(puVar5,(int *)*puVar5,*(int **)(param_1 + 0x40));
  local_54 = 0;
  uVar3 = FUN_006a0ae0(piStack_58,*(int **)(param_1 + 0x54),(int)&local_54,&iStack_48,uVar10);
  if (((char)uVar3 != '\0') && (local_4c = (int *)0x0, 0 < local_54)) {
    iVar7 = 0;
    do {
      piVar4 = (int *)PropertyManager();
      cVar1 = (**(code **)(*piVar4 + 0x2c))
                        ((void *)(piVar4), *(undefined4 *)(iVar7 + iStack_48),0x1b68db4,&stack0xffffff9c);
      if (cVar1 != '\0') {
        iStack_50 = 0;
        cVar1 = (**(code **)(_DAT_00000000 + 0x1c))(0x626efe0);
        if (cVar1 != '\0') {
          FUN_006a12a0((int *)0x0,0x626efe0,&iStack_50,uVar10,uVar11);
        }
        FUN_006b5060(&iStack_20);
        FUN_006a1360((int *)0x0,0x1b7c544,&iStack_20,uVar10,uVar11);
        piStack_44 = (int *)0x0;
        piStack_40 = (int *)0x0;
        uStack_3c = 0;
        fVar9 = FUN_005e04d0(piStack_8,(int *)(param_1 + 0x24),unaff_EBP,iStack_50,
                             ghidra_p2f((void *)(&piStack_44)));
        unaff_EBP = (int *)ghidra_f2p((float)(fVar9 + (float10)ghidra_p2f((void *)(unaff_EBP))));
        SP_cString_cString(&iStack_20);
      }
      local_4c = (int *)((int)local_4c + 1);
      iVar7 = iVar7 + 0xc;
    } while ((int)local_4c < local_54);
  }
  piVar4 = (int *)FUN_0067dcd0();
  if ((*(int *)(param_1 + 0xc) != 0) &&
     (cVar1 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), (int *)(param_1 + 0xc),&stack0xffffffa4,0,0,0,0),
     cVar1 != '\0')) {
    iStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    FUN_00433210(0,&iStack_20);
    piStack_44 = (int *)0x0;
    piStack_40 = (int *)0x0;
    uStack_3c = 0;
    FUN_004e7610(&iStack_20,&piStack_44,iRam00000018);
    uVar8 = 0;
    piVar4 = piStack_44;
    piVar2 = piStack_44;
    piVar6 = piStack_40;
    if ((int)piStack_40 - (int)piStack_44 >> 2 != 0) {
      fVar9 = (float10)ghidra_p2f((void *)(unaff_EBP));
      do {
        iVar7 = piVar4[uVar8];
        if ((iVar7 != 0) && (*(int *)(iVar7 + 0x24) != 0x66904205)) {
          fVar9 = FUN_005e04d0(piStack_8,(int *)(param_1 + 0x30),(int *)ghidra_f2p((float)fVar9),
                               *(int *)(iVar7 + 0x90),(float)(iVar7 + 0xb4));
          fVar9 = fVar9 + (float10)ghidra_p2f((void *)(unaff_EBP));
          unaff_EBP = (int *)ghidra_f2p((float)fVar9);
          piVar4 = piStack_44;
          piVar6 = piStack_40;
        }
        uVar8 = uVar8 + 1;
        piVar2 = piVar4;
      } while (uVar8 < (uint)((int)piVar6 - (int)piVar4 >> 2));
    }
    for (; piVar4 < piVar6; piVar4 = piVar4 + 1) {
      if ((int *)*piVar4 != (int *)0x0) {
        (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
      }
      piVar2 = piStack_44;
    }
    if ((piVar2 != (int *)0x0) && (piVar2[-1] != 0)) {
      FUN_00f47380((int)piVar2);
    }
    if ((iStack_20 != 0) && (*(int *)(iStack_20 + -4) != 0)) {
      FUN_00f47380(iStack_20);
    }
  }
  puVar5 = (undefined4 *)(**(code **)(*piStack_8 + 0x38))((void *)(piStack_8));
  uStack_30 = *puVar5;
  fStack_2c = (float)puVar5[1];
  uStack_28 = puVar5[2];
  fStack_24 = fStack_2c + ghidra_p2f((void *)(unaff_EBP));
  (**(code **)(*piStack_8 + 0x6c))((void *)(piStack_8), &uStack_30);
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
  }
  return;
}
#undef piStack_58
#undef local_54
#undef iStack_50
#undef local_4c
#undef iStack_48
#undef piStack_44
#undef piStack_40
#undef uStack_3c
#undef uStack_30
#undef fStack_2c
#undef uStack_28
#undef fStack_24
#undef iStack_20
#undef uStack_1c
#undef uStack_18
#undef piStack_8

// FUN_005e0cf0 @ 0x005e0cf0 (SporeApp(V2).c:238377)
undefined4 * FUN_005e0cf0(undefined4 *param_1)
{
  FUN_00605e60(param_1);
  *param_1 = &PTR_FUN_013f93f4;
  param_1[1] = &PTR_LAB_013f93e4;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  return param_1;
}

// FUN_005e0d80 @ 0x005e0d80 (SporeApp(V2).c:238406) [ci_lift, vcall_unknown_this]
void FUN_005e0d80_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013f93f4;
  param_1[1] = &PTR_LAB_013f93e4;
  if ((int *)param_1[0x20] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x20] + 4))();
  }
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 4))();
  }
  if ((int *)param_1[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e] + 4))();
  }
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 4))();
  }
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 4))();
  }
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 4))();
  }
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 4))();
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 4))();
  }
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 4))();
  }
  if ((int *)param_1[0x16] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x16] + 4))();
  }
  if ((int *)param_1[0x15] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x15] + 8))();
  }
  FUN_00605cb0(param_1);
  return;
}

// FUN_005e0e50 @ 0x005e0e50 (SporeApp(V2).c:238453) [vcall_this]
void FUN_005e0e50(int param_1)
{
  int *piVar1;
  
  FUN_00605d10(param_1);
  if (*(void **)(param_1 + 0x54) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x54),'\x01');
    piVar1 = *(int **)(param_1 + 0x54);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x54) = 0;
                    // WARNING: Could not recover jumptable at 0x005e0e7a. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_005e1020 @ 0x005e1020 (SporeApp(V2).c:238475) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_005e1020_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x30);
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 != (int *)0x0) {
    iVar4 = 0;
    iVar5 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2;
    if (0 < iVar5) {
      do {
        FUN_005e8470(*(void **)(*(int *)((int)this + 0xc) + iVar4 * 4),param_1);
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar5);
    }
    iVar4 = FUN_00a42730(*(int *)((int)this + 0x84));
    if (((iVar4 != 0) && (iVar4 = FUN_00a42730(*(int *)((int)this + 0x88)), iVar4 != 0)) &&
       (iVar4 = FUN_00a42730(*(int *)((int)this + 0x8c)), iVar4 != 0)) {
      iVar4 = FUN_00a42730(*(int *)((int)this + 0x84));
      *(float *)((int)this + 0x9c) = *(float *)(iVar4 + 0x20) * 0.01;
      iVar4 = FUN_00a42730(*(int *)((int)this + 0x88));
      *(float *)((int)this + 0xa0) = *(float *)(iVar4 + 0x20) * 0.01;
      iVar4 = FUN_00a42730(*(int *)((int)this + 0x8c));
      *(float *)((int)this + 0xa4) = *(float *)(iVar4 + 0x20) * 0.01;
      FUN_00a42730(*(int *)((int)this + 0x84));
      FUN_00a42730(*(int *)((int)this + 0x88));
      FUN_00a42730(*(int *)((int)this + 0x8c));
      iVar4 = FUN_00a42730(*(int *)((int)this + 0x84));
      local_30 = *(float *)(iVar4 + 0x2c);
      local_2c = *(undefined4 *)(iVar4 + 0x30);
      local_28 = *(undefined4 *)(iVar4 + 0x34);
      local_24 = *(float *)(iVar4 + 0x38);
      iVar4 = FUN_00a42730(*(int *)((int)this + 0x88));
      local_20 = *(undefined4 *)(iVar4 + 0x2c);
      local_1c = *(undefined4 *)(iVar4 + 0x30);
      local_18 = *(float *)(iVar4 + 0x34);
      local_14 = *(undefined4 *)(iVar4 + 0x38);
      iVar5 = FUN_00a42730(*(int *)((int)this + 0x8c));
      local_10 = *(undefined4 *)(iVar5 + 0x2c);
      iVar4 = **(int **)((int)this + 0x6c);
      local_c = *(undefined4 *)(iVar5 + 0x30);
      local_8 = *(undefined4 *)(iVar5 + 0x34);
      local_4 = *(undefined4 *)(iVar5 + 0x38);
      uVar1 = FUN_004580c0(&local_30);
      (**(code **)(iVar4 + 0x5c))(uVar1);
      iVar4 = **(int **)((int)this + 0x70);
      uVar2 = FUN_004580c0(&local_24);
      (**(code **)(iVar4 + 0x5c))(uVar2);
      iVar4 = **(int **)((int)this + 0x74);
      uVar3 = FUN_004580c0(&local_18);
      (**(code **)(iVar4 + 0x5c))(uVar3);
      (**(code **)(**(int **)((int)this + 0x78) + 0x7c))((void *)(*(int *)((int)this + 0x78)), 1,local_8);
      (**(code **)(**(int **)((int)this + 0x7c) + 0x7c))((void *)(*(int *)((int)this + 0x7c)), 1,uVar1);
      (**(code **)(**(int **)((int)this + 0x80) + 0x7c))((void *)(*(int *)((int)this + 0x80)), 1,uVar2);
    }
    (**(code **)(*(int *)this + 0x28))((void *)(this));
  }
  return;
}
#undef local_30
#undef local_2c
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

// FUN_005e12c0 @ 0x005e12c0 (SporeApp(V2).c:238552) [ci_lift, frame, regvars, vcall_this]
void FUN_005e12c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  float fVar1;
  int *piVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int *piVar5;
  float unaff_ESI;
  float unaff_EDI;
  float fVar6;
  float fVar7;
  float fVar8;
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  fVar8 = *(float *)(param_1 + 0xa8);
  fVar6 = (*(float *)(param_1 + 0xb8) - *(float *)(param_1 + 0xb0)) - fVar8 * 3.0;
  fVar7 = *(float *)(param_1 + 0x98) * fVar6 + fVar8;
  fVar1 = *(float *)(param_1 + 0xb4);
  fVar8 = *(float *)(param_1 + 0x94) * fVar6 + fVar8;
  pfVar3 = (float *)(**(code **)(**(int **)(param_1 + 0x68) + 0x38))((void *)(*(int *)(param_1 + 0x68)));
  fStack_40 = *pfVar3;
  fStack_38 = pfVar3[2];
  fStack_34 = pfVar3[3];
  fStack_3c = fStack_34 - fVar7;
  (**(code **)(**(int **)(param_1 + 0x68) + 0x6c))((void *)(*(int *)(param_1 + 0x68)), &fStack_40);
  puVar4 = (undefined4 *)(**(code **)(**(int **)(param_1 + 100) + 0x38))((void *)(*(int *)(param_1 + 100)));
  uStack_24 = *puVar4;
  uStack_1c = puVar4[2];
  fStack_18 = (float)puVar4[3];
  fStack_20 = (fStack_18 - unaff_ESI) - fVar1;
  (**(code **)(**(int **)(param_1 + 100) + 0x6c))((void *)(*(int *)(param_1 + 100)), &uStack_24);
  pfVar3 = (float *)(**(code **)(**(int **)(param_1 + 0x60) + 0x38))((void *)(*(int *)(param_1 + 0x60)));
  fStack_18 = *pfVar3;
  fStack_10 = pfVar3[2];
  fStack_c = pfVar3[3];
  fStack_14 = ((fStack_c - unaff_EDI) - fVar7) - fVar1;
  (**(code **)(**(int **)(param_1 + 0x60) + 0x6c))((void *)(*(int *)(param_1 + 0x60)), &fStack_18);
  fVar6 = fStack_18;
  fVar1 = fStack_28;
  piVar2 = *(int **)(param_1 + 0x84);
  piVar5 = (int *)(**(code **)(*piVar2 + 0x30))((void *)(piVar2));
  pfVar3 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
  fStack_38 = ((fVar1 - fVar6) * 0.5 + fVar6) - (pfVar3[3] - pfVar3[1]) * 0.5;
  fStack_30 = fStack_38 + (pfVar3[3] - pfVar3[1]);
  fStack_3c = unaff_EDI - (pfVar3[2] - *pfVar3) * 0.5;
  fStack_34 = fStack_3c + (pfVar3[2] - *pfVar3);
  FUN_005e63b0(piVar2,(int *)&fStack_3c);
  piVar2 = *(int **)(param_1 + 0x88);
  piVar5 = (int *)(**(code **)(*piVar2 + 0x30))((void *)(piVar2));
  pfVar3 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
  fStack_38 = ((fVar8 - fStack_28) * 0.5 + fStack_28) - (pfVar3[3] - pfVar3[1]) * 0.5;
  fStack_30 = fStack_38 + (pfVar3[3] - pfVar3[1]);
  fStack_3c = unaff_EDI - (pfVar3[2] - *pfVar3) * 0.5;
  fStack_34 = fStack_3c + (pfVar3[2] - *pfVar3);
  FUN_005e63b0(piVar2,(int *)&fStack_3c);
  fVar1 = fStack_40;
  piVar2 = *(int **)(param_1 + 0x8c);
  piVar5 = (int *)(**(code **)(*piVar2 + 0x30))((void *)(piVar2));
  pfVar3 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
  fStack_38 = ((fVar1 - fVar8) * 0.5 + fVar8) - (pfVar3[3] - pfVar3[1]) * 0.5;
  fStack_30 = fStack_38 + (pfVar3[3] - pfVar3[1]);
  fStack_3c = unaff_EDI - (pfVar3[2] - *pfVar3) * 0.5;
  fStack_34 = fStack_3c + (pfVar3[2] - *pfVar3);
  FUN_005e63b0(piVar2,(int *)&fStack_3c);
  return;
}
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_28
#undef uStack_24
#undef fStack_20
#undef uStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c

// FUN_005e16a0 @ 0x005e16a0 (SporeApp(V2).c:238634)
undefined4 * FUN_005e16a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005e0d80(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005e16c0 @ 0x005e16c0 (SporeApp(V2).c:238646) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_005e16c0_ghidra(void *this, int param_1, int *param_2, uint param_3, undefined4 param_4, int *param_5)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffc8;
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  float *pfVar4;
  float10 fVar5;
#define afStack_2c GHIDRA_FARR(float, [3], 0x2c)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  FUN_00605f90(this,param_1,param_2,param_3);
  param_5 = (int *)0x0;
  piVar1 = (int *)PropertyManager();
  piVar3 = param_5;
  if (param_5 != (int *)0x0) {
    param_5 = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1,param_3,&param_5);
  FUN_006a1250(param_2,0x6309cac,&stack0xffffffc8,param_1,param_3);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = *(int **)((int)this + 0x54);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)((int)this + 0x54) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  cSPUILayout_Init(*(void **)((int)this + 0x54),(int *)&stack0xffffffc8,'\x01',0x5b598fa);
  FUN_008121b0(*(void **)((int)this + 0x54),*(int **)((int)this + 0x20),'\x01',0x5b598fa);
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x54),0x6309146,'\x01');
  piVar3 = *(int **)((int)this + 0x58);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x58) = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x54),0x6309b56,'\x01');
  piVar3 = *(int **)((int)this + 0x5c);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x5c) = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x54),0x63090b9,'\x01');
  piVar3 = *(int **)((int)this + 0x60);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x60) = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x54),0x63090db,'\x01');
  piVar3 = *(int **)((int)this + 100);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 100) = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x54),0x63090ef,'\x01');
  piVar3 = *(int **)((int)this + 0x68);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x68) = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x54),0x6381b56,'\x01');
  piVar3 = *(int **)((int)this + 0x6c);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x6c) = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x54),0x6381b57,'\x01');
  piVar3 = *(int **)((int)this + 0x70);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x70) = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x54),0x6381b58,'\x01');
  piVar3 = *(int **)((int)this + 0x74);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x74) = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x54),0x6381d5d,'\x01');
  piVar3 = *(int **)((int)this + 0x78);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x78) = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x54),0x6381d5e,'\x01');
  piVar3 = *(int **)((int)this + 0x7c);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x7c) = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x54),0x6381d5f,'\x01');
  piVar3 = *(int **)((int)this + 0x80);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x80) = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  puVar2 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x60) + 0x38))((void *)(*(int *)((int)this + 0x60)));
  *(undefined4 *)((int)this + 0xac) = *puVar2;
  *(undefined4 *)((int)this + 0xb0) = puVar2[1];
  *(undefined4 *)((int)this + 0xb4) = puVar2[2];
  *(undefined4 *)((int)this + 0xb8) = puVar2[3];
  puVar2 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x20) + 0x38))((void *)(*(int *)((int)this + 0x20)));
  piStack_1c = (int *)*puVar2;
  fStack_14 = (float)puVar2[2];
  pfVar4 = (float *)(**(code **)(**(int **)((int)this + 0x58) + 0x38))((void *)(*(int *)((int)this + 0x58)));
  afStack_2c[2] = fStack_14 - ghidra_p2f((void *)(piStack_1c));
  afStack_2c[0] = afStack_2c[2] - (pfVar4[2] - *pfVar4);
  fStack_20 = pfVar4[3] - pfVar4[1];
  afStack_2c[1] = 0.0;
  (**(code **)(**(int **)((int)this + 0x58) + 0x6c))((void *)(*(int *)((int)this + 0x58)), afStack_2c);
  piVar3 = (int *)FUN_005c1ce0(this,0);
  (**(code **)(*piVar3 + 0x28))((void *)(piVar3), *(undefined4 *)((int)this + 0x5c),0);
  piVar3 = (int *)FUN_005c1ce0(this,1);
  *(int **)((int)this + 0x84) = piVar3;
  (**(code **)(*piVar3 + 0x28))((void *)(piVar3), *(undefined4 *)((int)this + 0x58),0);
  piVar3 = (int *)FUN_005c1ce0(this,2);
  *(int **)((int)this + 0x88) = piVar3;
  (**(code **)(*piVar3 + 0x28))((void *)(piVar3), *(undefined4 *)((int)this + 0x58),0);
  piVar3 = (int *)FUN_005c1ce0(this,3);
  *(int **)((int)this + 0x8c) = piVar3;
  (**(code **)(*piVar3 + 0x28))((void *)(piVar3), *(undefined4 *)((int)this + 0x58),0);
  fVar5 = FUN_005e6390(*(int *)((int)this + 0x84));
  *(float *)((int)this + 0xa8) = (float)(fVar5 - (float10)10.0);
  if (piStack_1c != (int *)0x0) {
    (**(code **)(*piStack_1c + 4))((void *)(piStack_1c));
  }
  return;
}
#undef afStack_2c
#undef fStack_20
#undef piStack_1c
#undef fStack_14

// SP_cSPEditorVerbIcon_cVerbIconInterpolationValue_IsDone @ 0x005e1cd0 (SporeApp(V2).c:238921)
undefined4 SP_cSPEditorVerbIcon_cVerbIconInterpolationValue_IsDone(float *param_1)
{
  if ((param_1[1] == *param_1) && (param_1[4] <= param_1[2])) {
    return 1;
  }
  return 0;
}

// FUN_005e1d00 @ 0x005e1d00 (SporeApp(V2).c:238934)
#undef _DAT_015f0090
#define _DAT_015f0090 (*(undefined4 *)GIMG(0x15f0090))
void FUN_005e1d00(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if ((*(float *)((int)this + 4) != *(float *)this) ||
     (*(float *)((int)this + 8) < *(float *)((int)this + 0x10))) {
    fVar5 = *(float *)((int)this + 8) + param_1;
    fVar3 = *(float *)((int)this + 0x10);
    *(float *)((int)this + 8) = fVar5;
    if (fVar3 <= fVar5) {
      *(float *)((int)this + 4) = *(float *)this;
      *(float *)((int)this + 8) = fVar3;
      return;
    }
    fVar1 = *(float *)((int)this + 0x18);
    fVar5 = fVar5 / fVar3;
    fVar3 = 1.0 - fVar1;
    fVar4 = *(float *)((int)this + 0x14) + 1.0;
    param_1 = fVar4;
    if (0.1 <= fVar3) {
      param_1 = (float)(SQRT(((float10)1 / (float10)fVar3) * (float10)fVar5) * (float10)fVar4);
    }
    if (fVar3 < fVar5) {
      fVar6 = (fVar5 - fVar3) / (fVar1 * 0.25);
      if (fVar6 <= 0.0) {
        fVar6 = 0.0;
      }
      if (1.0 <= fVar6) {
        fVar6 = 1.0;
      }
      param_1 = (fVar4 - param_1) * fVar6 + param_1;
    }
    fVar3 = (float)(((float10)fVar5 - (float10)fVar3) / (float10)fVar1);
    if (fVar3 <= 0.0) {
      fVar3 = 0.0;
    }
    if (1.0 <= fVar3) {
      fVar3 = 1.0;
    }
    fVar2 = (float10)fcos((float10)_DAT_015f0090 * (float10)fVar3 * (float10)1.5);
    *(float *)((int)this + 4) =
         (float)(((float10)*(float *)this - (float10)*(float *)((int)this + 0xc)) *
                 ((((float10)1 - (float10)fVar3) * fVar2 * (float10)*(float *)((int)this + 0x14) -
                  (float10)*(float *)((int)this + 0x14)) + (float10)param_1) +
                (float10)*(float *)((int)this + 0xc));
  }
  return;
}
#undef _DAT_015f0090

// SP_cVerbIconMiddleInterpolationValue_Update @ 0x005e1e90 (SporeApp(V2).c:238991)
void SP_cVerbIconMiddleInterpolationValue_Update(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)this;
  if ((*(float *)((int)this + 8) != fVar1) ||
     (*(float *)((int)this + 0xc) < *(float *)((int)this + 0x1c))) {
    fVar3 = *(float *)((int)this + 0xc) + param_1;
    fVar2 = *(float *)((int)this + 0x1c);
    *(float *)((int)this + 0xc) = fVar3;
    if (fVar2 <= fVar3) {
      *(float *)((int)this + 8) = fVar1;
      *(float *)((int)this + 0xc) = fVar2;
      return;
    }
    fVar3 = fVar3 / fVar2;
    if (fVar3 < *(float *)((int)this + 0x14)) {
      *(float *)((int)this + 8) =
           (*(float *)((int)this + 4) - *(float *)((int)this + 0x10)) *
           (fVar3 / *(float *)((int)this + 0x14)) + *(float *)((int)this + 0x10);
      return;
    }
    fVar2 = *(float *)((int)this + 0x18);
    if (fVar2 < fVar3) {
      *(float *)((int)this + 8) =
           ((fVar3 - fVar2) / (1.0 - fVar2)) * (fVar1 - *(float *)((int)this + 4)) +
           *(float *)((int)this + 4);
      return;
    }
    *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 4);
  }
  return;
}

// FUN_005e1f80 @ 0x005e1f80 (SporeApp(V2).c:239030)
float10 FUN_005e1f80(int param_1)
{
  return (float10)*(float *)(param_1 + 0x180);
}

// FUN_005e1f90 @ 0x005e1f90 (SporeApp(V2).c:239038)
void FUN_005e1f90(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x72) = param_1;
  return;
}

// FUN_005e1fa0 @ 0x005e1fa0 (SporeApp(V2).c:239047)
void FUN_005e1fa0(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x6b) = 1;
  *(undefined1 *)((int)this + 0x6a) = param_1;
  return;
}

// FUN_005e1fc0 @ 0x005e1fc0 (SporeApp(V2).c:239057)
undefined4 FUN_005e1fc0(int param_1)
{
  return *(undefined4 *)(param_1 + 100);
}

// FUN_005e1fd0 @ 0x005e1fd0 (SporeApp(V2).c:239065) [vcall_this]
undefined4 FUN_005e1fd0(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0xf15f4bd);
    return uVar1;
  }
  return 0;
}

// FUN_005e2000 @ 0x005e2000 (SporeApp(V2).c:239079) [ci_lift, unknown_ret]
undefined4 FUN_005e2000_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013f94a8;
  param_1[1] = &PTR_LAB_013f9494;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 6;
  *(undefined1 *)((int)param_1 + 0x6b) = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *(undefined1 *)((int)param_1 + 0x6f) = 0;
  *(undefined1 *)((int)param_1 + 0x71) = 0;
  *(undefined1 *)((int)param_1 + 0x72) = 0;
  *(undefined1 *)((int)param_1 + 0x73) = 0;
  *(undefined1 *)(param_1 + 0x1a) = 1;
  *(undefined1 *)((int)param_1 + 0x69) = 1;
  *(undefined1 *)((int)param_1 + 0x6a) = 1;
  *(undefined1 *)((int)param_1 + 0x6d) = 1;
  *(undefined1 *)((int)param_1 + 0x6e) = 1;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  param_1[0x26] = 0x3f800000;
  param_1[0x27] = 0x3f800000;
  param_1[0x28] = 0;
  param_1[0x29] = 0x3f800000;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0x3f800000;
  param_1[0x2c] = 0x3f800000;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0x3f800000;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0x3f800000;
  param_1[0x33] = 0x3f800000;
  param_1[0x34] = 0;
  param_1[0x35] = 0x3f800000;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0x3f800000;
  param_1[0x3a] = 0x3f800000;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0x3f800000;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0x3f800000;
  param_1[0x3f] = 0x3f800000;
  param_1[0x40] = 0;
  param_1[0x41] = 0x3f800000;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0x3f800000;
  param_1[0x46] = 0x3f800000;
  param_1[0x47] = 0x3f800000;
  param_1[0x48] = 0;
  param_1[0x49] = 0x3f800000;
  param_1[0x4a] = 0x3f000000;
  param_1[0x4b] = 0x3f000000;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0x3f800000;
  param_1[0x4e] = 0x3f800000;
  param_1[0x4f] = 0x3f800000;
  param_1[0x50] = 0;
  param_1[0x51] = 0x3f800000;
  param_1[0x52] = 0x3f000000;
  param_1[0x53] = 0x3f000000;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0x3f800000;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_cSPEditorVerbIcon_dtor_cSPEditorVerbIcon @ 0x005e2280 (SporeApp(V2).c:239183) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_005e2280_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_013f94a8;
  param_1[1] = &PTR_LAB_013f9494;
  if ((int *)param_1[0x5f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5f] + 4))();
  }
  if ((int *)param_1[0x5d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5d] + 4))();
  }
  if ((int *)param_1[0x5c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5c] + 4))();
  }
  puVar3 = param_1 + 0x11;
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  iVar2 = 4;
  do {
    piVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// FUN_005e2390 @ 0x005e2390 (SporeApp(V2).c:239248)
undefined4 * FUN_005e2390(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  SP_cSPEditorVerbIcon_dtor_cSPEditorVerbIcon(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005e23b0 @ 0x005e23b0 (SporeApp(V2).c:239260) [vcall_this]
void FUN_005e23b0(void *this, undefined4 param_1, uint param_2_, uint param_3_)
{
  undefined1 param_2 = (undefined1)param_2_;
  undefined1 param_3 = (undefined1)param_3_;
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)((int)this + 0x10);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x10) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)((int)this + 0x14);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x14) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)((int)this + 0x1c);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x1c) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)((int)this + 0x20);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x20) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)((int)this + 0x24);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x24) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)((int)this + 0x2c);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x2c) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  *(undefined1 *)((int)this + 0x69) = 0;
  *(undefined1 *)((int)this + 0x6d) = 0;
  *(undefined1 *)((int)this + 0x6e) = 0;
  *(undefined1 *)((int)this + 0x72) = 0;
  *(undefined1 *)((int)this + 0x73) = 0;
  *(undefined1 *)((int)this + 0x68) = param_3;
  *(undefined1 *)((int)this + 0x6c) = param_2;
  piVar3 = (int *)((int)this + 0x30);
  iVar2 = 5;
  do {
    piVar1 = (int *)*piVar3;
    if (piVar1 != (int *)0x0) {
      *piVar3 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  (**(code **)(*(int *)this + 0x48))((void *)(this), param_1);
  return;
}

// FUN_005e2860 @ 0x005e2860 (SporeApp(V2).c:239321)
float10 FUN_005e2860(int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  if (*(char *)(param_1 + 0x6d) == '\0') {
    return (float10)1;
  }
  if (param_2 != '\0') {
    return (float10)*(float *)(param_1 + 0xe8);
  }
  return (float10)*(float *)(*(int *)(param_1 + 0x170) + 0x18);
}

// FUN_005e2890 @ 0x005e2890 (SporeApp(V2).c:239335) [ci_lift, unknown_ret]
undefined4 FUN_005e2890_ghidra(void *this, undefined4 *param_1)
{
  *param_1 = *(undefined4 *)((int)this + 0x88);
  param_1[1] = *(undefined4 *)((int)this + 0x8c);
  param_1[2] = *(undefined4 *)((int)this + 0x90);
  param_1[3] = *(undefined4 *)((int)this + 0x94);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005e28c0 @ 0x005e28c0 (SporeApp(V2).c:239347) [vcall_this]
float10 FUN_005e28c0(int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  float fVar1;
  float fVar2;
  float *pfVar3;
  float10 fVar4;
  
  if (*(int **)(param_1 + 0x10) == (int *)0x0) {
    return (float10)0;
  }
  pfVar3 = (float *)(**(code **)(**(int **)(param_1 + 0x10) + 0x38))((void *)(*(int *)(param_1 + 0x10)));
  fVar1 = pfVar3[2];
  fVar2 = *pfVar3;
  if (param_2 != '\0') {
    fVar4 = FUN_00805200(*(int *)(param_1 + 0x10));
    return fVar4 * (float10)(fVar1 - fVar2);
  }
  return (float10)(fVar1 - fVar2);
}

// FUN_005e2910 @ 0x005e2910 (SporeApp(V2).c:239370) [vcall_this]
float10 FUN_005e2910(int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  float10 fVar2;
  float fVar3;
  
  if (*(int **)(param_1 + 0x10) == (int *)0x0) {
    return (float10)0;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x38))((void *)(*(int *)(param_1 + 0x10)));
  fVar3 = *(float *)(iVar1 + 0xc) - *(float *)(iVar1 + 4);
  if (param_2 != '\0') {
    fVar2 = FUN_00805230(*(int *)(param_1 + 0x10));
    return fVar2 * (float10)fVar3;
  }
  return (float10)fVar3;
}

// FUN_005e2960 @ 0x005e2960 (SporeApp(V2).c:239391) [vcall_this]
void FUN_005e2960(void *this, double param_1_, double param_2_, double param_3_, double param_4_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float10 fVar1;
  float fVar2;
  float fVar3;
  float local_8;
  
  if (*(int *)((int)this + 0x10) == 0) {
    local_8 = 1.0;
  }
  else {
    fVar1 = FUN_00805200(*(int *)((int)this + 0x10));
    local_8 = (float)fVar1;
  }
  if (*(int *)((int)this + 0x10) == 0) {
    fVar3 = 1.0;
  }
  else {
    fVar1 = FUN_00805230(*(int *)((int)this + 0x10));
    fVar3 = (float)fVar1;
  }
  if ((local_8 != 1.0) || (fVar3 != 1.0)) {
    if ((*(int *)((int)this + 0x74) == -0x17e90fb7) || (*(int *)((int)this + 0x74) == 0x3eb432)) {
      fVar3 = param_3 - param_1;
      param_1 = param_1 - (fVar3 - fVar3 * local_8) * 0.5;
      param_3 = param_1 + fVar3;
    }
    else {
      fVar2 = param_4 - param_2;
      param_2 = param_2 - (fVar2 - fVar2 * fVar3) * 0.5;
      param_4 = param_2 + fVar2;
    }
  }
  (**(code **)(**(int **)((int)this + 0x10) + 0x60))((void *)(*(int *)((int)this + 0x10)), &param_1);
  return;
}

// FUN_005e2a80 @ 0x005e2a80 (SporeApp(V2).c:239431) [vcall_this]
void FUN_005e2a80(int param_1)
{
  int *piVar1;
  void *this;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0x5b598fa;
  this = (void *)thunk_FUN_0080fee0();
  piVar2 = (int *)cSPUILayoutManager_GetWorldMainWindow(this,uVar4);
  (**(code **)(*piVar2 + 0x108))((void *)(piVar2), param_1);
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0x108))((void *)(*(int *)(param_1 + 0x18)), param_1);
    piVar2 = *(int **)(param_1 + 0x18);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x108))((void *)(*(int *)(param_1 + 0x14)), param_1);
    piVar2 = *(int **)(param_1 + 0x14);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0xc),'\x01');
    piVar2 = *(int **)(param_1 + 0xc);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x170) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x170) + 0x14))((void *)(*(int *)(param_1 + 0x170)));
    piVar2 = *(int **)(param_1 + 0x170);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x170) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x174) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x174) + 0x24))((void *)(*(int *)(param_1 + 0x174)));
    piVar2 = *(int **)(param_1 + 0x174);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x174) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = *(int **)(param_1 + 0x10);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x14);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x1c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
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
  piVar2 = (int *)(param_1 + 0x30);
  iVar3 = 5;
  do {
    piVar1 = (int *)*piVar2;
    if (piVar1 != (int *)0x0) {
      *piVar2 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

// FUN_005e2c30 @ 0x005e2c30 (SporeApp(V2).c:239525) [frame, vcall_this]
void FUN_005e2c30(int *param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  int *piVar2;
#define aiStack_18 GHIDRA_FARR(int, [2], 0x18)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  cVar1 = (**(code **)(*param_1 + 0x40))((void *)(param_1));
  iStack_10 = param_1[0x5f];
  aiStack_18[0] = param_1[0x5c];
  uStack_8 = 0;
  if (cVar1 != '\0') {
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x4aca143,aiStack_18,0);
    return;
  }
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0xd418db2d,aiStack_18,0);
  return;
}
#undef aiStack_18
#undef iStack_10
#undef uStack_8

// FUN_005e2ca0 @ 0x005e2ca0 (SporeApp(V2).c:239550) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_005e2ca0_ghidra(int param_1)
{
  if (*(void **)(param_1 + 0x174) != (void *)0x0) {
    return (undefined4)FUN_00605300(*(void **)(param_1 + 0x174));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// GetLayerId @ 0x005e2cb0 (SporeApp(V2).c:239562)
undefined4 GetLayerId(int param_1)
{
  return *(undefined4 *)(param_1 + 0x174);
}

// FUN_005e2cc0 @ 0x005e2cc0 (SporeApp(V2).c:239570) [vcall_this]
void FUN_005e2cc0(void *this, undefined4 param_1)
{
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    *(char *)((int)this + 0x70) = (char)param_1;
    (**(code **)(**(int **)((int)this + 0x14) + 0x7c))((void *)(*(int *)((int)this + 0x14)), 2,param_1);
  }
  return;
}

// SP_cSPEditorVerbIcon_Hide @ 0x005e2ce0 (SporeApp(V2).c:239582) [vcall_this]
void SP_cSPEditorVerbIcon_Hide(int param_1)
{
  *(undefined4 *)(param_1 + 100) = 1;
  if ((*(char *)(param_1 + 0x69) != '\0') && (*(int **)(param_1 + 0x10) != (int *)0x0)) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x7c))((void *)(*(int *)(param_1 + 0x10)), 1,0);
  }
  return;
}

// RWCameraFIXME @ 0x005e2d00 (SporeApp(V2).c:239594)
undefined4 RWCameraFIXME(int param_1)
{
  return *(undefined4 *)(param_1 + 0x170);
}

// FUN_005e2e50 @ 0x005e2e50 (SporeApp(V2).c:239602) [vcall_this]
void FUN_005e2e50(int param_1)
{
  if (*(char *)(param_1 + 0x71) != '\0') {
    *(undefined4 *)(param_1 + 0xa4) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x9c) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x98) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xa8) = 0;
    *(undefined4 *)(param_1 + 0xa0) = 0;
    if (*(int **)(param_1 + 0x14) != (int *)0x0) {
      FUN_00807bb0(*(int **)(param_1 + 0x14),(float *)(param_1 + 0x48),1);
      (**(code **)(**(int **)(param_1 + 0x14) + 0x7c))((void *)(*(int *)(param_1 + 0x14)), 2,*(undefined1 *)(param_1 + 0x70));
    }
  }
  return;
}

// FUN_005e2ec0 @ 0x005e2ec0 (SporeApp(V2).c:239621) [vcall_this]
void FUN_005e2ec0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  
  if (*(char *)((int)this + 0x68) == '\0') {
    *(float *)((int)this + 0xf0) = param_1;
    *(float *)((int)this + 0xe8) = param_1;
    *(float *)((int)this + 0xe4) = param_1;
    *(undefined4 *)((int)this + 0xf4) = 0;
    *(undefined4 *)((int)this + 0xec) = 0;
    (**(code **)(*(int *)this + 0x38))((void *)(this), param_1);
  }
  else {
    fVar1 = *(float *)((int)this + 0xe8);
    if (param_1 <= fVar1) {
      if (param_1 < fVar1) {
        *(undefined4 *)((int)this + 100) = 5;
        *(float *)((int)this + 0xf0) = fVar1;
        *(float *)((int)this + 0xe8) = fVar1;
        *(float *)((int)this + 0xe4) = param_1;
        *(undefined4 *)((int)this + 0xf4) = 0x3f333333;
        *(undefined4 *)((int)this + 0xec) = 0;
        if (*(char *)((int)this + 0x69) != '\0') {
          *(undefined4 *)((int)this + 0x104) = 0x3f8ccccd;
          *(undefined4 *)((int)this + 0xfc) = 0x3f8ccccd;
          *(undefined4 *)((int)this + 0xf8) = 0x3f800000;
          *(undefined4 *)((int)this + 0x10c) = 0x3fd9999a;
          *(undefined4 *)((int)this + 0x110) = 0x3f400000;
          *(undefined4 *)((int)this + 0x108) = 0x3f333333;
          *(undefined4 *)((int)this + 0x100) = 0;
          *(undefined4 *)((int)this + 0x118) = 0x3f400000;
          *(undefined4 *)((int)this + 0x128) = 0x3ecccccd;
          *(undefined4 *)((int)this + 0x124) = 0;
          *(undefined4 *)((int)this + 0x11c) = 0;
          *(undefined4 *)((int)this + 300) = 0x3f19999a;
          *(undefined4 *)((int)this + 0x114) = 0;
          *(undefined4 *)((int)this + 0x130) = 0x3f333333;
          *(undefined4 *)((int)this + 0x120) = 0;
          if (*(int **)((int)this + 0x20) != (int *)0x0) {
            (**(code **)(**(int **)((int)this + 0x20) + 0x5c))((void *)(*(int *)((int)this + 0x20)), 0xffff0000);
            FUN_00804fc0(*(int **)((int)this + 0x20),0.0);
            (**(code **)(**(int **)((int)this + 0x20) + 0x7c))((void *)(*(int *)((int)this + 0x20)), 1,1);
            return;
          }
        }
      }
    }
    else {
      *(undefined4 *)((int)this + 100) = 4;
      *(float *)((int)this + 0xf0) = fVar1;
      *(float *)((int)this + 0xe8) = fVar1;
      *(float *)((int)this + 0xe4) = param_1;
      *(undefined4 *)((int)this + 0xf4) = 0x3f333333;
      *(undefined4 *)((int)this + 0xec) = 0;
      if (*(char *)((int)this + 0x69) != '\0') {
        *(undefined4 *)((int)this + 0x104) = 0x3f666666;
        *(undefined4 *)((int)this + 0xfc) = 0x3f666666;
        *(undefined4 *)((int)this + 0xf8) = 0x3f800000;
        *(undefined4 *)((int)this + 0x10c) = 0x3fd9999a;
        *(undefined4 *)((int)this + 0x110) = 0x3f400000;
        *(undefined4 *)((int)this + 0x108) = 0x3f333333;
        *(undefined4 *)((int)this + 0x100) = 0;
        *(undefined4 *)((int)this + 0x118) = 0x3f400000;
        *(undefined4 *)((int)this + 0x128) = 0x3ecccccd;
        *(undefined4 *)((int)this + 0x124) = 0;
        *(undefined4 *)((int)this + 0x11c) = 0;
        *(undefined4 *)((int)this + 300) = 0x3f19999a;
        *(undefined4 *)((int)this + 0x114) = 0;
        *(undefined4 *)((int)this + 0x130) = 0x3f333333;
        *(undefined4 *)((int)this + 0x120) = 0;
        if (*(int **)((int)this + 0x20) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x20) + 0x5c))((void *)(*(int *)((int)this + 0x20)), 0xff00ff00);
          FUN_00804fc0(*(int **)((int)this + 0x20),0.0);
          (**(code **)(**(int **)((int)this + 0x20) + 0x7c))((void *)(*(int *)((int)this + 0x20)), 1,1);
          return;
        }
      }
    }
  }
  return;
}

// FUN_005e3180 @ 0x005e3180 (SporeApp(V2).c:239706)
void FUN_005e3180(int param_1)
{
  if (*(int *)(param_1 + 0x28) != 0) {
    *(undefined4 *)(param_1 + 0x15c) = 0;
    *(undefined4 *)(param_1 + 0x154) = 0;
    *(undefined4 *)(param_1 + 0x158) = 0;
    *(undefined4 *)(param_1 + 0x164) = 0;
    *(undefined4 *)(param_1 + 0x160) = 0;
    *(undefined4 *)(param_1 + 0x168) = 0x3f000000;
    FUN_00804fc0(*(int **)(param_1 + 0x28),*(float *)(param_1 + 0x15c));
  }
  return;
}

// FUN_005e3920 @ 0x005e3920 (SporeApp(V2).c:239723) [ci_lift, regvars, vcall_this]
void FUN_005e3920_ghidra(int param_1)
{
  undefined4 unaff_ESI;
  float10 fVar1;
  char cVar2;
  
  if (*(char *)(param_1 + 0x68) == '\0') {
    *(undefined4 *)(param_1 + 100) = 3;
    if ((*(char *)(param_1 + 0x69) != '\0') && (*(int **)(param_1 + 0x10) != (int *)0x0)) {
      (**(code **)(**(int **)(param_1 + 0x10) + 0x7c))((void *)(*(int *)(param_1 + 0x10)), 1,1);
    }
    return;
  }
  if (((((*(float *)(param_1 + 0xac) == 0.08) || (*(float *)(param_1 + 200) == 0.08)) &&
       (*(float *)(param_1 + 0xcc) == *(float *)(param_1 + 200))) &&
      ((*(float *)(param_1 + 0xd8) <= *(float *)(param_1 + 0xd0) &&
       (*(float *)(param_1 + 0xb0) == *(float *)(param_1 + 0xac))))) &&
     (*(float *)(param_1 + 0xbc) <= *(float *)(param_1 + 0xb4))) {
    FUN_00804fc0(*(int **)(param_1 + 0x10),0.0);
  }
  if (*(char *)(param_1 + 0x69) == '\0') {
    return;
  }
  cVar2 = '\0';
  (**(code **)(**(int **)(param_1 + 0x10) + 0x7c))((void *)(*(int *)(param_1 + 0x10)), 1);
  if ((*(int *)(param_1 + 0x74) == -0x17e90fb7) || (*(int *)(param_1 + 0x74) == 0x3eb432)) {
    if (cVar2 == '\0') {
      *(undefined4 *)(param_1 + 0xb4) = unaff_ESI;
      *(undefined4 *)(param_1 + 0xac) = 0x3f800000;
      *(undefined4 *)(param_1 + 0xb8) = 0x3da3d70a;
      *(undefined4 *)(param_1 + 0xd4) = 0x3f800000;
      *(undefined4 *)(param_1 + 0xcc) = 0x3f800000;
      *(undefined4 *)(param_1 + 200) = 0x3f800000;
    }
    else {
      FUN_00808190(*(int **)(param_1 + 0x10),0x3da3d70a,0x3f800000);
      *(undefined4 *)(param_1 + 0xb8) = 0x3da3d70a;
      *(undefined4 *)(param_1 + 0xb0) = 0x3da3d70a;
      *(undefined4 *)(param_1 + 0xbc) = 0x3f333333;
      *(undefined4 *)(param_1 + 0xc0) = 0x3dcccccd;
      *(undefined4 *)(param_1 + 0xc4) = 0x3f000000;
      *(undefined4 *)(param_1 + 0xac) = 0x3f800000;
      *(undefined4 *)(param_1 + 0xb4) = 0;
      *(undefined4 *)(param_1 + 0xd4) = 0x3f800000;
      *(undefined4 *)(param_1 + 0xcc) = 0x3f800000;
      *(undefined4 *)(param_1 + 200) = 0x3f800000;
    }
    *(undefined4 *)(param_1 + 0xe0) = 0;
    *(undefined4 *)(param_1 + 0xdc) = 0;
    *(undefined4 *)(param_1 + 0xd8) = 0;
  }
  else {
    if (cVar2 == '\0') {
      *(undefined4 *)(param_1 + 0xb8) = 0x3f800000;
      *(undefined4 *)(param_1 + 0xb0) = 0x3f800000;
      *(undefined4 *)(param_1 + 0xac) = 0x3f800000;
      *(undefined4 *)(param_1 + 0xbc) = 0;
      *(undefined4 *)(param_1 + 0xc0) = 0;
      *(undefined4 *)(param_1 + 0xc4) = 0;
      *(undefined4 *)(param_1 + 0xb4) = 0;
      goto LAB_005e3c5f;
    }
    FUN_00808190(*(int **)(param_1 + 0x10),0x3f800000,0x3da3d70a);
    *(undefined4 *)(param_1 + 0xb8) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xb0) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xac) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(undefined4 *)(param_1 + 0xc0) = 0;
    *(undefined4 *)(param_1 + 0xc4) = 0;
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(undefined4 *)(param_1 + 200) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xd8) = 0x3f333333;
    *(undefined4 *)(param_1 + 0xdc) = 0x3dcccccd;
    *(undefined4 *)(param_1 + 0xd4) = 0x3da3d70a;
    *(undefined4 *)(param_1 + 0xcc) = 0x3da3d70a;
    *(undefined4 *)(param_1 + 0xe0) = 0x3f000000;
  }
  *(undefined4 *)(param_1 + 0xd0) = 0;
LAB_005e3c5f: ;
  fVar1 = FUN_00805040(*(int **)(param_1 + 0x10));
  if (cVar2 == '\0') {
    *(undefined4 *)(param_1 + 0x134) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x138) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x140) = unaff_ESI;
    *(undefined4 *)(param_1 + 0x144) = 0;
    return;
  }
  *(float *)(param_1 + 0x144) = (float)fVar1;
  *(float *)(param_1 + 0x13c) = (float)fVar1;
  *(undefined4 *)(param_1 + 0x138) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x134) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x150) = 0x3f333333;
  *(undefined4 *)(param_1 + 0x148) = 0x3f400000;
  *(undefined4 *)(param_1 + 0x14c) = 0x3f400000;
  *(undefined4 *)(param_1 + 0x140) = 0;
  return;
}

// FUN_005e3d40 @ 0x005e3d40 (SporeApp(V2).c:239824) [ci_lift]
void FUN_005e3d40_ghidra(int param_1)
{
  *(undefined4 *)(param_1 + 100) = 2;
  FUN_005e3920(param_1);
  return;
}

// FUN_005e3d50 @ 0x005e3d50 (SporeApp(V2).c:239834) [vcall_this]
void FUN_005e3d50(int param_1)
{
  bool bVar1;
  bool bVar2;
  float *pfVar3;
  float10 fVar4;
  float fVar5;
  float local_c;
  float local_8;
  
  if (*(char *)(param_1 + 0x68) == '\0') {
    *(undefined4 *)(param_1 + 100) = 1;
    if (*(char *)(param_1 + 0x69) == '\0') {
      return;
    }
    if (*(int **)(param_1 + 0x10) == (int *)0x0) {
      return;
    }
    (**(code **)(**(int **)(param_1 + 0x10) + 0x7c))((void *)(*(int *)(param_1 + 0x10)), 1,0);
    return;
  }
  bVar1 = false;
  bVar2 = false;
  if (((((*(float *)(param_1 + 0xac) == 1.0) || (*(float *)(param_1 + 200) == 1.0)) &&
       (bVar2 = true, *(float *)(param_1 + 0xcc) == *(float *)(param_1 + 200))) &&
      ((*(float *)(param_1 + 0xd8) <= *(float *)(param_1 + 0xd0) &&
       (*(float *)(param_1 + 0xb0) == *(float *)(param_1 + 0xac))))) &&
     (*(float *)(param_1 + 0xbc) <= *(float *)(param_1 + 0xb4))) {
    bVar1 = true;
  }
  local_c = 0.0;
  if (!bVar1) {
    pfVar3 = (float *)(param_1 + 0xd0);
    if (*(float *)(param_1 + 0xd0) < *(float *)(param_1 + 0xb4) ||
        *(float *)(param_1 + 0xd0) == *(float *)(param_1 + 0xb4)) {
      pfVar3 = (float *)(param_1 + 0xb4);
    }
    local_c = *pfVar3;
    if (bVar2) {
      local_c = 0.7 - local_c;
    }
  }
  *(undefined4 *)(param_1 + 100) = 0;
  if (*(char *)(param_1 + 0x69) != '\0') {
    if (*(int *)(param_1 + 0x10) == 0) {
      local_8 = 1.0;
    }
    else {
      fVar4 = FUN_00805200(*(int *)(param_1 + 0x10));
      local_8 = (float)fVar4;
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      fVar5 = 1.0;
    }
    else {
      fVar4 = FUN_00805230(*(int *)(param_1 + 0x10));
      fVar5 = (float)fVar4;
    }
    if ((*(int *)(param_1 + 0x74) == -0x17e90fb7) || (*(int *)(param_1 + 0x74) == 0x3eb432)) {
      if (bVar1) {
        *(float *)(param_1 + 0xb8) = local_8;
        *(float *)(param_1 + 0xb0) = local_8;
        *(undefined4 *)(param_1 + 0xac) = 0x3da3d70a;
        *(undefined4 *)(param_1 + 0xc0) = 0x3dcccccd;
        *(undefined4 *)(param_1 + 0xbc) = 0x3f333333;
        *(undefined4 *)(param_1 + 0xc4) = 0x3f000000;
        *(undefined4 *)(param_1 + 0xb4) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0xac) = 0x3da3d70a;
        *(float *)(param_1 + 0xb4) = local_c;
        *(undefined4 *)(param_1 + 0xb8) = 0x3f800000;
      }
      *(undefined4 *)(param_1 + 0xe0) = 0;
      *(undefined4 *)(param_1 + 0xdc) = 0;
      *(undefined4 *)(param_1 + 0xd8) = 0;
      *(float *)(param_1 + 200) = fVar5;
      *(float *)(param_1 + 0xcc) = fVar5;
      *(float *)(param_1 + 0xd4) = fVar5;
LAB_005e4062: ;
      *(undefined4 *)(param_1 + 0xd0) = 0;
    }
    else {
      if (bVar1) {
        *(float *)(param_1 + 0xb8) = local_8;
        *(float *)(param_1 + 0xb0) = local_8;
        *(float *)(param_1 + 0xac) = local_8;
        *(undefined4 *)(param_1 + 0xbc) = 0;
        *(undefined4 *)(param_1 + 0xc0) = 0;
        *(undefined4 *)(param_1 + 0xc4) = 0;
        *(undefined4 *)(param_1 + 0xb4) = 0;
        *(float *)(param_1 + 0xd4) = fVar5;
        *(float *)(param_1 + 0xcc) = fVar5;
        *(undefined4 *)(param_1 + 200) = 0x3da3d70a;
        *(undefined4 *)(param_1 + 0xdc) = 0x3dcccccd;
        *(undefined4 *)(param_1 + 0xd8) = 0x3f333333;
        *(undefined4 *)(param_1 + 0xe0) = 0x3f000000;
        goto LAB_005e4062;
      }
      *(undefined4 *)(param_1 + 200) = 0x3da3d70a;
      *(float *)(param_1 + 0xd0) = local_c;
      *(float *)(param_1 + 0xb8) = local_8;
      *(float *)(param_1 + 0xb0) = local_8;
      *(float *)(param_1 + 0xac) = local_8;
      *(undefined4 *)(param_1 + 0xbc) = 0;
      *(undefined4 *)(param_1 + 0xc0) = 0;
      *(undefined4 *)(param_1 + 0xc4) = 0;
      *(undefined4 *)(param_1 + 0xb4) = 0;
    }
    fVar4 = FUN_00805040(*(int **)(param_1 + 0x10));
    if (!bVar1) {
      *(undefined4 *)(param_1 + 0x134) = 0;
      *(undefined4 *)(param_1 + 0x138) = 0x3f800000;
      *(float *)(param_1 + 0x140) = local_c;
      *(undefined4 *)(param_1 + 0x144) = 0x3f800000;
      goto LAB_005e414e;
    }
    *(float *)(param_1 + 0x144) = (float)fVar4;
    *(float *)(param_1 + 0x13c) = (float)fVar4;
    *(undefined4 *)(param_1 + 0x138) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x148) = 0x3e800000;
    *(undefined4 *)(param_1 + 0x14c) = 0x3e800000;
    *(undefined4 *)(param_1 + 0x134) = 0;
    *(undefined4 *)(param_1 + 0x150) = 0x3f333333;
    *(undefined4 *)(param_1 + 0x140) = 0;
  }
  if (bVar1) {
    *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0xe8);
    *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0xe8);
    *(undefined4 *)(param_1 + 0xe4) = 0;
    *(undefined4 *)(param_1 + 0xf4) = 0x3f333333;
    *(undefined4 *)(param_1 + 0xec) = 0;
    return;
  }
LAB_005e414e: ;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(float *)(param_1 + 0xec) = local_c;
  return;
}

// FUN_005e4190 @ 0x005e4190 (SporeApp(V2).c:239977) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_005e4190_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_005e42c3();
  extern uint LAB_005e4437();
  undefined4 stack0x00000000;
  undefined4 stack0xffffffe8;
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  void *this_00;
  int *piVar4;
  uint uVar5;
  int unaff_ESI;
  undefined4 *unaff_retaddr;
  undefined4 uVar6;
  int iVar7;
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  piVar4 = *(int **)((int)this + 0x170);
  if (param_1 != piVar4) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x170) = param_1;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  cVar2 = (**(code **)(*(int *)param_1[0x30] + 0x1c))(0x4bf1b5f);
  if ((cVar2 != '\0') &&
     (((*(char *)((int)this + 0x6b) == '\0' || (*(char *)((int)this + 0x6a) != '\0')) &&
      ((int *)param_1[0x30] != (int *)0x0)))) {
    cVar2 = (**(code **)(*(int *)param_1[0x30] + 0x24))(0x4bf1b5f,&stack0x00000000);
    if ((cVar2 != '\0') && (*(short *)((int)unaff_retaddr + 0x12) == 1)) {
      puVar3 = FUN_0041e920(unaff_retaddr);
      *(undefined1 *)((int)this + 0x6a) = *(undefined1 *)puVar3;
    }
  }
  cVar2 = (**(code **)(*(int *)param_1[0x30] + 0x1c))(0x5407d4b);
  if ((cVar2 != '\0') && ((int *)param_1[0x30] != (int *)0x0)) {
    cVar2 = (**(code **)(*(int *)param_1[0x30] + 0x24))(0x5407d4b,&puStack_4);
    if ((cVar2 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 1)) {
      puVar3 = FUN_0041e920(puStack_4);
      *(undefined1 *)((int)this + 0x73) = *(undefined1 *)puVar3;
    }
  }
  if (((*(char *)((int)this + 0x69) != '\0') && (*(char *)((int)this + 0x6a) != '\0')) ||
     (*(char *)((int)this + 0x6c) != '\0')) {
    if (*(int *)((int)this + 0x60) == 0) {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x78,"Editor",0);
      if (puVar3 == (undefined4 *)0x0) goto LAB_005e42c3;
      piVar4 = FUN_006051d0(puVar3);
    }
    else {
      this_00 = (void *)DoAllocateBuckets_e68c90(0x78,"Editor",0);
      if (this_00 == (void *)0x0) {
LAB_005e42c3: ;
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = FUN_00605220(this_00,*(undefined4 *)((int)this + 0x60));
      }
    }
    piVar1 = *(int **)((int)this + 0x174);
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *(int **)((int)this + 0x174) = piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (*(int **)((int)this + 0x174) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x174) + 0x1c))((void *)(*(int *)((int)this + 0x174)));
    }
  }
  *(undefined1 *)((int)this + 0x6d) = *(undefined1 *)(*(int *)((int)this + 0x170) + 0xd);
  if (*(float *)(*(int *)((int)this + 0x170) + 0x18) == -1.0) {
    *(undefined4 *)((int)this + 0xf0) = 0;
    *(undefined4 *)((int)this + 0xe8) = 0;
    *(undefined4 *)((int)this + 0xe4) = 0;
    *(undefined4 *)((int)this + 0xf4) = 0;
    *(undefined4 *)((int)this + 0xec) = 0;
  }
  if (*(char *)((int)this + 0x6e) == '\0') {
    uVar6 = *(undefined4 *)(*(int *)((int)this + 0x170) + 0x18);
    *(undefined4 *)((int)this + 0xf0) = uVar6;
    *(undefined4 *)((int)this + 0xe8) = uVar6;
    *(undefined4 *)((int)this + 0xe4) = uVar6;
    *(undefined4 *)((int)this + 0xf4) = 0;
    *(undefined4 *)((int)this + 0xec) = 0;
  }
  else if (*(char *)((int)this + 0x68) == '\0') {
    uVar6 = *(undefined4 *)(*(int *)((int)this + 0x170) + 0x18);
    *(undefined4 *)((int)this + 0xf0) = uVar6;
    *(undefined4 *)((int)this + 0xe8) = uVar6;
    *(undefined4 *)((int)this + 0xe4) = uVar6;
    *(undefined4 *)((int)this + 0xf4) = 0;
    *(undefined4 *)((int)this + 0xec) = 0;
    *(undefined1 *)((int)this + 0x6e) = 1;
  }
  else {
    *(undefined4 *)((int)this + 0xe4) = *(undefined4 *)(*(int *)((int)this + 0x170) + 0x18);
    *(undefined4 *)((int)this + 0xf0) = 0;
    *(undefined4 *)((int)this + 0xe8) = 0;
    *(undefined4 *)((int)this + 0xf4) = 0x3f333333;
    *(undefined4 *)((int)this + 0xec) = 0;
    *(undefined1 *)((int)this + 0x6e) = 1;
  }
  if (*(char *)((int)this + 0x6d) == '\0') {
    *(undefined1 *)((int)this + 0x6e) = 0;
  }
  piVar4 = *(int **)((int)this + 0x1c);
  if (*(char *)((int)this + 0x6e) == '\0') {
    if (piVar4 == (int *)0x0) goto LAB_005e4437;
    uVar6 = 0;
  }
  else {
    if (piVar4 == (int *)0x0) goto LAB_005e4437;
    uVar6 = 1;
  }
  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,uVar6);
LAB_005e4437: ;
  if (*(char *)((int)this + 0x69) != '\0') {
    iVar7 = *(int *)((int)this + 0x170);
    if (*(int *)(iVar7 + 0x94) == 0) {
      iVar7 = *(int *)(iVar7 + 0x90);
    }
    else {
      iVar7 = *(int *)(iVar7 + 0x94);
    }
    uVar5 = FUN_00458de0(iVar7);
    if (*(int **)((int)this + 0x14) != (int *)0x0) {
      FUN_00806aa0(*(int **)((int)this + 0x14),uVar5);
    }
    if (*(int **)((int)this + 0x18) != (int *)0x0) {
      FUN_00806aa0(*(int **)((int)this + 0x18),uVar5);
    }
    if (*(char *)((int)this + 0x69) != '\0') {
      (**(code **)(*(int *)this + 0x38))((void *)(this), *(undefined4 *)(*(int *)((int)this + 0x170) + 0x18));
      if ((*(int **)((int)this + 0x24) != (int *)0x0) &&
         (*(int *)(*(int *)((int)this + 0x170) + 0x7c) != -1)) {
        (**(code **)(**(int **)((int)this + 0x24) + 0x80))
                  ((void *)(*(int *)((int)this + 0x24)), *(undefined4 *)(*(int *)((int)this + 0x170) + 0x68));
      }
    }
  }
  piVar4 = *(int **)((int)this + 0x2c);
  if (piVar4 != (int *)0x0) {
    puVar3 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x170) + 0x20))((void *)(*(int *)((int)this + 0x170)), &stack0xffffffe8,0);
    (**(code **)(*piVar4 + 0x80))((void *)(piVar4), *puVar3);
    if ((2 < (int)(iStack_10 - unaff_ESI & 0xfffffffeU)) && (unaff_ESI != 0)) {
      FUN_00f47380(unaff_ESI);
    }
  }
  uVar5 = param_1[0x14];
  if (((-1 < (int)uVar5) && (uVar5 < 5)) &&
     (piVar4 = *(int **)((int)this + uVar5 * 4 + 0x30), piVar4 != (int *)0x0)) {
    uVar6 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4));
    if (*(int **)((int)this + 0x14) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x14) + 0x5c))((void *)(*(int *)((int)this + 0x14)), uVar6);
    }
    if (*(int **)((int)this + 0x18) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x18) + 0x5c))((void *)(*(int *)((int)this + 0x18)), uVar6);
    }
  }
  return;
}
#undef iStack_10
#undef puStack_4

// FUN_005e4560 @ 0x005e4560 (SporeApp(V2).c:240149) [ci_lift, code_label, frame, regvars, ret_tailcall, stackref, unknown_ret, vcall_this]
#undef DAT_015ee298
#undef _DAT_015efee8
#undef _DAT_015efef4
#define DAT_015ee298 (*(int * *)GIMG(0x15ee298))
#define _DAT_015efee8 (*(undefined4 *)GIMG(0x15efee8))
#define _DAT_015efef4 (*(undefined4 *)GIMG(0x15efef4))
undefined4 FUN_005e4560_ghidra(int param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_013bd5c0();
  undefined4 stack0xffffffb8;
  short *psVar1;
  void *pvVar2;
  float *pfVar3;
  int *piVar4;
  float unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined2 in_FPUControlWord;
  float fVar5;
  float fVar6;
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(undefined8, 0x40)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(ushort, 0x24)
#define uStack_22 GHIDRA_FVAR(undefined2, 0x22)
#define uStack_20 GHIDRA_FVAR(ushort, 0x20)
#define uStack_1e GHIDRA_FVAR(undefined2, 0x1e)
#define local_18 GHIDRA_FVAR(ushort, 0x18)
#define local_16 GHIDRA_FVAR(undefined2, 0x16)
#define local_14 GHIDRA_FARR(float, [3], 0x14)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  FUN_006b5060(local_14);
  if (*(char *)(*(int *)(param_1 + 0x170) + 0xf) == '\0') {
    if ((_DAT_015efef4 & 1) == 0) {
      _DAT_015efef4 = _DAT_015efef4 | 1;
      DAT_015efee4 = &_Src_01667bac;
      _DAT_015efee8 = &_Src_01667bac;
      DAT_015efeec = &DAT_01667bae;
      _atexit((_func_4879 *)&LAB_013bd5c0);
    }
    local_18 = 0;
    local_16 = 0;
    FUN_0093dd80(&local_28,0x13,9,&DAT_015efee4,0x10,1);
    FUN_00828c30(*(void **)(param_1 + 0x174),0x4d97708,&local_28,1,(int *)0x0);
    if ((local_18 & 4) != 0) {
      FUN_0093db80(&local_28,'\0');
    }
  }
  else {
    local_44 = (float)CONCAT22(GHIDRA_PART(ushort, local_44, 2),in_FPUControlWord);
    local_40 = (longlong)ROUND(*(float *)(*(int *)(param_1 + 0x170) + 0x18));
    *(int *)(DAT_015ee298 + 0x58) = (int)local_40;
    FUN_006a1360(*(int **)(*(int *)(param_1 + 0x170) + 0xc0),0x62d00e8,local_14,unaff_EDI,unaff_ESI)
    ;
    psVar1 = (short *)SP_cString_c_str((int)local_14);
    local_40 = 0;
    local_38 = 0;
    FUN_00579a90(&local_40,psVar1);
    local_16 = 0;
    local_18 = 0;
    FUN_0093dd80(&local_28,0x13,9,&local_40,0x10,1);
    FUN_00828c30(*(void **)(param_1 + 0x174),0x4d97708,&local_28,1,(int *)0x0);
    if ((local_18 & 4) != 0) {
      FUN_0093db80(&local_28,'\0');
    }
    if ((2 < (int)(local_38 - (int)local_40 & 0xfffffffeU)) && ((int)local_40 != 0)) {
      FUN_00f47380((int)local_40);
    }
  }
  pvVar2 = (void *)(**(code **)(**(int **)(param_1 + 0x170) + 0x20))((void *)(*(int *)(param_1 + 0x170)), &local_40,0);
  uStack_20 = 0;
  uStack_1e = 0;
  FUN_0093dd80(&uStack_30,0x13,9,pvVar2,0x10,1);
  FUN_00828c30(*(void **)(param_1 + 0x174),0x331cc0e,&uStack_30,1,(int *)0x0);
  if ((uStack_20 & 4) != 0) {
    FUN_0093db80(&uStack_30,'\0');
  }
  if ((2 < (int)((int)local_40 - (int)unaff_EBX & 0xfffffffeU)) && (unaff_EBX != 0.0)) {
    FUN_00f47380((int)unaff_EBX);
  }
  pvVar2 = (void *)(**(code **)(**(int **)(param_1 + 0x170) + 0x24))((void *)(*(int *)(param_1 + 0x170)), &stack0xffffffb8);
  uStack_24 = 0;
  uStack_22 = 0;
  FUN_0093dd80(&uStack_34,0x13,9,pvVar2,0x10,1);
  FUN_00828c30(*(void **)(param_1 + 0x174),0x331cc0f,&uStack_34,1,(int *)0x0);
  if ((uStack_24 & 4) != 0) {
    FUN_0093db80(&uStack_34,'\0');
  }
  if ((2 < (int)((int)local_44 - unaff_EBP & 0xfffffffeU)) && (unaff_EBP != 0)) {
    FUN_00f47380(unaff_EBP);
  }
  if ((*(char *)(*(int *)(param_1 + 0x170) + 0x10) == '\0') ||
     (*(int *)(*(int *)(param_1 + 0x170) + 0x14) < -1)) {
    FUN_006052c0(*(void **)(param_1 + 0x174),0x4d97710);
  }
  else {
    FUN_006052c0(*(void **)(param_1 + 0x174),0x4d97710);
    uStack_22 = 0;
    uStack_24 = 0;
    FUN_0093dd80(&uStack_34,0x13,9,(void *)(*(int *)(param_1 + 0x170) + 0x68),0x10,1);
    FUN_00828c30(*(void **)(param_1 + 0x174),0x4d97710,&uStack_34,1,(int *)0x0);
    if ((uStack_24 & 4) != 0) {
      FUN_0093db80(&uStack_34,'\0');
    }
  }
  (**(code **)(**(int **)(param_1 + 0x174) + 0x20))((void *)(*(int *)(param_1 + 0x174)));
  FUN_006053a0(*(int *)(param_1 + 0x174));
  pfVar3 = (float *)(**(code **)(*piStack_8 + 0x38))((void *)(piStack_8));
  piVar4 = (int *)(**(code **)(*piStack_8 + 0x10))((void *)(piStack_8));
  (**(code **)(*piVar4 + 0xc0))
            ((void *)(piVar4), (int)&local_40 + 4,(pfVar3[2] + *pfVar3) * 0.5,(pfVar3[3] + pfVar3[1]) * 0.5);
  piVar4 = (int *)WindowManager();
  piVar4 = (int *)(**(code **)(*piVar4 + 4))((void *)(piVar4));
  pfVar3 = (float *)(**(code **)(*piVar4 + 0x34))((void *)(piVar4));
  fVar5 = (pfVar3[2] - *pfVar3) * 0.025;
  fVar6 = (pfVar3[3] - pfVar3[1]) * 0.033333335;
  local_14[0] = fVar5;
  piVar4 = (int *)FUN_00828100(*(int *)(param_1 + 0x174));
  if (piVar4 != (int *)0x0) {
    pfVar3 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
    local_14[0] = -(pfVar3[2] - *pfVar3) - fVar5;
  }
  FUN_006052f0(*(void **)(param_1 + 0x174));
  FUN_008283a0(*(void **)(param_1 + 0x174),unaff_EBX,local_44,local_14[0],fVar6);
  return (undefined4)SP_cString_cString(&iStack_2c);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_44
#undef local_40
#undef local_38
#undef uStack_34
#undef uStack_30
#undef iStack_2c
#undef local_28
#undef uStack_24
#undef uStack_22
#undef uStack_20
#undef uStack_1e
#undef local_18
#undef local_16
#undef local_14
#undef piStack_8
#undef DAT_015ee298
#undef _DAT_015efee8
#undef _DAT_015efef4
#define DAT_015ee298 (*(int *)GIMG(0x15ee298))

// FUN_005e49c0 @ 0x005e49c0 (SporeApp(V2).c:240280) [ci_lift, frame, regvars, vcall_this]
#undef _DAT_015f0090
#undef _DAT_015f00e0
#define _DAT_015f0090 (*(undefined4 *)GIMG(0x15f0090))
#define _DAT_015f00e0 (*(undefined4 *)GIMG(0x15f00e0))
uint FUN_005e49c0_ghidra(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x30);
  float *pfVar1;
  void *this_00;
  undefined1 uVar2;
  uint in_EAX;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 unaff_EBX;
  float fVar7;
  float fVar8;
  float fVar9;
  double dVar10;
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define auStack_18 GHIDRA_FARR(undefined1, [8], 0x18)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  if ((*(int *)(param_2 + 8) == 10) && (*(int *)(param_2 + 0xc) == 1)) {
    in_EAX = *(uint *)(param_2 + 0x18);
    if ((in_EAX == 0) ||
       ((in_EAX != *(uint *)((int)this + 0x18) && (in_EAX != *(uint *)((int)this + 0x14))))) {
      if (*(void **)((int)this + 0x174) != (void *)0x0) {
        in_EAX = FUN_00605300(*(void **)((int)this + 0x174));
      }
    }
    else if ((*(char *)((int)this + 0x6a) != '\0') && (*(int *)((int)this + 0x174) != 0)) {
      in_EAX = FUN_005e4560((int)this);
    }
  }
  if ((*(int *)(param_2 + 8) == 6) &&
     (in_EAX = (**(code **)(*param_1 + 0x1c))((void *)(param_1)), in_EAX == 0x6283c92)) {
    in_EAX = (**(code **)(*(int *)this + 0x44))((void *)(this));
  }
  if (*(int *)(param_2 + 8) == 0x287259f6) {
    in_EAX = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  }
  if (((*(char *)((int)this + 0x72) == '\0') && (*(char *)((int)this + 0x73) == '\0')) &&
     (*(int *)(param_2 + 8) == 1)) {
    in_EAX = *(uint *)((int)this + 0x170);
    if (*(int *)(param_2 + 0x10) == *(int *)(in_EAX + 0x78)) {
      in_EAX = (**(code **)(*(int *)this + 0x44))((void *)(this));
    }
  }
  else if (((*(int *)(param_2 + 8) == 0xd) &&
           ((in_EAX = (**(code **)(*param_1 + 0x1c))((void *)(param_1)), in_EAX == 0x4976e19 || (in_EAX == 0x6283c92)
            ))) && (*(int *)((int)this + 0x44) != 0)) {
    fVar7 = *(float *)((int)this + 0x9c);
    pfVar1 = (float *)((int)this + 0x98);
    in_EAX = (uint)CONCAT21((short)(in_EAX >> 0x10),
                            (fVar7 == *pfVar1) << 6 | (NAN(fVar7) || NAN(*pfVar1)) << 2 | 2U |
                            fVar7 < *pfVar1) << 8;
    if ((fVar7 != *pfVar1) || (*(float *)((int)this + 0xa0) < *(float *)((int)this + 0xa8))) {
      iVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x8ed27e7a);
      if (iVar3 == 0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)(iVar3 + -0x20c);
      }
      this_00 = *(void **)(param_2 + 0x18);
      (**(code **)(*piVar6 + 0x20))((void *)(piVar6), param_2);
      piVar4 = (int *)FUN_0095bc10(this_00,0);
      uVar2 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), auStack_18);
      piVar6 = *(int **)((int)this + 0x44);
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      uStack_2c = 0;
      uStack_28 = 0;
      fStack_24 = (float)piVar6[7];
      fStack_20 = (float)piVar6[8];
      (**(code **)(*piVar4 + 0x10))((void *)(piVar4), uVar2,&uStack_2c);
      fVar7 = (float)piVar6[8] * 0.5;
      fVar9 = (float)piVar6[7] * 0.5;
      fStack_10 = fVar7;
      if (fVar9 < fVar7) {
        fStack_10 = fVar9;
      }
      fVar8 = *(float *)((int)this + 0x9c) * _DAT_015f0090 + DAT_0151a184;
      fStack_c = fVar8 - DAT_0151a184;
      dVar10 = floor((double)((fStack_c + 0.01) / _DAT_015f0090));
      if (1.5258789e-05 < fVar8 - ((float)dVar10 * _DAT_015f0090 + DAT_0151a184)) {
        FUN_00805940(piVar4,fVar9,fVar7,fStack_10 * 0.95,DAT_0151a040,DAT_0151a040,DAT_0151a184,
                     (DAT_0151a184 - fStack_c) + _DAT_015f0090,(int)piVar6,_DAT_015f00e0);
      }
      (**(code **)(*piVar4 + 0x10))((void *)(piVar4), unaff_EBX,&fStack_24);
      FUN_0095bb20((int)this_00);
      uVar5 = (**(code **)(*piVar6 + 4))((void *)(piVar6));
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef uStack_2c
#undef uStack_28
#undef fStack_24
#undef fStack_20
#undef auStack_18
#undef fStack_10
#undef fStack_c
#undef _DAT_015f0090
#undef _DAT_015f00e0

// FUN_005e4c90 @ 0x005e4c90 (SporeApp(V2).c:240383) [ci_lift, frame, vcall_this]
void FUN_005e4c90_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  if (*(int *)((int)this + 0x1c) != 0) {
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bae;
    FUN_0041e050(&local_10,&_Format_013f01bc);
    (**(code **)(**(int **)((int)this + 0x1c) + 0x80))((void *)(*(int *)((int)this + 0x1c)), local_10);
    iStack_14 = (int)((ulonglong)(longlong)ROUND(param_1) >> 0x20);
    if ((2 < (int)((int)local_c - iStack_14 & 0xfffffffeU)) && (iStack_14 != 0)) {
      FUN_00f47380(iStack_14);
    }
  }
  return;
}
#undef iStack_14
#undef local_10
#undef local_c
#undef local_8

// FUN_005e4d30 @ 0x005e4d30 (SporeApp(V2).c:240407)
int FUN_005e4d30(double param_1_)
{
  float param_1 = (float)param_1_;
  return (int)ROUND(param_1);
}

// FUN_005e4db0 @ 0x005e4db0 (SporeApp(V2).c:240415)
float10 FUN_005e4db0(int param_1, int param_2)
{
  int iVar1;
  bool bVar2;
  float10 fVar3;
  
  if (param_2 < 0xac4aeee) {
    if (param_2 == 0xac4aeed) {
      iVar1 = *(int *)(param_1 + 0x628);
      fVar3 = (float10)*(int *)(param_1 + 0x628);
    }
    else if (param_2 < -0x2762d261) {
      if (param_2 == -0x2762d262) return (float10)-1.0;
      if (param_2 < -0x4c60824c) {
        if (param_2 == -0x4c60824d) {
          return (float10)-1.0;
        }
        if (-0x5f61d798 < param_2) {
          if (param_2 != -0x5d759818) {
            if (param_2 == -0x5297bb86) {
              fVar3 = (float10)*(int *)(param_1 + 0x5f4);
              bVar2 = *(int *)(param_1 + 0x5f4) < 0;
            }
            else {
              if (param_2 != -0x4f0bc65c) return (float10)-1.0;
              fVar3 = (float10)*(int *)(param_1 + 0x61c);
              bVar2 = *(int *)(param_1 + 0x61c) < 0;
            }
            goto LAB_005e545d;
          }
          return (float10)-1.0;
        }
        if (param_2 != -0x5f61d798) {
          if (param_2 < -0x6607a3a4) {
            if (param_2 != -0x6607a3a5) {
              if ((param_2 != -0x7eecd750) && (param_2 == -0x6c573038)) {
                return (float10)*(float *)(param_1 + 0x640);
              }
              return (float10)-1.0;
            }
            fVar3 = (float10)*(int *)(param_1 + 0x6a4);
            bVar2 = *(int *)(param_1 + 0x6a4) < 0;
          }
          else {
            if (param_2 != -0x61c0bd35) return (float10)-1.0;
            fVar3 = (float10)*(int *)(param_1 + 0x688);
            bVar2 = *(int *)(param_1 + 0x688) < 0;
          }
          goto LAB_005e545d;
        }
        iVar1 = *(int *)(param_1 + 0x670);
        fVar3 = (float10)*(int *)(param_1 + 0x670);
      }
      else if (param_2 < -0x3e160ce3) {
        if (param_2 == -0x3e160ce4) {
          fVar3 = (float10)*(int *)(param_1 + 0x634);
          bVar2 = *(int *)(param_1 + 0x634) < 0;
          goto LAB_005e545d;
        }
        if (param_2 == -0x4c12cec1) {
          fVar3 = (float10)*(int *)(param_1 + 0x68c);
          bVar2 = *(int *)(param_1 + 0x68c) < 0;
          goto LAB_005e545d;
        }
        if ((param_2 == -0x4bf8bdee) || (param_2 != -0x41ebf617)) return (float10)-1.0;
        iVar1 = *(int *)(param_1 + 0x638);
        fVar3 = (float10)*(int *)(param_1 + 0x638);
      }
      else {
        if (param_2 == -0x3c2672a0) {
          fVar3 = (float10)*(int *)(param_1 + 0x680);
          bVar2 = *(int *)(param_1 + 0x680) < 0;
          goto LAB_005e545d;
        }
        if (param_2 == -0x35506e8a) {
          fVar3 = (float10)*(int *)(param_1 + 0x65c);
          bVar2 = *(int *)(param_1 + 0x65c) < 0;
          goto LAB_005e545d;
        }
        if (param_2 != -0x3056424b) return (float10)-1.0;
        iVar1 = *(int *)(param_1 + 0x690);
        fVar3 = (float10)*(int *)(param_1 + 0x690);
      }
    }
    else if (param_2 < -0x117cb84f) {
      if (param_2 == -0x117cb850) {
        iVar1 = *(int *)(param_1 + 0x5f8);
        fVar3 = (float10)*(int *)(param_1 + 0x5f8);
      }
      else {
        if (-0x2049660b < param_2) {
          if (param_2 == -0x2044b5bb) {
            fVar3 = (float10)*(int *)(param_1 + 0x698);
            bVar2 = *(int *)(param_1 + 0x698) < 0;
          }
          else {
            if (param_2 == -0x1d9abfb8) {
              return (float10)*(float *)(param_1 + 0x644);
            }
            if (param_2 != -0x1b7f1f77) return (float10)-1.0;
            fVar3 = (float10)*(int *)(param_1 + 0x610);
            bVar2 = *(int *)(param_1 + 0x610) < 0;
          }
          goto LAB_005e545d;
        }
        if (param_2 == -0x2049660b) {
          fVar3 = (float10)*(int *)(param_1 + 0x5fc);
          bVar2 = *(int *)(param_1 + 0x5fc) < 0;
          goto LAB_005e545d;
        }
        if ((param_2 == -0x26434610) || (param_2 != -0x24d2ae5d)) return (float10)-1.0;
        iVar1 = *(int *)(param_1 + 0x604);
        fVar3 = (float10)*(int *)(param_1 + 0x604);
      }
    }
    else if (param_2 < -0xafd22f8) {
      if (param_2 == -0xafd22f9) {
        fVar3 = (float10)*(int *)(param_1 + 0x5e0);
        bVar2 = *(int *)(param_1 + 0x5e0) < 0;
        goto LAB_005e545d;
      }
      if (param_2 != -0xfe5603e) {
        if (param_2 == -0xe34bb3c) {
          fVar3 = (float10)*(int *)(param_1 + 0x660);
          bVar2 = *(int *)(param_1 + 0x660) < 0;
        }
        else {
          if (param_2 != -0xd698367) return (float10)-1.0;
          fVar3 = (float10)*(int *)(param_1 + 0x618);
          bVar2 = *(int *)(param_1 + 0x618) < 0;
        }
        goto LAB_005e545d;
      }
      iVar1 = *(int *)(param_1 + 0x6ac);
      fVar3 = (float10)*(int *)(param_1 + 0x6ac);
    }
    else {
      if (param_2 == -0x2c2d126) {
        return (float10)*(float *)(param_1 + 0x590);
      }
      if (param_2 != -0x94505b) {
        if (param_2 != 0x56b2e45) return (float10)-1.0;
        fVar3 = (float10)*(int *)(param_1 + 0x668);
        bVar2 = *(int *)(param_1 + 0x668) < 0;
        goto LAB_005e545d;
      }
      iVar1 = *(int *)(param_1 + 0x5d8);
      fVar3 = (float10)*(int *)(param_1 + 0x5d8);
    }
  }
  else if (param_2 < 0x42d64109) {
    if (param_2 == 0x42d64108) {
      iVar1 = *(int *)(param_1 + 0x6a8);
      fVar3 = (float10)*(int *)(param_1 + 0x6a8);
    }
    else if (param_2 < 0x28ebaf03) {
      if (param_2 == 0x28ebaf02) {
        return (float10)*(float *)(param_1 + 0x66c);
      }
      if (param_2 < 0x2070fea9) {
        if (param_2 == 0x2070fea8) {
          fVar3 = (float10)*(int *)(param_1 + 0x664);
          bVar2 = *(int *)(param_1 + 0x664) < 0;
          goto LAB_005e545d;
        }
        if (0x1c9ad396 < param_2) {
          if (param_2 != 0x1f0deaf6) return (float10)-1.0;
          fVar3 = (float10)*(int *)(param_1 + 0x6a0);
          bVar2 = *(int *)(param_1 + 0x6a0) < 0;
          goto LAB_005e545d;
        }
        if (param_2 != 0x1c9ad396) {
          if (param_2 == 0x1765233b) {
            fVar3 = (float10)*(int *)(param_1 + 0x64c);
            bVar2 = *(int *)(param_1 + 0x64c) < 0;
          }
          else {
            if (param_2 != 0x19e2694a) return (float10)-1.0;
            fVar3 = (float10)*(int *)(param_1 + 0x5ec);
            bVar2 = *(int *)(param_1 + 0x5ec) < 0;
          }
          goto LAB_005e545d;
        }
        iVar1 = *(int *)(param_1 + 0x684);
        fVar3 = (float10)*(int *)(param_1 + 0x684);
      }
      else {
        if (param_2 == 0x21d4870e) {
          fVar3 = (float10)*(int *)(param_1 + 0x654);
          bVar2 = *(int *)(param_1 + 0x654) < 0;
          goto LAB_005e545d;
        }
        if (param_2 == 0x26341ede) {
          fVar3 = (float10)*(int *)(param_1 + 0x600);
          bVar2 = *(int *)(param_1 + 0x600) < 0;
          goto LAB_005e545d;
        }
        if (param_2 != 0x27785bd2) return (float10)-1.0;
        iVar1 = *(int *)(param_1 + 0x630);
        fVar3 = (float10)*(int *)(param_1 + 0x630);
      }
    }
    else {
      if (0x310ffcdb < param_2) {
        if (param_2 == 0x31ccd0d2) return (float10)-1.0;
        if (param_2 != 0x39fc121d) {
          return (float10)-1.0;
        }
        fVar3 = (float10)*(int *)(param_1 + 0x650);
        bVar2 = *(int *)(param_1 + 0x650) < 0;
        goto LAB_005e545d;
      }
      if (param_2 == 0x310ffcdb) {
        fVar3 = (float10)*(int *)(param_1 + 0x5dc);
        bVar2 = *(int *)(param_1 + 0x5dc) < 0;
        goto LAB_005e545d;
      }
      if (param_2 == 0x2dfb4f9f) return (float10)-1.0;
      if (param_2 != 0x2ffeb19c) {
        if (param_2 == 0x30e7f354) {
          fVar3 = (float10)*(int *)(param_1 + 0x674);
          bVar2 = *(int *)(param_1 + 0x674) < 0;
          goto LAB_005e545d;
        }
        return (float10)-1.0;
      }
      iVar1 = *(int *)(param_1 + 0x5e4);
      fVar3 = (float10)*(int *)(param_1 + 0x5e4);
    }
  }
  else {
    if (param_2 < 0x5f6fac4d) {
      if (param_2 != 0x5f6fac4c) {
        if (param_2 < 0x5577a532) {
          if (param_2 == 0x5577a531) {
            return (float10)*(int *)(param_1 + 0x648);
          }
          if ((param_2 != 0x45a6f219) && (param_2 == 0x4d467cc1)) {
            fVar3 = (float10)*(int *)(param_1 + 0x614);
            bVar2 = *(int *)(param_1 + 0x614) < 0;
            goto LAB_005e545d;
          }
        }
        else if (param_2 != 0x57a3bd5a) {
          if (param_2 == 0x597bcd8d) {
            fVar3 = (float10)*(int *)(param_1 + 0x694);
            bVar2 = *(int *)(param_1 + 0x694) < 0;
          }
          else {
            if (param_2 != 0x5ec025c8) return (float10)-1.0;
            fVar3 = (float10)*(int *)(param_1 + 0x62c);
            bVar2 = *(int *)(param_1 + 0x62c) < 0;
          }
          goto LAB_005e545d;
        }
      }
      return (float10)-1.0;
    }
    if (param_2 < 0x72b9fc4f) {
      if (param_2 == 0x72b9fc4e) {
        iVar1 = *(int *)(param_1 + 0x5e8);
        fVar3 = (float10)*(int *)(param_1 + 0x5e8);
      }
      else {
        if (param_2 == 0x60e2831a) {
          fVar3 = (float10)*(int *)(param_1 + 0x5f0);
          bVar2 = *(int *)(param_1 + 0x5f0) < 0;
          goto LAB_005e545d;
        }
        if (param_2 == 0x620d5edf) {
          fVar3 = (float10)*(int *)(param_1 + 0x5d4);
          bVar2 = *(int *)(param_1 + 0x5d4) < 0;
          goto LAB_005e545d;
        }
        if (param_2 != 0x66f29bd3) return (float10)-1.0;
        iVar1 = *(int *)(param_1 + 0x678);
        fVar3 = (float10)*(int *)(param_1 + 0x678);
      }
    }
    else {
      if (param_2 != 0x752bd435) {
        if (param_2 == 0x795819d8) {
          fVar3 = (float10)*(int *)(param_1 + 0x658);
          bVar2 = *(int *)(param_1 + 0x658) < 0;
        }
        else {
          if (param_2 != 0x7c0badbe) return (float10)-1.0;
          fVar3 = (float10)*(int *)(param_1 + 0x69c);
          bVar2 = *(int *)(param_1 + 0x69c) < 0;
        }
        goto LAB_005e545d;
      }
      iVar1 = *(int *)(param_1 + 0x67c);
      fVar3 = (float10)*(int *)(param_1 + 0x67c);
    }
  }
  bVar2 = iVar1 < 0;
LAB_005e545d: ;
  if (bVar2) {
    fVar3 = fVar3 + (float10)4.2949673e+09;
  }
  return fVar3;
}

// FUN_005e5470 @ 0x005e5470 (SporeApp(V2).c:240723) [ci_lift, frame, ramvar, regvars, stackref, vcall_this]
void FUN_005e5470_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  extern short sRam3f800012;
  undefined4 stack0x00000000;
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_EDI;
  int iVar4;
  undefined4 *unaff_retaddr;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  piVar3 = *(int **)((int)this + 0xc0);
  if (param_1 != piVar3) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0xc0) = param_1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  uVar8 = 0x4abbb0d;
  cVar1 = (**(code **)(**(int **)((int)this + 0xc0) + 0x1c))((void *)(*(int *)((int)this + 0xc0)));
  if (cVar1 == '\0') {
    *(undefined4 *)((int)this + 0x24) = 0;
  }
  else {
    FUN_006a12a0(*(int **)((int)this + 0xc0),0x4abbb0d,&stack0x00000000,uVar8,unaff_EDI);
    *(undefined4 **)((int)this + 0x24) = unaff_retaddr;
  }
  *(undefined4 *)((int)this + 0x28) = 0xffffffff;
  piVar3 = *(int **)((int)this + 0xc0);
  uVar7 = 0x4d7ff37;
  FUN_006a12a0(piVar3,0x4d7ff37,(undefined4 *)((int)this + 0x28),unaff_EBX,uVar8);
  piVar5 = *(int **)((int)this + 0xc0);
  uVar6 = 0x626efe0;
  *(undefined4 *)((int)this + 0x90) = 0;
  FUN_006a12a0(piVar5,0x626efe0,(undefined4 *)((int)this + 0x90),piVar3,uVar7);
  piVar3 = *(int **)((int)this + 0xc0);
  uVar7 = 0x62cc8d9;
  *(undefined4 *)((int)this + 0x94) = 0;
  FUN_006a12a0(piVar3,0x62cc8d9,(undefined4 *)((int)this + 0x94),piVar5,uVar6);
  *(undefined4 *)((int)this + 0x98) = 0;
  piVar5 = *(int **)((int)this + 0xc0);
  uVar6 = 0xc4548d94;
  FUN_006a12a0(piVar5,0xc4548d94,(undefined4 *)((int)this + 0x98),piVar3,uVar7);
  piVar3 = *(int **)((int)this + 0xc0);
  uVar7 = 0x631d7b6;
  *(undefined4 *)((int)this + 0x3c) = 0;
  FUN_006a12a0(piVar3,0x631d7b6,(undefined4 *)((int)this + 0x3c),piVar5,uVar6);
  FUN_006a1250(*(int **)((int)this + 0xc0),0x64a5775,(int)this + 0x40,piVar3,uVar7);
  *(undefined4 *)((int)this + 0x44) = 0x510a95b;
  *(undefined4 *)((int)this + 0x48) = 0x40464100;
  *(undefined1 *)((int)this + 0x4c) = 1;
  if (*(int **)((int)this + 0xc0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)((int)this + 0xc0) + 0x24))((void *)(*(int *)((int)this + 0xc0)), 0x64a5c75,&stack0x00000000);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_retaddr + 0x12) == 1)) {
      puVar2 = FUN_0041e920(unaff_retaddr);
      *(undefined1 *)((int)this + 0x4c) = *(undefined1 *)puVar2;
    }
  }
  piVar3 = *(int **)((int)this + 0xc0);
  uVar7 = 0x4a20fe7;
  FUN_006a1250(piVar3,0x4a20fe7,(int)this + 0x9c,unaff_EBX,uVar8);
  piVar5 = *(int **)((int)this + 0xc0);
  uVar6 = 0x62f16d8;
  *(undefined4 *)((int)this + 0xa0) = 0x510a95b;
  *(undefined4 *)((int)this + 0xa4) = 0x40464100;
  FUN_006a1250(piVar5,0x62f16d8,(int)this + 0xa8,piVar3,uVar7);
  piVar3 = *(int **)((int)this + 0xc0);
  uVar7 = 0x62f16cf;
  *(undefined4 *)((int)this + 0xac) = 0x510a95b;
  *(undefined4 *)((int)this + 0xb0) = 0x40464100;
  FUN_006a1250(piVar3,0x62f16cf,(int)this + 0xb4,piVar5,uVar6);
  *(undefined4 *)((int)this + 0x2c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x30) = 0x3f800000;
  *(undefined4 *)((int)this + 0x34) = 0x3f800000;
  *(undefined4 *)((int)this + 0x38) = 0x3f800000;
  *(undefined4 *)((int)this + 0xb8) = 0x510a95b;
  *(undefined4 *)((int)this + 0xbc) = 0x40464100;
  FUN_006a1200(*(int **)((int)this + 0xc0),0x631704a,(undefined4 *)((int)this + 0x2c),piVar3,uVar7);
  *(undefined1 *)((int)this + 0xd) = 1;
  if (*(int **)((int)this + 0xc0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)((int)this + 0xc0) + 0x24))((void *)(*(int *)((int)this + 0xc0)), 0x4c1ab51,&stack0x00000000);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_retaddr + 0x12) == 1)) {
      puVar2 = FUN_0041e920(unaff_retaddr);
      *(undefined1 *)((int)this + 0xd) = *(undefined1 *)puVar2;
    }
  }
  *(undefined1 *)((int)this + 0xf) = *(undefined1 *)((int)this + 0xd);
  if (*(int **)((int)this + 0xc0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)((int)this + 0xc0) + 0x24))((void *)(*(int *)((int)this + 0xc0)), 0x63955a8,&stack0x00000000);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_retaddr + 0x12) == 1)) {
      puVar2 = FUN_0041e920(unaff_retaddr);
      *(undefined1 *)((int)this + 0xf) = *(undefined1 *)puVar2;
    }
  }
  *(undefined1 *)((int)this + 0xe) = *(undefined1 *)((int)this + 0xd);
  if (*(int **)((int)this + 0xc0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)((int)this + 0xc0) + 0x24))((void *)(*(int *)((int)this + 0xc0)), 0x639558f,&stack0x00000000);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_retaddr + 0x12) == 1)) {
      puVar2 = FUN_0041e920(unaff_retaddr);
      *(undefined1 *)((int)this + 0xe) = *(undefined1 *)puVar2;
    }
  }
  *(undefined1 *)((int)this + 0x11) = 0;
  if (*(int **)((int)this + 0xc0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)((int)this + 0xc0) + 0x24))((void *)(*(int *)((int)this + 0xc0)), 0x5a5f41e,&stack0x00000000);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_retaddr + 0x12) == 1)) {
      puVar2 = FUN_0041e920(unaff_retaddr);
      *(undefined1 *)((int)this + 0x11) = *(undefined1 *)puVar2;
    }
  }
  FUN_006a1360(*(int **)((int)this + 0xc0),0x1b7c544,(int)this + 0x54,unaff_EBX,uVar8);
  if (*(int **)((int)this + 0xc0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)((int)this + 0xc0) + 0x24))((void *)(*(int *)((int)this + 0xc0)), 0x4dad031,&stack0x00000000);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_retaddr + 0x12) == 9)) {
      puVar2 = FUN_0041e990(unaff_retaddr);
      *(undefined4 *)((int)this + 0x14) = *puVar2;
    }
  }
  if (-1 < *(int *)((int)this + 0x14)) {
    (**(code **)(*(int *)this + 0x1c))((void *)(this), *(int *)((int)this + 0x14));
  }
  *(undefined4 *)((int)this + 0x18) = 0;
  if (*(int **)((int)this + 0xc0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)((int)this + 0xc0) + 0x24))((void *)(*(int *)((int)this + 0xc0)), 0x5483e7f,&stack0x00000000);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_retaddr + 0x12) == 1)) {
      puVar2 = FUN_0041e920(unaff_retaddr);
      *(undefined1 *)((int)this + 0xc) = *(undefined1 *)puVar2;
    }
  }
  cVar1 = (**(code **)(**(int **)((int)this + 0xc0) + 0x1c))((void *)(*(int *)((int)this + 0xc0)), 0x6678640);
  if (cVar1 != '\0') {
    iVar4 = 0;
    if (*(int **)((int)this + 0xc0) != (int *)0x0) {
      cVar1 = (**(code **)(**(int **)((int)this + 0xc0) + 0x24))((void *)(*(int *)((int)this + 0xc0)), 0x6678640,&puStack_4);
      if ((cVar1 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 9)) {
        piVar3 = FUN_0041e990(puStack_4);
        iVar4 = *piVar3;
      }
    }
    *(float *)((int)this + 0x1c) = (float)iVar4;
  }
  *(undefined1 *)((int)this + 0x4d) = 0;
  if (*(int **)((int)this + 0xc0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)((int)this + 0xc0) + 0x24))((void *)(*(int *)((int)this + 0xc0)), 0x6678623,&puStack_4);
    if ((cVar1 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 1)) {
      puVar2 = FUN_0041e920(puStack_4);
      *(undefined1 *)((int)this + 0x4d) = *(undefined1 *)puVar2;
    }
  }
  if (*(int **)((int)this + 0xc0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)((int)this + 0xc0) + 0x24))((void *)(*(int *)((int)this + 0xc0)), 0x1ef3be2,&puStack_4);
    if ((cVar1 != '\0') && (sRam3f800012 == 9)) {
      puVar2 = FUN_0041e990((undefined4 *)0x3f800000);
      *(undefined4 *)((int)this + 0x50) = *puVar2;
      return;
    }
  }
  *(undefined4 *)((int)this + 0x50) = 0xffffffff;
  return;
}
#undef puStack_4

// FUN_005e5950 @ 0x005e5950 (SporeApp(V2).c:240894) [ci_lift, vcall_this]
void FUN_005e5950_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  float10 fVar6;
  float fVar7;
  
  puVar2 = param_2;
  FUN_005e5470(this,(int *)param_2[0x4c]);
  puVar1 = *(undefined4 **)((int)this + 0xc4);
  if (puVar2 != puVar1) {
    puVar2[1] = puVar2[1] + 1;
    *(undefined4 **)((int)this + 0xc4) = puVar2;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar5 = puVar1[1], puVar1[1] = iVar5 + -1, iVar5 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  if ((*(int *)((int)this + 0xc4) != 0) && (*(int **)((int)this + 0xc0) != (int *)0x0)) {
    cVar3 = (**(code **)(**(int **)((int)this + 0xc0) + 0x1c))((void *)(*(int *)((int)this + 0xc0)), 0x4d7ff37);
    if (cVar3 == '\0') {
      *(undefined4 *)((int)this + 0x28) = 0;
    }
  }
  fVar6 = FUN_005e4db0((int)param_1,*(int *)((int)this + 0x24));
  *(float *)((int)this + 0x18) = (float)fVar6;
  cVar3 = (**(code **)(**(int **)((int)this + 0xc0) + 0x1c))((void *)(*(int *)((int)this + 0xc0)), 0x6678640);
  if (cVar3 == '\0') {
    fVar7 = 5.0;
  }
  else {
    iVar5 = 5;
    if (*(int **)((int)this + 0xc0) != (int *)0x0) {
      cVar3 = (**(code **)(**(int **)((int)this + 0xc0) + 0x24))((void *)(*(int *)((int)this + 0xc0)), 0x6678640,&param_1);
      if ((cVar3 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
        piVar4 = FUN_0041e990(param_1);
        iVar5 = *piVar4;
      }
    }
    fVar7 = (float)iVar5;
  }
  *(float *)((int)this + 0x1c) = fVar7;
  if ((*(char *)((int)this + 0x4d) != '\0') && (fVar7 < *(float *)((int)this + 0x18))) {
    *(float *)((int)this + 0x18) = fVar7;
  }
  *(undefined4 *)((int)this + 0xcc) = *(undefined4 *)(*(int *)((int)this + 0xc4) + 0x9c);
  *(undefined4 **)((int)this + 200) = param_2;
  return;
}

// FUN_005e5a70 @ 0x005e5a70 (SporeApp(V2).c:240951)
undefined4 * FUN_005e5a70(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  param_1[6] = 0;
  *param_1 = &PTR_FUN_013f68e8;
  param_1[1] = &PTR_LAB_013f68d8;
  *(undefined1 *)(param_1 + 3) = 1;
  *(undefined1 *)((int)param_1 + 0xd) = 1;
  *(undefined1 *)((int)param_1 + 0xe) = 1;
  *(undefined1 *)((int)param_1 + 0xf) = 1;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  param_1[5] = 0xfffffffe;
  param_1[7] = 0x40a00000;
  param_1[9] = 0;
  param_1[10] = 0xffffffff;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(undefined1 *)((int)param_1 + 0x4d) = 0;
  FUN_006b5060(param_1 + 0x15);
  param_1[0x1c] = &DAT_01667bae;
  param_1[0x1a] = &_Src_01667bac;
  param_1[0x1b] = &_Src_01667bac;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0xffffffff;
  param_1[0x20] = 0xffffffff;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x25] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  return param_1;
}

// FUN_005e5b60 @ 0x005e5b60 (SporeApp(V2).c:240999)
undefined4 * FUN_005e5b60(undefined4 *param_1)
{
  FUN_005e5a70(param_1);
  *param_1 = &PTR_FUN_013f9564;
  param_1[1] = &PTR_LAB_013f9554;
  param_1[0x31] = 0;
  param_1[0x32] = 0xffffffff;
  return param_1;
}

// FUN_005e5ba0 @ 0x005e5ba0 (SporeApp(V2).c:241012) [vcall_this]
undefined4 * FUN_005e5ba0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  undefined4 *puVar1;
  int iVar2;
  
  *(undefined ***)this = &PTR_FUN_013f9564;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f9554;
  puVar1 = *(undefined4 **)((int)this + 0xc4);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  FUN_0059efa0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005e5c80 @ 0x005e5c80 (SporeApp(V2).c:241035) [ci_lift, frame]
undefined4 * FUN_005e5c80_ghidra(void *this, undefined4 *param_1, int param_2_)
{
  GHIDRA_FRAME(0x18);
  char param_2 = (char)param_2_;
  short sVar1;
  short *psVar2;
  short *psVar3;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  *param_1 = &_Src_01667bac;
  param_1[1] = &_Src_01667bac;
  param_1[2] = &DAT_01667bae;
  SP_cString_cString_df0910(local_14,0xd1726890,0x4ace6b0);
  if (param_2 == '\0') {
    psVar2 = (short *)SP_cString_c_str((int)this + 0x54);
    sVar1 = *psVar2;
    psVar3 = psVar2;
    while (sVar1 != 0) {
      psVar3 = psVar3 + 1;
      sVar1 = *psVar3;
    }
    FUN_00423650(param_1,psVar2,psVar2 + ((int)psVar3 - (int)psVar2 >> 1));
    SP_cString_cString(local_14);
    return param_1;
  }
  SP_cString_c_str((int)local_14);
  SP_cString_c_str((int)this + 0x54);
  FUN_0041e050(param_1,L"%ls - %ls %d");
  SP_cString_cString(local_14);
  return param_1;
}
#undef local_14

// FUN_005e5d40 @ 0x005e5d40 (SporeApp(V2).c:241071) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 * FUN_005e5d40_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffd8;
  char cVar1;
  short *psVar2;
  undefined4 unaff_EDI;
  undefined4 *unaff_retaddr;
  undefined4 uVar3;
#define aiStack_18 GHIDRA_FARR(int, [6], 0x18)
  
  uVar3 = 0x3249a320;
  cVar1 = (**(code **)(**(int **)(param_1 + 0xc0) + 0x1c))((void *)(*(int *)(param_1 + 0xc0)));
  if (cVar1 == '\0') {
    *unaff_retaddr = &_Src_01667bac;
    unaff_retaddr[1] = &_Src_01667bac;
    unaff_retaddr[2] = &DAT_01667bae;
    return unaff_retaddr;
  }
  FUN_006b5060(aiStack_18);
  FUN_006a1360(*(int **)(param_1 + 0xc0),0x3249a320,aiStack_18,unaff_EDI,uVar3);
  psVar2 = (short *)SP_cString_c_str((int)aiStack_18);
  FUN_00579a90(&stack0xffffffd8,psVar2);
  FUN_0056e2d0(unaff_retaddr,(undefined4 *)&stack0xffffffd8);
  SP_cString_cString(aiStack_18);
  return unaff_retaddr;
}
#undef aiStack_18

// FUN_005e5e40 @ 0x005e5e40 (SporeApp(V2).c:241100)
void FUN_005e5e40(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x7c) = param_1;
  *(undefined4 *)((int)this + 0x84) = 0x40464100;
  *(undefined4 *)((int)this + 0x80) = 0x510a95b;
  return;
}

// FUN_005e5e60 @ 0x005e5e60 (SporeApp(V2).c:241111)
void FUN_005e5e60(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x54) = param_1;
  *(undefined4 *)((int)this + 0x5c) = 0x40464100;
  *(undefined4 *)((int)this + 0x58) = 0x510a95b;
  return;
}

// FUN_005e5e80 @ 0x005e5e80 (SporeApp(V2).c:241122)
void FUN_005e5e80(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x54) = param_1;
  *(undefined4 *)((int)this + 0x5c) = 0x40464100;
  *(undefined4 *)((int)this + 0x58) = 0x510a95b;
  return;
}

// SP_cSPEditorVerbIconTray_SetForceEnabled @ 0x005e5ea0 (SporeApp(V2).c:241133)
void SP_cSPEditorVerbIconTray_SetForceEnabled(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0xe5) = 1;
  *(undefined1 *)((int)this + 0xe7) = param_1;
  return;
}

// FUN_005e5ec0 @ 0x005e5ec0 (SporeApp(V2).c:241143)
void FUN_005e5ec0(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0xe6) = 1;
  *(undefined1 *)((int)this + 0xe8) = param_1;
  return;
}

// SP_cTotemPole_SetIsVisible @ 0x005e5ee0 (SporeApp(V2).c:241153)
void SP_cTotemPole_SetIsVisible(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0xe4) = param_1;
  return;
}

// FUN_005e5ef0 @ 0x005e5ef0 (SporeApp(V2).c:241162)
float10 FUN_005e5ef0(int param_1)
{
  return (float10)*(float *)(param_1 + 0xa4);
}

// FUN_005e5f10 @ 0x005e5f10 (SporeApp(V2).c:241170) [vcall_this]
float10 FUN_005e5f10(int param_1)
{
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  float fVar4;
  
  if ((*(int *)(param_1 + 0x74) == 1) && (*(int **)(param_1 + 0x30) != (int *)0x0)) {
    pfVar1 = (float *)(**(code **)(**(int **)(param_1 + 0x30) + 0x38))((void *)(*(int *)(param_1 + 0x30)));
    fVar4 = pfVar1[2] - *pfVar1;
  }
  else {
    fVar4 = ((*(float *)(param_1 + 0xb0) - *(float *)(param_1 + 0xa8)) - *(float *)(param_1 + 0xb8))
            - *(float *)(param_1 + 0xc0);
  }
  if ((*(int *)(param_1 + 0x78) != -0x17e90fb7) && (*(int *)(param_1 + 0x78) != 0x3eb432)) {
    return (float10)fVar4;
  }
  iVar2 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  fVar3 = (float10)iVar2;
  if (iVar2 < 0) {
    fVar3 = fVar3 + (float10)4.2949673e+09;
  }
  return (float10)fVar4 / fVar3;
}

// FUN_005e5fa0 @ 0x005e5fa0 (SporeApp(V2).c:241199) [vcall_this]
float10 FUN_005e5fa0(int param_1)
{
  int iVar1;
  float10 fVar2;
  float fVar3;
  
  if ((*(int *)(param_1 + 0x74) == 1) && (*(int **)(param_1 + 0x30) != (int *)0x0)) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x30) + 0x38))((void *)(*(int *)(param_1 + 0x30)));
    fVar3 = *(float *)(iVar1 + 0xc) - *(float *)(iVar1 + 4);
  }
  else {
    fVar3 = ((*(float *)(param_1 + 0xb4) - *(float *)(param_1 + 0xac)) - *(float *)(param_1 + 0xbc))
            - *(float *)(param_1 + 0xc4);
  }
  if ((*(int *)(param_1 + 0x78) != -0x17e90fb7) && (*(int *)(param_1 + 0x78) != 0x3eb432)) {
    iVar1 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
    fVar2 = (float10)iVar1;
    if (iVar1 < 0) {
      fVar2 = fVar2 + (float10)4.2949673e+09;
    }
    return (float10)fVar3 / fVar2;
  }
  return (float10)fVar3;
}

// FUN_005e6030 @ 0x005e6030 (SporeApp(V2).c:241227)
void FUN_005e6030(int param_1)
{
  float10 fVar1;
  
  fVar1 = FUN_005e5f10(param_1);
  *(float *)(param_1 + 0xd4) = (float)fVar1;
  fVar1 = FUN_005e5fa0(param_1);
  *(float *)(param_1 + 0xd0) = (float)fVar1;
  if ((*(int *)(param_1 + 0x78) != -0x17e90fb7) && (*(int *)(param_1 + 0x78) != 0x3eb432)) {
    if (*(float *)(param_1 + 0xcc) != -1.0) {
      *(float *)(param_1 + 0xd0) = *(float *)(param_1 + 0xd4) / *(float *)(param_1 + 0xcc);
      return;
    }
    *(undefined4 *)(param_1 + 0xd0) = 0;
    return;
  }
  if (*(float *)(param_1 + 0xcc) != -1.0) {
    *(float *)(param_1 + 0xd4) = *(float *)(param_1 + 0xcc) * (float)fVar1;
    return;
  }
  *(undefined4 *)(param_1 + 0xd4) = 0;
  return;
}

// FUN_005e60d0 @ 0x005e60d0 (SporeApp(V2).c:241254) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_005e60d0_ghidra(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar3 = param_1 * 4;
  iVar4 = *(int *)(iVar3 + *(int *)((int)this + 0xc));
  if (iVar4 != 0) {
    if ((*(char *)((int)this + 0x71) == '\0') || (*(char *)((int)this + 0x70) == '\0')) {
      if (*(int **)((int)this + 0x30) != (int *)0x0) {
        iVar1 = **(int **)((int)this + 0x30);
        uVar5 = FUN_007f54d0(iVar4);
        (**(code **)(iVar1 + 0xdc))(uVar5);
      }
      (**(code **)(**(int **)(iVar3 + *(int *)((int)this + 0xc)) + 0x28))((void *)(*(int *)(iVar3 + *(int *)((int)this + 0xc))));
      piVar2 = *(int **)(*(int *)((int)this + 0xc) + iVar3);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(*(int *)((int)this + 0xc) + iVar3) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    else {
      iVar4 = FUN_005e1fc0(iVar4);
      if (iVar4 != 0) {
        iVar4 = FUN_005e1fc0(*(int *)(iVar3 + *(int *)((int)this + 0xc)));
        if (iVar4 != 1) {
          FUN_005e3d50(*(int *)(iVar3 + *(int *)((int)this + 0xc)));
          return;
        }
      }
    }
  }
  return;
}

// FUN_005e6170 @ 0x005e6170 (SporeApp(V2).c:241295)
void FUN_005e6170(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  int iVar1;
  int iVar2;
  
  *(undefined1 *)((int)this + 0x10c) = param_1;
  iVar1 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2;
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_005e1fa0(*(void **)(*(int *)((int)this + 0xc) + iVar2 * 4),param_1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}

// FUN_005e61b0 @ 0x005e61b0 (SporeApp(V2).c:241315)
void FUN_005e61b0(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  void *this_00;
  int iVar1;
  int iVar2;
  
  *(undefined1 *)((int)this + 0xdc) = param_1;
  iVar1 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2;
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      this_00 = *(void **)(*(int *)((int)this + 0xc) + iVar2 * 4);
      if (this_00 != (void *)0x0) {
        FUN_005e1f90(this_00,param_1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}

// FUN_005e6200 @ 0x005e6200 (SporeApp(V2).c:241339) [ci_lift, regvars, stackref, vcall_this]
void FUN_005e6200_ghidra(void *this, int *param_1)
{
  undefined4 stack0xffffffec;
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  float fVar7;
  
  iVar4 = (**(code **)(**(int **)((int)this + 0x2c) + 0x10))((void *)(*(int *)((int)this + 0x2c)));
  if (iVar4 != 0) {
    piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x2c) + 0x10))((void *)(*(int *)((int)this + 0x2c)));
    (**(code **)(*piVar5 + 0xdc))((void *)(piVar5), *(undefined4 *)((int)this + 0x2c));
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0xd8))((void *)(param_1), *(undefined4 *)((int)this + 0x2c));
    if ((char)param_1 != '\0') {
      (**(code **)(**(int **)((int)this + 0x2c) + 0x38))((void *)(*(int *)((int)this + 0x2c)));
      (**(code **)(**(int **)((int)this + 0x2c) + 0x60))((void *)(*(int *)((int)this + 0x2c)), &stack0xffffffec);
      if ((*(int *)((int)this + 0x74) == 2) || (*(int *)((int)this + 0x74) == 1)) {
        pfVar6 = (float *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
        fVar1 = *pfVar6;
        fVar2 = pfVar6[1];
        fVar7 = pfVar6[2];
        fVar3 = pfVar6[3];
        if ((*(int *)((int)this + 0x78) == -0x17e90fb7) || (*(int *)((int)this + 0x78) == 0x3eb432))
        {
          *(undefined4 *)((int)this + 0xa8) = 0;
          *(float *)((int)this + 0xb0) = fVar7 - fVar1;
          if (fVar3 - fVar2 < *(float *)((int)this + 0xb4) - *(float *)((int)this + 0xac)) {
            *(undefined4 *)((int)this + 0xac) = 0;
            *(float *)((int)this + 0xb4) = fVar3 - fVar2;
          }
        }
        else {
          fVar7 = fVar7 - fVar1;
          *(undefined4 *)((int)this + 0xac) = 0;
          *(float *)((int)this + 0xb4) = fVar7;
          if (fVar7 < *(float *)((int)this + 0xb0) - *(float *)((int)this + 0xa8)) {
            *(undefined4 *)((int)this + 0xa8) = 0;
            *(float *)((int)this + 0xb0) = fVar7;
          }
        }
        FUN_005e6030((int)this);
      }
    }
    (**(code **)(*(int *)this + 0x3c))((void *)(this));
  }
  return;
}

// FUN_005e6390 @ 0x005e6390 (SporeApp(V2).c:241394) [vcall_this]
float10 FUN_005e6390(int param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x38))((void *)(*(int *)(param_1 + 0x2c)));
  return (float10)*(float *)(iVar1 + 0xc) - (float10)*(float *)(iVar1 + 4);
}

// FUN_005e63b0 @ 0x005e63b0 (SporeApp(V2).c:241405) [vcall_this]
void FUN_005e63b0(void *this, int *param_1)
{
  *(int *)((int)this + 0xa8) = *param_1;
  *(int *)((int)this + 0xac) = param_1[1];
  *(int *)((int)this + 0xb0) = param_1[2];
  *(int *)((int)this + 0xb4) = param_1[3];
  FUN_005e6030((int)this);
  (**(code **)(**(int **)((int)this + 0x2c) + 0x60))((void *)(*(int *)((int)this + 0x2c)), param_1);
  (**(code **)(*(int *)this + 0x3c))((void *)(this));
  return;
}

// FUN_005e6400 @ 0x005e6400 (SporeApp(V2).c:241420) [frame, vcall_this]
void FUN_005e6400(int param_1)
{
  GHIDRA_FRAME(0x50);
  void *this;
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  if (((*(char *)(param_1 + 0x70) != '\0') && (*(int *)(param_1 + 0x30) != 0)) ||
     (*(int *)(param_1 + 0x3c) != 0)) {
    fStack_28 = 0.0;
    local_4c = 0.0;
    local_48 = 0.0;
    if (*(int **)(param_1 + 0x3c) == (int *)0x0) {
      iVar5 = 0;
      iVar4 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
      if (0 < iVar4) {
        do {
          if (*(int *)(*(int *)(param_1 + 0xc) + iVar5 * 4) != 0) {
            this = *(void **)(*(int *)(param_1 + 0xc) + iVar5 * 4);
            fVar6 = FUN_005e2910((int)this,'\x01');
            fVar7 = FUN_005e28c0(*(int *)(*(int *)(param_1 + 0xc) + iVar5 * 4),'\x01');
            pfVar2 = (float *)FUN_005e2890(*(void **)(*(int *)(param_1 + 0xc) + iVar5 * 4),&local_20
                                          );
            fVar9 = pfVar2[2];
            fVar8 = *pfVar2;
            iVar3 = FUN_005e2890(*(void **)(*(int *)(param_1 + 0xc) + iVar5 * 4),local_10);
            iVar1 = *(int *)(param_1 + 0x78);
            if ((iVar1 == -0x17e90fb7) || (iVar1 == 0x3eb432)) {
              local_40 = local_4c;
              local_44 = 0.0;
              local_4c = (float)fVar7 + local_4c;
            }
            else if ((iVar1 == 0x406ccc4a) || (iVar1 == -0x179b45a0)) {
              local_40 = 0.0;
              local_44 = local_48;
              local_48 = (float)fVar6 + local_48;
            }
            FUN_005e2960(this,local_40,local_44,
                         local_40 + (*(float *)(iVar3 + 0xc) - *(float *)(iVar3 + 4)),
                         local_44 + (fVar9 - fVar8));
            fStack_28 = local_4c;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar4);
      }
    }
    else {
      pfVar2 = (float *)(**(code **)(**(int **)(param_1 + 0x3c) + 0x38))((void *)(*(int *)(param_1 + 0x3c)));
      fStack_28 = pfVar2[2] - *pfVar2;
    }
    iVar4 = *(int *)(param_1 + 0x78);
    local_30 = *(float *)(param_1 + 0xa8);
    local_2c = *(float *)(param_1 + 0xac);
    if ((iVar4 == -0x17e90fb7) || (iVar4 == 0x3eb432)) {
      local_48 = *(float *)(param_1 + 0xb4) - local_2c;
    }
    else {
      local_48 = *(float *)(param_1 + 0xc4) + *(float *)(param_1 + 0xbc) + local_48;
    }
    if ((iVar4 == 0x406ccc4a) || (iVar4 == -0x179b45a0)) {
      fStack_28 = *(float *)(param_1 + 0xb0) - local_30;
    }
    else {
      fStack_28 = *(float *)(param_1 + 0xc0) + *(float *)(param_1 + 0xb8) + fStack_28;
    }
    if (iVar4 == -0x17e90fb7) {
      local_30 = *(float *)(param_1 + 0xb0) - fStack_28;
    }
    else if (iVar4 == -0x179b45a0) {
      local_2c = *(float *)(param_1 + 0xb4) - local_48;
    }
    fStack_28 = local_30 + fStack_28;
    fStack_24 = local_2c + local_48;
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x60))((void *)(*(int *)(param_1 + 0x2c)), &local_30);
    return;
  }
  if ((*(int *)(param_1 + 0x74) != 0) && (*(int **)(param_1 + 0x2c) != (int *)0x0)) {
    pfVar2 = (float *)(**(code **)(**(int **)(param_1 + 0x2c) + 0x38))((void *)(*(int *)(param_1 + 0x2c)));
    local_30 = *pfVar2;
    local_2c = pfVar2[1];
    fStack_28 = pfVar2[2];
    fStack_24 = pfVar2[3];
    fVar10 = fStack_28 - local_30;
    fVar11 = fStack_24 - local_2c;
    fVar8 = (*(float *)(param_1 + 0xb0) - *(float *)(param_1 + 0xa8)) / fVar10;
    fVar9 = (*(float *)(param_1 + 0xb4) - *(float *)(param_1 + 0xac)) / fVar11;
    if (fVar8 < fVar9) {
      fVar9 = fVar8;
    }
    if (*(int *)(param_1 + 0x74) != 1) {
      local_30 = local_30 - (1.0 - fVar9) * fVar10 * 0.5;
      local_2c = local_2c - (1.0 - fVar9) * fVar11 * 0.5;
      fStack_28 = local_30 + fVar10;
      fStack_24 = local_2c + fVar11;
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x60))((void *)(*(int *)(param_1 + 0x2c)), &local_30);
      FUN_00808210(*(int **)(param_1 + 0x2c),(int)local_44);
      return;
    }
    local_20 = *(float *)(param_1 + 0xa8);
    fStack_1c = *(float *)(param_1 + 0xac);
    if (*(int *)(param_1 + 0x78) == -0x17e90fb7) {
      local_20 = *(float *)(param_1 + 0xb0) - fVar9 * fVar10;
    }
    else if (*(int *)(param_1 + 0x78) == -0x179b45a0) {
      fStack_1c = *(float *)(param_1 + 0xb4) - fVar9 * fVar11;
    }
    fStack_18 = local_20 + fVar9 * fVar10;
    fStack_14 = fStack_1c + fVar9 * fVar11;
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x60))((void *)(*(int *)(param_1 + 0x2c)), &local_20);
  }
  return;
}
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_30
#undef local_2c
#undef fStack_28
#undef fStack_24
#undef local_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef local_10

// FUN_005e67f0 @ 0x005e67f0 (SporeApp(V2).c:241557) [ci_lift, unknown_ret]
undefined4 FUN_005e67f0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013f9638;
  param_1[1] = &PTR_LAB_013f9628;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0xe816f049;
  *(undefined1 *)((int)param_1 + 0x71) = 1;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x27] = 0xbf800000;
  param_1[0x28] = 0xbf800000;
  param_1[0x29] = 0xbf800000;
  param_1[0x33] = 0xbf800000;
  param_1[0x34] = 0xbf800000;
  param_1[0x35] = 0xbf800000;
  param_1[0x22] = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)((int)param_1 + 0x92) = 0;
  *(undefined1 *)((int)param_1 + 0x93) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  param_1[0x32] = 0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  *(undefined1 *)((int)param_1 + 0xd9) = 0;
  *(undefined1 *)((int)param_1 + 0xda) = 1;
  *(undefined1 *)((int)param_1 + 0xdb) = 0;
  *(undefined1 *)(param_1 + 0x37) = 0;
  param_1[0x38] = 0;
  *(undefined1 *)(param_1 + 0x39) = 0;
  *(undefined1 *)((int)param_1 + 0xe5) = 0;
  *(undefined1 *)((int)param_1 + 0xe6) = 0;
  *(undefined1 *)((int)param_1 + 0xe7) = 0;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  param_1[0x3c] = 0x3f800000;
  param_1[0x3d] = 0x3f800000;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0x3f800000;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  *(undefined1 *)(param_1 + 0x43) = 1;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005e6980 @ 0x005e6980 (SporeApp(V2).c:241633) [ci_lift, vcall_unknown_this]
void FUN_005e6980_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013f9638;
  param_1[1] = &PTR_LAB_013f9628;
  if ((int *)param_1[0x47] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x47] + 4))();
  }
  if ((int *)param_1[0x44] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x44] + 4))();
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 8))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  FUN_00ae6970(param_1 + 3);
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_005e6a40 @ 0x005e6a40 (SporeApp(V2).c:241676)
undefined4 * FUN_005e6a40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005e6980(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005e6a60 @ 0x005e6a60 (SporeApp(V2).c:241688) [ci_lift, regvars, stackref]
undefined4 * FUN_005e6a60_ghidra(void *this, undefined4 *param_1)
{
  undefined4 stack0xffffffec;
  short sVar1;
  short *psVar2;
  short *psVar3;
  undefined4 unaff_ESI;
  int in_stack_ffffffec;
  
  FUN_006b5060((undefined4 *)&stack0xffffffec);
  FUN_006a1360(*(int **)((int)this + 0x40),0x4acedf4,&stack0xffffffec,unaff_ESI,in_stack_ffffffec);
  *param_1 = &_Src_01667bac;
  param_1[1] = &_Src_01667bac;
  param_1[2] = &DAT_01667bae;
  psVar2 = (short *)SP_cString_c_str((int)&stack0xffffffec);
  sVar1 = *psVar2;
  psVar3 = psVar2;
  while (sVar1 != 0) {
    psVar3 = psVar3 + 1;
    sVar1 = *psVar3;
  }
  FUN_00423650(param_1,psVar2,psVar2 + ((int)psVar3 - (int)psVar2 >> 1));
  SP_cString_cString((int *)&stack0xffffffec);
  return param_1;
}

// FUN_005e6ae0 @ 0x005e6ae0 (SporeApp(V2).c:241716) [ci_lift, regvars, stackref]
undefined4 * FUN_005e6ae0_ghidra(void *this, undefined4 *param_1)
{
  undefined4 stack0xffffffec;
  short *psVar1;
  undefined4 unaff_ESI;
  int in_stack_ffffffec;
  
  FUN_006b5060((undefined4 *)&stack0xffffffec);
  FUN_006a1360(*(int **)((int)this + 0x40),0x4acedf9,&stack0xffffffec,unaff_ESI,in_stack_ffffffec);
  psVar1 = (short *)SP_cString_c_str((int)&stack0xffffffec);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00579a90(param_1,psVar1);
  SP_cString_cString((int *)&stack0xffffffec);
  return param_1;
}

// FUN_005e6b40 @ 0x005e6b40 (SporeApp(V2).c:241738) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_015ee298
#undef _DAT_015f03f0
#undef _DAT_015f03fc
#define DAT_015ee298 (*(int * *)GIMG(0x15ee298))
#define _DAT_015f03f0 (*(undefined4 *)GIMG(0x15f03f0))
#define _DAT_015f03fc (*(undefined4 *)GIMG(0x15f03fc))
void FUN_005e6b40_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_013bd680();
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  short *psVar4;
  float *pfVar5;
  int *piVar6;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined2 in_FPUControlWord;
  float fVar7;
  float fVar8;
  float fVar9;
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined8, 0x40)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define auStack_34 GHIDRA_FARR(undefined1, [8], 0x34)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define aiStack_24 GHIDRA_FARR(int, [2], 0x24)
#define uStack_1c GHIDRA_FVAR(ushort, 0x1c)
#define uStack_1a GHIDRA_FVAR(undefined2, 0x1a)
#define local_18 GHIDRA_FVAR(ushort, 0x18)
#define local_16 GHIDRA_FVAR(undefined2, 0x16)
#define local_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  puVar3 = FUN_005e6a60(param_1,(undefined4 *)&local_40);
  local_18 = 0;
  local_16 = 0;
  FUN_0093dd80(&local_28,0x13,9,puVar3,0x10,1);
  FUN_00828c30(*(void **)((int)param_1 + 0x110),0x331cc0e,&local_28,1,(int *)0x0);
  if ((local_18 & 4) != 0) {
    FUN_0093db80(&local_28,'\0');
  }
  if ((2 < (int)(local_38 - (int)(float)local_40 & 0xfffffffeU)) && ((float)local_40 != 0.0)) {
    FUN_00f47380((int)(float)local_40);
  }
  FUN_006b5060(local_14);
  if (*(char *)((int)param_1 + 0x91) == '\0') {
    if ((_DAT_015f03fc & 1) == 0) {
      _DAT_015f03fc = _DAT_015f03fc | 1;
      DAT_015f03ec = &_Src_01667bac;
      _DAT_015f03f0 = &_Src_01667bac;
      DAT_015f03f4 = &DAT_01667bae;
      _atexit((_func_4879 *)&LAB_013bd680);
    }
    local_18 = 0;
    local_16 = 0;
    FUN_0093dd80(&local_28,0x13,9,&DAT_015f03ec,0x10,1);
    FUN_00828c30(*(void **)((int)param_1 + 0x110),0x4d97708,&local_28,1,(int *)0x0);
    if ((local_18 & 4) != 0) {
      FUN_0093db80(&local_28,'\0');
    }
    goto LAB_005e6dec;
  }
  if ((*(char *)((int)param_1 + 0x93) == '\0') || (*(int *)((int)param_1 + 0x20) == 0)) {
    if ((*(char *)((int)param_1 + 0x92) == '\0') || (*(int *)((int)param_1 + 0x20) == 0)) {
      local_40 = (longlong)ROUND(*(float *)((int)param_1 + 0x88));
      goto LAB_005e6c72;
    }
    local_40 = (longlong)ROUND(*(float *)(*(int *)((int)param_1 + 0x20) + 0x18));
    *(float *)(DAT_015ee298 + 0x58) = (float)local_40;
  }
  else {
    local_40 = (longlong)ROUND(*(float *)(*(int *)((int)param_1 + 0x20) + 0x20));
LAB_005e6c72: ;
    *(float *)(DAT_015ee298 + 0x58) = (float)local_40;
  }
  uStack_44 = (float)CONCAT22(in_FPUControlWord,(undefined2)uStack_44);
  cVar2 = (**(code **)(**(int **)((int)param_1 + 0x40) + 0x1c))((void *)(*(int *)((int)param_1 + 0x40)), 0x62d00e8);
  if (cVar2 == '\0') {
    iVar1 = *(int *)((int)param_1 + 0x20);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc0) != 0)) {
      piVar6 = *(int **)(iVar1 + 0xc0);
      goto LAB_005e6cb3;
    }
  }
  else {
    piVar6 = *(int **)((int)param_1 + 0x40);
LAB_005e6cb3: ;
    FUN_006a1360(piVar6,0x62d00e8,local_14,unaff_EDI,unaff_ESI);
  }
  psVar4 = (short *)SP_cString_c_str((int)local_14);
  local_40 = 0;
  local_38 = 0;
  FUN_00579a90(&local_40,psVar4);
  local_16 = 0;
  local_18 = 0;
  FUN_0093dd80(&local_28,0x13,9,&local_40,0x10,1);
  FUN_00828c30(*(void **)((int)param_1 + 0x110),0x4d97708,&local_28,1,(int *)0x0);
  if ((local_18 & 4) != 0) {
    FUN_0093db80(&local_28,'\0');
  }
  if ((2 < (int)(local_38 - (int)(float)local_40 & 0xfffffffeU)) && ((float)local_40 != 0.0)) {
    FUN_00f47380((int)(float)local_40);
  }
LAB_005e6dec: ;
  cVar2 = (**(code **)(**(int **)((int)param_1 + 0x40) + 0x1c))((void *)(*(int *)((int)param_1 + 0x40)), 0x4acedf9);
  if (cVar2 != '\0') {
    puVar3 = FUN_005e6ae0(param_1,&uStack_44);
    uStack_1c = 0;
    uStack_1a = 0;
    FUN_0093dd80(&uStack_2c,0x13,9,puVar3,0x10,1);
    FUN_00828c30(*(void **)((int)param_1 + 0x110),0x331cc0f,&uStack_2c,1,(int *)0x0);
    if ((uStack_1c & 4) != 0) {
      FUN_0093db80(&uStack_2c,'\0');
    }
    if ((2 < (int)((int)GHIDRA_PART(uint, local_40, 4) - (int)uStack_44 & 0xfffffffeU)) && (uStack_44 != 0.0)) {
      FUN_00f47380((int)uStack_44);
    }
  }
  FUN_006052c0(*(void **)((int)param_1 + 0x110),0x4d97710);
  (**(code **)(**(int **)((int)param_1 + 0x110) + 0x20))((void *)(*(int *)((int)param_1 + 0x110)));
  FUN_006053a0(*(int *)((int)param_1 + 0x110));
  pfVar5 = (float *)(**(code **)(**(int **)((int)param_1 + 0x38) + 0x38))((void *)(*(int *)((int)param_1 + 0x38)));
  piVar6 = (int *)(**(code **)(**(int **)((int)param_1 + 0x38) + 0x10))((void *)(*(int *)((int)param_1 + 0x38)));
  (**(code **)(*piVar6 + 0xc0))
            ((void *)(piVar6), auStack_34,(pfVar5[2] + *pfVar5) * 0.5,(pfVar5[3] + pfVar5[1]) * 0.5);
  piVar6 = (int *)WindowManager();
  piVar6 = (int *)(**(code **)(*piVar6 + 4))((void *)(piVar6));
  pfVar5 = (float *)(**(code **)(*piVar6 + 0x34))((void *)(piVar6));
  fVar7 = *pfVar5;
  fVar8 = pfVar5[1];
  fVar9 = pfVar5[2];
  uStack_44 = pfVar5[3];
  FUN_006052f0(*(void **)((int)param_1 + 0x110));
  FUN_008283a0(*(void **)((int)param_1 + 0x110),(float)local_40,GHIDRA_PART(uint, local_40, 4),
               (fVar9 - fVar7) * 0.025,(uStack_44 - fVar8) * 0.033333335);
  SP_cString_cString(aiStack_24);
  return;
}
#undef uStack_44
#undef local_40
#undef local_38
#undef auStack_34
#undef uStack_2c
#undef local_28
#undef aiStack_24
#undef uStack_1c
#undef uStack_1a
#undef local_18
#undef local_16
#undef local_14
#undef DAT_015ee298
#undef _DAT_015f03f0
#undef _DAT_015f03fc
#define DAT_015ee298 (*(int *)GIMG(0x15ee298))

// FUN_005e7030 @ 0x005e7030 (SporeApp(V2).c:241874) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015ee298
#define DAT_015ee298 (*(int * *)GIMG(0x15ee298))
void FUN_005e7030_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x28);
  float param_1 = (float)param_1_;
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined8, 0x24)
#define puStack_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  if (*(int *)((int)this + 0x34) == 0) {
    return;
  }
  if (param_1 == *(float *)((int)this + 0x9c)) {
    return;
  }
  if (*(char *)((int)this + 0x92) == '\0') {
    cVar2 = (**(code **)(**(int **)((int)this + 0x40) + 0x1c))((void *)(*(int *)((int)this + 0x40)), 0x64927c9);
    if (cVar2 == '\0') {
      local_24 = 0x1667bac01667bac;
      puStack_1c = &DAT_01667bae;
      FUN_0041e050((undefined4 *)&local_24,&_Format_013f01bc);
      (**(code **)(**(int **)((int)this + 0x34) + 0x80))((void *)(*(int *)((int)this + 0x34)), (undefined4)local_24);
      if ((2 < (int)(GHIDRA_PART(uint, local_24, 4) - iStack_28 & 0xfffffffeU)) && (iStack_28 != 0)) {
        FUN_00f47380(iStack_28);
      }
      goto LAB_005e7194;
    }
    FUN_006b5060(local_14);
    local_24 = (longlong)ROUND(param_1);
    *(undefined4 *)(DAT_015ee298 + 0x58) = (undefined4)local_24;
    FUN_006a1360(*(int **)((int)this + 0x40),0x64927c9,local_14,unaff_EDI,unaff_EBX);
  }
  else {
    FUN_006b5060(local_14);
    local_24 = (longlong)ROUND(param_1);
    *(undefined4 *)(DAT_015ee298 + 0x58) = (undefined4)local_24;
    FUN_006b54b0(local_14,0x7153bbb1,0x642c770);
  }
  iVar1 = **(int **)((int)this + 0x34);
  uVar3 = SP_cString_c_str((int)local_14);
  (**(code **)(iVar1 + 0x80))(uVar3);
  SP_cString_cString(&iStack_18);
LAB_005e7194: ;
  *(undefined4 *)((int)this + 0x9c) = unaff_retaddr;
  (**(code **)(**(int **)((int)this + 0x34) + 0x7c))((void *)(*(int *)((int)this + 0x34)), 1,*(char *)((int)this + 0x90) != '\0');
  return;
}
#undef iStack_28
#undef local_24
#undef puStack_1c
#undef iStack_18
#undef local_14
#undef DAT_015ee298
#define DAT_015ee298 (*(int *)GIMG(0x15ee298))

// FUN_005e71d0 @ 0x005e71d0 (SporeApp(V2).c:241930) [ci_lift, vcall_this, vcall_unknown_this]
char FUN_005e71d0_ghidra(void *this, int param_1)
{
  int iVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  float10 fVar8;
  char local_12;
  float local_10;
  int local_c;
  
  fVar2 = (float)param_1;
  local_12 = '\0';
  local_10 = 0.0;
  if (param_1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  iVar7 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2;
  local_c = 0;
  if (0 < iVar7) {
    do {
      iVar1 = local_c * 4;
      piVar4 = *(int **)(iVar1 + *(int *)((int)this + 0xc));
      if (piVar4 != (int *)0x0) {
        cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), param_1);
        piVar4 = (int *)RWCameraFIXME(*(int *)(iVar1 + *(int *)((int)this + 0xc)));
        if (((piVar4 == (int *)0x0) || (iVar5 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x4ac90b5), iVar5 == 0)
            ) || (iVar5 = *(int *)(iVar5 + 0xc4), iVar5 == 0)) {
          fVar8 = FUN_005e2860(*(int *)(iVar1 + *(int *)((int)this + 0xc)),'\x01');
        }
        else {
          fVar8 = FUN_005e2860(*(int *)(iVar1 + *(int *)((int)this + 0xc)),'\x01');
          fVar8 = fVar8 * (float10)*(float *)(iVar5 + 0x110);
        }
        local_10 = (float)(fVar8 + (float10)local_10);
        if ((local_12 != '\0') || (local_12 = '\0', cVar3 != '\0')) {
          local_12 = '\x01';
        }
        iVar5 = FUN_005e1fc0(*(int *)(iVar1 + *(int *)((int)this + 0xc)));
        if (iVar5 == 1) {
          iVar5 = **(int **)((int)this + 0x30);
          uVar6 = FUN_007f54d0(*(int *)(iVar1 + *(int *)((int)this + 0xc)));
          (**(code **)(iVar5 + 0xdc))(uVar6);
          (**(code **)(**(int **)(iVar1 + *(int *)((int)this + 0xc)) + 0x28))((void *)(*(int *)(iVar1 + *(int *)((int)this + 0xc))));
          piVar4 = *(int **)(*(int *)((int)this + 0xc) + iVar1);
          if (piVar4 != (int *)0x0) {
            *(undefined4 *)(*(int *)((int)this + 0xc) + iVar1) = 0;
            (**(code **)(*piVar4 + 4))((void *)(piVar4));
          }
          local_12 = '\x01';
        }
      }
      local_c = local_c + 1;
    } while (local_c < iVar7);
  }
  if (*(char *)((int)this + 0xd9) != '\0') {
    if (*(char *)((int)this + 0x71) != '\0') {
      uVar6 = SP_cSPEditorVerbIcon_cVerbIconInterpolationValue_IsDone((float *)((int)this + 0xf0));
      if ((char)uVar6 == '\0') {
        FUN_005e1d00((float *)((int)this + 0xf0),fVar2 * 0.001);
      }
    }
    local_10 = *(float *)((int)this + 0xf4);
  }
  FUN_005e7030(this,local_10);
  if (local_12 != '\0') {
    (**(code **)(*(int *)this + 0x3c))((void *)(this));
  }
  return local_12;
}

// FUN_005e7390 @ 0x005e7390 (SporeApp(V2).c:242007)
int * FUN_005e7390(void *this, uint param_1, undefined1 *param_2)
{
  uint _Size;
  void *_Dst;
  
  _Size = param_1;
  if (param_1 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)DoAllocateBuckets_e68c90(param_1,"Editor",0);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = (int)_Dst + param_1;
  param_1 = CONCAT31(GHIDRA_PART(uint3, param_1, 1),*param_2);
  if (_Size != 0) {
    memset(_Dst,param_1,_Size);
  }
  *(uint *)((int)this + 4) = *(int *)this + _Size;
  return this;
}

// FUN_005e7400 @ 0x005e7400 (SporeApp(V2).c:242033) [vcall_this]
void FUN_005e7400(void *this, int *param_1, void *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  void *pvVar7;
  size_t sVar8;
  
  pvVar5 = param_2;
  if ((void *)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    iVar3 = *(int *)((int)this + 4) - *(int *)this >> 2;
    uVar6 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar6 = 1;
    }
    uVar4 = iVar3 + (int)param_2;
    if (uVar4 < uVar6) {
      uVar4 = uVar6;
    }
    if (uVar4 == 0) {
      param_2 = (void *)0x0;
    }
    else {
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar4 * 4,"Editor",0);
    }
    piVar2 = param_1;
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar7 = memcpy(param_2,*(void **)this,sVar8);
    piVar1 = (int *)((int)pvVar7 + ((int)sVar8 >> 2) * 4);
    CopyAddRef(piVar1,(int)pvVar5,param_3);
    sVar8 = *(int *)((int)this + 4) - (int)piVar2;
    pvVar5 = memcpy(piVar1 + (int)pvVar5,piVar2,sVar8);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)param_2 + uVar4 * 4);
  }
  else if (param_2 != (void *)0x0) {
    param_3 = (int *)*param_3;
    if (param_3 != (int *)0x0) {
      (**(code **)*param_3)((void *)(param_3));
    }
    piVar1 = *(int **)((int)this + 4);
    pvVar7 = (void *)(*(int *)((int)this + 4) - (int)param_1 >> 2);
    if (pvVar5 < pvVar7) {
      FUN_00829110((int *)&param_2,piVar1 + -(int)pvVar5,piVar1,(int)piVar1);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar5 * 4;
      EA_XHTML_Style_Stylesheet_0b9540((int)param_1,(int)(piVar1 + -(int)pvVar5),piVar1);
      FUN_00ea0350(piVar2,piVar2 + (int)pvVar5,(int *)&param_3);
    }
    else {
      CopyAddRef(piVar1,(int)pvVar5 - (int)pvVar7,(int *)&param_3);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar5 - (int)pvVar7) * 4;
      FUN_00829110((int *)&param_1,param_1,piVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar7 * 4;
      FUN_00ea0350(piVar2,piVar1,(int *)&param_3);
    }
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 4))((void *)(param_3));
      return;
    }
  }
  return;
}

// FUN_005e76b0 @ 0x005e76b0 (SporeApp(V2).c:242109) [vcall_this]
void FUN_005e76b0(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  if (*(int **)(param_1 + 0x110) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x110) + 0x24))((void *)(*(int *)(param_1 + 0x110)));
    piVar1 = *(int **)(param_1 + 0x110);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x110) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(void **)(param_1 + 0x28) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x28),'\x01');
    piVar1 = *(int **)(param_1 + 0x28);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = (int *)(param_1 + 0xc);
  iVar4 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  if (0 < iVar4) {
    do {
      piVar2 = *(int **)(*piVar1 + iVar3 * 4);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 0x14))((void *)(*(int *)(param_1 + 0x20)));
    piVar2 = *(int **)(param_1 + 0x20);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int *)(param_1 + 0x114) != 0) {
    FUN_00f47380(*(int *)(param_1 + 0x114));
    *(undefined4 *)(param_1 + 0x114) = 0;
  }
  FUN_00e25bd0(piVar1,(int *)*piVar1,*(int **)(param_1 + 0x10));
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x34);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x34) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x38);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x38) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x30);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x40);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x40) = 0;
                    // WARNING: Could not recover jumptable at 0x005e77ce. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_005e77e0 @ 0x005e77e0 (SporeApp(V2).c:242191)
void FUN_005e77e0(void *this, uint param_1)
{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  
  iVar1 = *(int *)this;
  piVar2 = *(int **)((int)this + 4);
  if ((uint)((int)piVar2 - iVar1 >> 2) < param_1) {
    pvVar3 = (void *)(param_1 - ((int)piVar2 - iVar1 >> 2));
    param_1 = 0;
    FUN_005e7400(this,piVar2,pvVar3,(int *)&param_1);
    return;
  }
  FUN_00e25bd0(this,(int *)(iVar1 + param_1 * 4),piVar2);
  return;
}

// FUN_005e8130 @ 0x005e8130 (SporeApp(V2).c:242212) [ci_lift, frame, regvars, stackref, vcall_this]
int * FUN_005e8130_ghidra(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffc0;
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  float unaff_EBX;
  float unaff_EBP;
  int *piVar5;
  float unaff_ESI;
  float unaff_EDI;
  int *piVar6;
  float10 fVar7;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FARR(int *, [5], 0x14)
  
  piVar1 = (int *)((int)this + 0xc);
  piVar6 = (int *)(*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2);
  local_24 = piVar6;
  if ((int)piVar6 <= param_1) {
    FUN_0066aec0(local_14,*(int *)((int)this + 0x10) - *piVar1 >> 2);
    piVar5 = local_14[0];
    FUN_00829110((int *)&local_2c,(int *)*piVar1,*(int **)((int)this + 0x10),(int)local_14[0]);
    FUN_005e77e0(piVar1,param_1 + 1);
    local_30 = 0;
    if (0 < (int)piVar6) {
      do {
        iVar2 = *piVar1;
        local_28 = *(int **)(iVar2 + local_30 * 4);
        piVar6 = (int *)piVar5[local_30];
        if (piVar6 != local_28) {
          if (piVar6 != (int *)0x0) {
            (**(code **)*piVar6)((void *)(piVar6));
          }
          *(int **)(iVar2 + local_30 * 4) = piVar6;
          if (local_28 != (int *)0x0) {
            (**(code **)(*local_28 + 4))((void *)(local_28));
          }
        }
        local_30 = local_30 + 1;
        piVar5 = local_14[0];
      } while (local_30 < (int)local_24);
    }
    piVar6 = piVar5;
    if (piVar5 < local_2c) {
      do {
        if ((int *)*piVar6 != (int *)0x0) {
          (**(code **)(*(int *)*piVar6 + 4))((void *)(*piVar6));
        }
        piVar6 = piVar6 + 1;
      } while (piVar6 < local_2c);
    }
    if ((piVar5 != (int *)0x0) && (piVar5[-1] != 0)) {
      FUN_00f47380((int)piVar5);
    }
  }
  piVar6 = (int *)(param_1 * 4);
  local_28 = piVar6;
  if (*(int **)(*piVar1 + (int)piVar6) != (int *)0x0) {
    (**(code **)(**(int **)(*piVar1 + (int)piVar6) + 0x30))((void *)(*(int *)(*piVar1 + (int)piVar6)), param_2);
    FUN_005e3920(*(int *)(*piVar1 + (int)piVar6));
    return *(int **)(*piVar1 + (int)piVar6);
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x184,"Editor",0);
  piVar5 = (int *)0x0;
  if ((puVar4 != (undefined4 *)0x0) &&
     (local_24 = (int *)FUN_005e2000(puVar4), local_24 != (int *)0x0)) {
    (**(code **)*local_24)((void *)(local_24));
    piVar5 = local_24;
  }
  if (*(char *)((int)this + 0x70) == '\0') {
    if ((*(char *)((int)this + 0x98) == '\0') || (param_1 = 1, *(char *)((int)this + 0x10c) == '\0')
       ) {
      param_1 = 0;
    }
    (**(code **)(*piVar5 + 0x20))((void *)(piVar5), param_2,param_1,*(undefined1 *)((int)this + 0x71));
  }
  else {
    iStack_20 = param_2[0x27];
    iStack_1c = param_2[0x28];
    iStack_18 = param_2[0x29];
    if (*(int *)((int)this + 0x44) != 0) {
      iStack_20 = *(int *)((int)this + 0x44);
      iStack_1c = *(int *)((int)this + 0x48);
      iStack_18 = *(int *)((int)this + 0x4c);
    }
    (**(code **)(*param_2 + 0x18))((void *)(param_2), param_1);
    piVar6 = (int *)(uint)*(byte *)((int)this + 0x71);
    (**(code **)(*piVar5 + 0x1c))
              ((void *)(piVar5), *(undefined4 *)((int)this + 0x30),local_24,iStack_20,iStack_1c,param_2,
               *(undefined4 *)((int)this + 0x7c),piVar6,*(undefined4 *)((int)this + 0x78),
               *(undefined1 *)((int)this + 0xe8),*(undefined1 *)((int)this + 0xe7));
    local_28 = (int *)piVar5[0x5f];
    piVar3 = *(int **)((int)this + 0x11c);
    if (piVar3 != local_28) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      piVar5[0x5f] = (int)piVar3;
      if (local_28 != (int *)0x0) {
        (**(code **)(*local_28 + 4))((void *)(local_28));
      }
    }
    FUN_005e2cc0(piVar5,(uint)*(byte *)((int)this + 0xda));
    FUN_005e1f90(piVar5,*(undefined1 *)((int)this + 0xdc));
    if (*(float *)((int)this + 0xcc) == -1.0) {
      fVar7 = FUN_005e1f80((int)piVar5);
      *(float *)((int)this + 0xcc) = (float)fVar7;
      FUN_005e6030((int)this);
    }
    FUN_005e2890(piVar5,(undefined4 *)&stack0xffffffc0);
    FUN_005e2960(piVar5,0.0,0.0,unaff_EBP - unaff_EDI,unaff_EBX - unaff_ESI);
    FUN_005e3d40((int)piVar5);
  }
  iVar2 = *piVar1;
  piVar1 = *(int **)(iVar2 + (int)piVar6);
  if (piVar5 != piVar1) {
    (**(code **)*piVar5)((void *)(piVar5));
    *(int **)(iVar2 + (int)piVar6) = piVar5;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  (**(code **)(*piVar5 + 4))((void *)(piVar5));
  return piVar5;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef local_14

// FUN_005e8470 @ 0x005e8470 (SporeApp(V2).c:242348) [ci_lift, code_label, frame, vcall_this, vcall_this_var]
void FUN_005e8470_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_005e88a1();
  code *pcVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  void *pvVar12;
  size_t _Size;
  float10 fVar13;
#define local_39 GHIDRA_FVAR(char, 0x39)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(size_t, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [16], 0x24)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
  
  local_39 = '\0';
  FUN_005e7390(&local_14,*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2,&local_39);
  pvVar12 = local_14;
  _Size = local_10 - (int)local_14;
  local_30 = _Size;
  if (0 < (int)_Size) {
    memset(local_14,0,_Size);
  }
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined1 *)((int)this + 0xd8) = 0;
  iVar11 = param_1[1] - *param_1 >> 2;
  local_39 = '\0';
  local_28 = 0;
  local_34 = iVar11;
  if (0 < iVar11) {
    do {
      piVar9 = *(int **)(*param_1 + local_28 * 4);
      if (piVar9 != (int *)0x0) {
        local_2c = piVar9[9];
        if ((local_2c != 0) && (iVar5 = 0, 0 < *(int *)((int)this + 200))) {
          piVar6 = *(int **)((int)this + 0x114);
          do {
            if (*piVar6 == local_2c) {
              iStack_38 = iVar5;
              if ((iVar5 != -1) && (piVar9[0x20] != -1)) {
                iStack_38 = piVar9[0x20];
              }
              iVar5 = iStack_38;
              if ((-1 < iStack_38) &&
                 ((0.0 < (float)piVar9[6] ||
                  (((float)piVar9[6] == 0.0 && (*(char *)((int)piVar9 + 0x11) != '\0')))))) {
                piVar6 = FUN_005e8130(this,iStack_38,piVar9);
                cVar3 = (**(code **)(*piVar6 + 0x3c))((void *)(piVar6));
                if ((*(char *)((int)this + 0xd8) == '\0') && (cVar3 == '\0')) {
                  uVar4 = 0;
                }
                else {
                  uVar4 = 1;
                }
                *(undefined1 *)((int)this + 0xd8) = uVar4;
                if (*(char *)((int)this + 0xd9) == '\0') {
                  piVar7 = (int *)RWCameraFIXME((int)piVar6);
                  if (((piVar7 == (int *)0x0) ||
                      (iVar11 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0x4ac90b5), iVar11 == 0)) ||
                     (iVar11 = *(int *)(iVar11 + 0xc4), iVar5 = iStack_38, iVar11 == 0)) {
                    fVar13 = FUN_005e2860((int)piVar6,'\0');
                  }
                  else {
                    fVar13 = FUN_005e2860((int)piVar6,'\0');
                    fVar13 = fVar13 * (float10)*(float *)(iVar11 + 0x110);
                    iVar5 = iStack_38;
                  }
                  *(float *)((int)this + 0x88) =
                       (float)(fVar13 + (float10)*(float *)((int)this + 0x88));
                }
                iVar11 = local_34;
                if (iVar5 < (int)local_30) {
                  *(undefined1 *)((int)local_14 + iVar5) = 1;
                }
              }
              break;
            }
            iVar5 = iVar5 + 1;
            piVar6 = piVar6 + 1;
          } while (iVar5 < *(int *)((int)this + 200));
        }
        _Size = local_30;
        if ((*(char *)((int)this + 0xd9) != '\0') && (local_2c == *(int *)((int)this + 0xec))) {
          piVar6 = *(int **)((int)this + 0x20);
          local_39 = '\x01';
          if (piVar9 != piVar6) {
            (**(code **)*piVar9)((void *)(piVar9));
            *(int **)((int)this + 0x20) = piVar9;
            if (piVar6 != (int *)0x0) {
              (**(code **)(*piVar6 + 4))((void *)(piVar6));
            }
          }
          piVar9 = *(int **)((int)this + 0x20);
          if (*(char *)((int)this + 0x92) == '\0') {
            if (((piVar9 == (int *)0x0) ||
                (iVar11 = (**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0x4ac90b5), iVar11 == 0)) ||
               (*(int *)(iVar11 + 0xc4) == 0)) {
              iVar11 = *(int *)(*(int *)((int)this + 0x20) + 0x18);
              goto LAB_005e86ae;
            }
            *(float *)((int)this + 0x88) =
                 *(float *)(*(int *)(iVar11 + 0xc4) + 0x110) *
                 *(float *)(*(int *)((int)this + 0x20) + 0x18);
          }
          else {
            iVar11 = piVar9[8];
LAB_005e86ae: ;
            *(int *)((int)this + 0x88) = iVar11;
          }
          (**(code **)(*(int *)this + 0x34))((void *)(this), *(undefined4 *)((int)this + 0x88));
          iVar11 = local_34;
          _Size = local_30;
        }
      }
      local_28 = local_28 + 1;
      pvVar12 = local_14;
    } while (local_28 < iVar11);
  }
  iVar11 = 0;
  if (0 < (int)_Size) {
    do {
      if ((*(char *)((int)pvVar12 + iVar11) == '\0') &&
         (*(int *)(*(int *)((int)this + 0xc) + iVar11 * 4) != 0)) {
        FUN_005e60d0(this,iVar11);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < (int)_Size);
  }
  if ((*(char *)((int)this + 0xd9) != '\0') && (local_39 == '\0')) {
    pcVar1 = *(code **)(*(int *)this + 0x34);
    *(undefined4 *)((int)this + 0x88) = 0;
    (*pcVar1)((void *)(this), 0);
  }
  iVar11 = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  if ((((*(char *)((int)this + 0x70) == '\0') && (*(char *)((int)this + 0x98) != '\0')) &&
      (*(int *)((int)this + 0x38) != 0)) &&
     (iVar5 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2, 0 < iVar5)) {
    do {
      iVar2 = *(int *)(*(int *)((int)this + 0xc) + iVar11 * 4);
      if ((iVar2 != 0) && (iVar8 = RWCameraFIXME(iVar2), iVar8 != 0)) {
        if (*(char *)((int)this + 0xe4) == '\0') {
          iVar8 = RWCameraFIXME(iVar2);
          iVar8 = *(int *)(iVar8 + 0x94);
        }
        else {
          iVar8 = RWCameraFIXME(iVar2);
          iVar8 = *(int *)(iVar8 + 0x98);
        }
        if (iVar8 != 0) {
          *(int *)((int)this + 0x24) = iVar2;
          iVar5 = FUN_00458de0(iVar8);
          FUN_008068d0(*(int **)((int)this + 0x38),iVar5,0xffffffff);
          piVar9 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x28),0x5b6b561,'\x01');
          if (piVar9 != (int *)0x0) {
            iVar11 = RWCameraFIXME(*(int *)(*(int *)((int)this + 0xc) + iVar11 * 4));
            param_1 = (int *)(uint)(*(int *)(iVar11 + 0x24) == *(int *)((int)this + 0xe0));
            (**(code **)(*piVar9 + 0x7c))((void *)(piVar9), 1,param_1);
          }
          break;
        }
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar5);
  }
  if (*(int *)((int)this + 0x3c) != 0) {
    if (*(int *)((int)this + 0x24) == 0) {
      if (((*(char *)((int)this + 0xd9) == '\0') || (local_39 == '\0')) ||
         (piVar9 = *(int **)((int)this + 0x20), piVar9 == (int *)0x0)) goto LAB_005e88a1;
    }
    else {
      piVar9 = (int *)RWCameraFIXME(*(int *)((int)this + 0x24));
    }
    if (piVar9 != (int *)0x0) {
      piVar6 = *(int **)((int)this + 0x3c);
      puVar10 = (undefined4 *)(**(code **)(*piVar9 + 0x20))((void *)(piVar9), auStack_24,0);
      (**(code **)(*piVar6 + 0x80))((void *)(piVar6), *puVar10);
      if ((2 < (int)(local_28 - local_30 & 0xfffffffe)) && (local_30 != 0)) {
        FUN_00f47380(local_30);
      }
      if (*(int **)((int)this + 0x3c) == (int *)0x0) {
        piVar9 = (int *)0x0;
      }
      else {
        piVar9 = (int *)(**(code **)(**(int **)((int)this + 0x3c) + 0xc))((void *)(*(int *)((int)this + 0x3c)), 0xf15f4bd);
      }
      (**(code **)(*piVar9 + 0x1c))((void *)(piVar9), 0);
    }
  }
LAB_005e88a1: ;
  if (*(char *)((int)this + 0x71) == '\0') {
    FUN_005e7030(this,*(float *)((int)this + 0x88));
  }
  (**(code **)(*(int *)this + 0x3c))((void *)(this));
  if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
    FUN_00f47380((int)local_14);
  }
  return;
}
#undef local_39
#undef iStack_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef auStack_24
#undef local_14
#undef local_10

// FUN_005e8920 @ 0x005e8920 (SporeApp(V2).c:242562)
undefined4 * FUN_005e8920(undefined4 *param_1)
{
  FUN_00605e60(param_1);
  *param_1 = &PTR_FUN_013f96dc;
  param_1[1] = &PTR_LAB_013f96cc;
  return param_1;
}

// FUN_005e89c0 @ 0x005e89c0 (SporeApp(V2).c:242573)
undefined4 * FUN_005e89c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013f96dc;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f96cc;
  FUN_00605cb0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005e89f0 @ 0x005e89f0 (SporeApp(V2).c:242587) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_005e89f0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_005e8aee();
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  int *piVar9;
  int iVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar9 = *(int **)(param_1 + 0x30);
  if (piVar9 != (int *)(param_1 + 0x2c)) {
    do {
      iVar6 = piVar9[6] - piVar9[5] >> 2;
      if (iVar6 == 0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)DoAllocateBuckets_e68c90(iVar6 * 4,"Editor",0);
      }
      FUN_00829110((int *)&local_2c,(int *)piVar9[5],(int *)piVar9[6],(int)piVar7);
      piVar2 = local_2c;
      piVar3 = piVar7;
      if (piVar7 != local_2c) {
        pfVar8 = (float *)(**(code **)(*(int *)piVar9[4] + 0x38))();
        fStack_10 = *pfVar8;
        fStack_c = pfVar8[1];
        fStack_8 = pfVar8[2];
        fStack_4 = pfVar8[3];
        iVar6 = (int)piVar2 - (int)piVar7 >> 2;
        iVar10 = 0;
        fStack_48 = 0.0;
        fStack_4c = 0.0;
        fStack_34 = 0.0;
        fStack_30 = 0.0;
        if (0 < iVar6) {
          do {
            cVar5 = (**(code **)(*(int *)piVar7[iVar10] + 0x38))();
            if (cVar5 != '\0') {
              iVar10 = piVar7[iVar10];
              if (iVar10 != 0) goto LAB_005e8aee;
              break;
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 < iVar6);
        }
        iVar10 = *piVar7;
LAB_005e8aee: ;
        FUN_00c373e0(iVar10);
        FUN_005e5ef0(iVar10);
        iVar10 = 0;
        if (0 < iVar6) {
          do {
            fVar11 = FUN_00c373e0(piVar7[iVar10]);
            fStack_34 = (float)(fVar11 + (float10)fStack_34);
            fVar11 = FUN_005e5ef0(piVar7[iVar10]);
            iVar10 = iVar10 + 1;
            fStack_30 = (float)(fVar11 + (float10)fStack_30);
          } while (iVar10 < iVar6);
        }
        iVar10 = *(int *)(param_1 + 0x44);
        if ((iVar10 == 0x3eb432) || (iVar10 == -0x17e90fb7)) {
          fVar15 = (fStack_4 - fStack_c) / (float)iVar6;
        }
        else {
          fVar15 = fStack_4 - fStack_c;
        }
        if ((iVar10 == 0x406ccc4a) || (iVar10 == -0x179b45a0)) {
          fVar14 = (fStack_8 - fStack_10) / (float)iVar6;
        }
        else {
          fVar14 = fStack_8 - fStack_10;
        }
        if (*(int *)(param_1 + 0x4c) == 0x72d447d1) {
          if ((iVar10 == 0x3eb432) || (iVar10 == -0x17e90fb7)) {
            fStack_48 = ((fStack_4 - fStack_c) - fStack_30) * 0.5;
          }
          else {
            fStack_4c = ((fStack_8 - fStack_10) - fStack_34) * 0.5;
          }
        }
        iVar10 = 0;
        piVar2 = local_2c;
        if (0 < iVar6) {
          do {
            iVar1 = *(int *)(param_1 + 0x4c);
            piVar2 = (int *)piVar7[iVar10];
            fVar13 = fStack_48;
            if (iVar1 == -0x4a5363de) {
              fStack_18 = fVar14 + fStack_4c;
              fStack_20 = fStack_4c;
              fStack_14 = fVar15 + fStack_48;
              fStack_1c = fStack_48;
              fVar13 = fStack_14;
              if ((*(int *)(param_1 + 0x44) != 0x3eb432) &&
                 (*(int *)(param_1 + 0x44) != -0x17e90fb7)) {
                fStack_4c = fStack_18;
                fVar13 = fStack_48;
              }
            }
            else if ((iVar1 == -0x15ef198) || (iVar1 == 0x72d447d1)) {
              if ((*(int *)(param_1 + 0x44) == 0x3eb432) ||
                 (*(int *)(param_1 + 0x44) == -0x17e90fb7)) {
                fVar11 = FUN_005e5ef0((int)piVar2);
                fStack_28 = (float)fVar11;
                cVar5 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
                fVar13 = fVar14;
                if (cVar5 == '\0') {
                  fVar11 = FUN_00c373e0((int)piVar2);
                  local_24 = (float)fVar11;
                  fVar13 = local_24;
                }
                if (*(int *)(param_1 + 0x44) == -0x17e90fb7) {
                  fStack_20 = fVar14 - fVar13;
                  fStack_18 = fVar14;
                }
                else {
                  fStack_18 = fVar13 + fStack_4c;
                  fStack_20 = fStack_4c;
                }
                fStack_14 = fStack_28 + fStack_48;
                fStack_1c = fStack_48;
                fVar13 = fStack_14;
              }
              else {
                fVar11 = FUN_00c373e0((int)piVar2);
                local_24 = (float)fVar11;
                cVar5 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
                fVar12 = fVar15;
                if (cVar5 == '\0') {
                  fVar11 = FUN_005e5ef0((int)piVar2);
                  fStack_28 = (float)fVar11;
                  fVar12 = fStack_28;
                }
                fStack_14 = fVar15;
                if (*(int *)(param_1 + 0x44) != -0x179b45a0) {
                  fStack_1c = fStack_48;
                  fStack_14 = fVar12 + fStack_48;
                }
                fStack_18 = local_24 + fStack_4c;
                fStack_20 = fStack_4c;
                fStack_4c = fStack_18;
              }
            }
            fStack_48 = fVar13;
            FUN_005e63b0(piVar2,(int *)&fStack_20);
            iVar10 = iVar10 + 1;
            piVar2 = local_2c;
          } while (iVar10 < iVar6);
        }
      }
      for (; piVar4 = local_2c, piVar3 < local_2c; piVar3 = piVar3 + 1) {
        local_2c = piVar2;
        if ((int *)*piVar3 != (int *)0x0) {
          (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
        }
        piVar2 = local_2c;
        local_2c = piVar4;
      }
      local_2c = piVar2;
      if ((piVar7 != (int *)0x0) && (piVar7[-1] != 0)) {
        FUN_00f47380((int)piVar7);
      }
      piVar9 = eastl_RBTreeIncrement(piVar9);
    } while (piVar9 != (int *)(param_1 + 0x2c));
  }
  return;
}
#undef fStack_4c
#undef fStack_48
#undef fStack_34
#undef fStack_30
#undef local_2c
#undef fStack_28
#undef local_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_005e8e20 @ 0x005e8e20 (SporeApp(V2).c:242782) [ci_lift, frame, regvars]
uint FUN_005e8e20_ghidra(int *param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  undefined4 unaff_ESI;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = (int *)0x0;
  uVar1 = FUN_006a0ae0(param_1,param_2,(int)&local_4,&local_8,unaff_ESI);
  if (((char)uVar1 != '\0') && (uVar1 = 0, 0 < local_4)) {
    do {
      if (*local_8 == param_3) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      uVar1 = uVar1 + 1;
      local_8 = local_8 + 3;
    } while ((int)uVar1 < local_4);
  }
  return uVar1 & 0xffffff00;
}
#undef local_8
#undef local_4

// FUN_005e8e80 @ 0x005e8e80 (SporeApp(V2).c:242806)
void FUN_005e8e80(undefined4 *param_1)
{
  ushort uVar1;
  ushort *puVar3;
  int iVar2;
  
  puVar3 = (ushort *)*param_1;
  if (puVar3 < (ushort *)param_1[1]) {
    do {
      uVar1 = *puVar3;
      if (uVar1 < 0x100) {
        iVar2 = tolower(uVar1 & 0xff);
        uVar1 = (ushort)iVar2;
      }
      *puVar3 = uVar1;
      puVar3 = puVar3 + 1;
    } while (puVar3 < (ushort *)param_1[1]);
  }
  return;
}

// FUN_005e8ec0 @ 0x005e8ec0 (SporeApp(V2).c:242830)
uint FUN_005e8ec0(int *param_1, double param_2_, int param_3)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  float fVar6;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
  
  fVar2 = param_2;
  if (1 < (uint)param_2) {
    fVar6 = 0.0;
    fVar9 = 0.0;
    param_2 = 0.0;
    if (3 < (int)fVar2) {
      iVar3 = ((int)fVar2 - 4U >> 2) + 1;
      pfVar5 = (float *)(param_3 + 8);
      fVar6 = (float)(iVar3 * 4);
      do {
        if (0.0 < pfVar5[-2]) {
          fVar9 = pfVar5[-2] + fVar9;
        }
        if (0.0 < pfVar5[-1]) {
          fVar9 = pfVar5[-1] + fVar9;
        }
        if (0.0 < *pfVar5) {
          fVar9 = *pfVar5 + fVar9;
        }
        if (0.0 < pfVar5[1]) {
          fVar9 = pfVar5[1] + fVar9;
        }
        pfVar5 = pfVar5 + 4;
        iVar3 = iVar3 + -1;
        param_2 = fVar9;
      } while (iVar3 != 0);
    }
    for (; (uint)fVar6 < (uint)fVar2; fVar6 = (float)((int)fVar6 + 1)) {
      fVar9 = *(float *)(param_3 + (int)fVar6 * 4);
      if (0.0 < fVar9) {
        param_2 = fVar9 + param_2;
      }
    }
    if (param_2 <= 0.0) {
      uVar4 = FUN_00a68fb0(param_1,(uint)fVar2);
      return uVar4;
    }
    fVar7 = FUN_009360d0(param_1);
    fVar8 = (float10)param_2;
    fVar7 = fVar7 * fVar8;
    if ((fVar7 < fVar8) && (fVar8 = fVar7, fVar7 < (float10)0)) {
      fVar8 = (float10)0;
    }
    fVar9 = 0.0;
    fVar6 = (float)fVar8;
    if (fVar2 != 0.0) {
      do {
        fVar1 = *(float *)(param_3 + (int)fVar9 * 4);
        if (0.0 < fVar1) {
          if (fVar6 < fVar1) {
            return (uint)fVar9;
          }
          fVar6 = fVar6 - fVar1;
        }
        fVar9 = (float)((int)fVar9 + 1);
      } while ((uint)fVar9 < (uint)fVar2);
    }
  }
  return (int)fVar2 - 1;
}

// wchar_t_cf3a60 @ 0x005e8ff0 (SporeApp(V2).c:242906)
short * wchar_t_cf3a60(short *param_1, short *param_2, short *param_3, short *param_4)
{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  
  if (param_3 != param_4) {
    psVar1 = param_3 + 1;
    psVar2 = param_1;
    if (psVar1 == param_4) {
      if (param_1 != param_2) {
        while (*param_1 != *param_3) {
          param_1 = param_1 + 1;
          if (param_1 == param_2) {
            return param_1;
          }
        }
      }
    }
    else {
      while (param_1 = psVar2, param_1 != param_2) {
        while (*param_1 != *param_3) {
          param_1 = param_1 + 1;
          if (param_1 == param_2) {
            return param_2;
          }
        }
        if ((param_1 == param_2) || (psVar2 = param_1 + 1, psVar2 == param_2)) {
          return param_2;
        }
        psVar3 = psVar2;
        psVar4 = psVar1;
        if (*psVar2 == *psVar1) {
          do {
            psVar4 = psVar4 + 1;
            if (psVar4 == param_4) {
              return param_1;
            }
            psVar3 = psVar3 + 1;
            if (psVar3 == param_2) {
              return param_2;
            }
          } while (*psVar3 == *psVar4);
        }
      }
    }
  }
  return param_1;
}

// FUN_005e90a0 @ 0x005e90a0 (SporeApp(V2).c:242960) [ci_lift, unknown_ret]
undefined4 FUN_005e90a0_ghidra(void *this, int *param_1, ushort *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)((int)this + 4);
  puVar4 = puVar1;
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)((int)this + 0xc);
    do {
      if (*(ushort *)(puVar2 + 4) < *param_2) {
        puVar3 = (undefined4 *)*puVar2;
      }
      else {
        puVar3 = (undefined4 *)puVar2[1];
        puVar4 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)0x0);
  }
  if ((puVar4 != puVar1) && (*(ushort *)(puVar4 + 4) <= *param_2)) {
    *param_1 = (int)puVar4;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = (int)puVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005e90f0 @ 0x005e90f0 (SporeApp(V2).c:242993)
undefined4 FUN_005e90f0(ushort *param_1, ushort *param_2)
{
  if ((*param_2 <= *param_1) && ((*param_2 < *param_1 || (param_2[1] <= param_1[1])))) {
    return 0;
  }
  return 1;
}

// wchar_t_cf3980 @ 0x005e9120 (SporeApp(V2).c:243004)
undefined4 wchar_t_cf3980(ushort *param_1, ushort *param_2)
{
  ushort uVar1;
  ushort uVar2;
  
  uVar1 = *param_1;
  uVar2 = *param_2;
  if (((uVar2 <= uVar1) && ((uVar2 < uVar1 || (param_2[1] <= param_1[1])))) &&
     ((uVar2 < uVar1 || ((param_2[1] < param_1[1] || (param_2[2] <= param_1[2])))))) {
    return 0;
  }
  return 1;
}

// FUN_005e9170 @ 0x005e9170 (SporeApp(V2).c:243021)
int FUN_005e9170(void *this, short *param_1, int param_2, int param_3)
{
  short *psVar1;
  int iVar2;
  short *psVar3;
  
  psVar1 = *(short **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(param_2 + param_3) <= (uint)((int)psVar1 - iVar2 >> 1)) {
    psVar3 = wchar_t_cf3a60((short *)(iVar2 + param_2 * 2),psVar1,param_1,param_1 + param_3);
    if ((psVar3 != psVar1) || (param_3 == 0)) {
      return (int)psVar3 - iVar2 >> 1;
    }
  }
  return -1;
}

// sym_1_lower_bound_cf4590 @ 0x005e91c0 (SporeApp(V2).c:243041)
void sym_1_lower_bound_cf4590(void *this, int *param_1, ushort *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)((int)this + 4);
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)((int)this + 0xc);
    do {
      if ((*(ushort *)(puVar1 + 4) < *param_2) ||
         ((*(ushort *)(puVar1 + 4) <= *param_2 && (*(ushort *)((int)puVar1 + 0x12) < param_2[1]))))
      {
        puVar2 = (undefined4 *)*puVar1;
      }
      else {
        puVar2 = (undefined4 *)puVar1[1];
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (puVar2 != (undefined4 *)0x0);
  }
  *param_1 = (int)puVar3;
  return;
}

// sym_1_lower_bound_cf4720 @ 0x005e9200 (SporeApp(V2).c:243070)
void sym_1_lower_bound_cf4720(void *this, int *param_1, ushort *param_2)
{
  ushort uVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)((int)this + 4);
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    uVar1 = *param_2;
    puVar3 = *(undefined4 **)((int)this + 0xc);
    do {
      uVar2 = *(ushort *)(puVar3 + 4);
      if (((uVar2 < uVar1) || ((uVar2 <= uVar1 && (*(ushort *)((int)puVar3 + 0x12) < param_2[1]))))
         || ((uVar2 <= uVar1 &&
             ((*(ushort *)((int)puVar3 + 0x12) <= param_2[1] &&
              (*(ushort *)(puVar3 + 5) < param_2[2])))))) {
        puVar4 = (undefined4 *)*puVar3;
      }
      else {
        puVar4 = (undefined4 *)puVar3[1];
        puVar5 = puVar3;
      }
      puVar3 = puVar4;
    } while (puVar4 != (undefined4 *)0x0);
  }
  *param_1 = (int)puVar5;
  return;
}

// FUN_005e9260 @ 0x005e9260 (SporeApp(V2).c:243104) [ci_lift]
uint FUN_005e9260_ghidra(ushort *param_1, int param_2, ushort *param_3, int param_4)
{
  ushort *puVar1;
  uint uVar2;
  ushort **ppuVar3;
  ushort *puVar4;
  int iVar5;
  
  puVar1 = param_1;
  puVar4 = (ushort *)(param_2 - (int)param_1 >> 1);
  iVar5 = param_4 - (int)param_3 >> 1;
  param_1 = puVar4;
  param_2 = iVar5;
  ppuVar3 = (ushort **)&param_2;
  if ((int)puVar4 <= iVar5) {
    ppuVar3 = &param_1;
  }
  uVar2 = ID_Element_DOM_XHTML_EA_QBEPB_WXZ(puVar1,param_3,(int)*ppuVar3);
  if (uVar2 == 0) {
    if ((int)puVar4 < iVar5) {
      return 0xffffffff;
    }
    uVar2 = (uint)(iVar5 < (int)puVar4);
  }
  return uVar2;
}

// FUN_005e92c0 @ 0x005e92c0 (SporeApp(V2).c:243134)
int * FUN_005e92c0(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 2,"Editor",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1 + param_1 * 2;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_005e9320 @ 0x005e9320 (SporeApp(V2).c:243154)
void FUN_005e9320(int *param_1)
{
  short *psVar1;
  short *psVar2;
  bool bVar3;
  short sVar4;
  short *psVar5;
  int iVar6;
  undefined4 uVar7;
  
  psVar1 = (short *)param_1[1];
  psVar2 = (short *)*param_1;
  bVar3 = true;
  if (((int)psVar1 - (int)psVar2 >> 1 != 0) && (psVar5 = psVar2, psVar2 != psVar1)) {
    do {
      if (*psVar5 == 0x23) break;
      psVar5 = psVar5 + 1;
    } while (psVar5 != psVar1);
    if (psVar5 != psVar1) {
      iVar6 = (int)psVar5 - (int)psVar2 >> 1;
      goto joined_r0x005e935f;
    }
  }
  iVar6 = -1;
joined_r0x005e935f: ;
  while (iVar6 != -1) {
    if (bVar3) {
      bVar3 = false;
      uVar7 = FUN_00a68fb0(&DAT_01601760,9);
      sVar4 = (short)uVar7 + 1;
    }
    else {
      uVar7 = FUN_00a68fb0(&DAT_01601760,10);
      sVar4 = (short)uVar7;
    }
    *(short *)(*param_1 + iVar6 * 2) = sVar4 + 0x30;
    iVar6 = FUN_004f6ab0(param_1,0x23,0);
  }
  return;
}

// FUN_005e93c0 @ 0x005e93c0 (SporeApp(V2).c:243198)
void FUN_005e93c0(void *this, int *param_1, ushort *param_2)
{
  ushort uVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  puVar6 = (undefined4 *)((int)this + 4);
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    uVar1 = *param_2;
    puVar3 = *(undefined4 **)((int)this + 0xc);
    do {
      uVar2 = *(ushort *)(puVar3 + 4);
      if (((uVar2 < uVar1) || ((uVar2 <= uVar1 && (*(ushort *)((int)puVar3 + 0x12) < param_2[1]))))
         || ((uVar2 <= uVar1 &&
             ((*(ushort *)((int)puVar3 + 0x12) <= param_2[1] &&
              (*(ushort *)(puVar3 + 5) < param_2[2])))))) {
        puVar4 = (undefined4 *)*puVar3;
      }
      else {
        puVar4 = (undefined4 *)puVar3[1];
        puVar6 = puVar3;
      }
      puVar3 = puVar4;
    } while (puVar4 != (undefined4 *)0x0);
  }
  if ((puVar6 != (undefined4 *)((int)this + 4)) &&
     (uVar5 = wchar_t_cf3980(param_2,(ushort *)(puVar6 + 4)), (char)uVar5 == '\0')) {
    *param_1 = (int)puVar6;
    return;
  }
  *param_1 = (int)this + 4;
  return;
}

// FUN_005e9440 @ 0x005e9440 (SporeApp(V2).c:243238) [ci_lift, unknown_ret]
undefined4 FUN_005e9440_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, ushort *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     (*(ushort *)(param_2 + 4) <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x14,"Editor",0);
  if ((ushort *)(piVar1 + 4) != (ushort *)0x0) {
    *(ushort *)(piVar1 + 4) = *param_3;
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005e94c0 @ 0x005e94c0 (SporeApp(V2).c:243264)
void FUN_005e94c0(void *this, undefined4 *param_1, undefined4 *param_2, ushort *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    uVar1 = wchar_t_cf3980(param_3,(ushort *)(param_2 + 4));
    if ((char)uVar1 == '\0') {
      iVar3 = 1;
      goto LAB_005e94f5;
    }
  }
  iVar3 = 0;
LAB_005e94f5: ;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x1c,"Editor",0);
  if (piVar2 + 4 != (int *)0x0) {
    piVar2[4] = *(int *)param_3;
    piVar2[5] = *(int *)(param_3 + 2);
    piVar2[6] = *(int *)(param_3 + 4);
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return;
}

// FUN_005e9550 @ 0x005e9550 (SporeApp(V2).c:243295)
int FUN_005e9550(int *param_1, int *param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *param_1;
    if ((2 < (int)(param_1[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 4;
    param_3 = param_3 + 0x10;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_005e95a0 @ 0x005e95a0 (SporeApp(V2).c:243316)
undefined4 * FUN_005e95a0(void *this, undefined4 *param_1, ushort *param_2)
{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  ushort *puVar4;
  int *piVar5;
  int *piVar6;
  
  puVar4 = param_2;
  piVar5 = (int *)((int)this + 4);
  bVar3 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar6 = *(int **)((int)this + 0xc);
    do {
      piVar5 = piVar6;
      if ((*param_2 < *(ushort *)(piVar5 + 4)) ||
         ((*param_2 <= *(ushort *)(piVar5 + 4) &&
          ((param_2[1] < *(ushort *)((int)piVar5 + 0x12) ||
           ((param_2[1] <= *(ushort *)((int)piVar5 + 0x12) && (param_2[2] < *(ushort *)(piVar5 + 5))
            ))))))) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      if (bVar3) {
        piVar6 = (int *)piVar5[1];
      }
      else {
        piVar6 = (int *)*piVar5;
      }
    } while (piVar6 != (int *)0x0);
  }
  piVar6 = piVar5;
  if (bVar3) {
    if (piVar5 == *(int **)((int)this + 8)) {
      FUN_005e94c0(this,&param_2,piVar5,param_2,'\0');
      *param_1 = param_2;
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
    piVar6 = eastl_RBTreeDecrement(piVar5);
  }
  uVar1 = *(ushort *)(piVar6 + 4);
  uVar2 = *puVar4;
  if (((uVar2 <= uVar1) && ((uVar2 < uVar1 || (puVar4[1] <= *(ushort *)((int)piVar6 + 0x12))))) &&
     ((uVar2 < uVar1 ||
      ((puVar4[1] < *(ushort *)((int)piVar6 + 0x12) || (puVar4[2] <= *(ushort *)(piVar6 + 5))))))) {
    *param_1 = piVar6;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  FUN_005e94c0(this,&param_2,piVar5,puVar4,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_005e96a0 @ 0x005e96a0 (SporeApp(V2).c:243378)
undefined4 * FUN_005e96a0(void *this, void *param_1, size_t param_2)
{
  void *_Dst;
  undefined1 *puVar1;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  FUN_00475ab0(this,param_2 + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,param_1,param_2);
  puVar1 = (undefined1 *)((int)_Dst + param_2);
  *(undefined1 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  return this;
}

// FUN_005e96f0 @ 0x005e96f0 (SporeApp(V2).c:243398) [ci_lift, code_label, frame, unknown_ret]
undefined4 FUN_005e96f0_ghidra(void *this, int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_005e9780();
  extern uint LAB_005e978f();
  undefined4 *puVar1;
  ushort *puVar2;
  uint uVar3;
  int *piVar4;
  ushort *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  puVar1 = (undefined4 *)((int)this + 4);
  local_14 = puVar1;
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    local_c = param_2[1] - (int)*param_2 >> 1;
    puVar7 = *(undefined4 **)((int)this + 0xc);
    do {
      puVar2 = (ushort *)puVar7[4];
      local_8 = puVar7[5] - (int)puVar2 >> 1;
      piVar4 = &local_c;
      if (local_8 <= local_c) {
        piVar4 = &local_8;
      }
      puVar5 = (ushort *)*param_2;
      for (iVar6 = *piVar4; iVar6 != 0; iVar6 = iVar6 + -1) {
        if (*puVar2 != *puVar5) {
          uVar3 = (-(uint)(*puVar2 < *puVar5) & 0xfffffffe) + 1;
          if (uVar3 != 0) goto LAB_005e9780;
          break;
        }
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      if (local_8 < local_c) {
LAB_005e978f: ;
        puVar8 = (undefined4 *)*puVar7;
      }
      else {
        uVar3 = (uint)(local_c < local_8);
LAB_005e9780: ;
        if ((int)uVar3 < 0) goto LAB_005e978f;
        puVar8 = (undefined4 *)puVar7[1];
        local_14 = puVar7;
      }
      puVar7 = puVar8;
    } while (puVar8 != (undefined4 *)0x0);
  }
  if ((local_14 != puVar1) &&
     (local_4 = puVar1,
     uVar3 = FUN_005e9260((ushort *)*param_2,param_2[1],(ushort *)local_14[4],local_14[5]),
     -1 < (int)uVar3)) {
    *param_1 = (int)local_14;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = (int)puVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_005e97e0 @ 0x005e97e0 (SporeApp(V2).c:243463) [code_label, frame]
void FUN_005e97e0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_005e9866();
  extern uint LAB_005e9873();
  ushort *puVar1;
  uint uVar2;
  int *piVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_c = (undefined4 *)((int)this + 4);
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    local_8 = param_2[1] - (int)*param_2 >> 1;
    puVar6 = *(undefined4 **)((int)this + 0xc);
    do {
      puVar1 = (ushort *)puVar6[4];
      local_4 = puVar6[5] - (int)puVar1 >> 1;
      piVar3 = &local_8;
      if (local_4 <= local_8) {
        piVar3 = &local_4;
      }
      puVar4 = (ushort *)*param_2;
      for (iVar5 = *piVar3; iVar5 != 0; iVar5 = iVar5 + -1) {
        if (*puVar1 != *puVar4) {
          uVar2 = (-(uint)(*puVar1 < *puVar4) & 0xfffffffe) + 1;
          if (uVar2 != 0) goto LAB_005e9866;
          break;
        }
        puVar1 = puVar1 + 1;
        puVar4 = puVar4 + 1;
      }
      if (local_4 < local_8) {
LAB_005e9873: ;
        puVar7 = (undefined4 *)*puVar6;
      }
      else {
        uVar2 = (uint)(local_8 < local_4);
LAB_005e9866: ;
        if ((int)uVar2 < 0) goto LAB_005e9873;
        puVar7 = (undefined4 *)puVar6[1];
        local_c = puVar6;
      }
      puVar6 = puVar7;
    } while (puVar7 != (undefined4 *)0x0);
  }
  *param_1 = local_c;
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_005e9890 @ 0x005e9890 (SporeApp(V2).c:243518) [code_label]
undefined4 * FUN_005e9890(void *this, undefined4 *param_1, ushort *param_2)
{
  extern uint LAB_005e98f0();
  ushort *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < *(ushort *)(piVar2 + 4);
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_005e98f0;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= *(ushort *)(piVar3 + 4)) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_005e98f0: ;
  FUN_005e9440(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_005e9930 @ 0x005e9930 (SporeApp(V2).c:243561) [ci_lift, unknown_ret]
undefined4 FUN_005e9930_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    uVar1 = FUN_005e9260((ushort *)*param_3,param_3[1],(ushort *)param_2[4],param_2[5]);
    if (-1 < (int)uVar1) {
      iVar3 = 1;
      goto LAB_005e9970;
    }
  }
  iVar3 = 0;
LAB_005e9970: ;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x20,"Editor",0);
  if (piVar2 + 4 != (int *)0x0) {
    FUN_0056e2d0(piVar2 + 4,param_3);
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005e99c0 @ 0x005e99c0 (SporeApp(V2).c:243590)
undefined4 * FUN_005e99c0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -4;
    param_3 = param_3 + -4;
    if (puVar1 != param_3) {
      FUN_00423650(param_3,(void *)*puVar1,(undefined2 *)param_2[-3]);
    }
    param_2 = puVar1;
  } while (puVar1 != param_1);
  return param_3;
}

// FUN_005e9a00 @ 0x005e9a00 (SporeApp(V2).c:243611)
void FUN_005e9a00(void *this, undefined2 *param_1, undefined2 *param_2)
{
  undefined2 *puVar1;
  int iVar2;
  size_t sVar3;
  void *_Dst;
  void *pvVar4;
  int local_4;
  
  puVar1 = *(undefined2 **)((int)this + 4);
  if (puVar1 != *(undefined2 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined2 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar3 = (*(int *)((int)this + 4) + -2) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar3 >> 1) * -2),param_1,sVar3);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 2;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 1;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_005e9a9c;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 2,"Editor",0);
LAB_005e9a9c: ;
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(_Dst,*(void **)this,sVar3);
  puVar1 = (undefined2 *)((int)pvVar4 + ((int)sVar3 >> 1) * 2);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(puVar1 + 1,param_1,sVar3);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar3 >> 1) * 2);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 2);
  return;
}

// FUN_005e9b10 @ 0x005e9b10 (SporeApp(V2).c:243668) [code_label, frame]
void FUN_005e9b10(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_005e9ba5();
  extern uint LAB_005e9bff();
  undefined4 *puVar1;
  ushort *puVar2;
  uint uVar3;
  int *piVar4;
  ushort *puVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  puVar1 = param_2;
  piVar7 = (int *)((int)this + 4);
  bVar8 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    local_8 = param_2[1] - (int)*param_2 >> 1;
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar7 = piVar4;
      puVar5 = (ushort *)piVar7[4];
      local_c = piVar7[5] - (int)puVar5 >> 1;
      piVar4 = &local_c;
      if (local_8 <= local_c) {
        piVar4 = &local_8;
      }
      puVar2 = (ushort *)*param_2;
      for (iVar6 = *piVar4; iVar6 != 0; iVar6 = iVar6 + -1) {
        if (*puVar2 != *puVar5) {
          uVar3 = (-(uint)(*puVar2 < *puVar5) & 0xfffffffe) + 1;
          if (uVar3 != 0) goto LAB_005e9ba5;
          break;
        }
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      if (local_8 < local_c) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = (uint)(local_c < local_8);
      }
LAB_005e9ba5: ;
      bVar8 = (int)uVar3 < 0;
      if (bVar8) {
        piVar4 = (int *)piVar7[1];
      }
      else {
        piVar4 = (int *)*piVar7;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar7;
  local_4 = this;
  if (bVar8) {
    if (piVar7 == *(int **)((int)this + 8)) goto LAB_005e9bff;
    piVar4 = eastl_RBTreeDecrement(piVar7);
  }
  uVar3 = FUN_005e9260((ushort *)piVar4[4],piVar4[5],(ushort *)*puVar1,puVar1[1]);
  if (-1 < (int)uVar3) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
LAB_005e9bff: ;
  FUN_005e9930(this,&param_2,piVar7,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_005e9c40 @ 0x005e9c40 (SporeApp(V2).c:243744) [frame]
undefined4 * FUN_005e9c40(void *this, undefined4 *param_1, int *param_2, ushort *param_3)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar2 = *(int **)((int)this + 4);
  if ((param_2 == piVar2) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) &&
       (uVar3 = wchar_t_cf3980((ushort *)(piVar2 + 4),param_3), (char)uVar3 != '\0')) {
      FUN_005e94c0(this,param_1,piVar2,param_3,'\0');
      return param_1;
    }
    FUN_005e95a0(this,local_8,param_3);
    *param_1 = local_8[0];
    return param_1;
  }
  piVar2 = eastl_RBTreeIncrement(param_2);
  uVar3 = wchar_t_cf3980((ushort *)(param_2 + 4),param_3);
  if (((char)uVar3 != '\0') &&
     (uVar3 = wchar_t_cf3980(param_3,(ushort *)(piVar2 + 4)), (char)uVar3 != '\0')) {
    iVar1 = *param_2;
    if (iVar1 != 0) {
      param_2 = piVar2;
    }
    FUN_005e94c0(this,param_1,param_2,param_3,iVar1 != 0);
    return param_1;
  }
  FUN_005e95a0(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_005e9d50 @ 0x005e9d50 (SporeApp(V2).c:243781) [ci_lift, unknown_ret]
undefined4 FUN_005e9d50_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    uVar1 = FUN_005e9260((ushort *)*param_3,param_3[1],(ushort *)param_2[4],param_2[5]);
    if (-1 < (int)uVar1) {
      iVar3 = 1;
      goto LAB_005e9d90;
    }
  }
  iVar3 = 0;
LAB_005e9d90: ;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x24,"Editor",0);
  if (piVar2 + 4 != (int *)0x0) {
    FUN_009337f0(piVar2 + 4,param_3);
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005e9de0 @ 0x005e9de0 (SporeApp(V2).c:243810) [code_label, frame]
void FUN_005e9de0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_005e9e75();
  extern uint LAB_005e9ecf();
  undefined4 *puVar1;
  ushort *puVar2;
  uint uVar3;
  int *piVar4;
  ushort *puVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  puVar1 = param_2;
  piVar7 = (int *)((int)this + 4);
  bVar8 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    local_8 = param_2[1] - (int)*param_2 >> 1;
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar7 = piVar4;
      puVar5 = (ushort *)piVar7[4];
      local_c = piVar7[5] - (int)puVar5 >> 1;
      piVar4 = &local_c;
      if (local_8 <= local_c) {
        piVar4 = &local_8;
      }
      puVar2 = (ushort *)*param_2;
      for (iVar6 = *piVar4; iVar6 != 0; iVar6 = iVar6 + -1) {
        if (*puVar2 != *puVar5) {
          uVar3 = (-(uint)(*puVar2 < *puVar5) & 0xfffffffe) + 1;
          if (uVar3 != 0) goto LAB_005e9e75;
          break;
        }
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      if (local_8 < local_c) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = (uint)(local_c < local_8);
      }
LAB_005e9e75: ;
      bVar8 = (int)uVar3 < 0;
      if (bVar8) {
        piVar4 = (int *)piVar7[1];
      }
      else {
        piVar4 = (int *)*piVar7;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar7;
  local_4 = this;
  if (bVar8) {
    if (piVar7 == *(int **)((int)this + 8)) goto LAB_005e9ecf;
    piVar4 = eastl_RBTreeDecrement(piVar7);
  }
  uVar3 = FUN_005e9260((ushort *)piVar4[4],piVar4[5],(ushort *)*puVar1,puVar1[1]);
  if (-1 < (int)uVar3) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
LAB_005e9ecf: ;
  FUN_005e9d50(this,&param_2,piVar7,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_005e9f10 @ 0x005e9f10 (SporeApp(V2).c:243886) [frame]
void FUN_005e9f10(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    FUN_005e9b10(this,local_8,param_1);
  }
  return;
}
#undef local_8

// FUN_005e9f50 @ 0x005e9f50 (SporeApp(V2).c:243899)
int * FUN_005e9f50(void *this, uint param_1)
{
  void *_Dst;
  
  if (param_1 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)DoAllocateBuckets_e68c90(param_1,"Editor",0);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = (int)_Dst + param_1;
  if (param_1 != 0) {
    memset(_Dst,0,param_1);
  }
  *(uint *)((int)this + 4) = *(int *)this + param_1;
  return this;
}

// FUN_005e9fb0 @ 0x005e9fb0 (SporeApp(V2).c:243922)
void FUN_005e9fb0(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_005e9fb0((undefined4 *)*param_1);
    iVar1 = param_1[10];
    puVar2 = (undefined4 *)param_1[1];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = param_1[5];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar2;
  }
  return;
}

// FUN_005ea010 @ 0x005ea010 (SporeApp(V2).c:243947)
void FUN_005ea010(int param_1)
{
  int iVar1;
  
  FUN_00934460(*(undefined4 **)(param_1 + 0xc));
  iVar1 = param_1 + 4;
  *(int *)(param_1 + 8) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}

// FUN_005ea040 @ 0x005ea040 (SporeApp(V2).c:243964) [frame]
ushort * FUN_005ea040(void *this, ushort *param_1)
{
  GHIDRA_FRAME(0x10);
  ushort *puVar1;
  ushort *puVar2;
  undefined4 uVar3;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(ushort, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = param_1;
  sym_1_lower_bound_cf4720(this,(int *)&param_1,param_1);
  puVar2 = param_1;
  if (param_1 != (ushort *)((int)this + 4)) {
    uVar3 = wchar_t_cf3980(puVar1,param_1 + 8);
    if ((char)uVar3 == '\0') {
      return puVar2 + 0xc;
    }
  }
  local_8 = puVar1[2];
  local_c = *(undefined4 *)puVar1;
  param_1 = (ushort *)((uint)param_1 & 0xffffff00);
  local_4 = 0;
  FUN_005e9c40(this,&param_1,(int *)puVar2,(ushort *)&local_c);
  return param_1 + 0xc;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_005ea0d0 @ 0x005ea0d0 (SporeApp(V2).c:243993) [frame]
undefined4 * FUN_005ea0d0(void *this, undefined4 *param_1, int *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  uint uVar3;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar2 = *(int **)((int)this + 4);
  if ((param_2 == piVar2) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) &&
       (uVar3 = FUN_005e9260((ushort *)piVar2[4],piVar2[5],(ushort *)*param_3,param_3[1]),
       (int)uVar3 < 0)) {
      FUN_005e9d50(this,param_1,piVar2,param_3,'\0');
      return param_1;
    }
    FUN_005e9de0(this,local_8,param_3);
    *param_1 = local_8[0];
    return param_1;
  }
  piVar2 = eastl_RBTreeIncrement(param_2);
  uVar3 = FUN_005e9260((ushort *)param_2[4],param_2[5],(ushort *)*param_3,param_3[1]);
  if (((int)uVar3 < 0) &&
     (uVar3 = FUN_005e9260((ushort *)*param_3,param_3[1],(ushort *)piVar2[4],piVar2[5]),
     (int)uVar3 < 0)) {
    iVar1 = *param_2;
    if (iVar1 != 0) {
      param_2 = piVar2;
    }
    FUN_005e9d50(this,param_1,param_2,param_3,iVar1 != 0);
    return param_1;
  }
  FUN_005e9de0(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_005ea200 @ 0x005ea200 (SporeApp(V2).c:244033) [frame]
void FUN_005ea200(void *this, int *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  if (param_2 != param_3) {
    iVar4 = *(int *)((int)this + 4);
    uVar6 = (int)param_3 - (int)param_2 >> 4;
    if (uVar6 <= (uint)(*(int *)((int)this + 8) - iVar4 >> 4)) {
      puVar5 = *(undefined4 **)((int)this + 4);
      uVar3 = iVar4 - (int)param_1 >> 4;
      if (uVar3 <= uVar6) {
        local_4 = param_2 + uVar3 * 4;
        FUN_0054b510(&param_3,local_4,param_3,puVar5);
        piVar1 = param_1;
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar6 - uVar3) * 0x10;
        FUN_0054b510(&param_1,param_1,puVar5,*(undefined4 **)((int)this + 4));
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0x10;
        FUN_005e99c0(param_2,local_4,piVar1 + uVar3 * 4);
        return;
      }
      FUN_0054b510(&local_4,puVar5 + uVar6 * -4,puVar5,puVar5);
      piVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x10;
      FUN_005e99c0(param_1,puVar5 + uVar6 * -4,puVar5);
      FUN_0084ab40(param_2,param_3,piVar1);
      return;
    }
    iVar4 = iVar4 - *(int *)this >> 4;
    uVar3 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar3 = 1;
    }
    uVar6 = uVar6 + iVar4;
    if (uVar6 < uVar3) {
      uVar6 = uVar3;
    }
    if (uVar6 == 0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(uVar6 << 4,"Editor",0);
    }
    piVar2 = param_1;
    piVar1 = *(int **)this;
    param_1 = FUN_0054b400(piVar1,param_1,puVar5);
    FUN_005e9550(piVar1,piVar2,(int)puVar5);
    FUN_0054b510(&param_2,param_2,param_3,param_1);
    piVar1 = *(int **)((int)this + 4);
    param_1 = FUN_0054b400(piVar2,piVar1,param_2);
    FUN_005e9550(piVar2,piVar1,(int)param_2);
    iVar4 = *(int *)this;
    if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
      FUN_00f47380(iVar4);
    }
    *(int **)((int)this + 4) = param_1;
    *(undefined4 **)this = puVar5;
    *(undefined4 **)((int)this + 8) = puVar5 + uVar6 * 4;
  }
  return;
}
#undef local_4

// FUN_005ea3d0 @ 0x005ea3d0 (SporeApp(V2).c:244103)
void FUN_005ea3d0(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  FUN_0084aad0((int *)param_1[0xfe],(int *)param_1[0xff]);
  iVar4 = param_1[0xfe];
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0xfa]);
  FUN_00934460((undefined4 *)param_1[0xf3]);
  FUN_0084aad0((int *)param_1[0xe9],(int *)param_1[0xea]);
  iVar4 = param_1[0xe9];
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  FUN_00934460((undefined4 *)param_1[0xe5]);
  FUN_005e9fb0((undefined4 *)param_1[0xdd]);
  FUN_005e9fb0((undefined4 *)param_1[0xd3]);
  FUN_005e9fb0((undefined4 *)param_1[0xc9]);
  FUN_005e9fb0((undefined4 *)param_1[0xbf]);
  FUN_005e9fb0((undefined4 *)param_1[0xb5]);
  FUN_005e9fb0((undefined4 *)param_1[0xab]);
  FUN_005e9fb0((undefined4 *)param_1[0xa1]);
  FUN_005e9fb0((undefined4 *)param_1[0x97]);
  piVar3 = param_1 + 0x91;
  iVar4 = 2;
  do {
    piVar1 = (int *)piVar3[-4];
    piVar5 = piVar3 + -5;
    piVar3 = piVar3 + -5;
    for (piVar5 = (int *)*piVar5; piVar5 < piVar1; piVar5 = piVar5 + 4) {
      iVar2 = *piVar5;
      if ((2 < (int)(piVar5[2] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
        FUN_00f47380(iVar2);
      }
    }
    iVar2 = *piVar3;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  piVar3 = param_1 + 0x82;
  iVar4 = 2;
  do {
    piVar1 = (int *)piVar3[-4];
    piVar5 = piVar3 + -5;
    piVar3 = piVar3 + -5;
    for (piVar5 = (int *)*piVar5; piVar5 < piVar1; piVar5 = piVar5 + 4) {
      iVar2 = *piVar5;
      if ((2 < (int)(piVar5[2] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
        FUN_00f47380(iVar2);
      }
    }
    iVar2 = *piVar3;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  piVar3 = param_1 + 0x73;
  iVar4 = 2;
  do {
    piVar1 = (int *)piVar3[-4];
    piVar5 = piVar3 + -5;
    piVar3 = piVar3 + -5;
    for (piVar5 = (int *)*piVar5; piVar5 < piVar1; piVar5 = piVar5 + 4) {
      iVar2 = *piVar5;
      if ((2 < (int)(piVar5[2] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
        FUN_00f47380(iVar2);
      }
    }
    iVar2 = *piVar3;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  piVar3 = param_1 + 100;
  iVar4 = 2;
  do {
    piVar1 = (int *)piVar3[-4];
    piVar5 = piVar3 + -5;
    piVar3 = piVar3 + -5;
    for (piVar5 = (int *)*piVar5; piVar5 < piVar1; piVar5 = piVar5 + 4) {
      iVar2 = *piVar5;
      if ((2 < (int)(piVar5[2] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
        FUN_00f47380(iVar2);
      }
    }
    iVar2 = *piVar3;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  piVar3 = param_1 + 0x55;
  iVar4 = 2;
  do {
    piVar1 = (int *)piVar3[-4];
    piVar5 = piVar3 + -5;
    piVar3 = piVar3 + -5;
    for (piVar5 = (int *)*piVar5; piVar5 < piVar1; piVar5 = piVar5 + 4) {
      iVar2 = *piVar5;
      if ((2 < (int)(piVar5[2] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
        FUN_00f47380(iVar2);
      }
    }
    iVar2 = *piVar3;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  piVar3 = param_1 + 0x46;
  iVar4 = 2;
  do {
    piVar1 = (int *)piVar3[-4];
    piVar5 = piVar3 + -5;
    piVar3 = piVar3 + -5;
    for (piVar5 = (int *)*piVar5; piVar5 < piVar1; piVar5 = piVar5 + 4) {
      iVar2 = *piVar5;
      if ((2 < (int)(piVar5[2] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
        FUN_00f47380(iVar2);
      }
    }
    iVar2 = *piVar3;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  piVar3 = param_1 + 0x37;
  iVar4 = 2;
  do {
    piVar1 = (int *)piVar3[-4];
    piVar5 = piVar3 + -5;
    piVar3 = piVar3 + -5;
    for (piVar5 = (int *)*piVar5; piVar5 < piVar1; piVar5 = piVar5 + 4) {
      iVar2 = *piVar5;
      if ((2 < (int)(piVar5[2] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
        FUN_00f47380(iVar2);
      }
    }
    iVar2 = *piVar3;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  FUN_0084aad0((int *)param_1[0x23],(int *)param_1[0x24]);
  iVar4 = param_1[0x23];
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  FUN_0084aad0((int *)param_1[0x1e],(int *)param_1[0x1f]);
  iVar4 = param_1[0x1e];
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  FUN_0084aad0((int *)param_1[0x19],(int *)param_1[0x1a]);
  iVar4 = param_1[0x19];
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  FUN_0084aad0((int *)param_1[0x14],(int *)param_1[0x15]);
  iVar4 = param_1[0x14];
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  FUN_0084aad0((int *)param_1[0xf],(int *)param_1[0x10]);
  iVar4 = param_1[0xf];
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  FUN_0084aad0((int *)param_1[10],(int *)param_1[0xb]);
  iVar4 = param_1[10];
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  FUN_0084aad0((int *)param_1[5],(int *)param_1[6]);
  iVar4 = param_1[5];
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  FUN_0084aad0((int *)*param_1,(int *)param_1[1]);
  iVar4 = *param_1;
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  return;
}

// FUN_005ea8f0 @ 0x005ea8f0 (SporeApp(V2).c:244304)
undefined4 * FUN_005ea8f0(void *this, int *param_1)
{
  void *pvVar1;
  size_t sVar2;
  
  FUN_005e92c0(this,param_1[1] - *param_1 >> 1);
  sVar2 = param_1[1] - *param_1;
  pvVar1 = memcpy(*(void **)this,(void *)*param_1,sVar2);
  *(void **)((int)this + 4) = (void *)((int)pvVar1 + ((int)sVar2 >> 1) * 2);
  FUN_004aa350((undefined4 *)((int)this + 0x14),param_1[6] - param_1[5] >> 2);
  sVar2 = param_1[6] - param_1[5];
  pvVar1 = memcpy(*(void **)((int)this + 0x14),(void *)param_1[5],sVar2);
  *(void **)((int)this + 0x18) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  return this;
}

// FUN_005ea970 @ 0x005ea970 (SporeApp(V2).c:244323)
void FUN_005ea970(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x92] = 5;
  param_1[0x93] = 10;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  param_1[0x97] = 0;
  *(undefined1 *)(param_1 + 0x98) = 0;
  param_1[0x99] = 0;
  puVar1 = param_1 + 0x95;
  *puVar1 = puVar1;
  param_1[0x96] = puVar1;
  param_1[0x9b] = 0;
  param_1[0x9c] = 5;
  param_1[0x9d] = 10;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa2] = 0;
  param_1[0xa1] = 0;
  *(undefined1 *)(param_1 + 0xa2) = 0;
  param_1[0xa3] = 0;
  puVar1 = param_1 + 0x9f;
  *puVar1 = puVar1;
  param_1[0xa0] = puVar1;
  param_1[0xa5] = 0;
  param_1[0xa6] = 5;
  param_1[0xa7] = 10;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  param_1[0xab] = 0;
  *(undefined1 *)(param_1 + 0xac) = 0;
  param_1[0xad] = 0;
  puVar1 = param_1 + 0xa9;
  *puVar1 = puVar1;
  param_1[0xaa] = puVar1;
  param_1[0xaf] = 0;
  param_1[0xb0] = 5;
  param_1[0xb1] = 10;
  param_1[0xb4] = 0;
  param_1[0xb5] = 0;
  param_1[0xb6] = 0;
  param_1[0xb5] = 0;
  *(undefined1 *)(param_1 + 0xb6) = 0;
  param_1[0xb7] = 0;
  puVar1 = param_1 + 0xb3;
  *puVar1 = puVar1;
  param_1[0xb4] = puVar1;
  param_1[0xb9] = 0;
  param_1[0xba] = 5;
  param_1[0xbb] = 10;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0;
  param_1[0xc0] = 0;
  puVar1 = param_1 + 0xbd;
  *puVar1 = puVar1;
  param_1[0xbe] = puVar1;
  param_1[0xbf] = 0;
  *(undefined1 *)(param_1 + 0xc0) = 0;
  param_1[0xc1] = 0;
  param_1[0xc3] = 0;
  param_1[0xc4] = 5;
  param_1[0xc5] = 10;
  puVar1 = param_1 + 199;
  param_1[200] = 0;
  param_1[0xc9] = 0;
  param_1[0xca] = 0;
  *puVar1 = puVar1;
  param_1[200] = puVar1;
  param_1[0xc9] = 0;
  *(undefined1 *)(param_1 + 0xca) = 0;
  param_1[0xcb] = 0;
  param_1[0xcd] = 0;
  param_1[0xce] = 5;
  param_1[0xcf] = 10;
  param_1[0xd2] = 0;
  param_1[0xd3] = 0;
  param_1[0xd4] = 0;
  param_1[0xd3] = 0;
  *(undefined1 *)(param_1 + 0xd4) = 0;
  param_1[0xd5] = 0;
  puVar1 = param_1 + 0xd1;
  *puVar1 = puVar1;
  param_1[0xd2] = puVar1;
  param_1[0xd7] = 0;
  param_1[0xd8] = 5;
  param_1[0xd9] = 10;
  param_1[0xdc] = 0;
  param_1[0xdd] = 0;
  param_1[0xde] = 0;
  param_1[0xdd] = 0;
  *(undefined1 *)(param_1 + 0xde) = 0;
  param_1[0xdf] = 0;
  puVar1 = param_1 + 0xdb;
  *puVar1 = puVar1;
  param_1[0xdc] = puVar1;
  param_1[0xe1] = 0;
  param_1[0xe4] = 0;
  param_1[0xe5] = 0;
  param_1[0xe6] = 0;
  param_1[0xe5] = 0;
  *(undefined1 *)(param_1 + 0xe6) = 0;
  param_1[0xe7] = 0;
  puVar1 = param_1 + 0xe3;
  *puVar1 = puVar1;
  param_1[0xe4] = puVar1;
  param_1[0xe9] = 0;
  param_1[0xea] = 0;
  param_1[0xeb] = 0;
  *(undefined1 *)(param_1 + 0xee) = 0;
  *(undefined1 *)((int)param_1 + 0x3b9) = 0;
  *(undefined1 *)((int)param_1 + 0x3ba) = 0;
  *(undefined1 *)((int)param_1 + 0x3bb) = 0;
  *(undefined1 *)(param_1 + 0xef) = 0;
  *(undefined1 *)((int)param_1 + 0x3bd) = 0;
  *(undefined1 *)((int)param_1 + 0x3be) = 0;
  *(undefined1 *)((int)param_1 + 0x3bf) = 0;
  param_1[0xf2] = 0;
  param_1[0xf3] = 0;
  param_1[0xf4] = 0;
  puVar1 = param_1 + 0xf1;
  *puVar1 = puVar1;
  param_1[0xf2] = puVar1;
  param_1[0xf3] = 0;
  *(undefined1 *)(param_1 + 0xf4) = 0;
  param_1[0xf5] = 0;
  param_1[0xf9] = 0;
  param_1[0xfa] = 0;
  puVar1 = param_1 + 0xf8;
  param_1[0xfb] = 0;
  *puVar1 = puVar1;
  param_1[0xf9] = puVar1;
  param_1[0xfa] = 0;
  *(undefined1 *)(param_1 + 0xfb) = 0;
  param_1[0xfc] = 0;
  param_1[0xfe] = 0;
  param_1[0xff] = 0;
  param_1[0x100] = 0;
  return;
}

// FUN_005eae50 @ 0x005eae50 (SporeApp(V2).c:244557) [code_label, frame]
int * FUN_005eae50(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_005eaee1();
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  piVar1 = param_1;
  FUN_005e97e0(this,&param_1,param_1);
  piVar4 = param_1;
  if (param_1 != (int *)((int)this + 4)) {
    uVar2 = FUN_005e9260((ushort *)*piVar1,piVar1[1],(ushort *)param_1[4],param_1[5]);
    if (-1 < (int)uVar2) goto LAB_005eaee1;
  }
  param_1 = (int *)0x0;
  puVar3 = FUN_008d6580(local_14,piVar1,&param_1);
  param_1 = (int *)((uint)param_1 & 0xffffff00);
  FUN_005ea0d0(this,&param_1,piVar4,puVar3);
  piVar4 = param_1;
  if ((2 < (int)(local_c - local_14[0] & 0xfffffffeU)) && (local_14[0] != 0)) {
    FUN_00f47380(local_14[0]);
  }
LAB_005eaee1: ;
  return piVar4 + 8;
}
#undef local_14
#undef local_c

// FUN_005eaef0 @ 0x005eaef0 (SporeApp(V2).c:244588)
void FUN_005eaef0(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  puVar1 = (undefined4 *)*param_1;
  puVar2 = (undefined4 *)param_1[1];
  piVar3 = FUN_0084ab40(puVar2,puVar2,puVar1);
  FUN_0084aad0(piVar3,(int *)param_1[1]);
  param_1[1] = param_1[1] + ((int)puVar2 - (int)puVar1 >> 4) * -0x10;
  puVar1 = (undefined4 *)param_1[5];
  puVar2 = (undefined4 *)param_1[6];
  piVar3 = FUN_0084ab40(puVar2,puVar2,puVar1);
  FUN_0084aad0(piVar3,(int *)param_1[6]);
  param_1[6] = param_1[6] + ((int)puVar2 - (int)puVar1 >> 4) * -0x10;
  puVar1 = (undefined4 *)param_1[10];
  puVar2 = (undefined4 *)param_1[0xb];
  piVar3 = FUN_0084ab40(puVar2,puVar2,puVar1);
  FUN_0084aad0(piVar3,(int *)param_1[0xb]);
  param_1[0xb] = param_1[0xb] + ((int)puVar2 - (int)puVar1 >> 4) * -0x10;
  puVar1 = (undefined4 *)param_1[0xf];
  puVar2 = (undefined4 *)param_1[0x10];
  piVar3 = FUN_0084ab40(puVar2,puVar2,puVar1);
  FUN_0084aad0(piVar3,(int *)param_1[0x10]);
  param_1[0x10] = param_1[0x10] + ((int)puVar2 - (int)puVar1 >> 4) * -0x10;
  puVar1 = (undefined4 *)param_1[0x14];
  puVar2 = (undefined4 *)param_1[0x15];
  piVar3 = FUN_0084ab40(puVar2,puVar2,puVar1);
  FUN_0084aad0(piVar3,(int *)param_1[0x15]);
  param_1[0x15] = param_1[0x15] + ((int)puVar2 - (int)puVar1 >> 4) * -0x10;
  puVar1 = (undefined4 *)param_1[0x19];
  puVar2 = (undefined4 *)param_1[0x1a];
  piVar3 = FUN_0084ab40(puVar2,puVar2,puVar1);
  FUN_0084aad0(piVar3,(int *)param_1[0x1a]);
  param_1[0x1a] = param_1[0x1a] + ((int)puVar2 - (int)puVar1 >> 4) * -0x10;
  FUN_00934460((undefined4 *)param_1[0xe5]);
  puVar1 = param_1 + 0xe3;
  *puVar1 = puVar1;
  param_1[0xe4] = puVar1;
  param_1[0xe5] = 0;
  *(undefined1 *)(param_1 + 0xe6) = 0;
  param_1[0xe7] = 0;
  puVar1 = (undefined4 *)param_1[0xe9];
  puVar2 = (undefined4 *)param_1[0xea];
  piVar3 = FUN_0084ab40(puVar2,puVar2,puVar1);
  FUN_0084aad0(piVar3,(int *)param_1[0xea]);
  param_1[0xea] = param_1[0xea] + ((int)puVar2 - (int)puVar1 >> 4) * -0x10;
  FUN_00934460((undefined4 *)param_1[0xf3]);
  puVar1 = param_1 + 0xf1;
  param_1[0xf2] = puVar1;
  param_1[0xf3] = 0;
  *(undefined1 *)(param_1 + 0xf4) = 0;
  param_1[0xf5] = 0;
  *puVar1 = puVar1;
  FUN_005e9fb0((undefined4 *)param_1[0x97]);
  puVar1 = param_1 + 0x95;
  *puVar1 = puVar1;
  param_1[0x96] = puVar1;
  param_1[0x97] = 0;
  *(undefined1 *)(param_1 + 0x98) = 0;
  param_1[0x99] = 0;
  FUN_005e9fb0((undefined4 *)param_1[0xa1]);
  puVar1 = param_1 + 0x9f;
  param_1[0xa0] = puVar1;
  param_1[0xa1] = 0;
  *(undefined1 *)(param_1 + 0xa2) = 0;
  param_1[0xa3] = 0;
  *puVar1 = puVar1;
  FUN_005e9fb0((undefined4 *)param_1[0xab]);
  puVar1 = param_1 + 0xa9;
  param_1[0xaa] = puVar1;
  param_1[0xab] = 0;
  *(undefined1 *)(param_1 + 0xac) = 0;
  param_1[0xad] = 0;
  *puVar1 = puVar1;
  FUN_005e9fb0((undefined4 *)param_1[0xb5]);
  puVar1 = param_1 + 0xb3;
  param_1[0xb4] = puVar1;
  param_1[0xb5] = 0;
  *(undefined1 *)(param_1 + 0xb6) = 0;
  param_1[0xb7] = 0;
  *puVar1 = puVar1;
  FUN_005e9fb0((undefined4 *)param_1[0xbf]);
  puVar1 = param_1 + 0xbd;
  *puVar1 = puVar1;
  param_1[0xbe] = puVar1;
  param_1[0xbf] = 0;
  *(undefined1 *)(param_1 + 0xc0) = 0;
  param_1[0xc1] = 0;
  FUN_005e9fb0((undefined4 *)param_1[0xc9]);
  puVar1 = param_1 + 199;
  param_1[0xc9] = 0;
  *(undefined1 *)(param_1 + 0xca) = 0;
  param_1[0xcb] = 0;
  param_1[200] = puVar1;
  *puVar1 = puVar1;
  return;
}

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
