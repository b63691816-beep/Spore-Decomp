/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008d2fb0 @ 0x008d2fb0 (SporeApp(V2).c:763459) [frame]
uint FUN_008d2fb0(int param_1)
{
  GHIDRA_FRAME(0x28);
  ushort uVar1;
  int iVar2;
  int aiStackY_fc8 [5];
  int aiStackY_fb4 [992];
  undefined4 uStackY_34;
#define local_28 GHIDRA_FARR(int, [10], 0x28)
  
  if (param_1 - 1000U < 0x3ed) {
    uStackY_34 = 0x8d301d;
    iVar2 = GetSystemMetrics(0x17);
    if (iVar2 != 0) {
      param_1 = aiStackY_fc8[param_1];
    }
    uStackY_34 = 0x8d3036;
    uVar1 = GetAsyncKeyState(aiStackY_fb4[param_1]);
    return (uint)(uVar1 >> 0xf);
  }
  return param_1 - 1000U & 0xffffff00;
}
#undef local_28

// FUN_00dd12f0 @ 0x00dd12f0 (SporeApp(V2).c:1555367) [frame, vcall_this]
#undef DAT_015a28fc
#define DAT_015a28fc (*(undefined * *)GIMG(0x15a28fc))
void FUN_00dd12f0(void)
{
  GHIDRA_FRAME(0x10);
  void *pvVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  wchar_t *pwVar6;
  char cVar7;
  undefined4 uVar8;
  undefined4 uVar9;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  if (DAT_015a28f8 == '\0') {
    uVar9 = 0;
    uVar8 = 0;
    cVar7 = '\x01';
    pwVar6 = L"cursor-ban-mode";
    uVar5 = 0x5ecbdffd;
    DAT_015a28f8 = '\x01';
    pvVar1 = (void *)FUN_0067cab0();
    FUN_00802050(pvVar1,uVar5,pwVar6,cVar7,uVar8,uVar9);
    uVar9 = 0;
    uVar8 = 0;
    cVar7 = '\x01';
    pwVar6 = L"cursor-ban-content";
    uVar5 = 0xf212a38b;
    pvVar1 = (void *)FUN_0067cab0();
    FUN_00802050(pvVar1,uVar5,pwVar6,cVar7,uVar8,uVar9);
  }
  if (DAT_015a28fc == (int *)0x0) {
    puVar2 = (undefined4 *)SP_cRegistry_GetCacheType(0x18);
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
    }
    piVar4 = DAT_015a28fc;
    if (piVar3 != DAT_015a28fc) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      DAT_015a28fc = piVar3;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    }
    if (DAT_015a28fc == (int *)0x0) {
      return;
    }
  }
  local_c[0] = 0xa1b9359;
  local_c[1] = 0x510a95b;
  local_c[2] = 0x40464100;
  cSPUILayout_Init(DAT_015a28fc,local_c,'\x01',0x5f1bfc10);
  FUN_00810590(DAT_015a28fc,0);
  piVar4 = cSPUILayout_FindWindowByID(DAT_015a28fc,0x452bd20,'\x01');
  piVar3 = DAT_015a2900;
  if (piVar4 != DAT_015a2900) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    DAT_015a2900 = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  if (DAT_015a2900 != (int *)0x0) {
    (**(code **)(*DAT_015a2900 + 0x104))((void *)(DAT_015a2900), &PTR_PTR_015a28e8);
  }
  piVar4 = cSPUILayout_FindWindowByID(DAT_015a28fc,-1,'\x01');
  piVar3 = DAT_015a2904;
  if (piVar4 != DAT_015a2904) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    DAT_015a2904 = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  if (DAT_015a2904 != (int *)0x0) {
    (**(code **)(*DAT_015a2904 + 0x7c))((void *)(DAT_015a2904), 0x10,1);
  }
  piVar3 = cSPUILayout_FindWindowByID(DAT_015a28fc,0x452c168,'\x01');
  if (piVar3 != (int *)0x0) {
    FUN_00806e40(piVar3,1);
  }
  return;
}
#undef local_c
#undef DAT_015a28fc
#define DAT_015a28fc (*(int * *)GIMG(0x15a28fc))

// FUN_00dd14b0 @ 0x00dd14b0 (SporeApp(V2).c:1555462) [vcall_this]
#undef DAT_015a28fc
#define DAT_015a28fc (*(undefined * *)GIMG(0x15a28fc))
void FUN_00dd14b0(void)
{
  int *piVar1;
  
  piVar1 = DAT_015a2900;
  if (DAT_015a2900 != (int *)0x0) {
    DAT_015a2900 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = DAT_015a2904;
  if (DAT_015a2904 != (int *)0x0) {
    DAT_015a2904 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (DAT_015a28fc != (int *)0x0) {
    FUN_00811ad0(DAT_015a28fc,'\x01');
    piVar1 = DAT_015a28fc;
    if (DAT_015a28fc != (int *)0x0) {
      DAT_015a28fc = (int *)0x0;
                    // WARNING: Could not recover jumptable at 0x00dd1510. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      return;
    }
  }
  return;
}
#undef DAT_015a28fc
#define DAT_015a28fc (*(int * *)GIMG(0x15a28fc))

// FUN_00dd1730 @ 0x00dd1730 (SporeApp(V2).c:1555604) [code_label, vcall_this]
#undef _DAT_016a00ac
#undef _DAT_016a00b0
#undef _DAT_016a00b4
#undef _DAT_016a00b8
#define _DAT_016a00ac (*(undefined4 *)GIMG(0x16a00ac))
#define _DAT_016a00b0 (*(undefined4 *)GIMG(0x16a00b0))
#define _DAT_016a00b4 (*(undefined4 *)GIMG(0x16a00b4))
#define _DAT_016a00b8 (*(undefined4 *)GIMG(0x16a00b8))
undefined * FUN_00dd1730(int *param_1)
{
  extern uint LAB_0137e8e0();
  int iVar1;
  undefined *puVar2;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xce9f6639);
    if (iVar1 != 0) {
      iVar1 = FUN_00c0bbd0(iVar1);
      if (iVar1 != 0) {
        return (undefined *)(iVar1 + 0x504);
      }
    }
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xe9cb8ba);
    if (iVar1 != 0) {
                    // WARNING: Could not recover jumptable at 0x00dd177b. Too many branches
                    // WARNING: Treating indirect jump as call
      puVar2 = (undefined *)(**(code **)(*(int *)(iVar1 + 0x34) + 0x98))((void *)(iVar1 + 0x34));
      return puVar2;
    }
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), &LAB_0137e8e0);
    if (iVar1 != 0) {
                    // WARNING: Could not recover jumptable at 0x00dd179b. Too many branches
                    // WARNING: Treating indirect jump as call
      puVar2 = (undefined *)(**(code **)(*(int *)(iVar1 + 0x34) + 0x98))((void *)(iVar1 + 0x34));
      return puVar2;
    }
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xb033b403);
    if (iVar1 != 0) {
      return (undefined *)(iVar1 + 0x780);
    }
  }
  if ((_DAT_016a00b8 & 1) == 0) {
    _DAT_016a00b8 = _DAT_016a00b8 | 1;
    _DAT_016a00ac = 0;
    _DAT_016a00b0 = 0;
    _DAT_016a00b4 = 0;
  }
  return &DAT_016a00ac;
}
#undef _DAT_016a00ac
#undef _DAT_016a00b0
#undef _DAT_016a00b4
#undef _DAT_016a00b8

// FUN_00dd1840 @ 0x00dd1840 (SporeApp(V2).c:1555672) [ci_lift, vcall_this]
void FUN_00dd1840_ghidra(int param_1_)
{
  char param_1 = (char)param_1_;
  void *this;
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  if (param_1 != '\0') {
    uVar3 = 0x1002;
    this = (void *)FUN_0067cab0();
    FUN_00801bb0(this,uVar3);
  }
  FUN_00dd1520(0);
  if (DAT_015a2904 != (int *)0x0) {
    (**(code **)(*DAT_015a2904 + 0x7c))((void *)(DAT_015a2904), 1,0);
  }
  iVar1 = FUN_00b3d380();
  FUN_00b32250(iVar1);
  DAT_015a2911 = 0;
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x5d1536c,0,0);
  return;
}

// FUN_00dd18b0 @ 0x00dd18b0 (SporeApp(V2).c:1555699)
bool FUN_00dd18b0(int *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00dd1730(param_1);
  iVar2 = FUN_00dd15a0(piVar1);
  return (bool)('\x01' - (iVar2 != 0));
}

// FUN_00dd1910 @ 0x00dd1910 (SporeApp(V2).c:1555738) [frame, vcall_this]
void FUN_00dd1910(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 uVar2;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar1 = (int *)FUN_00dd1730(param_1);
  local_c = *piVar1;
  local_8 = piVar1[1];
  local_4 = piVar1[2];
  if (local_c != 0) {
    piVar1 = (int *)FUN_0067cb40();
    (**(code **)(*piVar1 + 0x78))((void *)(piVar1), &local_c,1);
    uVar2 = FUN_00b5ca70();
    if ((char)uVar2 != '\0') {
      piVar1 = (int *)SP_MessageServer();
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x4715068,0,0);
      return;
    }
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x452e0ca,0,0);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00dd19c0 @ 0x00dd19c0 (SporeApp(V2).c:1555783) [code_label, vcall_this]
#undef _DAT_016a00c0
#undef _DAT_016a00cc
#define _DAT_016a00c0 (*(undefined4 *)GIMG(0x16a00c0))
#define _DAT_016a00cc (*(undefined4 *)GIMG(0x16a00cc))
undefined1 * FUN_00dd19c0(int *param_1)
{
  extern uint LAB_0137e8e0();
  extern uint LAB_013c5ab0();
  int iVar1;
  void *this;
  int *piVar2;
  undefined1 *puVar3;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xce9f6639);
    if (iVar1 != 0) {
      this = (void *)FUN_00c0bbd0(iVar1);
      if (this != (void *)0x0) {
        if ((_DAT_016a00cc & 1) == 0) {
          _DAT_016a00cc = _DAT_016a00cc | 1;
          DAT_016a00bc = &_Src_01667bac;
          _DAT_016a00c0 = &_Src_01667bac;
          DAT_016a00c4 = &DAT_01667bae;
          _atexit((_func_4879 *)&LAB_013c5ab0);
        }
        FUN_004da330(this,(int *)&DAT_016a00bc);
        return DAT_016a00bc;
      }
    }
    piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xe9cb8ba);
    if (piVar2 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00dd1a55. Too many branches
                    // WARNING: Treating indirect jump as call
      puVar3 = (undefined1 *)(**(code **)(*piVar2 + 0x74))((void *)(piVar2));
      return puVar3;
    }
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), &LAB_0137e8e0);
    if (iVar1 != 0) {
      return *(undefined1 **)(iVar1 + 0xcc8);
    }
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xb033b403);
    if (iVar1 != 0) {
      return *(undefined1 **)(iVar1 + 0x7e0);
    }
  }
  return (undefined1 *)0x0;
}
#undef _DAT_016a00c0
#undef _DAT_016a00cc

// FUN_00dd1aa0 @ 0x00dd1aa0 (SporeApp(V2).c:1555828) [ci_lift, frame, regvars, ret_tailcall, stackref, unknown_ret, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_00dd1aa0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffff9c;
  bool bVar1;
  char cVar2;
  undefined1 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
#define local_48 GHIDRA_FARR(int, [6], 0x48)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
  
  puVar3 = FUN_00dd19c0(param_1);
  piVar4 = (int *)FUN_00dd1730(param_1);
  if ((puVar3 != (undefined1 *)0x0) && (*piVar4 != 0)) {
    bVar1 = FUN_006a25a0(DAT_015fd918,0x9e076129);
    if (bVar1) {
      FUN_00644b10(local_48);
      local_30 = *piVar4;
      local_2c = piVar4[1];
      local_28 = piVar4[2];
      local_48[0] = 0x578c04fa;
      FUN_0064a990(local_48);
      return (undefined4)FUN_00644b60((int)local_48);
    }
    piVar5 = (int *)FUN_0067de40();
    piVar5 = (int *)(**(code **)(*piVar5 + 0x20))((void *)(piVar5));
    (**(code **)(*piVar5 + 0x34))((void *)(piVar5), puVar3);
    piVar5 = (int *)SP_MessageServer();
    (**(code **)(*piVar5 + 0x20))((void *)(piVar5), &PTR_PTR_015a28ec,0x44dae7f);
    iVar6 = FUN_00dd15a0(piVar4);
    if ((iVar6 == 0) || (iVar6 == 2)) {
      FUN_00b5b800();
      cVar2 = FUN_00809db0(&PTR_PTR_015a28e4,(undefined4 *)&stack0xffffff9c);
      if (cVar2 == '\0') {
        DAT_015a290c = 0x5107b19;
      }
      FUN_00b5f950(&DAT_015a2908,param_1);
    }
    else {
      FUN_00809db0(&PTR_PTR_015a28e4,(undefined4 *)&stack0xffffff9c);
      DAT_015a290c = 0xfffffff1;
    }
    piVar4 = (int *)SP_MessageServer();
    (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 0x44dae7f,0,0,0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_48
#undef local_30
#undef local_2c
#undef local_28
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
