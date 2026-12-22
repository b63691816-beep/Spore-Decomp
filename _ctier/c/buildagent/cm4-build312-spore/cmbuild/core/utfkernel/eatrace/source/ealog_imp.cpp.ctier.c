/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
typedef void (__fastcall *ci_thiscall_void)(void *self, void *unused_edx);
typedef int (__fastcall *ci_thiscall_read)(void *self, void *unused_edx,
                                           void *dest, unsigned int size);
void ghidra_log(const char *fmt, ...);

// FUN_00697e00 @ 0x00697e00 (SporeApp(V2).c:370469) [code_label, regvars]
undefined4 * FUN_00697e00(undefined4 *param_1)
{
  extern uint LAB_0120d36c();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d36c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00923d40(param_1);
  *param_1 = &PTR_LAB_01408310;
  param_1[1] = &PTR_LAB_014082f4;
  param_1[0x1a] = &_Src_01667bac;
  param_1[0x1b] = &_Src_01667bac;
  param_1[0x1c] = &DAT_01667bae;
  param_1[0x1e] = &_Src_01667bac;
  param_1[0x1f] = &_Src_01667bac;
  param_1[0x20] = &DAT_01667bae;
  param_1[0x22] = &_Src_01667bac;
  param_1[0x23] = &_Src_01667bac;
  param_1[0x24] = &DAT_01667bae;
  local_4 = 3;
  *(undefined1 *)(param_1 + 0x26) = 1;
  FUN_009259d0(param_1 + 0x28);
  ExceptionList = local_c;
  return param_1;
}

// GetDebugDataRecordLength @ 0x007f30d0 (SporeApp(V2).c:606383)
int GetDebugDataRecordLength(int param_1)
{
  if (param_1 != 0) {
    return param_1 + 4;
  }
  return 0;
}

// FUN_009234c0 @ 0x009234c0 (SporeApp(V2).c:822416) [vcall_this]
undefined4 FUN_009234c0(void)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_009250f0();
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x23ab34a1);
    return uVar2;
  }
  return 0;
}

// EA_Trace_Server_GetLevelName @ 0x00923630 (SporeApp(V2).c:822432)
char * EA_Trace_Server_GetLevelName(int param_1)
{
  char *pcVar1;
  
  if (param_1 < 0xb) {
    return "Private";
  }
  if (param_1 < 0x1a) {
    return "Debug";
  }
  if (param_1 < 0x33) {
    return "Info";
  }
  if (param_1 < 0x65) {
    return "Warn";
  }
  pcVar1 = "Error";
  if (0x96 < param_1) {
    pcVar1 = "Fatal";
  }
  return pcVar1;
}

// FUN_009237c0 @ 0x009237c0 (SporeApp(V2).c:822492) [vcall_this]
bool FUN_009237c0(void *this, char *param_1, int *param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  char *_Str1;
  int iVar3;
  undefined4 *puVar4;
  char *_Str2;
  
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x38),(uint *)&DAT_0143dc78);
  *param_2 = 0;
  puVar4 = *(undefined4 **)((int)this + 0x18);
  puVar1 = *(undefined4 **)((int)this + 0x1c);
  do {
    if (puVar4 == puVar1) {
LAB_00923825: ;
      iVar3 = *param_2;
      FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x38));
      return iVar3 != 0;
    }
    piVar2 = (int *)*puVar4;
    _Str2 = param_1;
    _Str1 = (char *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
    iVar3 = _stricmp(_Str1,_Str2);
    if (iVar3 == 0) {
      (**(code **)*piVar2)((void *)(piVar2));
      *param_2 = (int)piVar2;
      goto LAB_00923825;
    }
    puVar4 = puVar4 + 1;
  } while( true );
}

// FUN_00923930 @ 0x00923930 (SporeApp(V2).c:822528) [vcall_this]
undefined4 FUN_00923930(void *this, undefined4 param_1)
{
  LPCRITICAL_SECTION this_00;
  undefined4 *puVar1;
  char cVar2;
  LONG LVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x34);
  FUN_009221b0(this_00,(uint *)&DAT_0143dc78);
  puVar5 = *(undefined4 **)((int)this + 0x14);
  puVar1 = *(undefined4 **)((int)this + 0x18);
  while( true ) {
    if (puVar5 == puVar1) {
      LVar3 = FUN_00922270(this_00);
      return CONCAT31((int3)((uint)LVar3 >> 8),1);
    }
    cVar2 = (**(code **)(*(int *)*puVar5 + 0x14))((void *)(*puVar5), param_1);
    if (cVar2 == '\0') break;
    puVar5 = puVar5 + 1;
  }
  uVar4 = FUN_00922270(this_00);
  return uVar4 & 0xffffff00;
}

// FUN_00923990 @ 0x00923990 (SporeApp(V2).c:822557) [frame, vcall_this]
uint FUN_00923990(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined **, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(char *, 0x4)
  
  local_1c = 0;
  if (param_2 != 0) {
    FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x34),(uint *)&DAT_0143dc78);
    if (*(char *)((int)this + 4) == '\0') {
      local_10 = *(int *)((int)this + 0x10);
      *(undefined1 *)((int)this + 4) = 1;
      *(int *)((int)this + 0x10) = local_10 + 1;
      local_c = param_1;
      local_18 = &PTR_LAB_0143dc7c;
      local_14 = 0;
      local_8 = param_2;
      local_4 = EA_Trace_Server_GetLevelName(*(int *)(param_1 + 0xc));
      puVar1 = *(undefined4 **)((int)this + 0x18);
      for (puVar5 = *(undefined4 **)((int)this + 0x14); puVar5 != puVar1; puVar5 = puVar5 + 1) {
        piVar2 = (int *)*puVar5;
        cVar3 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2), &local_18);
        if (cVar3 == '\0') {
          uVar4 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2), &local_18);
          local_1c = local_1c | uVar4;
        }
      }
      *(undefined1 *)((int)this + 4) = 0;
    }
    FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x34));
  }
  return local_1c;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00923bc0 @ 0x00923bc0 (SporeApp(V2).c:822667) [ci_lift, frame, vcall_this]
undefined4 FUN_00923bc0_ghidra(void *this, char *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = this;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    for (piVar5 = *(int **)((int)this + 0x24); piVar5 != (int *)((int)this + 0x20);
        piVar5 = eastl_RBTreeIncrement(piVar5)) {
      FUN_00f47380(piVar5[4]);
    }
    puVar2 = *(undefined4 **)((int)this + 0x28);
    while (puVar2 != (undefined4 *)0x0) {
      sym_1_DoNukeSubtree_0c9720((void *)((int)this + 0x1c),(undefined4 *)*puVar2);
      puVar1 = (undefined4 *)puVar2[1];
      (**(code **)(**(int **)((int)this + 0x34) + 0xc))((void *)(*(int *)((int)this + 0x34)), puVar2,0x18);
      puVar2 = puVar1;
    }
    uVar3 = (int)this + 0x20;
    *(uint *)uVar3 = uVar3;
    *(uint *)((int)this + 0x24) = uVar3;
    *(undefined4 *)((int)this + 0x28) = 0;
    *(undefined1 *)((int)this + 0x2c) = 0;
    *(undefined4 *)((int)this + 0x30) = 0;
  }
  else {
    uVar3 = FUN_00923ac0((void *)((int)this + 0x1c),&local_4,&param_1);
    piVar5 = local_4;
    if (local_4 != (int *)((int)this + 0x20)) {
      FUN_00f47380(local_4[4]);
      uVar4 = FUN_00923b80((void *)((int)this + 0x1c),&param_1,piVar5);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}
#undef local_4

// FUN_00923cf0 @ 0x00923cf0 (SporeApp(V2).c:822711) [ci_lift, vcall_unknown_this]
void FUN_00923cf0_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_LAB_0143dcc8;
  iVar1 = param_1[5];
  if ((1 < param_1[7] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00923d40 @ 0x00923d40 (SporeApp(V2).c:822733)
undefined4 * FUN_00923d40(undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = &PTR_purecall_01442690;
  *param_1 = &PTR_LAB_0143dd20;
  param_1[1] = &PTR_LAB_0143dd04;
  *(undefined1 *)(param_1 + 2) = 0;
  uVar1 = DoAllocateBuckets_e68c90(0x1000,"EATrace/Server/HeapBuffer/char[]",0);
  param_1[3] = uVar1;
  param_1[4] = 0x1000;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  LOCK();
  param_1[0xd] = 0;
  UNLOCK();
  sym_0Mutex(param_1 + 0xe,(char *)0x0,'\x01');
  return param_1;
}

// FUN_00923ed0 @ 0x00923ed0 (SporeApp(V2).c:822821)
void FUN_00923ed0(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0143dd7c;
  iVar1 = param_1[0x90];
  if (((1 < param_1[0x92] - iVar1) && (iVar1 != 0)) && (iVar1 != param_1[0x94])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[2];
  if (((1 < param_1[4] - iVar1) && (iVar1 != 0)) && (iVar1 != param_1[6])) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00923f30 @ 0x00923f30 (SporeApp(V2).c:822841)
undefined4 * FUN_00923f30(void *this, char *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined ***)this = &PTR_FUN_0143dd9c;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  FUN_0057cc10((undefined4 *)((int)this + 8),param_1);
  *(undefined4 *)((int)this + 0x18) = 1;
  uVar2 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  iVar1 = (int)this + 0x20;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x34) = uVar2;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined1 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)iVar1 = iVar1;
  return this;
}

// FUN_00923f90 @ 0x00923f90 (SporeApp(V2).c:822871) [frame]
void FUN_00923f90(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  *param_1 = &PTR_FUN_0143dd9c;
  param_1[6] = 1;
  uStack_4 = (uint)param_1 & 0xffffff;
  FUN_00923bc0(param_1,(char *)((int)&uStack_4 + 3));
  sym_1_DoNukeSubtree_0c9720(param_1 + 7,(undefined4 *)param_1[10]);
  iVar1 = param_1[2];
  if ((1 < param_1[4] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_purecall_013eb938;
  return;
}
#undef uStack_4

// FUN_00923fe0 @ 0x00923fe0 (SporeApp(V2).c:822892)
void FUN_00923fe0(void *this, char *param_1)
{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  FUN_00454cb0((void *)((int)this + 8),param_1,pcVar2);
  return;
}

// FUN_00924170 @ 0x00924170 (SporeApp(V2).c:823012) [vcall_this]
undefined4 * FUN_00924170(void *this, char *param_1)
{
  char *pcVar1;
  char *pcVar2;
  
  *(undefined ***)this = &PTR_LAB_0143dcc8;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined1 *)((int)this + 0xc) = 1;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = &_Src_01667bac;
  *(undefined **)((int)this + 0x18) = &_Src_01667bac;
  *(undefined **)((int)this + 0x1c) = &DAT_01667bad;
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  FUN_00454cb0((undefined4 *)((int)this + 0x14),param_1,pcVar2);
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 0x18))((void *)(*(int *)((int)this + 4)), param_1);
  }
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 0x14))((void *)(*(int *)((int)this + 8)), param_1);
  }
  return this;
}

// FUN_009241f0 @ 0x009241f0 (SporeApp(V2).c:823043) [ci_lift, vcall_unknown_this]
uint FUN_009241f0_ghidra(void *this, int param_1)
{
  LPCRITICAL_SECTION this_00;
  int *piVar1;
  uint uVar2;
  LONG LVar3;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x38);
  FUN_009221b0(this_00,(uint *)&DAT_0143dc78);
  piVar1 = *(int **)((int)this + 0x18);
  while( true ) {
    if (piVar1 == *(int **)((int)this + 0x1c)) {
      uVar2 = FUN_00922270(this_00);
      return uVar2 & 0xffffff00;
    }
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 1;
  }
  if (piVar1 + 1 < *(int **)((int)this + 0x1c)) {
    FUN_006782c0(piVar1 + 1,*(int **)((int)this + 0x1c),piVar1);
  }
  *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + -4;
  if ((int *)**(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(*(int *)**(int **)((int)this + 0x1c) + 4))();
  }
  LVar3 = FUN_00922270(this_00);
  return CONCAT31((int3)((uint)LVar3 >> 8),1);
}

// FUN_009243d0 @ 0x009243d0 (SporeApp(V2).c:823100)
undefined4 * FUN_009243d0(void *this, char *param_1)
{
  undefined1 *puVar1;
  char *pcVar2;
  char *pcVar3;
  
  puVar1 = (undefined1 *)((int)this + 0x1c);
  *(undefined ***)this = &PTR_FUN_0143dd5c;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined1 **)((int)this + 0x18) = puVar1;
  *(undefined1 **)((int)this + 0xc) = puVar1;
  *(undefined4 *)((int)this + 8) = puVar1;
  *(int *)((int)this + 0x10) = (int)this + 0x81c;
  *puVar1 = 0;
  pcVar2 = param_1;
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  sym_1_append_0ca1c0((undefined4 *)((int)this + 8),param_1,pcVar3);
  puVar1 = (undefined1 *)((int)this + 0x830);
  *(undefined1 **)((int)this + 0x82c) = puVar1;
  *(undefined1 **)((int)this + 0x820) = puVar1;
  *(undefined1 **)((int)this + 0x81c) = puVar1;
  *(int *)((int)this + 0x824) = (int)this + 0x1030;
  *puVar1 = 0;
  return this;
}

// FUN_009244d0 @ 0x009244d0 (SporeApp(V2).c:823132)
undefined4 * FUN_009244d0(void *this, char *param_1)
{
  undefined1 *puVar1;
  char *pcVar2;
  char *pcVar3;
  
  puVar1 = (undefined1 *)((int)this + 0x1c);
  *(undefined ***)this = &PTR_FUN_0143dd7c;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined1 **)((int)this + 0x18) = puVar1;
  *(undefined1 **)((int)this + 0xc) = puVar1;
  *(undefined4 *)((int)this + 8) = puVar1;
  *(int *)((int)this + 0x10) = (int)this + 0x21c;
  *puVar1 = 0;
  pcVar2 = param_1;
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  eastl_fixed_string_base_append((undefined4 *)((int)this + 8),param_1,pcVar3);
  *(undefined2 *)((int)this + 0x21c) = 0;
  *(undefined4 *)((int)this + 0x220) = 100;
  FUN_0093a560((void *)((int)this + 0x228),4,'\x01');
  puVar1 = (undefined1 *)((int)this + 0x254);
  *(undefined1 **)((int)this + 0x250) = puVar1;
  *(undefined1 **)((int)this + 0x244) = puVar1;
  *(undefined1 **)((int)this + 0x240) = puVar1;
  *(int *)((int)this + 0x248) = (int)this + 0xa54;
  *puVar1 = 0;
  return this;
}

// FUN_00924600 @ 0x00924600 (SporeApp(V2).c:823167) [frame]
void FUN_00924600(void *this, char *param_1, uint param_2)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  pcVar3 = param_1;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    FUN_00923ac0((void *)((int)this + 0x1c),&local_10,&param_1);
    if (local_10 == (int)this + 0x20) {
      pcVar2 = pcVar3;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      local_10 = DoAllocateBuckets_e68c90((uint)(pcVar2 + (1 - (int)(pcVar3 + 1))),
                              "EATrace/LogFilterGroupLevels/GroupContainer/char[]",0);
      local_c = param_2;
      iVar4 = local_10 - (int)pcVar3;
      do {
        cVar1 = *pcVar3;
        pcVar3[iVar4] = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      param_2 = param_2 & 0xffffff00;
      FUN_00924060((void *)((int)this + 0x1c),local_8,&local_10);
      return;
    }
    *(uint *)(local_10 + 0x14) = param_2;
    return;
  }
  *(uint *)((int)this + 0x18) = param_2;
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00924790 @ 0x00924790 (SporeApp(V2).c:823209) [vcall_this]
void FUN_00924790(int *param_1)
{
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0xe),(uint *)&DAT_0143dc78);
  if (param_1[0xb] == 0) {
    pvVar2 = (void *)DoAllocateBuckets_e68c90(0x3c,"EATrace/Server/DefaultFilter/LogFilterGroupLevels",0);
    if (pvVar2 == (void *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = FUN_00923f30(pvVar2,"DefaultFilter");
    }
    piVar1 = (int *)param_1[0xb];
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      param_1[0xb] = (int)piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  if (param_1[0xc] == 0) {
    pvVar2 = (void *)DoAllocateBuckets_e68c90(0x1030,"EATrace/Server/DefaultFormatter/LogFormatterSimple",0);
    if (pvVar2 == (void *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = FUN_009243d0(pvVar2,"DefaultFormatter");
    }
    piVar1 = (int *)param_1[0xc];
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      param_1[0xc] = (int)piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  if (param_1[6] == param_1[7]) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"EATrace/Server/LogReporterDebugger",0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      FUN_00924170(puVar4,"AppDebugger");
      *puVar4 = &PTR_LAB_0143ddc0;
    }
    (**(code **)(*param_1 + 0x1c))((void *)(param_1), puVar4);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"EATrace/Server/LogReporterDialog",0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      FUN_00924170(puVar4,"AppAlertDialog");
      *puVar4 = &PTR_LAB_0143ddfc;
    }
    (**(code **)(*param_1 + 0x1c))((void *)(param_1), puVar4);
  }
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0xe));
  return;
}

// FUN_009248f0 @ 0x009248f0 (SporeApp(V2).c:823283) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_009248f0_ghidra(void *this, LPCRITICAL_SECTION param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00924a2a();
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  LONG LVar5;
  LPCRITICAL_SECTION unaff_EBX;
  LPCRITICAL_SECTION unaff_EBP;
  LPCRITICAL_SECTION this_00;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(LPCRITICAL_SECTION, 0x4)
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x38);
  local_4 = this_00;
  FUN_009221b0(this_00,(uint *)&DAT_0143dc78);
  iVar3 = *(int *)this;
  local_8 = 0;
  uVar2 = (**(code **)&param_1->DebugInfo->CreatorBackTraceIndexHigh)(&local_8);
  cVar1 = (**(code **)(iVar3 + 0x2c))(uVar2);
  if (cVar1 != '\0') {
    if (unaff_EBP == param_1) goto LAB_00924a2a;
    (**(code **)(*(int *)this + 0x20))((void *)(this), unaff_EBP);
    if (unaff_EBP != (LPCRITICAL_SECTION)0x0) {
      (*(code *)unaff_EBP->DebugInfo->CriticalSection)();
      unaff_EBP = (LPCRITICAL_SECTION)0x0;
    }
  }
  iVar3 = (*(code *)param_1->DebugInfo[1].Flags)();
  if ((iVar3 == 0) && (*(int **)((int)this + 0x30) != (int *)0x0)) {
    piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x30) + 0x1c))((void *)(*(int *)((int)this + 0x30)));
    iVar3 = *piVar4;
    uVar2 = (**(code **)&param_1->DebugInfo->CreatorBackTraceIndexHigh)();
    (**(code **)(iVar3 + 0x14))(uVar2);
    (*(code *)param_1->DebugInfo[1].ContentionCount)(piVar4);
    this_00 = unaff_EBX;
  }
  iVar3 = (*(code *)param_1->DebugInfo[1].EntryCount)();
  if ((iVar3 == 0) && (*(int **)((int)this + 0x2c) != (int *)0x0)) {
    piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x2c) + 0x20))((void *)(*(int *)((int)this + 0x2c)));
    iVar3 = *piVar4;
    uVar2 = (**(code **)&param_1->DebugInfo->CreatorBackTraceIndexHigh)();
    (**(code **)(iVar3 + 0x18))(uVar2);
    (*(code *)param_1->DebugInfo[1].ProcessLocksList.Blink)(piVar4);
    this_00 = unaff_EBX;
  }
  local_4 = param_1;
  (**(code **)param_1->DebugInfo)();
  piVar4 = *(int **)((int)this + 0x1c);
  if (piVar4 < *(int **)((int)this + 0x20)) {
    *(int **)((int)this + 0x1c) = piVar4 + 1;
    if (piVar4 != (int *)0x0) {
      *piVar4 = (int)param_1;
      (**(code **)param_1->DebugInfo)();
    }
  }
  else {
    FUN_00a0a360((void *)((int)this + 0x18),piVar4,(int *)&local_4);
    param_1 = local_4;
  }
  if (param_1 != (LPCRITICAL_SECTION)0x0) {
    (*(code *)param_1->DebugInfo->CriticalSection)();
  }
LAB_00924a2a: ;
  if (unaff_EBP != (LPCRITICAL_SECTION)0x0) {
    (*(code *)unaff_EBP->DebugInfo->CriticalSection)();
  }
  LVar5 = FUN_00922270(this_00);
  return CONCAT31((int3)((uint)LVar5 >> 8),1);
}
#undef local_8
#undef local_4

// FUN_00924a50 @ 0x00924a50 (SporeApp(V2).c:823357)
void FUN_00924a50(int param_1)
{
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x38),(uint *)&DAT_0143dc78);
  FUN_00e25bd0((void *)(param_1 + 0x18),*(int **)(param_1 + 0x18),*(int **)(param_1 + 0x1c));
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x38));
  return;
}

// FUN_00924a80 @ 0x00924a80 (SporeApp(V2).c:823368) [vcall_this]
undefined1 FUN_00924a80(void *this, int *param_1, char *param_2, uint param_3)
{
  LPCRITICAL_SECTION this_00;
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  char cVar4;
  int *piVar5;
  void *pvVar6;
  undefined4 *puVar7;
  undefined1 local_5;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x38);
  FUN_009221b0(this_00,(uint *)&DAT_0143dc78);
  uVar3 = param_3;
  pcVar2 = param_2;
  piVar5 = param_1;
  local_5 = 1;
  if (param_1 == (int *)0x0) {
    if ((*(int **)((int)this + 0x2c) != (int *)0x0) &&
       (pvVar6 = (void *)(**(code **)(**(int **)((int)this + 0x2c) + 0xc))((void *)(*(int *)((int)this + 0x2c)), 0x2e9e25fe),
       pvVar6 != (void *)0x0)) {
      if (uVar3 == 0) {
        FUN_00923bc0(pvVar6,pcVar2);
      }
      else {
        FUN_00924600(pvVar6,pcVar2,uVar3);
      }
    }
    puVar1 = *(undefined4 **)((int)this + 0x1c);
    for (puVar7 = *(undefined4 **)((int)this + 0x18); puVar7 != puVar1; puVar7 = puVar7 + 1) {
      piVar5 = (int *)(**(code **)(*(int *)*puVar7 + 0x30))((void *)(*puVar7));
      if ((piVar5 != (int *)0x0) &&
         (pvVar6 = (void *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x2e9e25fe), pvVar6 != (void *)0x0)) {
        if (uVar3 == 0) {
          FUN_00923bc0(pvVar6,pcVar2);
        }
        else {
          FUN_00924600(pvVar6,pcVar2,uVar3);
        }
      }
    }
  }
  else {
    param_1 = (int *)0x0;
    cVar4 = (**(code **)(*(int *)this + 0x2c))((void *)(this), piVar5,&param_1);
    if (cVar4 == '\0') {
      local_5 = 0;
    }
    else {
      piVar5 = (int *)(**(code **)(*param_1 + 0x30))((void *)(param_1));
      if ((piVar5 != (int *)0x0) &&
         (pvVar6 = (void *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x2e9e25fe), pvVar6 != (void *)0x0)) {
        if (param_3 == 0) {
          FUN_00923bc0(pvVar6,param_2);
        }
        else {
          FUN_00924600(pvVar6,param_2,param_3);
        }
      }
    }
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
      FUN_00922270(this_00);
      return local_5;
    }
  }
  FUN_00922270(this_00);
  return local_5;
}

// FUN_00924bd0 @ 0x00924bd0 (SporeApp(V2).c:823442) [ci_lift, vcall_unknown_this]
void FUN_00924bd0_ghidra(undefined4 *param_1)
{
  LPCRITICAL_SECTION this;
  
  *param_1 = &PTR_LAB_0143dd20;
  param_1[1] = &PTR_LAB_0143dd04;
  FUN_00f47380(param_1[3]);
  this = (LPCRITICAL_SECTION)(param_1 + 0xe);
  FUN_009221b0(this,(uint *)&DAT_0143dc78);
  FUN_00e25bd0(param_1 + 6,(int *)param_1[6],(int *)param_1[7]);
  FUN_00922270(this);
  FUN_00922130(this);
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  FUN_00ae6970(param_1 + 6);
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00924d10 @ 0x00924d10 (SporeApp(V2).c:823524) [ci_lift, vcall_this]
int FUN_00924d10_ghidra(void *this, int *param_1)
{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int *this_00;
  
  pcVar2 = (char *)(**(code **)(*param_1 + 0xc))((void *)(param_1));
  pcVar1 = pcVar2;
  do {
    pcVar4 = pcVar1;
    pcVar1 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  this_00 = (int *)((int)this + 0x81c);
  FUN_009199c0(this_00,pcVar2,pcVar4);
  iVar3 = *(int *)((int)this + 0x820) - *this_00;
  if ((iVar3 == 0) || (*(char *)(*this_00 + -1 + iVar3) != '\n')) {
    sym_1_push_back_0cc040(this_00,10);
  }
  if (99 < *(int *)(param_1[3] + 0xc)) {
    FUN_00923dc0(this_00,"%s(%d): %s\n");
  }
  return *this_00;
}

// EA_Trace_LogFormatterFancy_FormatRecord @ 0x00924d90 (SporeApp(V2).c:823553) [ci_lift, frame, vcall_this]
char * EA_Trace_LogFormatterFancy_FormatRecord_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  int *this_00;
  char cVar1;
  int iVar2;
  char *pcVar3;
  tm *ptVar4;
  size_t sVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  ulonglong uVar10;
  __time64_t _Stack_28;
#define acStack_20 GHIDRA_FARR(char, [32], 0x20)
  
  iVar2 = param_1[3];
  pcVar3 = (char *)(**(code **)(*param_1 + 0xc))((void *)(param_1));
  if ((*(short *)((int)this + 0x21c) != 0) || (*(int *)((int)this + 0x220) <= *(int *)(iVar2 + 0xc))
     ) {
    this_00 = (int *)((int)this + 0x240);
    if (*(undefined1 **)((int)this + 0x240) != *(undefined1 **)((int)this + 0x244)) {
      **(undefined1 **)((int)this + 0x240) = 0;
      *(int *)((int)this + 0x244) = *this_00;
    }
    if ((*(byte *)((int)this + 0x21c) & 3) != 0) {
      uVar10 = FUN_0093a5e0((uint *)((int)this + 0x228));
      _Stack_28 = __aulldvrm((uint)uVar10,(uint)(uVar10 >> 0x20),1000,0);
      ptVar4 = _gmtime64(&_Stack_28);
      if ((*(byte *)((int)this + 0x21c) & 4) == 0) {
        strftime(acStack_20,0x20,"%H:%M:%S ",ptVar4);
      }
      else {
        sVar5 = strftime(acStack_20,0x20,"%H:%M:%S",ptVar4);
        sprintf(acStack_20 + sVar5,":%03d ");
      }
      pcVar7 = acStack_20;
      do {
        pcVar6 = pcVar7;
        pcVar7 = pcVar6 + 1;
      } while (*pcVar6 != '\0');
      sym_1_append_0ca1c0(this_00,acStack_20,pcVar6);
      if ((*(byte *)((int)this + 0x21c) & 2) != 0) {
        FUN_00571e80((uint *)((int)this + 0x228));
      }
    }
    if ((*(byte *)((int)this + 0x21c) & 8) != 0) {
      _Stack_28 = _time64((__time64_t *)0x0);
      ptVar4 = _localtime64(&_Stack_28);
      strftime(acStack_20,0x20,"%b %d %H:%M:%S ",ptVar4);
      pcVar7 = acStack_20;
      do {
        pcVar6 = pcVar7;
        pcVar7 = pcVar6 + 1;
      } while (*pcVar6 != '\0');
      sym_1_append_0ca1c0(this_00,acStack_20,pcVar6);
    }
    if ((*(byte *)((int)this + 0x21c) & 0x10) != 0) {
      pcVar7 = *(char **)(iVar2 + 0x10);
      do {
        pcVar6 = pcVar7;
        pcVar7 = pcVar6 + 1;
      } while (*pcVar6 != '\0');
      sym_1_append_0ca1c0(this_00,*(char **)(iVar2 + 0x10),pcVar6);
      sym_1_push_back_0cc040(this_00,0x20);
    }
    if ((*(byte *)((int)this + 0x21c) & 0x20) != 0) {
      pcVar6 = (char *)(**(code **)(*param_1 + 8))((void *)(param_1));
      pcVar7 = pcVar6;
      do {
        pcVar9 = pcVar7;
        pcVar7 = pcVar9 + 1;
      } while (*pcVar9 != '\0');
      sym_1_append_0ca1c0(this_00,pcVar6,pcVar9);
      sym_1_push_back_0cc040(this_00,0x20);
    }
    pcVar7 = pcVar3;
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    sym_1_append_0ca1c0(this_00,pcVar3,pcVar3 + ((int)pcVar7 - (int)(pcVar3 + 1)));
    iVar8 = *(int *)((int)this + 0x244) - *this_00;
    if ((iVar8 == 0) || (*(char *)(*this_00 + -1 + iVar8) != '\n')) {
      sym_1_push_back_0cc040(this_00,10);
    }
    if (*(int *)((int)this + 0x220) <= *(int *)(iVar2 + 0xc)) {
      FUN_00923dc0(this_00,"%s(%d): %s\n");
    }
    pcVar3 = (char *)*this_00;
  }
  return pcVar3;
}
#undef acStack_20

// FUN_0093c3e0 @ 0x0093c3e0 (SporeApp(V2).c:843558)
undefined4 FUN_0093c3e0(int param_1)
{
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return *(undefined4 *)(param_1 + 4);
}
