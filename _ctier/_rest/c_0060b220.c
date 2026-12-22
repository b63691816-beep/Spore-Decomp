/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0060b220 @ 0x0060b220 (SporeApp(V2).c:266500)
void FUN_0060b220(undefined4 *param_1)
{
  param_1[2] = &PTR_FUN_013eb394;
  param_1[3] = &PTR_FUN_013ec458;
  param_1[4] = 0;
  *param_1 = &PTR_LAB_013fb35c;
  param_1[1] = &PTR_pfnAPC_010829f0_013fb350;
  param_1[2] = &PTR_LAB_013fb348;
  param_1[3] = &PTR_LAB_013fb338;
  param_1[5] = 0;
  return;
}

// FUN_0060b290 @ 0x0060b290 (SporeApp(V2).c:266516) [vcall_this]
undefined4 FUN_0060b290(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)SP_MessageServer();
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    if (param_1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = param_1 + 8;
    }
    uVar2 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar3,0x238de9c,0xffffd8f1);
  }
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_0060b390 @ 0x0060b390 (SporeApp(V2).c:266544) [vcall_this]
void FUN_0060b390(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  if ((iVar2 == 0x431e538) && (piVar1 = *(int **)((int)this + 0x10), piVar1 != (int *)0x0)) {
    *(undefined4 *)((int)this + 0x10) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return;
}

// FUN_0060b3c0 @ 0x0060b3c0 (SporeApp(V2).c:266560) [vcall_this]
undefined4 FUN_0060b3c0(void)
{
  undefined4 uVar1;
  
  if (DAT_015f3f80 != (int *)0x0) {
    uVar1 = (**(code **)(*DAT_015f3f80 + 0xc))((void *)(DAT_015f3f80), 0x8085c7e);
    return uVar1;
  }
  return 0;
}

// FUN_0060b3e0 @ 0x0060b3e0 (SporeApp(V2).c:266574) [vcall_this]
void FUN_0060b3e0(int *param_1)
{
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  if (DAT_015f3f80 != (int *)0x0) {
    (**(code **)(*DAT_015f3f80 + 4))((void *)(DAT_015f3f80));
    DAT_015f3f80 = (int *)0x0;
  }
  if (param_1 != (int *)0x0) {
    DAT_015f3f80 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x8085c57);
    return;
  }
  DAT_015f3f80 = (int *)0x0;
  return;
}

// FUN_0060b440 @ 0x0060b440 (SporeApp(V2).c:266594)
undefined4 * FUN_0060b440(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00811fe0((undefined4 *)((int)this + 0x10));
  *(undefined ***)((int)this + 4) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_0060b470 @ 0x0060b470 (SporeApp(V2).c:266608) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_0060b470_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = param_1 + 2;
  *param_1 = &PTR_LAB_013fb35c;
  param_1[1] = &PTR_pfnAPC_010829f0_013fb350;
  *puVar1 = &PTR_LAB_013fb348;
  param_1[3] = &PTR_LAB_013fb338;
  piVar2 = (int *)SP_MessageServer();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), puVar1,0x238de9c,0xffffd8f1);
  }
  piVar2 = (int *)param_1[5];
  if (piVar2 != (int *)0x0) {
    param_1[5] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  *puVar1 = &PTR_FUN_013eb394;
  param_1[3] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_0060b530 @ 0x0060b530 (SporeApp(V2).c:266639)
undefined4 * FUN_0060b530(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0060b470(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0060b5e0 @ 0x0060b5e0 (SporeApp(V2).c:266682) [ci_lift, frame, vcall_unknown_this]
void FUN_0060b5e0_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),0x7f86a40,'\x01');
  if (piVar2 != (int *)0x0) {
    piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),0x7f869f8,'\x01');
    if (piVar3 != (int *)0x0) {
      FUN_006b5060(local_14);
      FUN_006b54b0(local_14,0x91eecf98,param_2);
      iVar1 = *piVar3;
      uVar4 = SP_cString_c_str((int)local_14);
      (**(code **)(iVar1 + 0x80))(uVar4);
      SP_cString_cString(local_14);
    }
    FUN_008099a0(piVar2,param_1,'\x01');
  }
  return;
}
#undef local_14

// FUN_0060b6b0 @ 0x0060b6b0 (SporeApp(V2).c:266709) [vcall_this]
undefined4 FUN_0060b6b0(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)SP_MessageServer();
  uVar3 = 0;
  if (piVar1 != (int *)0x0) {
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 0xc;
    }
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar2,0x49a32cb);
    if (param_1 != 0) {
      uVar3 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1 + 0xc,0x238de9c);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar3 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0,0x238de9c);
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_0060b730 @ 0x0060b730 (SporeApp(V2).c:266737)
undefined4 * FUN_0060b730(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013fb408;
  param_1[1] = &PTR_LAB_013fa930;
  cSPUILayout_cSPUILayout(param_1 + 3);
  return param_1;
}

// FUN_0060b760 @ 0x0060b760 (SporeApp(V2).c:266750) [ci_lift, unknown_ret]
undefined4 FUN_0060b760_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_01442690;
  param_1[3] = &PTR_FUN_013eb394;
  param_1[4] = &PTR_FUN_013ec458;
  param_1[5] = 0;
  *param_1 = &PTR_LAB_013fb4c8;
  param_1[1] = &PTR_LAB_013fb4ac;
  param_1[2] = &PTR_pfnAPC_010829f0_013fb4a0;
  param_1[3] = &PTR_LAB_013fb498;
  param_1[4] = &PTR_LAB_013fb488;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 1;
  *(undefined1 *)((int)param_1 + 0x1d) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0060b800 @ 0x0060b800 (SporeApp(V2).c:266770) [vcall_this]
undefined4 FUN_0060b800(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)SP_MessageServer();
  uVar3 = 0;
  if (piVar1 != (int *)0x0) {
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 0xc;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x49a32cb,0xffffd8f1);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 0xc;
    }
    uVar3 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x238de9c,0xffffd8f1);
  }
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    uVar3 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_0060b870 @ 0x0060b870 (SporeApp(V2).c:266805) [vcall_this]
void FUN_0060b870(void *this, int *param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  if (((iVar2 == 0x7f86a40) && (param_2 == 0x7f869a8)) &&
     (piVar1 = *(int **)((int)this + 0x10), piVar1 != (int *)0x0)) {
    *(undefined4 *)((int)this + 0x10) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return;
}

// FUN_0060b8b0 @ 0x0060b8b0 (SporeApp(V2).c:266822) [vcall_this]
void FUN_0060b8b0(int *param_1)
{
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  if (DAT_015f4200 != (int *)0x0) {
    (**(code **)(*DAT_015f4200 + 4))((void *)(DAT_015f4200));
    DAT_015f4200 = (int *)0x0;
  }
  if (param_1 != (int *)0x0) {
    DAT_015f4200 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x35ec342a);
    return;
  }
  DAT_015f4200 = (int *)0x0;
  return;
}

// FUN_0060b9e0 @ 0x0060b9e0 (SporeApp(V2).c:266842) [ci_lift, vcall_unknown_this]
void FUN_0060b9e0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_013fb4c8;
  param_1[1] = &PTR_LAB_013fb4ac;
  param_1[2] = &PTR_pfnAPC_010829f0_013fb4a0;
  param_1[3] = &PTR_LAB_013fb498;
  param_1[4] = &PTR_LAB_013fb488;
  FUN_0060b800((int)param_1);
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  param_1[4] = &PTR_FUN_013ec458;
  param_1[3] = &PTR_FUN_013eb394;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_0060bac0 @ 0x0060bac0 (SporeApp(V2).c:266863)
undefined4 * FUN_0060bac0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0060b9e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0060bae0 @ 0x0060bae0 (SporeApp(V2).c:266875) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0060bae0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffb4;
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  piVar1 = (int *)SP_MessageServer();
  local_10 = 0;
  LOCK();
  local_3c = 0;
  UNLOCK();
  local_40 = &PTR_FUN_013eb844;
  local_8 = 0;
  local_38 = 1;
  iVar5 = 3;
  iVar2 = FUN_00606610((LPCSTR)0x0);
  if (iVar2 == 0) {
    local_38 = 1;
    iVar5 = 6;
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x67c75bd6,&local_40,0);
    if ((*(int *)(param_1 + 0x18) != 0) &&
       (piVar1 = *(int **)(param_1 + 0x18), piVar1 != (int *)0x0)) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  else if (iVar2 == 1) {
    local_38 = 1;
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x275a9c8c,&local_40,0);
    piVar1 = (int *)(param_1 + 0x18);
    if (*(int *)(param_1 + 0x18) == 0) {
      piVar3 = (int *)FUN_009512c0();
      puVar4 = FUN_009512d0(0x24,4,"UI/cInsertDiscDialog",piVar3);
      if (puVar4 == (uint *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = FUN_0060b730(puVar4);
      }
      FUN_00b5f950(piVar1,piVar3);
      FUN_0060b550(*piVar1);
    }
    FUN_0060b5e0((void *)*piVar1,param_1 + 8,-0x22f89c01);
  }
  else {
    iVar5 = 0;
    if (iVar2 == 2) {
      local_38 = 1;
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x634297ad,&local_40,0);
      piVar1 = (int *)(param_1 + 0x18);
      if (*(int *)(param_1 + 0x18) == 0) {
        piVar3 = (int *)FUN_009512c0();
        puVar4 = FUN_009512d0(0x24,4,"UI/cInsertDiscDialog",piVar3);
        if (puVar4 == (uint *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = FUN_0060b730(puVar4);
        }
        FUN_00b5f950(piVar1,piVar3);
        FUN_0060b550(*piVar1);
      }
      FUN_0060b5e0((void *)*piVar1,param_1 + 8,0x49d1ee03);
    }
  }
  local_38 = iVar5 * 7;
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0xeda117de,&local_40,0);
  FUN_00421cf0((undefined4 *)&stack0xffffffb4);
  return;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_10
#undef local_8

// FUN_0060bcd0 @ 0x0060bcd0 (SporeApp(V2).c:266973)
void FUN_0060bcd0(void *this, void *param_1, int param_2)
{
  FUN_00454cb0(this,param_1,(undefined1 *)(param_2 + (int)param_1));
  return;
}

// FUN_0060c4a0 @ 0x0060c4a0 (SporeApp(V2).c:267316) [ci_lift, vcall_unknown_this]
void FUN_0060c4a0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    if ((int *)puVar2[2] != (int *)0x0) {
      (**(code **)(*(int *)puVar2[2] + 8))();
    }
    FUN_00f47380((int)puVar2);
    puVar2 = puVar1;
  }
  return;
}

// FUN_0060c4e0 @ 0x0060c4e0 (SporeApp(V2).c:267336) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0060c4e0_ghidra(void *this, char *param_1)
{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  return (undefined4)FUN_00455d60(this,param_1,pcVar2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0060c660 @ 0x0060c660 (SporeApp(V2).c:267416) [ci_lift, vcall_unknown_this]
void FUN_0060c660_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_013fb698;
  param_1[1] = &PTR_LAB_013fb690;
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 8))();
  }
  iVar1 = param_1[6];
  if ((1 < param_1[8] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_0060c4a0(param_1 + 3);
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_FUN_013f3a68;
  return;
}

// FUN_0060c6b0 @ 0x0060c6b0 (SporeApp(V2).c:267438)
undefined4 * FUN_0060c6b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0060c660(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0060ccc0 @ 0x0060ccc0 (SporeApp(V2).c:267598)
void FUN_0060ccc0(void *this, undefined4 *param_1, uint param_2_, uint param_3_)
{
  undefined1 param_2 = (undefined1)param_2_;
  undefined1 param_3 = (undefined1)param_3_;
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined1 *)((int)this + 0xc) = param_2;
  *(undefined1 *)((int)this + 0xd) = param_3;
  return;
}

// FUN_0060ce10 @ 0x0060ce10 (SporeApp(V2).c:267679)
undefined4 FUN_0060ce10(uint param_1_, int param_2)
{
  undefined2 param_1 = (undefined2)param_1_;
  int iVar1;
  
  switch(param_1) {
  case 0: ;
    return 0;
  default: ;
    return 3;
  case 2: ;
  case 4: ;
  case 5: ;
  case 6: ;
  case 7: ;
  case 0xd: ;
    return 1;
  case 8: ;
    return 6;
  case 9: ;
    break;
  case 10: ;
    return 4;
  }
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 0x43c);
    if (iVar1 == 0x1a2) {
      return 5;
    }
    if (iVar1 == 0x1c3) {
      return 7;
    }
    if (iVar1 == 0x1c4) {
      return 8;
    }
  }
  return 2;
}

// FUN_0060ceb0 @ 0x0060ceb0 (SporeApp(V2).c:267720)
void FUN_0060ceb0(int param_1)
{
  if (*(int *)(param_1 + 0x5c) != 0) {
    sys_gui();
    return;
  }
  return;
}

// FUN_0060cf30 @ 0x0060cf30 (SporeApp(V2).c:267761)
void FUN_0060cf30(int param_1)
{
  uint uVar1;
  void *this;
  
  this = (void *)FUN_00675250();
  if (this != (void *)0x0) {
    uVar1 = *(uint *)(param_1 + 4);
    if (uVar1 < 0x2b978c47) {
      if (uVar1 != 0x2b978c46) {
        if (uVar1 == 0x2399be55) {
          FUN_00676e90(this,0x71c5a637,1);
          return;
        }
        if (uVar1 != 0x24682294) {
          return;
        }
LAB_0060cf7e: ;
        FUN_00676e90(this,0xadda228a,1);
        return;
      }
    }
    else if (uVar1 != 0x3d97a8e4) {
      if (uVar1 != 0x476a98c7) {
        return;
      }
      goto LAB_0060cf7e;
    }
    FUN_00676e90(this,0x2e3fc8f2,1);
  }
  return;
}

// FUN_0060cfa0 @ 0x0060cfa0 (SporeApp(V2).c:267797)
undefined4 * FUN_0060cfa0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  ushort uVar2;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  uVar2 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar2 != 0) && (*(short *)((int)this + 0x12) != 0xc)) {
    FUN_0093dd80(this,0xc,0,param_1,8,1);
    return this;
  }
  *(undefined4 *)this = *param_1;
  uVar1 = param_1[1];
  *(ushort *)((int)this + 0x10) = uVar2;
  *(undefined4 *)((int)this + 4) = uVar1;
  *(undefined2 *)((int)this + 0x12) = 0xc;
  return this;
}

// FUN_0060d140 @ 0x0060d140 (SporeApp(V2).c:267894) [ci_lift, unknown_ret]
undefined4 FUN_0060d140_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      *(undefined1 *)(param_3 + 3) = *(undefined1 *)(param_1 + 3);
      *(undefined1 *)((int)param_3 + 0xd) = *(undefined1 *)((int)param_1 + 0xd);
    }
    param_3 = param_3 + 4;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0060d1b0 @ 0x0060d1b0 (SporeApp(V2).c:267912)
undefined4 * FUN_0060d1b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_013eb394;
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0060d210 @ 0x0060d210 (SporeApp(V2).c:267925) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0060d210_ghidra(int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_1;
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3), 1,param_1);
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0060d240 @ 0x0060d240 (SporeApp(V2).c:267953) [vcall_this]
int * FUN_0060d240(int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_1;
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *param_1 = 0;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  return param_1;
}

// FUN_0060d280 @ 0x0060d280 (SporeApp(V2).c:267982)
undefined4 * FUN_0060d280(undefined4 *param_1)
{
  short sVar1;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 9) && (sVar1 != 0x10)) {
    return &DAT_015d1160;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined4 *)*param_1;
  }
  return (undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// FUN_0060d2b0 @ 0x0060d2b0 (SporeApp(V2).c:267999)
void * FUN_0060d2b0(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x12) = 0;
  *(undefined2 *)((int)this + 0x10) = 0;
  FUN_0060cfa0(this,param_1);
  return this;
}

// StreamDeque_DequeBase_clear @ 0x0060d2e0 (SporeApp(V2).c:268010) [vcall_this]
void StreamDeque_DequeBase_clear(int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = *(int **)(param_1 + 8);
  if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x24)) {
    if (piVar2 < *(int **)(param_1 + 0x18)) {
      do {
        if ((int *)*piVar2 != (int *)0x0) {
          (**(code **)(*(int *)*piVar2 + 8))((void *)(*piVar2));
        }
        piVar2 = piVar2 + 1;
      } while (piVar2 < *(int **)(param_1 + 0x18));
    }
  }
  else {
    if (piVar2 < *(int **)(param_1 + 0x10)) {
      do {
        if ((int *)*piVar2 != (int *)0x0) {
          (**(code **)(*(int *)*piVar2 + 8))((void *)(*piVar2));
        }
        piVar2 = piVar2 + 1;
      } while (piVar2 < *(int **)(param_1 + 0x10));
    }
    piVar2 = *(int **)(param_1 + 0x1c);
    if (piVar2 < *(int **)(param_1 + 0x18)) {
      do {
        if ((int *)*piVar2 != (int *)0x0) {
          (**(code **)(*(int *)*piVar2 + 8))((void *)(*piVar2));
        }
        piVar2 = piVar2 + 1;
      } while (piVar2 < *(int **)(param_1 + 0x18));
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_00f47380(*(int *)(param_1 + 0x1c));
    }
  }
  piVar2 = (int *)(*(int *)(param_1 + 0x14) + 4);
  if (piVar2 < *(int **)(param_1 + 0x24)) {
    do {
      piVar3 = (int *)*piVar2;
      piVar1 = piVar3 + 0x40;
      for (; piVar3 < piVar1; piVar3 = piVar3 + 1) {
        if ((int *)*piVar3 != (int *)0x0) {
          (**(code **)(*(int *)*piVar3 + 8))((void *)(*piVar3));
        }
      }
      if (*piVar2 != 0) {
        FUN_00f47380(*piVar2);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 < *(int **)(param_1 + 0x24));
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x14);
  return;
}

// FUN_0060d3c0 @ 0x0060d3c0 (SporeApp(V2).c:268075) [regvars]
void FUN_0060d3c0(void *this, uint param_1, int param_2)
{
  BADSPACEBASE *register0x00000010 = 0;
  int iVar1;
  int *_Src;
  uint uVar2;
  void *_Src_00;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int *_Dst;
  
  _Src = *(int **)((int)this + 0x14);
  iVar4 = *(int *)((int)this + 0x24) - (int)_Src;
  iVar5 = (iVar4 >> 2) + 1;
  iVar1 = iVar5 + param_1;
  uVar2 = *(uint *)((int)this + 4);
  if ((uint)(iVar1 * 2) < uVar2) {
    _Dst = (int *)(*(int *)this + ((uVar2 - iVar1 >> 1) + (~-(uint)(param_2 != 0) & param_1)) * 4);
    if (_Dst < _Src) {
      memcpy(_Dst,_Src,iVar4 + 4);
    }
    else {
      memmove(_Dst + (iVar5 - ((int)(iVar4 + 4U) >> 2)),_Src,iVar4 + 4U);
    }
  }
  else {
    puVar3 = this;
    if (*(uint *)((int)this + 4) < param_1) {
      puVar3 = (undefined1 *)register0x00000010;
    }
    iVar1 = *(int *)(puVar3 + 4) + 2 + uVar2;
    iVar5 = DoAllocateBuckets_e68c90(iVar1 * 4,"Editor",0);
    _Src_00 = *(void **)((int)this + 0x14);
    _Dst = (int *)(iVar5 + (((int)_Src_00 - *(int *)this >> 2) + (~-(uint)(param_2 != 0) & param_1))
                           * 4);
    if (*(int *)this != 0) {
      memcpy(_Dst,_Src_00,(*(int *)((int)this + 0x24) - (int)_Src_00) + 4);
    }
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(int *)this = iVar5;
    *(int *)((int)this + 4) = iVar1;
  }
  *(int **)((int)this + 0x14) = _Dst;
  iVar1 = *_Dst;
  *(int *)((int)this + 0xc) = iVar1;
  *(int *)((int)this + 0x10) = iVar1 + 0x100;
  *(int **)((int)this + 0x24) = _Dst + (iVar4 >> 2);
  iVar1 = _Dst[iVar4 >> 2];
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)((int)this + 0x20) = iVar1 + 0x100;
  return;
}

// FUN_0060d4f0 @ 0x0060d4f0 (SporeApp(V2).c:268133) [frame]
void FUN_0060d4f0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar6 = (param_1 >> 6) + 1;
  local_8 = (param_1 >> 6) + 3;
  local_4 = 8;
  puVar4 = &local_8;
  if (local_8 < 9) {
    puVar4 = &local_4;
  }
  uVar3 = *puVar4;
  *(uint *)((int)this + 4) = uVar3;
  iVar5 = DoAllocateBuckets_e68c90(uVar3 * 4,"Editor",0);
  piVar1 = (int *)(iVar5 + ((uint)(*(int *)((int)this + 4) - iVar6) >> 1) * 4);
  piVar2 = piVar1 + iVar6;
  *(int *)this = iVar5;
  for (piVar7 = piVar1; piVar7 < piVar2; piVar7 = piVar7 + 1) {
    iVar6 = DoAllocateBuckets_e68c90(0x100,"Editor",0);
    *piVar7 = iVar6;
  }
  *(int **)((int)this + 0x14) = piVar1;
  iVar6 = *piVar1;
  *(int *)((int)this + 0xc) = iVar6;
  *(int *)((int)this + 0x10) = iVar6 + 0x100;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
  *(int **)((int)this + 0x24) = piVar2 + -1;
  iVar6 = piVar2[-1];
  *(int *)((int)this + 0x1c) = iVar6;
  *(int *)((int)this + 0x20) = iVar6 + 0x100;
  *(uint *)((int)this + 0x18) = *(int *)((int)this + 0x1c) + (param_1 & 0x3f) * 4;
  return;
}
#undef local_8
#undef local_4

// FUN_0060d5d0 @ 0x0060d5d0 (SporeApp(V2).c:268178)
int FUN_0060d5d0(int param_1, int *param_2, int param_3)
{
  int iVar1;
  
  iVar1 = 0;
  while (param_1 != param_3) {
    param_1 = *(int *)(param_1 + 8);
    while (param_1 == 0) {
      param_2 = param_2 + 1;
      param_1 = *param_2;
    }
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

// FUN_0060d6e0 @ 0x0060d6e0 (SporeApp(V2).c:268244) [ci_lift, regvars, vcall_this]
void FUN_0060d6e0_ghidra(undefined4 *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *in_stack_00000018;
  int *in_stack_0000001c;
  int *in_stack_00000024;
  int *in_stack_00000028;
  int *in_stack_0000002c;
  int *in_stack_00000030;
  int *in_stack_00000034;
  
  while (in_stack_00000018 != param_2) {
    if (in_stack_00000018 == in_stack_0000001c) {
      in_stack_00000024 = in_stack_00000024 + -1;
      in_stack_0000001c = (int *)*in_stack_00000024;
      in_stack_00000018 = in_stack_0000001c + 0x40;
    }
    in_stack_00000018 = in_stack_00000018 + -1;
    if (in_stack_00000028 == in_stack_0000002c) {
      in_stack_00000034 = in_stack_00000034 + -1;
      in_stack_0000002c = (int *)*in_stack_00000034;
      in_stack_00000028 = in_stack_0000002c + 0x40;
      in_stack_00000030 = in_stack_00000028;
    }
    in_stack_00000028 = in_stack_00000028 + -1;
    piVar1 = (int *)*in_stack_00000018;
    piVar2 = (int *)*in_stack_00000028;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *in_stack_00000028 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
  }
  *param_1 = in_stack_00000028;
  param_1[1] = in_stack_0000002c;
  param_1[2] = in_stack_00000030;
  param_1[3] = in_stack_00000034;
  return;
}

// FUN_0060d7a0 @ 0x0060d7a0 (SporeApp(V2).c:268292)
void FUN_0060d7a0(void *this, undefined4 param_1, undefined4 param_2, int param_3)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined ***)this = &PTR_LAB_013fbb64;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013fbb54;
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(int *)((int)this + 0x14) = param_3;
  if (param_3 != 0) {
    LOCK();
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
    UNLOCK();
  }
  return;
}

// FUN_0060d860 @ 0x0060d860 (SporeApp(V2).c:268312) [frame, regvars, vcall_this]
void FUN_0060d860(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x20);
  char extraout_AL;
  uint *puVar1;
  void *this_00;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FARR(undefined4, [4], 0x14)
#define local_4 GHIDRA_FVAR(ushort, 0x4)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  if (*(int *)((int)this + 0x58) != 0) {
    local_1c = 0xffffffff;
    local_18 = 0xffffffff;
    local_20 = (int *)0x0;
    FUN_00552450(param_2,&local_20);
    if (extraout_AL != '\0') {
      puVar1 = (uint *)FUN_005507a0((int)local_20);
      local_1c = *puVar1;
      local_18 = puVar1[1];
    }
    if (((local_1c & local_18) != 0xffffffff) &&
       (this_00 = (void *)FUN_0061df20(), this_00 != (void *)0x0)) {
      local_2 = 0;
      local_4 = 0;
      FUN_0060cfa0(local_14,&local_1c);
      FUN_0061fdb0(this_00,param_1,local_14);
      if ((local_4 & 4) != 0) {
        FUN_0093db80(local_14,'\0');
      }
    }
    if (local_20 != (int *)0x0) {
      (**(code **)(*local_20 + 4))((void *)(local_20));
    }
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_4
#undef local_2

// FUN_0060d920 @ 0x0060d920 (SporeApp(V2).c:268354) [frame, regvars, vcall_this]
void FUN_0060d920(undefined4 param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  undefined4 *puVar2;
  char extraout_AL;
  uint *puVar3;
  void *this;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)0x0;
  FUN_00552450(param_2,&local_4);
  if (extraout_AL != '\0') {
    puVar3 = (uint *)FUN_005507a0((int)local_4);
    uVar1 = *puVar3;
    puVar2 = (undefined4 *)puVar3[1];
    if (((uVar1 & (uint)puVar2) != 0xffffffff) &&
       (this = (void *)FUN_0061df20(), this != (void *)0x0)) {
      FUN_0061fee0(this,param_1,uVar1,puVar2,param_3);
    }
  }
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 4))((void *)(local_4));
  }
  return;
}
#undef local_4

// FUN_0060d990 @ 0x0060d990 (SporeApp(V2).c:268383)
void * FUN_0060d990(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 9;
  FUN_00542b80(this,param_1);
  return this;
}

// FUN_0060d9c0 @ 0x0060d9c0 (SporeApp(V2).c:268394)
void * FUN_0060d9c0(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 0xb;
  *(undefined2 *)((int)this + 0x12) = 0x12;
  FUN_00542b80(this,param_1);
  return this;
}

// sym_0_pair_d8df40 @ 0x0060d9f0 (SporeApp(V2).c:268405) [vcall_this]
undefined4 * sym_0_pair_d8df40(void *this, undefined4 *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  
  *(undefined4 *)this = *param_1;
  piVar1 = (int *)*param_2;
  *(int **)((int)this + 4) = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  iVar2 = param_2[1];
  *(int *)((int)this + 8) = iVar2;
  if (iVar2 != 0) {
    LOCK();
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    UNLOCK();
  }
  *(short *)((int)this + 0xc) = (short)param_2[2];
  return this;
}

// FUN_0060da40 @ 0x0060da40 (SporeApp(V2).c:268430) [frame]
int * FUN_0060da40(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_10 = *(undefined4 *)this;
  local_c = *(undefined4 *)((int)this + 4);
  local_8 = *(undefined4 *)((int)this + 8);
  local_4 = *(undefined4 *)((int)this + 0xc);
  piVar2 = FUN_007a9a80(&local_10,param_2);
  *param_1 = *piVar2;
  param_1[1] = piVar2[1];
  iVar1 = piVar2[2];
  param_1[3] = piVar2[3];
  param_1[2] = iVar1;
  return param_1;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0060da90 @ 0x0060da90 (SporeApp(V2).c:268455) [frame]
int * FUN_0060da90(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_10 = *(undefined4 *)this;
  local_c = *(undefined4 *)((int)this + 4);
  local_8 = *(undefined4 *)((int)this + 8);
  local_4 = *(undefined4 *)((int)this + 0xc);
  piVar2 = FUN_007a9a80(&local_10,-param_2);
  *param_1 = *piVar2;
  param_1[1] = piVar2[1];
  iVar1 = piVar2[2];
  param_1[3] = piVar2[3];
  param_1[2] = iVar1;
  return param_1;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0060dae0 @ 0x0060dae0 (SporeApp(V2).c:268480) [vcall_this]
void FUN_0060dae0(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (*(int *)(param_1 + 0x18) == iVar1) {
    if (iVar1 != 0) {
      FUN_00f47380(iVar1);
    }
    piVar2 = (int *)(*(int *)(param_1 + 0x24) + -4);
    *(int **)(param_1 + 0x24) = piVar2;
    iVar1 = *piVar2;
    *(int *)(param_1 + 0x1c) = iVar1;
    *(int *)(param_1 + 0x20) = iVar1 + 0x100;
    *(int **)(param_1 + 0x18) = (int *)(iVar1 + 0xfc);
    piVar2 = *(int **)(iVar1 + 0xfc);
    if (piVar2 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0060db3a. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
      return;
    }
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 0x18) + -4);
    *(int **)(param_1 + 0x18) = piVar2;
    piVar2 = (int *)*piVar2;
    if (piVar2 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0060db01. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
      return;
    }
  }
  return;
}

// FUN_0060db40 @ 0x0060db40 (SporeApp(V2).c:268521) [vcall_this]
void FUN_0060db40(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(int *)((int)this + 0x14) == *(int *)this) {
    FUN_0060d3c0(this,1,0);
  }
  uVar3 = DoAllocateBuckets_e68c90(0x100,"Editor",0);
  *(undefined4 *)(*(int *)((int)this + 0x14) + -4) = uVar3;
  piVar4 = (int *)(*(int *)((int)this + 0x14) + -4);
  *(int **)((int)this + 0x14) = piVar4;
  iVar2 = *piVar4;
  *(int *)((int)this + 0xc) = iVar2;
  *(int *)((int)this + 0x10) = iVar2 + 0x100;
  piVar4 = (int *)(iVar2 + 0xfc);
  *(int **)((int)this + 8) = piVar4;
  if (piVar4 != (int *)0x0) {
    *piVar4 = (int)piVar1;
    if (piVar1 == (int *)0x0) {
      return;
    }
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  return;
}

// FUN_0060dbd0 @ 0x0060dbd0 (SporeApp(V2).c:268560) [vcall_this]
void FUN_0060dbd0(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(int *)((int)this + 4) <= (*(int *)((int)this + 0x24) - *(int *)this >> 2) + 1) {
    FUN_0060d3c0(this,1,1);
  }
  uVar3 = DoAllocateBuckets_e68c90(0x100,"Editor",0);
  *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = uVar3;
  if ((*(int **)((int)this + 0x18) != (int *)0x0) &&
     (**(int **)((int)this + 0x18) = (int)piVar1, piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar4 = (int *)(*(int *)((int)this + 0x24) + 4);
  *(int **)((int)this + 0x24) = piVar4;
  iVar2 = *piVar4;
  *(int *)((int)this + 0x1c) = iVar2;
  *(int *)((int)this + 0x20) = iVar2 + 0x100;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  return;
}

// FUN_0060ded0 @ 0x0060ded0 (SporeApp(V2).c:268719) [ci_lift]
undefined4 * FUN_0060ded0_ghidra(undefined4 *param_1, int *param_2)
{
  FUN_0060d6e0(param_1,param_2);
  return param_1;
}

// FUN_0060e540 @ 0x0060e540 (SporeApp(V2).c:268910) [vcall_this]
void FUN_0060e540(undefined4 param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Pollinator",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[0xc] = 0x656435b;
    *puVar1 = &PTR_FUN_013eb90c;
    LOCK();
    puVar1[1] = 0;
    UNLOCK();
    *puVar1 = &PTR_FUN_013eb844;
    puVar1[0xe] = 0;
  }
  puVar1[2] = param_1;
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x656435b,puVar1,0,0);
  return;
}

// FUN_0060e5b0 @ 0x0060e5b0 (SporeApp(V2).c:268937) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0060e5b0_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 8);
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  if (*(int **)(param_1 + 4) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0060e5ef. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 4) + 8))((void *)(*(int *)(param_1 + 4)));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0060e600 @ 0x0060e600 (SporeApp(V2).c:268971) [frame]
void FUN_0060e600(undefined4 param_1, undefined4 *param_2, void *param_3, int param_4)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(undefined4, [4], 0x14)
#define local_4 GHIDRA_FVAR(ushort, 0x4)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  local_4 = 0;
  local_2 = 0;
  FUN_0093dd80(local_14,0xc,0x18,param_3,8,param_4);
  FUN_0060d920(param_1,param_2,local_14);
  if ((local_4 & 4) != 0) {
    FUN_0093db80(local_14,'\0');
  }
  return;
}
#undef local_14
#undef local_4
#undef local_2

// FUN_0060e660 @ 0x0060e660 (SporeApp(V2).c:268990) [vcall_this]
void FUN_0060e660(int *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)param_1[2];
  piVar2 = (int *)param_1[4];
  iVar1 = param_1[5];
  if (piVar3 != (int *)param_1[6]) {
    do {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 8))((void *)(*piVar3));
      }
      piVar3 = piVar3 + 1;
      if (piVar3 == piVar2) {
        piVar3 = *(int **)(iVar1 + 4);
        iVar1 = iVar1 + 4;
        piVar2 = piVar3 + 0x40;
      }
    } while (piVar3 != (int *)param_1[6]);
  }
  if (*param_1 != 0) {
    iVar1 = param_1[9];
    for (piVar2 = (int *)param_1[5]; piVar2 < (int *)(iVar1 + 4); piVar2 = piVar2 + 1) {
      if (*piVar2 != 0) {
        FUN_00f47380(*piVar2);
      }
    }
    if (*param_1 != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_0060e910 @ 0x0060e910 (SporeApp(V2).c:269103)
void FUN_0060e910(int *param_1, int *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 0x1c) {
    SP_Feed_FeedDescription_dtor_FeedDescription(param_1);
  }
  return;
}

// FUN_0060e9c0 @ 0x0060e9c0 (SporeApp(V2).c:269125) [ci_lift]
undefined4 * FUN_0060e9c0_ghidra(undefined4 *param_1, int *param_2)
{
  FUN_0060ded0(param_1,param_2);
  return param_1;
}

// FUN_0060ea40 @ 0x0060ea40 (SporeApp(V2).c:269134) [vcall_this]
int FUN_0060ea40(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DoAllocateBuckets_e68c90(0x20,"Editor",0);
  if ((undefined4 *)(iVar3 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar3 + 0x10) = *param_1;
    piVar1 = (int *)param_1[1];
    *(int **)(iVar3 + 0x14) = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    iVar2 = param_1[2];
    *(int *)(iVar3 + 0x18) = iVar2;
    if (iVar2 != 0) {
      LOCK();
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      UNLOCK();
    }
    *(undefined2 *)(iVar3 + 0x1c) = *(undefined2 *)(param_1 + 3);
  }
  return iVar3;
}

// FUN_0060eab0 @ 0x0060eab0 (SporeApp(V2).c:269165) [code_label]
#undef _DAT_015f4970
#undef _DAT_015f497c
#define _DAT_015f4970 (*(undefined4 *)GIMG(0x15f4970))
#define _DAT_015f497c (*(undefined4 *)GIMG(0x15f497c))
undefined4 * FUN_0060eab0(void)
{
  extern uint LAB_013bdc30();
  if ((_DAT_015f497c & 1) == 0) {
    _DAT_015f497c = _DAT_015f497c | 1;
    DAT_015f496c = &_Src_01667bac;
    _DAT_015f4970 = &_Src_01667bac;
    DAT_015f4974 = &DAT_01667bad;
    _atexit((_func_4879 *)&LAB_013bdc30);
  }
  return &DAT_015f496c;
}
#undef _DAT_015f4970
#undef _DAT_015f497c

// FUN_0060ebc0 @ 0x0060ebc0 (SporeApp(V2).c:269231)
undefined4 * FUN_0060ebc0(void *this, undefined4 *param_1, uint *param_2)
{
  FUN_004290c0(this,param_1,param_2);
  return param_1;
}

// FUN_0060ebf0 @ 0x0060ebf0 (SporeApp(V2).c:269240)
undefined4 * FUN_0060ebf0(undefined4 *param_1)
{
  short sVar1;
  undefined4 *puVar2;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0x12) && (sVar1 != 0x10)) {
    puVar2 = FUN_0060eab0();
    return puVar2;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined4 *)*param_1;
  }
  return (undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// FUN_0060ec20 @ 0x0060ec20 (SporeApp(V2).c:269259)
void FUN_0060ec20(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 4;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-4];
      puVar3[1] = puVar3[-3];
      puVar3[2] = puVar3[-2];
      *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(puVar3 + -1);
      *(undefined1 *)((int)puVar3 + 0xd) = *(undefined1 *)((int)puVar3 - 3);
    }
    do_copy_c7ead0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -4),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    return;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 4;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_0060ecd0;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 << 4,"Editor",0);
LAB_0060ecd0: ;
  puVar4 = (undefined4 *)FUN_0060d140(*(undefined4 **)this,param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
    *(undefined1 *)(puVar4 + 3) = *(undefined1 *)(param_2 + 3);
    *(undefined1 *)((int)puVar4 + 0xd) = *(undefined1 *)((int)param_2 + 0xd);
  }
  uVar5 = FUN_0060d140(param_1,*(undefined4 **)((int)this + 4),puVar4 + 4);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 4;
  *(undefined4 **)this = puVar3;
  return;
}

// FUN_0060edd0 @ 0x0060edd0 (SporeApp(V2).c:269334) [ci_lift]
undefined4 * FUN_0060edd0_ghidra(undefined4 *param_1, int *param_2)
{
  FUN_0060e9c0(param_1,param_2);
  return param_1;
}

// FUN_0060ee50 @ 0x0060ee50 (SporeApp(V2).c:269343)
void * FUN_0060ee50(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_005496a0(param_3,param_1);
    param_1 = param_1 + 0x1c;
    param_3 = (void *)((int)param_3 + 0x70);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0060f080 @ 0x0060f080 (SporeApp(V2).c:269472)
void FUN_0060f080(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(param_1 + 3);
      *(undefined1 *)((int)puVar1 + 0xd) = *(undefined1 *)((int)param_1 + 0xd);
      return;
    }
  }
  else {
    FUN_0060ec20(this,puVar1,param_1);
  }
  return;
}

// FUN_0060f0d0 @ 0x0060f0d0 (SporeApp(V2).c:269497) [ci_lift, frame]
void FUN_0060f0d0_ghidra(void *this, uint *param_1, uint *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
#define local_14 GHIDRA_FARR(char, [4], 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  fVar1 = (float)FUN_0060d5d0((int)param_1,(int *)param_2,(int)param_3);
  eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_14,*(int *)((int)this + 8),
               *(float *)((int)this + 0xc),fVar1);
  if (local_14[0] != '\0') {
    FUN_005545c0(this,local_10);
  }
  while (param_1 != param_3) {
    FUN_00553750(this,local_c,param_1);
    param_1 = (uint *)param_1[2];
    while (param_1 == (uint *)0x0) {
      param_2 = param_2 + 1;
      param_1 = (uint *)*param_2;
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_0060f180 @ 0x0060f180 (SporeApp(V2).c:269524)
undefined4 * FUN_0060f180(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  FUN_0060ed50(param_1,(int *)*param_2,param_2[1],(int *)param_2[2],(undefined4 *)param_2[3],
               (int *)*param_3);
  return param_1;
}

// FUN_0060f1f0 @ 0x0060f1f0 (SporeApp(V2).c:269534) [ci_lift, frame]
void FUN_0060f1f0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  FUN_0060edd0(local_10,(int *)*param_1);
  return;
}
#undef local_10

// FUN_0060f260 @ 0x0060f260 (SporeApp(V2).c:269545)
void FUN_0060f260(void *this, undefined4 *param_1, uint *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int local_4;
  
  piVar1 = (int *)((int)this + 4);
  bVar5 = true;
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      piVar4 = piVar2;
      bVar5 = *param_2 < (uint)piVar4[4];
      if (bVar5) {
        piVar2 = (int *)piVar4[1];
      }
      else {
        piVar2 = (int *)*piVar4;
      }
    } while (piVar2 != (int *)0x0);
  }
  piVar2 = piVar4;
  if (bVar5) {
    if (piVar4 == *(int **)((int)this + 8)) {
      if ((piVar4 == piVar1) || (local_4 = 1, *param_2 < (uint)piVar4[4])) {
        local_4 = 0;
      }
      piVar2 = (int *)FUN_0060ea40(param_2);
      eastl_RBTreeInsert(piVar2,piVar4,piVar1,local_4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar2;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    piVar2 = eastl_RBTreeDecrement(piVar4);
  }
  if ((uint)piVar2[4] < *param_2) {
    if ((piVar4 == piVar1) || (*param_2 < (uint)piVar4[4])) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
    piVar2 = (int *)FUN_0060ea40(param_2);
    eastl_RBTreeInsert(piVar2,piVar4,piVar1,iVar3);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *param_1 = piVar2;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *param_1 = piVar2;
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}

// FUN_0060f370 @ 0x0060f370 (SporeApp(V2).c:269607) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0060f370_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0x0000000c;
  void *pvVar1;
  char extraout_AL;
  uint *puVar2;
  void *this_00;
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(void *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_28 GHIDRA_FARR(undefined4, [4], 0x28)
#define local_18 GHIDRA_FVAR(ushort, 0x18)
#define local_16 GHIDRA_FVAR(undefined2, 0x16)
#define local_14 GHIDRA_FARR(undefined4, [4], 0x14)
#define local_4 GHIDRA_FVAR(ushort, 0x4)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  if (*(int *)((int)this + 0x58) != 0) {
    local_48 = (int *)0x0;
    FUN_00552450(param_2,&local_48);
    if (extraout_AL != '\0') {
      puVar2 = (uint *)FUN_005507a0((int)local_48);
      local_44 = *puVar2;
      local_40 = puVar2[1];
      if (((local_44 & local_40) != 0xffffffff) &&
         (this_00 = (void *)FUN_0061df20(), this_00 != (void *)0x0)) {
        local_4 = 0;
        local_2 = 0;
        local_3c = (void *)0x0;
        local_38 = 0;
        local_34 = 0;
        FUN_004756f0(&local_3c,2);
        FUN_00475800(&local_3c,&local_44);
        FUN_00475800(&local_3c,(undefined4 *)&stack0x0000000c);
        pvVar1 = local_3c;
        local_16 = 0;
        local_18 = 0;
        FUN_0093dd80(local_28,0xc,0x18,local_3c,8,2);
        FUN_00542b80(local_14,local_28);
        if ((local_18 & 4) != 0) {
          FUN_0093db80(local_28,'\0');
        }
        FUN_0061fdb0(this_00,param_1,local_14);
        if ((pvVar1 != (void *)0x0) && (*(int *)((int)pvVar1 + -4) != 0)) {
          FUN_00f47380((int)pvVar1);
        }
        if ((local_4 & 4) != 0) {
          FUN_0093db80(local_14,'\0');
        }
      }
    }
    if (local_48 != (int *)0x0) {
      (**(code **)(*local_48 + 4))((void *)(local_48));
    }
  }
  return;
}
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_28
#undef local_18
#undef local_16
#undef local_14
#undef local_4
#undef local_2

// FUN_0060f700 @ 0x0060f700 (SporeApp(V2).c:269789) [ci_lift, frame]
int * FUN_0060f700_ghidra(void *this, int *param_1, int param_2, int param_3, int param_4, int *param_5)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int *piVar2;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  local_20 = param_2 + 4;
  local_1c = param_3;
  local_18 = param_4;
  local_14 = param_5;
  if (local_20 == param_4) {
    local_14 = param_5 + 1;
    local_20 = *local_14;
    local_18 = local_20 + 0x100;
    local_1c = local_20;
  }
  piVar2 = (int *)((int)this + 8);
  iVar1 = ((int)param_5 - *(int *)((int)this + 0x14) >> 2) * 0x40 +
          (*(int *)((int)this + 0x10) - *(int *)((int)this + 8) >> 2) + -0x40 +
          (param_2 - param_3 >> 2);
  if (iVar1 < (int)((uint)(((*(int *)((int)this + 0x24) - *(int *)((int)this + 0x14) >> 2) + -1) *
                           0x40 + (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x1c) >> 2) +
                          (*(int *)((int)this + 0x10) - *piVar2 >> 2)) >> 1)) {
    FUN_0060f1f0(piVar2);
    FUN_00e2fd40((int)this);
  }
  else {
    FUN_0060f180(local_10,&local_20,(undefined4 *)((int)this + 0x18));
    FUN_0060dae0((int)this);
  }
  local_20 = *piVar2;
  local_18 = *(undefined4 *)((int)this + 0x10);
  local_1c = *(undefined4 *)((int)this + 0xc);
  local_14 = *(int **)((int)this + 0x14);
  piVar2 = FUN_007a9a80(&local_20,iVar1);
  *param_1 = *piVar2;
  param_1[1] = piVar2[1];
  iVar1 = piVar2[2];
  param_1[3] = piVar2[3];
  param_1[2] = iVar1;
  return param_1;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_0060f820 @ 0x0060f820 (SporeApp(V2).c:269840) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_0060f820_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar4 = eastl_RBTreeIncrement(param_2);
  RBTreeErase(param_2,(int *)((int)this + 4));
  puVar3 = (undefined4 *)param_2[6];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  if ((int *)param_2[5] != (int *)0x0) {
    (**(code **)(*(int *)param_2[5] + 8))();
  }
  FUN_00f47380((int)param_2);
  *param_1 = piVar4;
  return;
}

// FUN_0060f8a0 @ 0x0060f8a0 (SporeApp(V2).c:269877) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_0060f8a0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_0060f8a0((undefined4 *)*param_1);
    puVar3 = (undefined4 *)param_1[6];
    puVar4 = (undefined4 *)param_1[1];
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        if (puVar3 != (undefined4 *)0x0) {
          (**(code **)*puVar3)((void *)(puVar3), 1);
        }
      }
    }
    if ((int *)param_1[5] != (int *)0x0) {
      (**(code **)(*(int *)param_1[5] + 8))();
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar4;
  }
  return;
}

// FUN_006103d0 @ 0x006103d0 (SporeApp(V2).c:270403) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_006103d0_ghidra(void *this, int *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(char *)((int)this + 0xf1) != '\0') {
    puVar1 = FUN_006158e0();
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_0061a810(puVar1);
    }
    if (piVar2 != (int *)0x0) {
      param_1 = piVar2;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
        FUN_0060db40((void *)((int)this + 8),(int *)&param_1);
      }
      else {
        puVar1 = (undefined4 *)(*(int *)((int)this + 0x10) + -4);
        *(undefined4 **)((int)this + 0x10) = puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = piVar2;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
    FUN_00610140(this);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00610460 @ 0x00610460 (SporeApp(V2).c:270440) [vcall_this]
void FUN_00610460(void *this, int *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(char *)((int)this + 0xf1) != '\0') {
    puVar1 = FUN_006158e0();
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_0061c5e0(puVar1,param_1);
    }
    if (piVar2 != (int *)0x0) {
      param_1 = piVar2;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
        FUN_0060db40((void *)((int)this + 8),(int *)&param_1);
      }
      else {
        puVar1 = (undefined4 *)(*(int *)((int)this + 0x10) + -4);
        *(undefined4 **)((int)this + 0x10) = puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = piVar2;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
    FUN_00610140(this);
  }
  return;
}

// FUN_00610c20 @ 0x00610c20 (SporeApp(V2).c:270890) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00610c20_ghidra(void *this, int *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(char *)((int)this + 0xf1) != '\0') {
    puVar1 = FUN_00615910();
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_0061a8b0(puVar1,(uint)param_1,param_2);
    }
    if (piVar2 != (int *)0x0) {
      param_1 = piVar2;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
        FUN_0060db40((void *)((int)this + 8),(int *)&param_1);
      }
      else {
        puVar1 = (undefined4 *)(*(int *)((int)this + 0x10) + -4);
        *(undefined4 **)((int)this + 0x10) = puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = piVar2;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
    FUN_00610140(this);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00610cb0 @ 0x00610cb0 (SporeApp(V2).c:270927) [vcall_this]
void FUN_00610cb0(void *this, undefined4 param_1, undefined4 param_2, int *param_3)
{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(char *)((int)this + 0xf1) != '\0') {
    puVar1 = FUN_00615970();
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00616260(puVar1,param_1,param_2,(char)param_3);
    }
    if (piVar2 != (int *)0x0) {
      param_3 = piVar2;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
        FUN_0060db40((void *)((int)this + 8),(int *)&param_3);
      }
      else {
        puVar1 = (undefined4 *)(*(int *)((int)this + 0x10) + -4);
        *(undefined4 **)((int)this + 0x10) = puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = piVar2;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
    FUN_00610140(this);
  }
  return;
}

// FUN_00610d40 @ 0x00610d40 (SporeApp(V2).c:270964) [ci_lift, frame]
void FUN_00610d40_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
  undefined4 *this_00;
  int *piVar2;
  int iVar3;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((*(char *)((int)this + 0xf1) != '\0') &&
     (uVar1 = FUN_0054e530(*(void **)((int)this + 0x58),param_1,&local_8,'\0'), (char)uVar1 != '\0')
     ) {
    this_00 = FUN_006159a0();
    if (this_00 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_006162d0(this_00,local_8,local_4);
    }
    FUN_0060eaf0((void *)((int)this + 8),piVar2,'\x01');
    FUN_00610140(this);
    iVar3 = FUN_00552300(param_1);
    if (iVar3 != 1) {
      FUN_0054e870(*(int *)((int)this + 0x58));
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00610dd0 @ 0x00610dd0 (SporeApp(V2).c:270996)
void FUN_00610dd0(void *this, undefined4 param_1, uint param_2)
{
  uint *puVar1;
  
  puVar1 = FUN_00564a10((void *)((int)this + 0xf4),&param_1);
  *puVar1 = param_2;
  return;
}

// FUN_00610e90 @ 0x00610e90 (SporeApp(V2).c:271027) [frame]
void FUN_00610e90(void *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_0060e800(&local_10,*(undefined4 **)((int)param_1 + 8),*(undefined4 **)((int)param_1 + 0xc),
               *(undefined4 **)((int)param_1 + 0x10),*(undefined4 **)((int)param_1 + 0x14),
               *(int **)((int)param_1 + 0x18));
  FUN_0060f4a0(param_1,&local_10,local_10,local_c,local_8,local_4,*(int *)((int)param_1 + 0x18),
               *(int *)((int)param_1 + 0x1c),*(undefined4 *)((int)param_1 + 0x20),
               *(int *)((int)param_1 + 0x24));
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00611540 @ 0x00611540 (SporeApp(V2).c:271314)
void FUN_00611540(void *param_1)
{
  FUN_00611170(param_1,0x3c88992);
  return;
}

// FUN_00611550 @ 0x00611550 (SporeApp(V2).c:271323)
void * FUN_00611550(void *this, void *param_1)
{
  if ((undefined4 *)((int)param_1 + 0x70) < *(undefined4 **)((int)this + 4)) {
    FUN_0060ee50((undefined4 *)((int)param_1 + 0x70),*(undefined4 **)((int)this + 4),param_1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x70;
  SP_Feed_FeedDescription_dtor_FeedDescription(*(int **)((int)this + 4));
  return param_1;
}

// FUN_00611580 @ 0x00611580 (SporeApp(V2).c:271336)
undefined4 * FUN_00611580(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_013fc000;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  FUN_0060d4f0(param_1 + 2,0);
  puVar1 = param_1 + 0xe;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0xf] = puVar1;
  *puVar1 = puVar1;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[0x12] = 0;
  param_1[0x16] = 0;
  param_1[0x14] = 0xffffffff;
  param_1[0x15] = 0xffffffff;
  param_1[0x18] = 0xffffffff;
  param_1[0x19] = 0xffffffff;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  *(undefined1 *)(param_1 + 0x23) = 0;
  param_1[0x24] = 0;
  puVar1 = param_1 + 0x20;
  param_1[0x21] = puVar1;
  *puVar1 = puVar1;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)((int)param_1 + 0xb1) = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)((int)param_1 + 0xf1) = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x43] = 0xf;
  param_1[0x44] = &_Src_01667bac;
  param_1[0x45] = &_Src_01667bac;
  param_1[0x46] = &DAT_01667bad;
  return param_1;
}

// FUN_006116c0 @ 0x006116c0 (SporeApp(V2).c:271408) [ci_lift, vcall_unknown_this]
void FUN_006116c0_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = param_1[0x44];
  if ((1 < param_1[0x46] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if (param_1[0x3d] != 0) {
    FUN_00f47380(param_1[0x3d]);
  }
  piVar2 = (int *)param_1[0x38];
  for (piVar3 = (int *)param_1[0x37]; piVar3 < piVar2; piVar3 = piVar3 + 0x1c) {
    SP_Feed_FeedDescription_dtor_FeedDescription(piVar3);
  }
  iVar1 = param_1[0x37];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  piVar2 = (int *)param_1[0x33];
  for (piVar3 = (int *)param_1[0x32]; piVar3 < piVar2; piVar3 = piVar3 + 0x1c) {
    SP_Feed_FeedDescription_dtor_FeedDescription(piVar3);
  }
  iVar1 = param_1[0x32];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  piVar2 = (int *)param_1[0x2e];
  for (piVar3 = (int *)param_1[0x2d]; piVar3 < piVar2; piVar3 = piVar3 + 0x1c) {
    SP_Feed_FeedDescription_dtor_FeedDescription(piVar3);
  }
  iVar1 = param_1[0x2d];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if (param_1[0x26] != 0) {
    FUN_00f47380(param_1[0x26]);
  }
  FUN_004e8a30((undefined4 *)param_1[0x22]);
  iVar1 = param_1[0x1a];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_0060f8a0((undefined4 *)param_1[0x10]);
  FUN_0060e660(param_1 + 2);
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_00611810 @ 0x00611810 (SporeApp(V2).c:271465)
undefined4 * FUN_00611810(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006116c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00612a50 @ 0x00612a50 (SporeApp(V2).c:271822)
int FUN_00612a50(int *param_1)
{
  return (param_1[1] - *param_1) / 0x118;
}

// FUN_00612a70 @ 0x00612a70 (SporeApp(V2).c:271830)
void FUN_00612a70(int param_1)
{
  if ((*(byte *)(param_1 + 0x14) & 4) != 0) {
    FUN_0093db80((void *)(param_1 + 4),'\0');
  }
  return;
}

// FUN_00612a90 @ 0x00612a90 (SporeApp(V2).c:271841)
int FUN_00612a90(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((*(byte *)(param_1 + 0x14) & 4) != 0) {
      FUN_0093db80((void *)(param_1 + 4),'\0');
    }
    param_1 = param_1 + 0x18;
    param_3 = param_3 + 0x18;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00612ad0 @ 0x00612ad0 (SporeApp(V2).c:271859) [vcall_this]
undefined4 * FUN_00612ad0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      puVar1 = (undefined4 *)param_1[2];
      param_3[2] = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
    }
    param_1 = param_1 + 4;
    param_3 = param_3 + 4;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00612b20 @ 0x00612b20 (SporeApp(V2).c:271885)
undefined4 * FUN_00612b20(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    FUN_00542b80(param_3 + 1,param_1 + 1);
    param_1 = param_1 + 6;
    param_3 = param_3 + 6;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00612b60 @ 0x00612b60 (SporeApp(V2).c:271902)
undefined4 * FUN_00612b60(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x18;
    puVar2 = param_3 + -6;
    *puVar2 = *(undefined4 *)(param_2 + -0x18);
    FUN_00542b80(param_3 + -5,(undefined4 *)(param_2 + -0x14));
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_00612ba0 @ 0x00612ba0 (SporeApp(V2).c:271924) [frame]
char FUN_00612ba0(uint param_1, int param_2)
{
  GHIDRA_FRAME(0x30);
  uint uVar1;
  int iVar2;
  byte bVar3;
  uint *puVar4;
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FARR(undefined1, [8], 0x28)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(char, 0x18)
#define local_14 GHIDRA_FARR(ushort, [8], 0x14)
#define local_4 GHIDRA_FVAR(ushort, 0x4)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  FUN_006b4f60(local_28,param_1,1);
  param_1 = 3;
  if (local_18 != '\0') {
    bVar3 = FUN_0093aa70(local_20,&param_1,1,local_1c);
    FUN_006b4f90(local_28,bVar3);
  }
  iVar2 = param_2;
  local_30 = *(uint *)(param_2 + 0x18);
  local_2c = *(undefined4 *)(param_2 + 0x1c);
  if (local_18 != '\0') {
    bVar3 = FUN_0093ab10(local_20,&local_30,1,local_1c);
    FUN_006b4f90(local_28,bVar3);
  }
  param_1 = (*(int *)(iVar2 + 0x24) - *(int *)(iVar2 + 0x20)) / 0x18;
  if (local_18 != '\0') {
    bVar3 = FUN_0093aa70(local_20,&param_1,1,local_1c);
    FUN_006b4f90(local_28,bVar3);
  }
  puVar4 = *(uint **)(iVar2 + 0x20);
  if (puVar4 != *(uint **)(iVar2 + 0x24)) {
    do {
      uVar1 = *puVar4;
      local_4 = 0;
      local_2 = 0;
      FUN_00542b80(local_14,puVar4 + 1);
      param_1 = uVar1;
      if (local_18 != '\0') {
        bVar3 = FUN_0093aa70(local_20,&param_1,1,local_1c);
        FUN_006b4f90(local_28,bVar3);
      }
      FUN_006b4fa0(local_28,local_14);
      if ((local_4 & 4) != 0) {
        FUN_0093db80(local_14,'\0');
      }
      puVar4 = puVar4 + 6;
    } while (puVar4 != *(uint **)(iVar2 + 0x24));
  }
  FUN_006b5000((int)local_28);
  return local_18;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_4
#undef local_2

// FUN_00612d10 @ 0x00612d10 (SporeApp(V2).c:271984) [vcall_this]
void FUN_00612d10(uint *param_1)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[1];
  for (uVar2 = *param_1; uVar2 < uVar1; uVar2 = uVar2 + 0x10) {
    if (*(int **)(uVar2 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(uVar2 + 8) + 4))((void *)(*(int *)(uVar2 + 8)));
    }
  }
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  return;
}

// FUN_00612d50 @ 0x00612d50 (SporeApp(V2).c:272004)
undefined4 * FUN_00612d50(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined2 *puVar1;
  
  if (param_1 != param_2) {
    puVar1 = (undefined2 *)((int)param_3 + 0x16);
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar1[-1] = 0;
        *puVar1 = 0;
        FUN_00542b80(puVar1 + -9,param_1 + 1);
      }
      param_1 = param_1 + 6;
      param_3 = param_3 + 6;
      puVar1 = puVar1 + 0xc;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00612db0 @ 0x00612db0 (SporeApp(V2).c:272029)
int FUN_00612db0(int param_1, int param_2, uint *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_2 - param_1) / 0x18;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if (*(uint *)(param_1 + iVar1 * 0x18) < *param_3) {
        param_1 = param_1 + iVar1 * 0x18 + 0x18;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return param_1;
}

// FUN_00612e00 @ 0x00612e00 (SporeApp(V2).c:272051)
int * FUN_00612e00(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 6) {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      *(undefined2 *)(puVar1 + 5) = 0;
      *(undefined2 *)((int)puVar1 + 0x16) = 0;
      FUN_00542b80(puVar1 + 1,param_2 + 1);
    }
    *param_1 = *param_1 + 0x18;
  }
  return param_1;
}

// FUN_00612ea0 @ 0x00612ea0 (SporeApp(V2).c:272072)
int FUN_00612ea0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x18,"Editor",0);
  }
  FUN_00612e00(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00612f00 @ 0x00612f00 (SporeApp(V2).c:272089) [ci_lift, unknown_ret]
undefined4 FUN_00612f00_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  
  *(undefined ***)this = &PTR_Reference_013ebcdc;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = param_1;
  iVar1 = (int)this + 0x38;
  *(undefined ***)this = &PTR_FUN_013fc0a0;
  *(undefined4 *)((int)this + 0x1c) = param_2;
  *(int *)((int)this + 0x30) = iVar1;
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x20) = iVar1;
  *(int *)((int)this + 0x28) = (int)this + 0x128;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// EA_Swarm_cDistributeEffect_SetIntParams @ 0x00612f50 (SporeApp(V2).c:272115) [code_label, vcall_this]
uint EA_Swarm_cDistributeEffect_SetIntParams(void *this, int *param_1, uint param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  extern uint LAB_00612fd4();
  undefined4 *puVar1;
  uint *puVar2;
  char cVar3;
  uint *puVar4;
  int *piVar5;
  void *this_00;
  uint *puVar6;
  uint uVar7;
  
  puVar6 = *(uint **)((int)this + 0x8c);
  puVar4 = (uint *)lower_bound_1c26d0(*(uint **)((int)this + 0x88),(int)puVar6,(uint *)&param_1);
  cVar3 = param_4;
  if (puVar4 != puVar6) {
    if ((puVar4[1] <= param_2) &&
       (((param_2 != puVar4[1] || ((int *)*puVar4 <= param_1)) && (puVar4 != puVar4 + 4)))) {
      puVar6 = puVar4;
    }
  }
  if (puVar6 == *(uint **)((int)this + 0x8c)) {
    if (param_4 == '\0') return (uint)puVar4 & 0xffffff00;
  }
  else if (param_4 == '\0') goto LAB_00612fd4;
  piVar5 = (int *)FUN_00607a60();
  puVar4 = (uint *)(**(code **)(*piVar5 + 0x24))((void *)(piVar5));
  if ((char)puVar4 == '\0') {
    puVar4 = (uint *)FUN_0067cb30();
    if (*(char *)((int)puVar4 + 0xf1) != '\0') {
LAB_00612fd4: ;
      puVar2 = param_3;
      if (param_3 != (uint *)0x0) {
        puVar1 = (undefined4 *)puVar6[2];
        if (puVar1 != (undefined4 *)0x0) {
          puVar4 = (uint *)(**(code **)*puVar1)((void *)(puVar1));
        }
        *puVar2 = (uint)puVar1;
      }
      if (cVar3 != '\0') {
        piVar5 = param_1;
        uVar7 = param_2;
        this_00 = (void *)FUN_0067cb30();
        puVar4 = (uint *)FUN_006103d0(this_00,piVar5,uVar7);
      }
      return CONCAT31((int3)((uint)puVar4 >> 8),1);
    }
  }
  return (uint)puVar4 & 0xffffff00;
}

// FUN_00613020 @ 0x00613020 (SporeApp(V2).c:272169)
void FUN_00613020(void *this, uint param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x18) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x18,"Editor",0);
    }
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    FUN_00612d50(puVar1,puVar2,puVar4);
    FUN_00612a90((int)puVar1,(int)puVar2,(int)puVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + ((*(int *)((int)this + 4) - iVar3) / 0x18) * 6;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 6;
  }
  return;
}

// FUN_006130e0 @ 0x006130e0 (SporeApp(V2).c:272202) [vcall_this]
undefined4 * FUN_006130e0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  puVar1 = do_copy_56c1b0(param_2,*(undefined4 **)((int)this + 4),param_1);
  if (puVar1 < *(undefined4 **)((int)this + 4)) {
    iVar2 = ((uint)((int)*(undefined4 **)((int)this + 4) + (-1 - (int)puVar1)) >> 4) + 1;
    piVar3 = puVar1 + 2;
    do {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
      }
      piVar3 = piVar3 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 4) * -0x10;
  return param_1;
}

// FUN_00613140 @ 0x00613140 (SporeApp(V2).c:272227)
void FUN_00613140(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar5 = *(undefined4 **)this;
  uVar2 = ((int)param_2 - (int)param_1) / 0x18;
  if ((uint)((*(int *)((int)this + 8) - (int)puVar5) / 0x18) < uVar2) {
    iVar4 = FUN_00612ea0(uVar2,param_1,param_2);
    FUN_00685a30(*(uint *)this,*(uint *)((int)this + 4));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    iVar1 = iVar4 + uVar2 * 0x18;
    *(int *)this = iVar4;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1;
    return;
  }
  uVar3 = (*(int *)((int)this + 4) - (int)puVar5) / 0x18;
  if (uVar2 <= uVar3) {
    puVar5 = FUN_00612b20(param_1,param_2,puVar5);
    FUN_00685a30((uint)puVar5,*(uint *)((int)this + 4));
    *(undefined4 **)((int)this + 4) = puVar5;
    return;
  }
  FUN_00612b20(param_1,param_1 + uVar3 * 6,puVar5);
  FUN_00612e00((int *)&param_2,param_1 + uVar3 * 6,param_2,*(int *)((int)this + 4));
  *(undefined4 **)((int)this + 4) = param_2;
  return;
}

// FUN_00613240 @ 0x00613240 (SporeApp(V2).c:272266)
void FUN_00613240(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 6;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-6];
      *(undefined2 *)(puVar1 + 5) = 0;
      *(undefined2 *)((int)puVar1 + 0x16) = 0;
      FUN_00542b80(puVar1 + 1,puVar1 + -5);
    }
    FUN_00612b60((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -6),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    FUN_00542b80(param_1 + 1,param_2 + 1);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x18;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00613312;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x18,"Editor",0);
LAB_00613312: ;
  puVar1 = *(undefined4 **)this;
  puVar3 = FUN_00612d50(puVar1,param_1,local_8);
  FUN_00612a90((int)puVar1,(int)param_1,(int)local_8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    *(undefined2 *)(puVar3 + 5) = 0;
    *(undefined2 *)((int)puVar3 + 0x16) = 0;
    FUN_00542b80(puVar3 + 1,param_2 + 1);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar4 = FUN_00612d50(param_1,puVar1,puVar3 + 6);
  FUN_00612a90((int)param_1,(int)puVar1,(int)(puVar3 + 6));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 6;
  return;
}

// Elem16Vector_DoInsertValue @ 0x006133b0 (SporeApp(V2).c:272331) [vcall_this]
void Elem16Vector_DoInsertValue(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 4;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-4];
      puVar1[1] = puVar1[-3];
      puVar4 = (undefined4 *)puVar1[-2];
      puVar1[2] = puVar4;
      if (puVar4 != (undefined4 *)0x0) {
        (**(code **)*puVar4)((void *)(puVar4));
      }
    }
    eastl_copy_backward_impl_do_copy((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -4),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    piVar2 = (int *)param_2[2];
    piVar3 = (int *)param_1[2];
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      param_1[2] = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 4;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00613495;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 << 4,"Editor",0);
LAB_00613495: ;
  puVar1 = *(undefined4 **)this;
  puVar4 = FUN_00612ad0(puVar1,param_1,local_8);
  FUN_007cddf0((int)puVar1,(int)param_1,(int)local_8);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar1 = (undefined4 *)param_2[2];
    puVar4[2] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar5 = FUN_00612ad0(param_1,puVar1,puVar4 + 4);
  FUN_007cddf0((int)param_1,(int)puVar1,(int)(puVar4 + 4));
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)((int)this + 4) = puVar5;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 4;
  return;
}

// FUN_00613530 @ 0x00613530 (SporeApp(V2).c:272413)
void FUN_00613530(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0xffffffff;
  param_1[7] = 0xffffffff;
  puVar1 = param_1 + 0xe;
  *param_1 = &PTR_FUN_013fc0a0;
  param_1[0xc] = puVar1;
  param_1[9] = puVar1;
  param_1[8] = puVar1;
  param_1[10] = param_1 + 0x4a;
  return;
}

// FUN_00613580 @ 0x00613580 (SporeApp(V2).c:272439)
undefined4 * FUN_00613580(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  FUN_00685a30(*(uint *)((int)this + 0x20),*(uint *)((int)this + 0x24));
  iVar1 = *(int *)((int)this + 0x20);
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x30))) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_006135d0 @ 0x006135d0 (SporeApp(V2).c:272458)
#undef DAT_015d1168
#define DAT_015d1168 (*(float *)GIMG(0x15d1168))
undefined * FUN_006135d0(void *this, uint param_1, undefined4 *param_2)
{
  short sVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  
  puVar2 = *(uint **)((int)this + 0x24);
  puVar4 = (uint *)FUN_00612db0(*(int *)((int)this + 0x20),(int)puVar2,&param_1);
  if (((puVar4 == puVar2) || (param_1 < *puVar4)) || (puVar4 == puVar4 + 6)) {
    puVar4 = puVar2;
  }
  if (puVar4 != puVar2) {
    if (param_2 != (undefined4 *)0x0) {
      sVar1 = *(short *)((int)puVar4 + 0x16);
      if ((sVar1 != 0xd) && (sVar1 != 0x10)) {
        *param_2 = DAT_015d1168;
        return &DAT_015d1101;
      }
      if ((puVar4[5] & 0x30) != 0) {
        puVar3 = (undefined4 *)puVar4[1];
        *param_2 = *puVar3;
        return (undefined *)CONCAT31((int3)((uint)puVar3 >> 8),1);
      }
      puVar4 = (uint *)(-(uint)(sVar1 != 0) & (uint)(puVar4 + 1));
      *param_2 = *puVar4;
    }
    return (undefined *)CONCAT31((int3)((uint)puVar4 >> 8),1);
  }
  return (undefined *)((uint)puVar4 & 0xffffff00);
}
#undef DAT_015d1168
#define DAT_015d1168 (*(undefined4 *)GIMG(0x15d1168))

// FUN_00613660 @ 0x00613660 (SporeApp(V2).c:272493)
undefined4 FUN_00613660(void *this, uint param_1, undefined4 *param_2)
{
  short sVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint *puVar4;
  
  puVar2 = *(uint **)((int)this + 0x24);
  puVar4 = (uint *)FUN_00612db0(*(int *)((int)this + 0x20),(int)puVar2,&param_1);
  uVar3 = DAT_015d1160;
  if (((puVar4 == puVar2) || (param_1 < *puVar4)) || (puVar4 == puVar4 + 6)) {
    puVar4 = puVar2;
  }
  if (puVar4 != puVar2) {
    if (param_2 != (undefined4 *)0x0) {
      sVar1 = *(short *)((int)puVar4 + 0x16);
      if ((sVar1 != 9) && (sVar1 != 0x10)) {
        *param_2 = DAT_015d1160;
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      if ((puVar4[5] & 0x30) != 0) {
        uVar3 = *(undefined4 *)puVar4[1];
        *param_2 = uVar3;
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      puVar4 = *(uint **)(-(uint)(sVar1 != 0) & (uint)(puVar4 + 1));
      *param_2 = puVar4;
    }
    return CONCAT31((int3)((uint)puVar4 >> 8),1);
  }
  return (uint)puVar4 & 0xffffff00;
}

// cListenerSet_cListenerSet @ 0x00613790 (SporeApp(V2).c:272529) [ci_lift, unknown_ret]
undefined4 FUN_00613790_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_013fc0b4;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  puVar1 = param_1 + 0xd;
  param_1[0xb] = puVar1;
  param_1[8] = puVar1;
  param_1[7] = puVar1;
  param_1[9] = param_1 + 0x21;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006137e0 @ 0x006137e0 (SporeApp(V2).c:272554)
void FUN_006137e0(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  FUN_00612d10(param_1 + 0x22);
  iVar1 = param_1[7];
  if ((iVar1 != 0) && (iVar1 != param_1[0xb])) {
    FUN_00f47380(iVar1);
  }
  piVar2 = (int *)param_1[1];
  if (piVar2 != (int *)0x0) {
    param_1[1] = 0;
    FUN_00571db0(piVar2,param_1[2],param_1[3],param_1[4],param_1[5]);
  }
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_00613840 @ 0x00613840 (SporeApp(V2).c:272576)
undefined4 * FUN_00613840(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006137e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00613860 @ 0x00613860 (SporeApp(V2).c:272588)
bool FUN_00613860(void *this, uint param_1)
{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 0x20);
  puVar2 = FUN_00555a20(*(uint **)((int)this + 0x1c),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 1)) {
    puVar2 = puVar1;
  }
  return puVar2 != puVar1;
}

// cPollinatorLookup_LookupByKey @ 0x006138b0 (SporeApp(V2).c:272604) [ci_lift, frame, regvars, vcall_this]
uint FUN_006138b0_ghidra(void *this, undefined4 *param_1, uint *param_2, int param_3_)
{
  GHIDRA_FRAME(0x8);
  char param_3 = (char)param_3_;
  undefined1 uVar1;
  uint extraout_EAX;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)0x0;
  FUN_00552450(param_1,&local_4);
  if ((char)extraout_EAX != '\0') {
    puVar2 = (undefined4 *)FUN_005507a0((int)local_4);
    uVar3 = EA_Swarm_cDistributeEffect_SetIntParams(this,(int *)*puVar2,puVar2[1],param_2,param_3);
    uVar1 = (undefined1)uVar3;
    if (local_4 != (int *)0x0) {
      uVar3 = (**(code **)(*local_4 + 4))((void *)(local_4));
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),uVar1);
  }
  uVar4 = extraout_EAX;
  if (local_4 != (int *)0x0) {
    uVar4 = (**(code **)(*local_4 + 4))((void *)(local_4));
  }
  return uVar4 & 0xffffff00;
}
#undef local_4

// eastl_PropVector_insert @ 0x00613920 (SporeApp(V2).c:272634)
int eastl_PropVector_insert(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = ((int)param_1 - *(int *)this) / 0x18;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 6;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      *(undefined2 *)(puVar1 + 5) = 0;
      *(undefined2 *)((int)puVar1 + 0x16) = 0;
      FUN_00542b80(puVar1 + 1,param_2 + 1);
      return *(int *)this + iVar2 * 0x18;
    }
  }
  else {
    FUN_00613240(this,param_1,param_2);
  }
  return *(int *)this + iVar2 * 0x18;
}

// Elem16Vector_insert @ 0x006139a0 (SporeApp(V2).c:272660) [vcall_this]
int Elem16Vector_insert(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar3 = (int)param_1 - *(int *)this >> 4;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar2 = (undefined4 *)param_2[2];
      puVar1[2] = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
        return iVar3 * 0x10 + *(int *)this;
      }
    }
  }
  else {
    Elem16Vector_DoInsertValue(this,param_1,param_2);
  }
  return iVar3 * 0x10 + *(int *)this;
}

// cListenerSet_Shutdown @ 0x00613a10 (SporeApp(V2).c:272690) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00613a10_ghidra(int param_1)
{
  void *_Src;
  void *_Dst;
  int *piVar1;
  
  FUN_006130e0((void *)(param_1 + 0x88),*(undefined4 **)(param_1 + 0x88),
               *(undefined4 **)(param_1 + 0x8c));
  _Src = *(void **)(param_1 + 0x20);
  _Dst = *(void **)(param_1 + 0x1c);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + ((int)_Src - (int)_Dst >> 2) * -4;
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 0xc),
                 *(uint *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  }
  piVar1 = (int *)FUN_0067dcd0();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x44))((void *)(piVar1), 0,DAT_015f4ccc,0);
    piVar1 = DAT_015f4ccc;
    if (DAT_015f4ccc != (int *)0x0) {
      DAT_015f4ccc = (int *)0x0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
