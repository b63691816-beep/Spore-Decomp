/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a66ec0 @ 0x00a66ec0 (SporeApp(V2).c:1029975) [frame]
undefined4 FUN_00a66ec0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 uVar1;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_14 = param_1;
  FUN_009a6dd0((void *)((int)this + 0x80),&local_10,&local_14);
  if (local_10 == local_8) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_10 + 4);
    if (*(int *)(local_10 + 8) == 0) {
      do {
        local_c = local_c + 1;
      } while (*local_c == 0);
      return uVar1;
    }
  }
  return uVar1;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00a66f10 @ 0x00a66f10 (SporeApp(V2).c:1030003) [frame]
int * FUN_00a66f10(void *this, uint param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_14 = param_1;
  piVar3 = (int *)0x0;
  FUN_009a6dd0((void *)((int)this + 0x80),&local_10,&local_14);
  while (local_10 != local_8) {
    puVar1 = (undefined4 *)(local_10 + 4);
    local_10 = *(int *)(local_10 + 8);
    if (*(int *)*puVar1 == param_3) {
      piVar3 = (int *)*puVar1;
    }
    while (local_10 == 0) {
      piVar2 = (int *)(local_c + 4);
      local_c = local_c + 4;
      local_10 = *piVar2;
    }
  }
  return piVar3;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00a66f70 @ 0x00a66f70 (SporeApp(V2).c:1030034) [frame]
void FUN_00a66f70(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_14 = param_1;
  FUN_009a6dd0((void *)((int)this + 0x80),&local_10,&local_14);
  while (local_10 != local_8) {
    EA_XHTML_Layout_InlineItem_PlaceControls(*(int **)(local_10 + 4));
    local_10 = *(int *)(local_10 + 8);
    while (local_10 == 0) {
      piVar1 = (int *)(local_c + 4);
      local_c = local_c + 4;
      local_10 = *piVar1;
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// SendFloat @ 0x00a66fd0 (SporeApp(V2).c:1030059) [frame]
void SendFloat(void *this, uint param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_14 = param_1;
  FUN_009a6dd0((void *)((int)this + 0x80),&local_10,&local_14);
  while (local_10 != local_8) {
    EA_Audio_Eapd_pd_float(*(int **)(local_10 + 4),param_3);
    local_10 = *(int *)(local_10 + 8);
    while (local_10 == 0) {
      piVar1 = (int *)(local_c + 4);
      local_c = local_c + 4;
      local_10 = *piVar1;
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00a67040 @ 0x00a67040 (SporeApp(V2).c:1030084) [frame]
void FUN_00a67040(void *this, uint param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_14 = param_1;
  FUN_009a6dd0((void *)((int)this + 0x80),&local_10,&local_14);
  while (local_10 != local_8) {
    FUN_00a49590(*(int **)(local_10 + 4),param_3,param_4);
    local_10 = *(int *)(local_10 + 8);
    while (local_10 == 0) {
      piVar1 = (int *)(local_c + 4);
      local_c = local_c + 4;
      local_10 = *piVar1;
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00a671d0 @ 0x00a671d0 (SporeApp(V2).c:1030180) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00a671d0_ghidra(uint param_1)
{
  void *this;
  
  this = (void *)GetSymbolManager();
  return (undefined4)FUN_00a66ec0(this,param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a671f0 @ 0x00a671f0 (SporeApp(V2).c:1030192) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00a671f0_ghidra(uint param_1, undefined4 param_2, int param_3)
{
  void *this;
  
  this = (void *)GetSymbolManager();
  return (undefined4)FUN_00a66f10(this,param_1,param_2,param_3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a67210 @ 0x00a67210 (SporeApp(V2).c:1030204) [ci_lift]
void FUN_00a67210_ghidra(uint param_1)
{
  void *this;
  
  this = (void *)GetSymbolManager();
  FUN_00a66f70(this,param_1);
  return;
}

// EA_Audio_Eapd_pd_send_float @ 0x00a67230 (SporeApp(V2).c:1030216)
void EA_Audio_Eapd_pd_send_float(uint param_1, undefined4 param_2, undefined4 param_3)
{
  void *this;
  
  this = (void *)GetSymbolManager();
  SendFloat(this,param_1,param_2,param_3);
  return;
}

// FUN_00a67250 @ 0x00a67250 (SporeApp(V2).c:1030228)
void FUN_00a67250(uint param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  void *this;
  
  this = (void *)GetSymbolManager();
  FUN_00a67040(this,param_1,param_2,param_3,param_4);
  return;
}

// GetSymbolFromName @ 0x00a67570 (SporeApp(V2).c:1030457) [ci_lift, frame, vcall_unknown_this]
uint GetSymbolFromName_ghidra(void *this, char *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  char *_Str1;
  char *_Str2;
  char *pcVar1;
  int iVar2;
  uint uVar3;
#define aiStack_8 GHIDRA_FARR(int, [2], 0x8)
  
  _Str2 = param_1;
  pcVar1 = (char *)(**(code **)((int)this + 0xd4))(param_1);
  param_1 = pcVar1;
  sym_1_find_082850((void *)((int)this + 0x2c),aiStack_8,(uint *)&param_1);
  if (*(int *)(*(int *)((int)this + 0x30) + *(int *)((int)this + 0x34) * 4) != aiStack_8[0]) {
    _Str1 = *(char **)(aiStack_8[0] + 4);
    *param_2 = (uint)pcVar1;
    param_2[1] = (uint)_Str1;
    iVar2 = _stricmp(_Str1,_Str2);
    return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 == 0);
  }
  uVar3 = FUN_00a674e0(this,pcVar1,_Str2);
  return uVar3;
}
#undef aiStack_8

// gensym @ 0x00a675f0 (SporeApp(V2).c:1030484)
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
uint * gensym(uint *param_1, char *param_2)
{
  void *this;
  uint uVar1;
  uint *puVar2;
  
  puVar2 = param_1;
  this = (void *)GetSymbolManager();
  uVar1 = GetSymbolFromName(this,param_2,puVar2);
  if ((char)uVar1 == '\0') {
    *param_1 = DAT_0167589c;
    param_1[1] = DAT_016758a0;
  }
  return param_1;
}
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))

// sym_0_hash_multimap_3f96f0 @ 0x00a67620 (SporeApp(V2).c:1030503) [frame]
undefined4 sym_0_hash_multimap_3f96f0(undefined4 param_1, uint param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 *puVar2;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  local_c = param_3;
  iVar1 = GetSymbolManager();
  local_c = param_1;
  local_10 = param_2;
  puVar2 = FUN_00a67370((void *)(iVar1 + 0x80),local_8,&local_10);
  return CONCAT31((int3)((uint)puVar2 >> 8),1);
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00a67670 @ 0x00a67670 (SporeApp(V2).c:1030522)
#undef DAT_01675894
#undef DAT_0167589c
#undef DAT_016758a4
#undef DAT_016758ac
#undef DAT_016758b4
#undef DAT_016758bc
#undef DAT_016758c4
#undef DAT_016758cc
#define DAT_01675894 (*(int *)GIMG(0x1675894))
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a4 (*(undefined4 *)GIMG(0x16758a4))
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b4 (*(undefined4 *)GIMG(0x16758b4))
#define DAT_016758bc (*(undefined4 *)GIMG(0x16758bc))
#define DAT_016758c4 (*(undefined4 *)GIMG(0x16758c4))
#define DAT_016758cc (*(undefined4 *)GIMG(0x16758cc))
byte FUN_00a67670(void *this, int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  if (param_6 != 0) {
    *(int *)((int)this + 0xd4) = param_6;
  }
  bVar1 = FUN_00a66890(this,param_3,param_4,param_5);
  bVar2 = FUN_00a67440((void *)((int)this + 0x2c),param_2,param_4,param_5);
  bVar3 = FUN_00a67440((void *)((int)this + 0x80),param_1,param_4,param_5);
  uVar4 = GetSymbolFromName(this,"float",&DAT_016758c4);
  uVar5 = GetSymbolFromName(this,"symbol",&DAT_01675894);
  uVar6 = GetSymbolFromName(this,"bang",&DAT_016758b4);
  uVar7 = GetSymbolFromName(this,"list",&DAT_016758ac);
  uVar8 = GetSymbolFromName(this,"anything",&DAT_016758cc);
  uVar9 = GetSymbolFromName(this,"#N",&DAT_016758a4);
  uVar10 = GetSymbolFromName(this,"#X",&DAT_016758bc);
  uVar11 = GetSymbolFromName(this,"",&DAT_0167589c);
  return (byte)uVar11 &
         ((bVar1 && bVar2) && bVar3) & (byte)uVar4 & (byte)uVar5 & (byte)uVar6 & (byte)uVar7 &
         (byte)uVar8 & (byte)uVar9 & (byte)uVar10;
}
#undef DAT_01675894
#undef DAT_0167589c
#undef DAT_016758a4
#undef DAT_016758ac
#undef DAT_016758b4
#undef DAT_016758bc
#undef DAT_016758c4
#undef DAT_016758cc
#define DAT_01675894 (*(undefined4 *)GIMG(0x1675894))
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a4 (*(uint *)GIMG(0x16758a4))
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b4 (*(int *)GIMG(0x16758b4))
#define DAT_016758bc (*(uint *)GIMG(0x16758bc))
#define DAT_016758c4 (*(int *)GIMG(0x16758c4))
#define DAT_016758cc (*(int *)GIMG(0x16758cc))
