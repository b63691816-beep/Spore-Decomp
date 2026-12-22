/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00401bf0 @ 0x00401bf0 (SporeApp(V2).c:6054)
uint FUN_00401bf0(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint local_10;
  uint local_8;
  
  local_8 = 0x811c9dc5;
  local_10 = 0;
  iVar1 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 8);
  for (; local_10 < (uint)(iVar1 - iVar2 >> 2); local_10 = local_10 + 1) {
    iVar3 = *(int *)(*(int *)(param_1 + 8) + local_10 * 4);
    local_8 = FUN_00932e50((byte *)(iVar3 + 4),2,local_8);
    if (*(short *)(iVar3 + 4) != 0x200) {
      local_8 = FUN_00932e50(*(byte **)(iVar3 + 8),(uint)*(ushort *)(iVar3 + 6),local_8);
    }
  }
  return local_8;
}

// sym_0FontStyle @ 0x00894030 (SporeApp(V2).c:719141)
void sym_0FontStyle(undefined2 *param_1)
{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x100) = 0x41400000;
  *(undefined4 *)(param_1 + 0x104) = 0x43c80000;
  *(undefined4 *)(param_1 + 0x102) = 0;
  *(undefined4 *)(param_1 + 0x106) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x10a) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x10e) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x110) = 0x3f800000;
  iVar1 = 8;
  do {
    *param_1 = 0;
    param_1 = param_1 + 0x20;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

// sym_0TextStyle @ 0x008941d0 (SporeApp(V2).c:719249)
undefined2 * sym_0TextStyle(undefined2 *param_1)
{
  sym_0FontStyle(param_1);
  *(undefined4 *)(param_1 + 0x134) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x11a) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x11e) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x122) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x126) = 0;
  *(undefined4 *)(param_1 + 0x12a) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x12e) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x132) = 0;
  *(undefined4 *)(param_1 + 0x112) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x116) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x118) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x128) = 4;
  *(undefined4 *)(param_1 + 0x136) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x13a) = 0;
  return param_1;
}

// sym_4TextStyle @ 0x00894280 (SporeApp(V2).c:719279)
void sym_4TextStyle(void *this, undefined4 *param_1)
{
  int iVar1;
  
  for (iVar1 = 0x9e; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)this = *param_1;
    param_1 = param_1 + 1;
    this = (undefined4 *)((int)this + 4);
  }
  return;
}

// sym_8Text @ 0x008942a0 (SporeApp(V2).c:719294) [ci_lift]
uint sym_8Text_ghidra(ushort *param_1, int param_2)
{
  uint uVar1;
  
  uVar1 = sym_8Text_080890(param_1,param_2);
  if ((char)uVar1 == '\0') {
    return uVar1 & 0xffffff00;
  }
  if (((((((*(int *)(param_1 + 0x112) == *(int *)(param_2 + 0x224)) &&
          (*(int *)(param_1 + 0x114) == *(int *)(param_2 + 0x228))) &&
         (*(int *)(param_1 + 0x11c) == *(int *)(param_2 + 0x238))) &&
        ((*(int *)(param_1 + 0x11e) == *(int *)(param_2 + 0x23c) &&
         (*(int *)(param_1 + 0x120) == *(int *)(param_2 + 0x240))))) &&
       (((*(int *)(param_1 + 0x122) == *(int *)(param_2 + 0x244) &&
         ((*(int *)(param_1 + 0x124) == *(int *)(param_2 + 0x248) &&
          (*(int *)(param_1 + 0x126) == *(int *)(param_2 + 0x24c))))) &&
        (*(int *)(param_1 + 0x128) == *(int *)(param_2 + 0x250))))) &&
      ((((*(int *)(param_1 + 0x12a) == *(int *)(param_2 + 0x254) &&
         (*(int *)(param_1 + 300) == *(int *)(param_2 + 600))) &&
        (*(int *)(param_1 + 0x12e) == *(int *)(param_2 + 0x25c))) &&
       (((*(int *)(param_1 + 0x130) == *(int *)(param_2 + 0x260) &&
         (*(int *)(param_1 + 0x132) == *(int *)(param_2 + 0x264))) &&
        ((*(float *)(param_1 + 0x134) == *(float *)(param_2 + 0x268) &&
         ((*(float *)(param_1 + 0x136) == *(float *)(param_2 + 0x26c) &&
          (*(float *)(param_1 + 0x138) == *(float *)(param_2 + 0x270))))))))))) &&
     ((*(float *)(param_1 + 0x13a) == *(float *)(param_2 + 0x274) &&
      ((*(int *)(param_1 + 0x118) == *(int *)(param_2 + 0x230) &&
       (*(int *)(param_1 + 0x11a) == *(int *)(param_2 + 0x234))))))) {
    return 1;
  }
  return 0;
}

// FUN_00894440 @ 0x00894440 (SporeApp(V2).c:719330) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00894440_ghidra(short *param_1)
{
  GHIDRA_FRAME(0x100);
  float fVar1;
  short sVar2;
  byte *pbVar3;
  short *psVar4;
#define local_100 GHIDRA_FARR(byte, [256], 0x100)
  
  pbVar3 = local_100;
  sVar2 = *param_1;
  psVar4 = param_1;
  while (sVar2 != 0) {
    *pbVar3 = (char)*psVar4;
    psVar4 = psVar4 + 1;
    pbVar3 = pbVar3 + 1;
    sVar2 = *psVar4;
  }
  *pbVar3 = (char)(int)*(float *)(param_1 + 0x100);
  pbVar3[1] = (char)param_1[0x102];
  pbVar3[2] = (char)(int)*(float *)(param_1 + 0x104);
  pbVar3[3] = (char)param_1[0x106];
  pbVar3[4] = (char)param_1[0x108];
  pbVar3[5] = (char)param_1[0x10a];
  *(undefined4 *)(pbVar3 + 6) = *(undefined4 *)(param_1 + 0x112);
  *(undefined4 *)(pbVar3 + 10) = *(undefined4 *)(param_1 + 0x114);
  pbVar3[0xe] = (char)param_1[0x11c];
  pbVar3[0xf] = (char)param_1[0x11e];
  pbVar3[0x10] = (char)param_1[0x120];
  pbVar3[0x11] = (char)param_1[0x122];
  pbVar3[0x12] = (char)param_1[0x124];
  pbVar3[0x13] = (char)param_1[0x126];
  pbVar3[0x14] = (char)param_1[0x128];
  pbVar3[0x15] = (char)param_1[0x12a];
  pbVar3[0x16] = (char)param_1[300];
  pbVar3[0x17] = (char)param_1[0x12e];
  pbVar3[0x18] = (char)param_1[0x130];
  pbVar3[0x19] = (char)param_1[0x132];
  pbVar3[0x1a] = (char)(int)*(float *)(param_1 + 0x134);
  pbVar3[0x1b] = (char)(int)*(float *)(param_1 + 0x136);
  fVar1 = *(float *)(param_1 + 0x13a);
  pbVar3[0x1c] = (char)(int)*(float *)(param_1 + 0x138);
  pbVar3[0x1d] = (char)(int)fVar1;
  return (undefined4)FUN_00932e50(local_100,(int)(pbVar3 + 0x1d + (1 - (int)local_100)),0x811c9dc5);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_100

// sym_0TextStyle_0820b0 @ 0x008945a0 (SporeApp(V2).c:719379)
undefined4 * sym_0TextStyle_0820b0(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  sym_0FontStyle(this);
  puVar2 = this;
  for (iVar1 = 0x9e; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  return this;
}

// FUN_00894670 @ 0x00894670 (SporeApp(V2).c:719432) [frame]
undefined4 * FUN_00894670(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  lpCriticalSection = (LPCRITICAL_SECTION)((int)this + 0x100);
  EnterCriticalSection(lpCriticalSection);
  sym_1_find_082850((void *)((int)this + 0xc),local_8,&param_1);
  puVar1 = param_2;
  if (local_8[0] == *(int *)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4)) {
    LeaveCriticalSection(lpCriticalSection);
    return (undefined4 *)0x0;
  }
  puVar3 = *(undefined4 **)(local_8[0] + 4);
  if (param_2 != (undefined4 *)0x0) {
    puVar4 = param_2;
    for (iVar2 = 0x9e; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    LeaveCriticalSection(lpCriticalSection);
    return puVar1;
  }
  LeaveCriticalSection(lpCriticalSection);
  return puVar3;
}
#undef local_8

// FUN_00894700 @ 0x00894700 (SporeApp(V2).c:719467) [frame, vcall_this]
void FUN_00894700(void *this, LPCRITICAL_SECTION param_1)
{
  GHIDRA_FRAME(0x8);
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  lpCriticalSection = (LPCRITICAL_SECTION)((int)this + 0x100);
  EnterCriticalSection(lpCriticalSection);
  if (param_1 == (LPCRITICAL_SECTION)0xffffffff) {
    piVar4 = *(int **)((int)this + 0x10);
    iVar3 = *piVar4;
    if (iVar3 == 0) {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
      while (iVar3 == 0) {
        piVar4 = piVar4 + 1;
        iVar3 = *piVar4;
      }
      iVar3 = *piVar4;
    }
    if (iVar3 != *(int *)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4)) {
      do {
        iVar2 = *(int *)(iVar3 + 4);
        piVar1 = (int *)(iVar2 + 0x278);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(**(int **)((int)this + 8) + 0xc))((void *)(*(int *)((int)this + 8)), iVar2,0);
        }
        iVar3 = *(int *)(iVar3 + 8);
        while (iVar3 == 0) {
          piVar1 = piVar4 + 1;
          piVar4 = piVar4 + 1;
          iVar3 = *piVar1;
        }
      } while (iVar3 != *(int *)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4));
    }
    FUN_00a1b6c0((void *)((int)this + 0xc),*(int *)((int)this + 0x10),*(uint *)((int)this + 0x14));
    *(undefined4 *)((int)this + 0x18) = 0;
  }
  else {
    sym_1_find_082850((void *)((int)this + 0xc),&local_8,(uint *)&param_1);
    if (local_8 != *(undefined4 **)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4)) {
      iVar3 = local_8[1];
      piVar4 = (int *)(iVar3 + 0x278);
      *piVar4 = *piVar4 + -1;
      if (*piVar4 == 0) {
        (**(code **)(**(int **)((int)this + 8) + 0xc))((void *)(*(int *)((int)this + 8)), iVar3,0);
      }
      FUN_00b51640((void *)((int)this + 0xc),(int *)&local_8,local_8,local_4);
    }
  }
  param_1 = lpCriticalSection;
                    // WARNING: Could not recover jumptable at 0x00894801. Too many branches
                    // WARNING: Treating indirect jump as call
  LeaveCriticalSection(lpCriticalSection);
  return;
}
#undef local_8
#undef local_4

// FUN_00894890 @ 0x00894890 (SporeApp(V2).c:719570) [ci_lift, vcall_unknown_this]
void FUN_00894890_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = (int *)param_1[4];
  *param_1 = &PTR_FUN_0142ee10;
  iVar4 = *piVar5;
  if (iVar4 == 0) {
    piVar5 = piVar5 + 1;
    iVar4 = *piVar5;
    while (iVar4 == 0) {
      piVar5 = piVar5 + 1;
      iVar4 = *piVar5;
    }
    iVar4 = *piVar5;
  }
  if (iVar4 != *(int *)(param_1[4] + param_1[5] * 4)) {
    do {
      iVar2 = *(int *)(iVar4 + 4);
      piVar1 = (int *)(iVar2 + 0x278);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)(*(int *)param_1[2] + 0xc))(iVar2,0);
      }
      *(undefined4 *)(iVar4 + 4) = 0;
      iVar4 = *(int *)(iVar4 + 8);
      while (iVar4 == 0) {
        piVar1 = piVar5 + 1;
        piVar5 = piVar5 + 1;
        iVar4 = *piVar1;
      }
    } while (iVar4 != *(int *)(param_1[4] + param_1[5] * 4));
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x40));
  FUN_00a1b6c0(param_1 + 3,param_1[4],param_1[5]);
  puVar3 = (undefined4 *)param_1[4];
  param_1[6] = 0;
  if ((1 < (uint)param_1[5]) && (puVar3 != (undefined4 *)param_1[0xf])) {
    if (((undefined4 *)param_1[0xc] <= puVar3) && (puVar3 < (undefined4 *)param_1[0xd])) {
      *puVar3 = param_1[10];
      param_1[10] = puVar3;
      return;
    }
    FUN_00f47380((int)puVar3);
  }
  return;
}

// AddStyle @ 0x00894970 (SporeApp(V2).c:719625) [code_label, frame, vcall_this]
undefined4 * AddStyle(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00894a87();
  int *piVar1;
  int *piVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ushort *puVar8;
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define puStack_10 GHIDRA_FVAR(ushort *, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x100));
  puVar6 = *(undefined4 **)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4);
  local_1c = puVar6;
  local_14 = puVar6;
  if (param_1 != (undefined4 *)0xfffffffe) {
    piVar2 = (int *)sym_1_find_082850((void *)((int)this + 0xc),local_c,(uint *)&param_1);
    local_1c = (undefined4 *)*piVar2;
    if ((local_1c != puVar6) &&
       (uVar3 = sym_8Text((ushort *)local_1c[1],(int)param_2), (char)uVar3 != '\0'))
    goto LAB_00894a45;
  }
  piVar2 = *(int **)((int)this + 0x10);
  puVar7 = (undefined4 *)*piVar2;
  if (puVar7 == (undefined4 *)0x0) {
    piVar2 = piVar2 + 1;
    iVar5 = *piVar2;
    while (iVar5 == 0) {
      piVar2 = piVar2 + 1;
      iVar5 = *piVar2;
    }
    puVar7 = (undefined4 *)*piVar2;
  }
  if (puVar7 != puVar6) {
    do {
      puVar4 = (ushort *)puVar7[1];
      uVar3 = sym_8Text(puVar4,(int)param_2);
      if ((char)uVar3 != '\0') {
        if (param_1 == (undefined4 *)0xfffffffe) {
          param_1 = (undefined4 *)*puVar7;
        }
        if (puVar4 != (ushort *)0x0) goto LAB_00894a87;
        break;
      }
      puVar7 = (undefined4 *)puVar7[2];
      while (puVar7 == (undefined4 *)0x0) {
        piVar1 = piVar2 + 1;
        piVar2 = piVar2 + 1;
        puVar7 = (undefined4 *)*piVar1;
      }
    } while (puVar7 != local_14);
  }
LAB_00894a45: ;
  puVar4 = (ushort *)(**(code **)(**(int **)((int)this + 8) + 4))((void *)(*(int *)((int)this + 8)), 0x27c,"EAText/TextStyle",0,4,0);
  if (puVar4 == (ushort *)0x0) {
    puVar4 = (ushort *)0x0;
  }
  else {
    sym_0TextStyle(puVar4);
    puVar4[0x13c] = 0;
    puVar4[0x13d] = 0;
    puVar6 = param_2;
    puVar8 = puVar4;
    for (iVar5 = 0x9e; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined4 *)puVar8 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 2;
    }
  }
LAB_00894a87: ;
  if (local_1c == local_14) {
    if (param_1 == (undefined4 *)0xfffffffe) {
      param_1 = (undefined4 *)EA_Text_StyleManager_GetUniqueStyleId((int)this);
    }
    *(int *)(puVar4 + 0x13c) = *(int *)(puVar4 + 0x13c) + 1;
    param_2 = (undefined4 *)((uint)param_2 & 0xffffff00);
    local_14 = param_1;
    puStack_10 = puVar4;
    sym_1_DoInsertValue_0828b0((void *)((int)this + 0xc),local_c,(uint *)&local_14);
  }
  else {
    iVar5 = local_1c[1];
    *(int *)(puVar4 + 0x13c) = *(int *)(puVar4 + 0x13c) + 1;
    local_1c[1] = puVar4;
    piVar2 = (int *)(iVar5 + 0x278);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)(**(int **)((int)this + 8) + 0xc))((void *)(*(int *)((int)this + 8)), iVar5,0);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x100));
  return param_1;
}
#undef local_1c
#undef local_14
#undef puStack_10
#undef local_c

// FUN_00894be0 @ 0x00894be0 (SporeApp(V2).c:719760) [ci_lift]
undefined4 * FUN_00894be0_ghidra(void *this, int param_1)
{
  *(undefined ***)this = &PTR_FUN_0142ee10;
  if (param_1 == 0) {
    param_1 = GetAllocator_083300();
  }
  *(int *)((int)this + 8) = param_1;
  FUN_00894b10((void *)((int)this + 0xc));
  *(undefined4 *)((int)this + 0xfc) = 1;
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + 0x100));
  return this;
}
