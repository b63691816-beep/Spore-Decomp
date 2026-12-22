/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// EA_Swarm_OpenEffectsFile @ 0x00a72cd0 (SporeApp(V2).c:1038541) [ci_lift, frame]
bool EA_Swarm_OpenEffectsFile_ghidra(LPCWSTR param_1)
{
  GHIDRA_FRAME(0x128);
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
#define local_128 GHIDRA_FVAR(undefined *, 0x128)
#define iStack_11c GHIDRA_FVAR(int, 0x11c)
#define local_118 GHIDRA_FVAR(char *, 0x118)
#define local_114 GHIDRA_FVAR(LPCWSTR, 0x114)
#define local_110 GHIDRA_FVAR(undefined *, 0x110)
#define local_10c GHIDRA_FVAR(undefined4, 0x10c)
#define local_104 GHIDRA_FARR(char, [260], 0x104)
  
  bVar1 = EA_Process_SearchEnvironmentPath("SciTE.exe",local_104,(char *)0x0);
  if (!bVar1) {
    bVar1 = EA_Process_SearchEnvironmentPath("Sc1.exe",local_104,(char *)0x0);
    if (!bVar1) {
      uVar2 = EA_Process_OpenFile_05aad0(param_1);
      return (bool)uVar2;
    }
  }
  local_128 = &_Src_01667bac;
  EA_ArgScript_Sprintf(&local_128,"-goto:%s");
  local_118 = local_104;
  local_114 = param_1;
  local_110 = local_128;
  local_10c = 0;
  iVar3 = EA_Process_Spawn_05a700(local_104,&local_118,'\0');
  if ((1 < (int)local_114 - iStack_11c) && (iStack_11c != 0)) {
    local_128 = (undefined *)0xa72d8c;
    FUN_00f47380(iStack_11c);
  }
  return iVar3 == 0;
}
#undef local_128
#undef iStack_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_104

// FUN_00a72f70 @ 0x00a72f70 (SporeApp(V2).c:1038655) [ci_lift, frame]
bool FUN_00a72f70_ghidra(char *param_1)
{
  GHIDRA_FRAME(0x30);
  char *pcVar1;
  bool bVar2;
  char *pcVar3;
  LPCWSTR _Dst;
  uint uVar4;
  undefined **ppuVar5;
  undefined *puVar6;
  size_t _Size;
  undefined *puVar7;
#define local_30 GHIDRA_FVAR(LPCWSTR, 0x30)
#define local_2c GHIDRA_FVAR(undefined1 *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  pcVar1 = param_1;
  do {
    pcVar3 = pcVar1;
    pcVar1 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  _Size = (int)pcVar3 - (int)param_1;
  if (_Size + 1 < 2) {
    _Dst = (LPCWSTR)&_Src_01667bac;
    local_28 = &DAT_01667bad;
  }
  else {
    _Dst = (LPCWSTR)DoAllocateBuckets_e68c90(_Size + 1,"EASTL",0);
    local_28 = (undefined *)((int)_Dst + _Size + 1);
  }
  local_30 = _Dst;
  memcpy(_Dst,param_1,_Size);
  local_2c = (undefined1 *)(((int)pcVar3 - (int)param_1) + (int)_Dst);
  puVar6 = &_Src_01667bac;
  puVar7 = &DAT_01667bad;
  *local_2c = 0;
  local_20 = &_Src_01667bac;
  local_1c = &_Src_01667bac;
  local_18 = &DAT_01667bad;
  uVar4 = rfind_da7500(&local_30,':',0xffffffff);
  if (uVar4 != 0xffffffff) {
    ppuVar5 = (undefined **)FUN_006082a0(&local_30,local_10,uVar4 + 1,0xffffffff);
    if (ppuVar5 != &local_20) {
      FUN_00454cb0(&local_20,*ppuVar5,ppuVar5[1]);
      puVar6 = local_20;
      puVar7 = local_18;
    }
    if ((1 < local_8 - local_10[0]) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    FUN_0061e200(&local_30,uVar4,0xffffffff);
    _Dst = local_30;
  }
  bVar2 = EA_Swarm_OpenEffectsFile(_Dst);
  if ((1 < (int)puVar7 - (int)puVar6) && (puVar6 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar6);
  }
  if ((1 < (int)local_28 - (int)_Dst) && (_Dst != (LPCWSTR)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  return bVar2;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_8

// EA_Swarm_cEffectsManagerCheat_cEffectsManagerCheat @ 0x00a73c70 (SporeApp(V2).c:1039138) [ci_lift]
undefined4 * EA_Swarm_cEffectsManagerCheat_cEffectsManagerCheat_ghidra(void *this, undefined4 param_1)
{
  EA_ArgScript_cCommandBase_cCommandBase_022040(this);
  *(undefined ***)this = &PTR_FUN_01456bc0;
  *(undefined4 *)((int)this + 0x10) = param_1;
  FUN_0083a9f0((void *)((int)this + 0x14),1);
  FUN_0083bcd0((void *)((int)this + 0x14),
               "Used to control the effect manager and global effect settings.",":worldState");
  return this;
}

// FUN_00a73ec0 @ 0x00a73ec0 (SporeApp(V2).c:1039152)
undefined4 * FUN_00a73ec0(undefined4 param_1)
{
  void *this;
  undefined4 *puVar1;
  
  this = (void *)DoAllocateBuckets_e68c90(0x100,"Swarm",0);
  if (this != (void *)0x0) {
    puVar1 = EA_Swarm_cEffectsManagerCheat_cEffectsManagerCheat(this,param_1);
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// EA_Swarm_cEffectCheat_cEffectCheat @ 0x00a73ef0 (SporeApp(V2).c:1039168) [ci_lift]
undefined4 * EA_Swarm_cEffectCheat_cEffectCheat_ghidra(void *this, undefined4 param_1)
{
  EA_ArgScript_cCommandBase_cCommandBase_022040(this);
  *(undefined ***)this = &PTR_FUN_014572f8;
  *(undefined4 *)((int)this + 0x10) = param_1;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  FUN_0083a9f0((void *)((int)this + 0x28),1);
  *(undefined4 *)((int)this + 0x138) = 0;
  *(undefined4 *)((int)this + 0x13c) = 0;
  *(undefined4 *)((int)this + 0x140) = 0;
  *(undefined4 *)((int)this + 0x14c) = 0;
  *(undefined4 *)((int)this + 0x150) = 0;
  *(undefined4 *)((int)this + 0x154) = 0;
  *(undefined4 *)((int)this + 0x160) = 0;
  *(undefined4 *)((int)this + 0x164) = 0;
  *(undefined4 *)((int)this + 0x168) = 0;
  *(undefined4 *)((int)this + 0x178) = 0;
  *(undefined4 *)((int)this + 0x17c) = 0;
  *(undefined4 *)((int)this + 0x180) = 0;
  *(undefined4 *)((int)this + 400) = 0;
  *(undefined4 *)((int)this + 0x194) = 0;
  *(undefined4 *)((int)this + 0x198) = 0;
  FUN_0083bcd0((void *)((int)this + 0x28),
               "Starts the named effect, or, with no arguments, stops the current effect.",
               ":floatParams");
  return this;
}

// FUN_00a74260 @ 0x00a74260 (SporeApp(V2).c:1039260) [ci_lift, code_label, frame, vcall_this]
uint FUN_00a74260_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0xf8);
  extern uint LAB_00a74a21();
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
#define uStack_f4 GHIDRA_FVAR(uint, 0xf4)
#define piStack_f0 GHIDRA_FVAR(int *, 0xf0)
#define piStack_ec GHIDRA_FVAR(int *, 0xec)
#define local_e4 GHIDRA_FVAR(uint, 0xe4)
#define local_e0 GHIDRA_FVAR(int *, 0xe0)
#define local_dc GHIDRA_FVAR(int *, 0xdc)
#define local_d8 GHIDRA_FVAR(undefined *, 0xd8)
#define pcStack_d0 GHIDRA_FVAR(char *, 0xd0)
#define pcStack_cc GHIDRA_FVAR(char *, 0xcc)
#define puStack_c8 GHIDRA_FVAR(undefined *, 0xc8)
#define piStack_c0 GHIDRA_FVAR(int *, 0xc0)
#define auStack_bc GHIDRA_FARR(undefined1, [3], 0xbc)
#define bStack_b9 GHIDRA_FVAR(byte, 0xb9)
#define piStack_b8 GHIDRA_FVAR(int *, 0xb8)
#define uStack_b4 GHIDRA_FVAR(uint, 0xb4)
#define piStack_b0 GHIDRA_FVAR(int *, 0xb0)
#define piStack_ac GHIDRA_FVAR(int *, 0xac)
#define puStack_a8 GHIDRA_FVAR(undefined *, 0xa8)
#define puStack_a4 GHIDRA_FVAR(undefined *, 0xa4)
#define puStack_a0 GHIDRA_FVAR(undefined *, 0xa0)
#define pcStack_9c GHIDRA_FVAR(char *, 0x9c)
#define pcStack_98 GHIDRA_FVAR(char *, 0x98)
#define pcStack_94 GHIDRA_FVAR(char *, 0x94)
#define auStack_90 GHIDRA_FARR(undefined1, [140], 0x90)
  
  *(undefined4 *)((int)this + 0xdc) = 0;
  *(undefined4 *)((int)this + 0xfc) = 0;
  *(undefined4 *)((int)this + 0xf4) = 0;
  *(undefined4 *)((int)this + 0xf8) = 0;
  FUN_0083b9d0((void *)((int)this + 0x14),param_1,*(int **)((int)this + 4));
  if ((*(byte *)((int)this + 0x84) & 1) != 0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0xac))((void *)(*(int *)((int)this + 0x10)));
    FUN_00841000(*(int **)((int)this + 4),&DAT_013f47c4);
  }
  uVar10 = *(uint *)((int)this + 0x84);
  if (((uVar10 >> 3 & 1) != 0) || ((uVar10 >> 4 & 1) != 0)) {
    piVar9 = (int *)0x0;
    piVar7 = (int *)0x0;
    local_e0 = (int *)0x0;
    local_dc = (int *)0x0;
    local_d8 = (undefined *)0x0;
    local_e4 = (uint)((uVar10 >> 5 & 1) != 0);
    if ((uVar10 >> 6 & 1) != 0) {
      local_e4 = 2;
    }
    iVar6 = *(int *)((int)this + 0x10);
    piStack_ec = *(int **)(iVar6 + 0x228);
    piStack_f0 = (int *)*piStack_ec;
    if (piStack_f0 == (int *)0x0) {
      piStack_ec = piStack_ec + 1;
      iVar8 = *piStack_ec;
      while (iVar8 == 0) {
        piStack_ec = piStack_ec + 1;
        iVar8 = *piStack_ec;
      }
      piStack_f0 = (int *)*piStack_ec;
    }
    piStack_b0 = *(int **)(*(int *)(iVar6 + 0x228) + *(int *)(iVar6 + 0x22c) * 4);
    if (piStack_f0 != piStack_b0) {
      do {
        piStack_b8 = (int *)piStack_f0[1];
        if ((piStack_b8[8] == 0) || ((*(uint *)((int)this + 0x84) >> 4 & 1) != 0)) {
          piVar4 = CopyEffectInfos(piVar7,piVar7,piVar9);
          FUN_007e2be0(piVar4,local_dc);
          iVar6 = (int)((ulonglong)((longlong)((int)piVar7 - (int)piVar9) * -0x38e38e39) >> 0x20);
          local_dc = local_dc + ((iVar6 >> 3) - (iVar6 >> 0x1f)) * 9;
          (**(code **)(*piStack_b8 + 0x44))((void *)(piStack_b8), &local_e0,*(undefined4 *)((int)this + 0xdc),local_e4);
          if ((local_e0 != local_dc) || ((*(uint *)((int)this + 0x84) >> 4 & 1) != 0)) {
            FUN_00840810(piStack_b8[8],(int *)&PTR_s_active_01554938);
            FUN_00841000(*(int **)((int)this + 4),"world 0x%08x [%s]%s:\n");
            FUN_00841000(*(int **)((int)this + 4),
                         " %-60.60s  %-5s %-5s %-5s %-5s %-5s %-5s %-5s %-5s\n");
          }
          iVar6 = (int)local_dc - (int)local_e0 >> 0x1f;
          uStack_f4 = 0;
          piVar7 = local_dc;
          piVar9 = local_e0;
          if (((int)local_dc - (int)local_e0) / 0x24 + iVar6 != iVar6) {
            piStack_b8 = (int *)0x0;
            do {
              piVar7 = *(int **)((int)(piStack_b8 + 8) + (int)local_e0);
              memset(auStack_90,0,0x4c);
              (**(code **)(piVar7[1] + 0x14))((void *)(piVar7 + 1), 0,0,auStack_90);
              piStack_c0 = (int *)&_Source_013ec47c;
              puStack_a4 = &_Source_013ec47c;
              puStack_a8 = &_Source_013ec47c;
              puStack_a0 = &_Source_013ec47c;
              cVar2 = (**(code **)(*piVar7 + 0x34))((void *)(piVar7));
              if (cVar2 != '\0') {
                piStack_c0 = (int *)GIMG(0x1457500);
              }
              cVar2 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7));
              piVar9 = piStack_b8;
              if (cVar2 != '\0') {
                pcStack_98 = "[Hidden]";
              }
              if (((uint)piVar7[0xb] >> 10 & 1) != 0) {
                pcStack_9c = "[Stopping]";
              }
              if (piVar7[4] < 3) {
                pcStack_94 = "[Orphan]";
              }
              FUN_00841000(*(int **)((int)this + 4),
                           "  %-60.60s %1.3f %5d %5d %5d %5d %5d %5d %5d %s%s%s%s%s\n");
              uStack_f4 = uStack_f4 + 1;
              piStack_b8 = piVar9 + 9;
              piVar7 = local_dc;
              piVar9 = local_e0;
            } while (uStack_f4 < (uint)(((int)local_dc - (int)local_e0) / 0x24));
          }
        }
        for (piStack_f0 = (int *)piStack_f0[2]; piStack_f0 == (int *)0x0;
            piStack_f0 = (int *)*piStack_f0) {
          piStack_f0 = piStack_ec + 1;
          piStack_ec = piStack_ec + 1;
        }
      } while (piStack_f0 != piStack_b0);
    }
    FUN_007e2be0(piVar9,piVar7);
    if ((local_e0 != (int *)0x0) && (local_e0[-1] != 0)) {
      FUN_00f47380((int)local_e0);
    }
  }
  uVar10 = *(uint *)((int)this + 0x84);
  if (((uVar10 >> 7 & 1) != 0) || ((uVar10 >> 8 & 1) != 0)) {
    bStack_b9 = (byte)(uVar10 >> 8) & 1;
    iVar8 = 0;
    local_e0 = (int *)0x0;
    local_dc = (int *)0x0;
    local_d8 = (undefined *)0x0;
    (**(code **)(**(int **)((int)this + 0x10) + 0xbc))((void *)(*(int *)((int)this + 0x10)), &local_e0,*(undefined4 *)((int)this + 0xdc));
    iVar6 = (int)local_dc - (int)local_e0 >> 0x1f;
    uStack_f4 = 0;
    if (((int)local_dc - (int)local_e0) / 0x24 + iVar6 != iVar6) {
      do {
        FUN_00841000(*(int **)((int)this + 4),&DAT_01457484);
        if ((bStack_b9 != 0) &&
           (*(int *)((int)local_e0 + iVar8 + 0x10) != *(int *)((int)local_e0 + iVar8 + 0x14))) {
          FUN_00841000(*(int **)((int)this + 4),"    %s\n");
        }
        uStack_f4 = uStack_f4 + 1;
        iVar8 = iVar8 + 0x24;
      } while (uStack_f4 < (uint)(((int)local_dc - (int)local_e0) / 0x24));
    }
    if (1 < (uint)(((int)local_dc - (int)local_e0) / 0x24)) {
      FUN_00841000(*(int **)((int)this + 4),"%d total effects\n");
    }
    FUN_007e2be0(local_e0,local_dc);
    if ((local_e0 != (int *)0x0) && (local_e0[-1] != 0)) {
      FUN_00f47380((int)local_e0);
    }
  }
  if ((*(uint *)((int)this + 0x84) >> 9 & 1) != 0) {
    local_d8 = &DAT_01667bad;
    puStack_c8 = &DAT_01667bad;
    local_e0 = (int *)&_Src_01667bac;
    local_dc = (int *)&_Src_01667bac;
    pcStack_d0 = &_Src_01667bac;
    pcStack_cc = &_Src_01667bac;
    piStack_c0 = (int *)0x0;
    cVar2 = (**(code **)(**(int **)((int)this + 0x10) + 0xb8))
                      ((void *)(*(int *)((int)this + 0x10)), &local_e0,*(undefined4 *)((int)this + 0xdc));
    if (((cVar2 != '\0') && (pcStack_d0 != pcStack_cc)) &&
       (bVar3 = FUN_00a72f70(pcStack_d0), !bVar3)) {
      FUN_00841000(*(int **)((int)this + 4),"Couldn\'t open \'%s\'\n");
    }
    if (piStack_c0 != (int *)0x0) {
      (**(code **)(*piStack_c0 + 4))((void *)(piStack_c0));
    }
    if ((1 < (int)puStack_c8 - (int)pcStack_d0) && (pcStack_d0 != (char *)0x0)) {
      FUN_00f47380((int)pcStack_d0);
    }
    if ((1 < (int)local_d8 - (int)local_e0) && (local_e0 != (int *)0x0)) {
      FUN_00f47380((int)local_e0);
    }
  }
  if ((*(uint *)((int)this + 0x84) >> 1 & 1) != 0) {
    if (*(int *)((int)this + 0xdc) == 0) {
      cEffectsManager_ClearAllEffects((int)*(int **)((int)this + 0x10));
    }
    else {
      uVar10 = 0;
      local_e0 = (int *)0x0;
      local_dc = (int *)0x0;
      local_d8 = (undefined *)0x0;
      (**(code **)(**(int **)((int)this + 0x10) + 0xb4))((void *)(*(int *)((int)this + 0x10)), &local_e0,*(int *)((int)this + 0xdc),1);
      iVar6 = (int)local_dc - (int)local_e0 >> 0x1f;
      if (((int)local_dc - (int)local_e0) / 0x24 + iVar6 != iVar6) {
        uStack_f4 = 0;
        do {
          (**(code **)(**(int **)((int)local_e0 + uStack_f4 + 0x20) + 0xc))((void *)(*(int *)((int)local_e0 + uStack_f4 + 0x20)), 1);
          uStack_f4 = uStack_f4 + 0x24;
          uVar10 = uVar10 + 1;
        } while (uVar10 < (uint)(((int)local_dc - (int)local_e0) / 0x24));
      }
      FUN_007e2be0(local_e0,local_dc);
      if ((local_e0 != (int *)0x0) && (local_e0[-1] != 0)) {
        FUN_00f47380((int)local_e0);
      }
    }
  }
  if ((*(uint *)((int)this + 0x84) >> 2 & 1) != 0) {
    if (*(int *)((int)this + 0xdc) == 0) {
      cEffectsManager_ClearAllEffects((int)*(int **)((int)this + 0x10));
    }
    else {
      local_e0 = (int *)0x0;
      local_dc = (int *)0x0;
      local_d8 = (undefined *)0x0;
      piStack_b0 = (int *)0x0;
      piStack_ac = (int *)0x0;
      puStack_a8 = (undefined *)0x0;
      (**(code **)(**(int **)((int)this + 0x10) + 0xb4))((void *)(*(int *)((int)this + 0x10)), &local_e0,&DAT_01401b58,1);
      (**(code **)(**(int **)((int)this + 0x10) + 0xb4))
                ((void *)(*(int *)((int)this + 0x10)), auStack_bc,*(undefined4 *)((int)this + 0xdc),1);
      iVar6 = (int)local_dc - (int)local_e0 >> 0x1f;
      uStack_b4 = 0;
      if (((int)local_dc - (int)local_e0) / 0x24 + iVar6 != iVar6) {
        local_e4 = 0;
        piVar7 = local_e0;
        do {
          iVar6 = (int)piStack_ac - (int)piStack_b0 >> 0x1f;
          iVar8 = ((int)piStack_ac - (int)piStack_b0) / 0x24 + iVar6;
          uVar10 = 0;
          if (iVar8 != iVar6) {
            piVar9 = piStack_b0 + 8;
            do {
              if (*(int *)((int)piVar7 + local_e4 + 0x20) == *piVar9) goto LAB_00a74a21;
              uVar10 = uVar10 + 1;
              piVar9 = piVar9 + 9;
            } while (uVar10 < (uint)(iVar8 - iVar6));
          }
          (**(code **)(**(int **)((int)piVar7 + local_e4 + 0x20) + 0xc))((void *)(*(int *)((int)piVar7 + local_e4 + 0x20)), 1);
          piVar7 = local_e0;
LAB_00a74a21: ;
          local_e4 = local_e4 + 0x24;
          uStack_b4 = uStack_b4 + 1;
        } while (uStack_b4 < (uint)(((int)local_dc - (int)piVar7) / 0x24));
      }
      FUN_007e2be0(piStack_b0,piStack_ac);
      if ((piStack_b0 != (int *)0x0) && (piStack_b0[-1] != 0)) {
        FUN_00f47380((int)piStack_b0);
      }
      FUN_007e2be0(local_e0,local_dc);
      if ((local_e0 != (int *)0x0) && (local_e0[-1] != 0)) {
        FUN_00f47380((int)local_e0);
      }
    }
  }
  if ((*(uint *)((int)this + 0x84) >> 0x19 & 1) != 0) {
    *(undefined1 *)(*(int *)((int)this + 0x10) + 0x1e0) = *(undefined1 *)((int)this + 0xe0);
  }
  if ((*(uint *)((int)this + 0x84) >> 0x1a & 1) != 0) {
    *(undefined1 *)(*(int *)((int)this + 0x10) + 0x1e1) = *(undefined1 *)((int)this + 0xe1);
  }
  if ((*(uint *)((int)this + 0x84) >> 0x1b & 1) != 0) {
    *(undefined1 *)(*(int *)((int)this + 0x10) + 0x1e2) = *(undefined1 *)((int)this + 0xe2);
  }
  if ((*(byte *)((int)this + 0x87) & 1) != 0) {
    *(undefined1 *)(*(int *)((int)this + 0x10) + 0x1e8) = *(undefined1 *)((int)this + 0xe3);
  }
  if ((*(uint *)((int)this + 0x84) >> 0xc & 1) != 0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x98))
              ((void *)(*(int *)((int)this + 0x10)), *(undefined4 *)((int)this + 0xe4),*(undefined1 *)((int)this + 0xe8));
  }
  if ((*(uint *)((int)this + 0x84) >> 0xd & 1) != 0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x38))((void *)(*(int *)((int)this + 0x10)), *(undefined4 *)((int)this + 0xec),5);
  }
  if ((*(uint *)((int)this + 0x84) >> 0xf & 1) != 0) {
    iVar6 = *(int *)((int)this + 0x10);
    piStack_ec = *(int **)(iVar6 + 0x228);
    piVar7 = (int *)*piStack_ec;
    if (piVar7 == (int *)0x0) {
      piStack_ec = piStack_ec + 1;
      iVar8 = *piStack_ec;
      while (iVar8 == 0) {
        piStack_ec = piStack_ec + 1;
        iVar8 = *piStack_ec;
      }
      piVar7 = (int *)*piStack_ec;
    }
    piStack_b0 = *(int **)(*(int *)(iVar6 + 0x228) + *(int *)(iVar6 + 0x22c) * 4);
    if (piVar7 != piStack_b0) {
      do {
        FUN_00840810(*(int *)(piVar7[1] + 0x20),(int *)&PTR_s_active_01554938);
        FUN_00841000(*(int **)((int)this + 4),"world 0x%08x, %d effects, %s %s\n");
        for (piVar7 = (int *)piVar7[2]; piVar7 == (int *)0x0; piVar7 = (int *)*piVar7) {
          piVar7 = piStack_ec + 1;
          piStack_ec = piStack_ec + 1;
        }
      } while (piVar7 != piStack_b0);
    }
  }
  if (((*(uint *)((int)this + 0x84) >> 0xb & 1) != 0) &&
     (piVar7 = (int *)FUN_00a6d840(*(void **)((int)this + 0x10),*(byte **)((int)this + 0xf8)),
     piVar7 != (int *)0x0)) {
    (**(code **)(*piVar7 + 0xc))((void *)(piVar7), *(undefined4 *)((int)this + 0xf0));
  }
  if ((*(byte *)((int)this + 0x86) & 1) != 0) {
    pcVar5 = *(char **)((int)this + 0xf8);
    if (pcVar5 == (char *)0x0) {
      pcVar5 = "CommandLine";
    }
    (**(code **)(**(int **)((int)this + 0x10) + 0x4c))((void *)(*(int *)((int)this + 0x10)), *(undefined4 *)((int)this + 0xf4),pcVar5);
  }
  if ((*(uint *)((int)this + 0x84) >> 0x11 & 1) != 0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x50))((void *)(*(int *)((int)this + 0x10)), *(undefined4 *)((int)this + 0xf4));
  }
  if ((*(uint *)((int)this + 0x84) >> 0x12 & 1) != 0) {
    uStack_b4 = *(int *)(*(int *)((int)this + 0x10) + 0x30) -
                *(int *)(*(int *)((int)this + 0x10) + 0x2c) >> 2;
    iVar6 = 0;
    if (0 < (int)uStack_b4) {
      do {
        if (*(int *)(*(int *)(*(int *)((int)this + 0x10) + 0x2c) + iVar6 * 4) != 0) {
          uVar10 = 0;
          do {
            if ((int)uVar10 < 1) {
              if (uVar10 == 0) {
                iVar8 = *(int *)(*(int *)(*(int *)((int)this + 0x10) + 0x2c) + iVar6 * 4);
                iVar8 = (*(int *)(iVar8 + 0x38) - *(int *)(iVar8 + 0x34)) / 0x58;
                goto LAB_00a74d1b;
              }
            }
            else {
              piVar7 = (int *)(*(int *)(*(int *)(*(int *)(*(int *)((int)this + 0x10) + 0x2c) +
                                                iVar6 * 4) + 0xc) + -0x14 + uVar10 * 0x14);
              iVar8 = piVar7[1] - *piVar7 >> 2;
LAB_00a74d1b: ;
              if (iVar8 != 0) {
                if (uVar10 < 0xf) {
                  piVar7 = *(int **)((int)this + 4);
                  pcVar5 = "%-20.20s descriptions = %4d\n";
                }
                else {
                  piVar7 = *(int **)((int)this + 4);
                  pcVar5 = "cmpt%02d               descriptions = %4d\n";
                }
                FUN_00841000(piVar7,pcVar5);
              }
            }
            uVar10 = uVar10 + 1;
          } while ((int)uVar10 < 0x40);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)uStack_b4);
    }
  }
  if ((*(uint *)((int)this + 0x84) >> 0x13 & 1) != 0) {
    piStack_b0 = (int *)&_Src_01667bac;
    piStack_ac = (int *)&_Src_01667bac;
    puStack_a8 = &DAT_01667bad;
    EA_ArgScript_Sprintf(&piStack_b0,"Manager version: %d,  Script version: %d");
    FUN_00841000(*(int **)((int)this + 4),&DAT_013f47c4);
    if ((1 < (int)puStack_a8 - (int)piStack_b0) && (piStack_b0 != (int *)0x0)) {
      FUN_00f47380((int)piStack_b0);
    }
  }
  if ((*(uint *)((int)this + 0x84) >> 0x14 & 1) != 0) {
    iVar8 = *(int *)(*(int *)((int)this + 0x10) + 0x30) -
            *(int *)(*(int *)((int)this + 0x10) + 0x2c) >> 2;
    iVar6 = 0;
    if (0 < iVar8) {
      do {
        piVar7 = *(int **)(*(int *)(*(int *)((int)this + 0x10) + 0x2c) + iVar6 * 4);
        if ((piVar7 != (int *)0x0) && (cVar2 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7)), cVar2 != '\0')) {
          FUN_00841000(*(int **)((int)this + 4),"compiled 0x%08x\n");
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar8);
    }
  }
  if ((*(uint *)((int)this + 0x84) >> 0x15 & 1) != 0) {
    piVar7 = *(int **)(*(int *)((int)this + 0x10) + 0x48);
    if ((piVar7 == (int *)0x0) ||
       (cVar2 = (**(code **)(*piVar7 + 8))((void *)(piVar7), 0x11,*(undefined4 *)((int)this + 0xfc),&piStack_f0),
       cVar2 == '\0')) {
      piVar7 = *(int **)((int)this + 4);
      pcVar5 = "No such collection: %s\n";
    }
    else {
      piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x14))((void *)(*(int *)((int)this + 0x10)));
      piVar7 = (int *)(**(code **)(*piVar7 + 0x10))((void *)(piVar7), piStack_f0,piStack_ec);
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
        (**(code **)(**(int **)((int)this + 0x10) + 100))((void *)(*(int *)((int)this + 0x10)), piVar7);
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
        goto LAB_00a74ebd;
      }
      piVar7 = *(int **)((int)this + 4);
      pcVar5 = "Couldn\'t load effect collection: %s\n";
    }
    FUN_00841000(piVar7,pcVar5);
  }
LAB_00a74ebd: ;
  if ((*(uint *)((int)this + 0x84) >> 0x16 & 1) != 0) {
    piVar7 = *(int **)(*(int *)((int)this + 0x10) + 0x48);
    if ((piVar7 == (int *)0x0) ||
       (cVar2 = (**(code **)(*piVar7 + 8))((void *)(piVar7), 0x11,*(undefined4 *)((int)this + 0xfc),&piStack_f0),
       cVar2 == '\0')) {
      piVar7 = *(int **)((int)this + 4);
      pcVar5 = "No such collection: %s\n";
    }
    else {
      piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x14))((void *)(*(int *)((int)this + 0x10)));
      piVar7 = (int *)(**(code **)(*piVar7 + 0x10))((void *)(piVar7), piStack_f0,piStack_ec);
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
        cVar2 = (**(code **)(**(int **)((int)this + 0x10) + 0x68))((void *)(*(int *)((int)this + 0x10)), piVar7);
        if (cVar2 == '\0') {
          FUN_00841000(*(int **)((int)this + 4),"Collection not loaded: %s\n");
        }
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
        goto LAB_00a74f7c;
      }
      piVar7 = *(int **)((int)this + 4);
      pcVar5 = "Couldn\'t unload collection: %s\n";
    }
    FUN_00841000(piVar7,pcVar5);
  }
LAB_00a74f7c: ;
  uVar10 = *(uint *)((int)this + 0x84) >> 0x17;
  if ((uVar10 & 1) != 0) {
    iVar6 = *(int *)((int)this + 0x10);
    uVar10 = iVar6 + 0x2c;
    iVar8 = *(int *)(iVar6 + 0x30) - *(int *)(iVar6 + 0x2c) >> 2;
    iVar6 = 0;
    if (0 < iVar8) {
      do {
        iVar1 = *(int *)(*(int *)((int)this + 0x10) + 0x2c);
        uVar10 = iVar1 + iVar6 * 4;
        if (*(int *)(iVar1 + iVar6 * 4) != 0) {
          uVar10 = FUN_00841000(*(int **)((int)this + 4),"collection 0x%08x\n");
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar8);
    }
  }
  return uVar10;
}
#undef uStack_f4
#undef piStack_f0
#undef piStack_ec
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef pcStack_d0
#undef pcStack_cc
#undef puStack_c8
#undef piStack_c0
#undef auStack_bc
#undef bStack_b9
#undef piStack_b8
#undef uStack_b4
#undef piStack_b0
#undef piStack_ac
#undef puStack_a8
#undef puStack_a4
#undef puStack_a0
#undef pcStack_9c
#undef pcStack_98
#undef pcStack_94
#undef auStack_90

// FUN_00a74fd0 @ 0x00a74fd0 (SporeApp(V2).c:1039716)
undefined4 * FUN_00a74fd0(undefined4 param_1)
{
  void *this;
  undefined4 *puVar1;
  
  this = (void *)DoAllocateBuckets_e68c90(0x1a4,"Swarm",0);
  if (this != (void *)0x0) {
    puVar1 = EA_Swarm_cEffectCheat_cEffectCheat(this,param_1);
    return puVar1;
  }
  return (undefined4 *)0x0;
}
