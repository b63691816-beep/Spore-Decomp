/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// EA_Callstack_DWARF2File_AbbrevSectionEntry_ContainsAddress @ 0x00918c50 (SporeApp(V2).c:813752) [regvars]
undefined4 EA_Callstack_DWARF2File_AbbrevSectionEntry_ContainsAddress(void *this, uint param_1)
{
  uint in_EAX;
  
  if ((((*(byte *)this & 6) != 0) && (in_EAX = param_1, *(uint *)((int)this + 0x18) < param_1)) &&
     (param_1 <= *(uint *)((int)this + 0x10))) {
    return CONCAT31((int3)(param_1 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_00918c70 @ 0x00918c70 (SporeApp(V2).c:813766) [regvars, vcall_this]
uint FUN_00918c70(void *this, int param_1, undefined4 param_2)
{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined3 extraout_var;
  
  *(undefined4 *)((int)this + 0x30) = param_2;
  *(int *)((int)this + 0x24) = param_1;
  iVar1 = *(int *)(param_1 + 0x2e4);
  uVar3 = *(int *)(param_1 + 0x294) - iVar1;
  *(uint *)((int)this + 0x2c) = uVar3;
  uVar4 = SP_cRegistry_GetCacheType(uVar3);
  *(undefined4 *)((int)this + 0x28) = uVar4;
  uVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x28))((void *)(param_1 + 4), iVar1,0);
  if ((char)uVar3 != '\0') {
    sVar2 = *(size_t *)((int)this + 0x2c);
    uVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x30))((void *)(param_1 + 4), *(undefined4 *)((int)this + 0x28),sVar2);
    if (uVar3 == sVar2) {
      FUN_0093be30(this,*(void **)((int)this + 0x28),sVar2,'\x01',1,(int *)0x0);
      return CONCAT31(extraout_var,1);
    }
  }
  return uVar3 & 0xffffff00;
}

// FUN_00918cf0 @ 0x00918cf0 (SporeApp(V2).c:813796) [ci_lift, frame, regvars, vcall_this]
undefined1 FUN_00918cf0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int unaff_EDI;
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define auStack_14 GHIDRA_FARR(uint, [3], 0x14)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  uStack_2c = 0;
  cVar1 = (**(code **)(*param_1 + 0x28))((void *)(param_1));
  if (cVar1 == '\0') {
    return 0;
  }
  uStack_2c = uStack_2c & 0xffffff;
  iVar3 = (**(code **)(*param_1 + 0x24))((void *)(param_1), 0);
  iVar4 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  if (iVar3 < iVar4) {
    do {
      uVar5 = FUN_00918200(param_1,&uStack_1c);
      iVar3 = iStack_18;
      uVar6 = uStack_1c;
      if ((char)uVar5 == '\0') {
        return 0;
      }
      if (uStack_1c == 0 && iStack_18 == 0) {
        return 0;
      }
      uVar5 = FUN_00918200(param_1,auStack_14);
      if ((char)uVar5 == '\0') {
        return 0;
      }
      cVar1 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 1,1);
      if (cVar1 == '\0') {
        return 0;
      }
      if ((uStack_8 == uVar6) && (iStack_4 == iVar3)) {
        uVar5 = FUN_00918200(param_1,&uStack_2c);
        if ((char)uVar5 == '\0') {
          return 0;
        }
        uVar5 = FUN_00918200(param_1,&uStack_24);
        if ((char)uVar5 != '\0') {
          uVar6 = uStack_2c;
          if (uStack_2c == 0 && unaff_EDI == 0) {
            return 1;
          }
          do {
            if (uStack_24 == 0 && iStack_20 == 0) {
              return 1;
            }
            if ((uStack_24 == 0x16) && (iStack_20 == 0)) {
              uVar5 = FUN_00918200((void *)param_1[0xc],&uStack_24);
              cVar1 = (char)uVar5;
            }
            else {
              if ((unaff_EDI == 0) && ((uVar6 < 0x48 && (uVar6 - 3 < 0x45)))) {
                uVar2 = (*(code *)(&PTR_LAB_00918f88)[(byte)(&DAT_00918fa1)[uVar6]])();
                return uVar2;
              }
              uVar5 = FUN_00918a40((void *)param_1[0xc],uStack_24,iStack_20);
              if (((char)uVar5 == '\0') ||
                 (uVar5 = FUN_00918200(param_1,&uStack_2c), (char)uVar5 == '\0')) {
                return 0;
              }
              uVar5 = FUN_00918200(param_1,&uStack_24);
              cVar1 = (char)uVar5;
              uVar6 = uStack_2c;
            }
            if (cVar1 == '\0') {
              return 0;
            }
          } while (uVar6 != 0 || unaff_EDI != 0);
          return 1;
        }
        return 0;
      }
      do {
        uVar5 = FUN_00918200(param_1,&uStack_2c);
        if ((char)uVar5 == '\0') {
          return 0;
        }
        uVar5 = FUN_00918200(param_1,&uStack_24);
        if ((char)uVar5 == '\0') {
          return 0;
        }
      } while ((uStack_2c != 0 || unaff_EDI != 0) && (uStack_24 != 0 || iStack_20 != 0));
      iVar3 = (**(code **)(*param_1 + 0x24))((void *)(param_1), 0);
      iVar4 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    } while (iVar3 < iVar4);
  }
  return 0;
}
#undef uStack_2c
#undef uStack_24
#undef iStack_20
#undef uStack_1c
#undef iStack_18
#undef auStack_14
#undef uStack_8
#undef iStack_4

// FUN_00918ff0 @ 0x00918ff0 (SporeApp(V2).c:813902) [regvars, vcall_this]
uint FUN_00918ff0(void *this, int param_1, uint *param_2)
{
  size_t sVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined3 extraout_var;
  
  *(int *)((int)this + 0x24) = param_1;
  if ((*param_2 >> 4 & 1) == 0) {
    return (*param_2 >> 0xc) << 8;
  }
  uVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x28))((void *)(param_1 + 4), *(int *)(param_1 + 0x298) + param_2[8],0);
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  uVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x30))((void *)(param_1 + 4), (uint *)((int)this + 0x30),4);
  if (uVar2 == 4) {
    uVar2 = *(uint *)((int)this + 0x30);
    *(uint *)((int)this + 0x2c) = uVar2;
    uVar3 = SP_cRegistry_GetCacheType(uVar2);
    sVar1 = *(size_t *)((int)this + 0x2c);
    *(undefined4 *)((int)this + 0x28) = uVar3;
    uVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x30))((void *)(param_1 + 4), uVar3,sVar1);
    if (uVar2 == sVar1) {
      FUN_0093be30(this,*(void **)((int)this + 0x28),sVar1,'\x01',1,(int *)0x0);
      return CONCAT31(extraout_var,1);
    }
  }
  return uVar2 & 0xffffff00;
}

// EA_Callstack_DWARF2File_LineSectionReader_AppendMatrixRow @ 0x00919090 (SporeApp(V2).c:813936) [ci_lift, unknown_ret]
undefined4 EA_Callstack_DWARF2File_LineSectionReader_AppendMatrixRow_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_1 == *(uint *)((int)this + 0x68)) {
    *(undefined1 *)((int)this + 0x88) = 1;
  }
  else if (((*(char *)((int)this + 0x60) != '\0') && (*(uint *)((int)this + 0x48) <= param_1)) &&
          (param_1 < *(uint *)((int)this + 0x68))) {
    *(undefined1 *)((int)this + 0x88) = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  puVar2 = (undefined4 *)((int)this + 0x68);
  puVar3 = (undefined4 *)((int)this + 0x48);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00919270 @ 0x00919270 (SporeApp(V2).c:813963)
undefined4 * FUN_00919270(undefined4 *param_1)
{
  FUN_0093c270(param_1,0,0);
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *param_1 = &PTR_FUN_0143cae8;
  return param_1;
}

// FUN_009192a0 @ 0x009192a0 (SporeApp(V2).c:813976)
undefined4 * FUN_009192a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0093bde0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_009192c0 @ 0x009192c0 (SporeApp(V2).c:813988) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_009192c0_ghidra(void *this, uint param_1, uint param_2_)
{
  GHIDRA_FRAME(0x28);
  byte param_2 = (byte)param_2_;
  extern uint LAB_0091939c();
  ulonglong uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  char unaff_DI;
  uint *puVar7;
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define auStack_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  if (param_2 < *(byte *)((int)this + 0x40)) {
    uStack_18 = 0;
    uStack_1c = 0x9192e0;
    uVar2 = (**(code **)(*(int *)this + 0x24))((void *)(this));
    iStack_20 = param_2 + 10;
    uStack_1c = 1;
    uStack_24 = 0x9192f4;
    uVar3 = (**(code **)(*(int *)this + 0x28))((void *)(this));
    if ((char)uVar3 != '\0') {
      uStack_24 = 1;
      uVar3 = (**(code **)(*(int *)this + 0x30))((void *)(this), auStack_4);
      if (uVar3 == 1) {
        uVar3 = (**(code **)(*(int *)this + 0x28))((void *)(this), uVar2,0);
        if ((char)uVar3 != '\0') {
          if (unaff_DI == '\0') goto LAB_0091939c;
          while( true ) {
            unaff_DI = unaff_DI + -1;
            uVar3 = FUN_00918200(this,&uStack_24);
            if ((char)uVar3 == '\0') break;
            if (unaff_DI == '\0') {
              return CONCAT31((int3)(uVar3 >> 8),1);
            }
          }
        }
      }
    }
    return uVar3 & 0xffffff00;
  }
  uVar1 = (ulonglong)(byte)(param_2 - *(byte *)((int)this + 0x40));
  puVar6 = (uint *)((int)this + 0x68);
  uVar4 = (int)*(char *)((int)this + 0x3e) +
          (int)(uVar1 % (ulonglong)(longlong)(int)(uint)*(byte *)((int)this + 0x3f));
  puVar7 = (uint *)((int)this + 0x78);
  uVar3 = *puVar7;
  *puVar7 = *puVar7 + uVar4;
  *(int *)((int)this + 0x7c) =
       *(int *)((int)this + 0x7c) + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar3,uVar4);
  uVar4 = (uint)*(byte *)((int)this + 0x3c) *
          (int)(uVar1 / (ulonglong)(longlong)(int)(uint)*(byte *)((int)this + 0x3f));
  uVar3 = *puVar6;
  *puVar6 = *puVar6 + uVar4;
  *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + (uint)CARRY4(uVar3,uVar4);
  uVar3 = *puVar6;
  if (param_1 == uVar3) {
    *(undefined1 *)((int)this + 0x88) = 1;
  }
  else if (((*(char *)((int)this + 0x60) != '\0') && (*(uint *)((int)this + 0x48) <= param_1)) &&
          (param_1 < uVar3)) {
    *(undefined1 *)((int)this + 0x88) = 1;
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  puVar7 = (uint *)((int)this + 0x48);
  for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
LAB_0091939c: ;
  return CONCAT31((int3)(uVar3 >> 8),1);
}
#undef uStack_24
#undef iStack_20
#undef uStack_1c
#undef uStack_18
#undef auStack_4

// FUN_009193d0 @ 0x009193d0 (SporeApp(V2).c:814068) [ci_lift, code_label, regvars, vcall_this]
undefined4 FUN_009193d0_ghidra(void *this, uint param_1, uint param_2, uint param_3, int param_4)
{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_ESI;
  
  uVar1 = param_2 & 0xff;
  if (uVar1 == 1) {
    uVar2 = EA_Callstack_DWARF2File_LineSectionReader_AppendMatrixRow(this,param_1);
    *(undefined4 *)((int)this + 0x68) = 0;
    *(undefined4 *)((int)this + 0x6c) = 0;
    *(undefined4 *)((int)this + 0x70) = 1;
    *(undefined4 *)((int)this + 0x74) = 0;
    *(undefined4 *)((int)this + 0x78) = 1;
    *(undefined4 *)((int)this + 0x7c) = 0;
LAB_00919505: ;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  if (uVar1 == 2) {
    uVar1 = param_3 - 1;
    iVar3 = param_4 + -1 + (uint)(param_3 != 0);
    if ((uVar1 == 4) && (iVar3 == 0)) {
      uVar1 = (**(code **)(*(int *)this + 0x30))((void *)(this), &param_1,4);
      if (uVar1 == 4) {
        *(undefined4 *)((int)this + 0x6c) = 0;
        *(undefined4 *)((int)this + 0x68) = unaff_ESI;
        return 1;
      }
    }
    else if ((uVar1 == 8) && (iVar3 == 0)) {
      uVar1 = (**(code **)(*(int *)this + 0x30))((void *)(this), &param_3,8);
      if (uVar1 == 8) {
        *(uint *)((int)this + 0x6c) = param_2;
        *(uint *)((int)this + 0x68) = param_1;
        return CONCAT31((int3)(param_2 >> 8),1);
      }
    }
  }
  else {
    if (uVar1 != 3) {
      uVar2 = (**(code **)(*(int *)this + 0x28))((void *)(this), param_3,1);
      if ((char)uVar2 == '\0') {
        return uVar2;
      }
      goto LAB_00919505;
    }
    do {
      uVar1 = (**(code **)(*(int *)this + 0x30))((void *)(this), &param_2,1);
      if (uVar1 != 1) return uVar1 & 0xffffff00;
    } while ((char)param_2 != '\0');
    uVar1 = FUN_00918200(this,&param_3);
    if ((char)uVar1 != '\0') {
      uVar1 = FUN_00918200(this,&param_3);
      if ((char)uVar1 != '\0') {
        uVar2 = FUN_00918200(this,&param_3);
        if ((char)uVar2 == '\0') {
          return uVar2;
        }
        goto LAB_00919505;
      }
    }
  }
  return uVar1 & 0xffffff00;
}

// FUN_00919510 @ 0x00919510 (SporeApp(V2).c:814138)
undefined4 * FUN_00919510(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_013f68c4;
  FUN_00931da0(param_1 + 1,(LPCSTR)0x0);
  *param_1 = &PTR_FUN_0143ca90;
  param_1[1] = &PTR_LAB_0143ca40;
  FUN_00b90720((undefined1 *)(param_1 + 0x8c));
  *(undefined1 *)(param_1 + 0xa0) = 0;
  param_1[0xa1] = 0;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  FUN_0093c270(param_1 + 0xaa,0,0);
  param_1[0xb3] = 0;
  param_1[0xb4] = 0;
  param_1[0xb5] = 0;
  param_1[0xaa] = &PTR_FUN_0143cae8;
  param_1[0xb6] = 0;
  param_1[0xb7] = 0;
  param_1[0xb8] = 0;
  param_1[0xb9] = 0;
  return param_1;
}

// FUN_009195c0 @ 0x009195c0 (SporeApp(V2).c:814170)
undefined4 * FUN_009195c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0143ca90;
  *(undefined4 *)((int)this + 4) = &PTR_LAB_0143ca40;
  if (*(char *)((int)this + 0x280) != '\0') {
    *(undefined1 *)((int)this + 0x280) = 0;
  }
  FUN_0093bde0((undefined4 *)((int)this + 0x2a8));
  EA_IO_FileStream_FileStream((undefined4 *)((int)this + 4));
  *(undefined ***)this = &PTR_LAB_013f68c4;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00919620 @ 0x00919620 (SporeApp(V2).c:814189) [ci_lift, frame]
undefined1 FUN_00919620_ghidra(void *this, uint param_1, void *param_2)
{
  GHIDRA_FRAME(0x70);
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uVar6;
#define local_6c GHIDRA_FVAR(uint, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FARR(undefined **, [9], 0x64)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FARR(undefined **, [9], 0x34)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  cVar1 = FUN_00918350((int *)((int)this + 0x2a8));
  if (cVar1 == '\0') {
    return 0;
  }
  uVar6 = 0;
  FUN_0093c270(local_64,0,0);
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_64[0] = &PTR_FUN_0143cae8;
  uVar2 = FUN_00918620(local_64,(int)this);
  if ((char)uVar2 != '\0') {
    FUN_0093c270(local_34,0,0);
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_34[0] = &PTR_FUN_0143cae8;
    uVar2 = FUN_00918c70(local_34,(int)this,local_64);
    if ((char)uVar2 != '\0') {
      do {
        do {
          iVar3 = FUN_0093b920(local_64,0);
          iVar4 = Type_0b52a0((int)local_64);
          if ((iVar4 <= iVar3) || (uVar5 = FUN_00918200(local_64,&local_6c), (char)uVar5 == '\0'))
          goto LAB_00919730;
        } while (local_6c == 0 && local_68 == 0);
        cVar1 = FUN_00918cf0((int *)local_34);
        if (cVar1 == '\0') goto LAB_00919730;
        uVar5 = EA_Callstack_DWARF2File_AbbrevSectionEntry_ContainsAddress(param_2,param_1);
      } while ((char)uVar5 == '\0');
      uVar6 = 1;
LAB_00919730: ;
      FUN_0093bde0(local_34);
      FUN_0093bde0(local_64);
      return uVar6;
    }
    FUN_0093bde0(local_34);
  }
  FUN_0093bde0(local_64);
  return 0;
}
#undef local_6c
#undef local_68
#undef local_64
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_10
#undef local_c
#undef local_8

// FUN_00919750 @ 0x00919750 (SporeApp(V2).c:814253) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_var]
undefined1 FUN_00919750_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffd4;
  undefined4 stack0xffffffe4;
  int *piVar1;
  uint *puVar2;
  int iVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint unaff_EBP;
  undefined4 *puVar11;
  int unaff_EDI;
  longlong lVar12;
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define auStack_10 GHIDRA_FARR(ushort, [2], 0x10)
#define puStack_c GHIDRA_FVAR(undefined4 *, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
  
  iVar3 = param_1[0xe];
  uStack_24 = 0;
  cVar5 = (**(code **)(*param_1 + 0x28))((void *)(param_1));
  if (cVar5 == '\0') {
    return 0;
  }
  piVar1 = param_1 + 0x12;
  *piVar1 = 0;
  param_1[0x13] = 0;
  pcVar4 = *(code **)(*param_1 + 0x24);
  param_1[0x14] = 1;
  param_1[0x15] = 0;
  param_1[0x16] = 1;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 1;
  param_1[0x1d] = 0;
  param_1[0x1e] = 1;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x20) = 1;
  *(undefined1 *)(param_1 + 0x22) = 0;
  iVar6 = (*pcVar4)((void *)(param_1), 0);
  iVar7 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  if (iVar6 < iVar7) {
    while (iVar6 = (**(code **)(*param_1 + 0x30))((void *)(param_1), &uStack_24,1), iVar6 == 1) {
      switch(unaff_EBP & 0xff) {
      case 0: ;
        uVar10 = FUN_00918200(param_1,&uStack_24);
        if ((char)uVar10 == '\0') {
          return 0;
        }
        iVar6 = (**(code **)(*param_1 + 0x30))((void *)(param_1), &stack0xffffffd4,1);
        if (iVar6 != 1) {
          return 0;
        }
        uVar10 = FUN_009193d0(param_1,uStack_8,unaff_EBP,uStack_24,unaff_EDI);
        cVar5 = (char)uVar10;
        goto LAB_00919943;
      case 1: ;
        EA_Callstack_DWARF2File_LineSectionReader_AppendMatrixRow(param_1,uStack_8);
        break;
      case 2: ;
        uVar10 = FUN_00918200(param_1,&uStack_24);
        if ((char)uVar10 == '\0') {
          return 0;
        }
        lVar12 = __allmul((uint)*(byte *)(param_1 + 0xf),0,uStack_24,unaff_EDI);
        puVar2 = (uint *)(param_1 + 0x1a);
        uVar8 = *puVar2;
        *puVar2 = *puVar2 + (uint)lVar12;
        param_1[0x1b] =
             param_1[0x1b] + (int)((ulonglong)lVar12 >> 0x20) + (uint)CARRY4(uVar8,(uint)lVar12);
        break;
      case 3: ;
        uVar8 = FUN_00918260(param_1,(uint *)&stack0xffffffe4);
        if ((char)uVar8 == '\0') {
          return 0;
        }
        puVar2 = (uint *)(param_1 + 0x1e);
        uVar8 = *puVar2;
        *puVar2 = *puVar2 + (int)piVar1;
        param_1[0x1f] = param_1[0x1f] + iStack_18 + (uint)CARRY4(uVar8,(uint)piVar1);
        break;
      case 4: ;
        uVar10 = FUN_00918200(param_1,&uStack_24);
        if ((char)uVar10 == '\0') {
          return 0;
        }
        param_1[0x1c] = uStack_24;
        param_1[0x1d] = unaff_EDI;
        break;
      case 5: ;
        uVar10 = FUN_00918200(param_1,&uStack_24);
        cVar5 = (char)uVar10;
        goto LAB_00919943;
      case 6: ;
      case 7: ;
        break;
      case 8: ;
        uVar9 = ((int)(0xff - (uint)*(byte *)(param_1 + 0x10)) /
                (int)(uint)*(byte *)((int)param_1 + 0x3f)) * (uint)*(byte *)(param_1 + 0xf);
        puVar2 = (uint *)(param_1 + 0x1a);
        uVar8 = *puVar2;
        *puVar2 = *puVar2 + uVar9;
        param_1[0x1b] = param_1[0x1b] + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar8,uVar9);
        break;
      case 9: ;
        iVar6 = (**(code **)(*param_1 + 0x30))((void *)(param_1), auStack_10,2);
        if (iVar6 != 2) {
          return 0;
        }
        puVar2 = (uint *)(param_1 + 0x1a);
        uVar8 = *puVar2;
        *puVar2 = *puVar2 + (uint)auStack_10[0];
        param_1[0x1b] = param_1[0x1b] + (uint)CARRY4(uVar8,(uint)auStack_10[0]);
        break;
      default: ;
        uVar10 = FUN_009192c0(param_1,uStack_8,(byte)unaff_EBP);
        cVar5 = (char)uVar10;
LAB_00919943: ;
        if (cVar5 == '\0') {
          return 0;
        }
      }
      if ((char)param_1[0x22] != '\0') {
        puVar11 = (undefined4 *)(iVar3 + 6);
        for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puStack_c = *puVar11;
          puVar11 = puVar11 + 1;
          puStack_c = puStack_c + 1;
        }
        return 1;
      }
      iVar6 = (**(code **)(*param_1 + 0x24))((void *)(param_1), 0);
      iVar7 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      if (iVar7 <= iVar6) {
        return 0;
      }
    }
  }
  return 0;
}
#undef uStack_24
#undef iStack_18
#undef auStack_10
#undef puStack_c
#undef uStack_8

// FUN_009199c0 @ 0x009199c0 (SporeApp(V2).c:814403)
int * FUN_009199c0(void *this, void *param_1, undefined1 *param_2)
{
  void *pvVar1;
  uint _Size;
  uint _Size_00;
  void *_Dst;
  
  pvVar1 = *(void **)this;
  _Size_00 = (int)param_2 - (int)param_1;
  _Size = *(int *)((int)this + 4) - (int)pvVar1;
  if (_Size < _Size_00) {
    memcpy(pvVar1,param_1,_Size);
    sym_1_append_0ca1c0(this,(undefined1 *)((*(int *)((int)this + 4) - *(int *)this) + (int)param_1),
                 param_2);
  }
  else {
    memcpy(pvVar1,param_1,_Size_00);
    pvVar1 = *(void **)((int)this + 4);
    _Dst = (void *)(*(int *)this + _Size_00);
    if (_Dst != pvVar1) {
      memmove(_Dst,pvVar1,1);
      *(int *)((int)this + 4) = (int)_Dst + (*(int *)((int)this + 4) - (int)pvVar1);
      return this;
    }
  }
  return this;
}

// FUN_00919a40 @ 0x00919a40 (SporeApp(V2).c:814434) [ci_lift, unknown_ret]
undefined4 FUN_00919a40_ghidra(int *param_1)
{
  int iVar1;
  
  iVar1 = *param_1;
  if (((1 < param_1[2] - iVar1) && (iVar1 != 0)) && (iVar1 != param_1[4])) {
    FUN_00f47380(iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00919a80 @ 0x00919a80 (SporeApp(V2).c:814448) [frame]
void FUN_00919a80(void *this, void **param_1)
{
  GHIDRA_FRAME(0x18);
  void *pvVar1;
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if ((void **)((int)this + 0xc) == param_1 + 3) {
    pvVar1 = *(void **)this;
    *(void **)this = *param_1;
    *param_1 = pvVar1;
    pvVar1 = *(void **)((int)this + 4);
    *(void **)((int)this + 4) = param_1[1];
    param_1[1] = pvVar1;
    pvVar1 = *(void **)((int)this + 8);
    *(void **)((int)this + 8) = param_1[2];
    param_1[2] = pvVar1;
    return;
  }
  FUN_00886780(&local_14,this);
  if (param_1 != this) {
    FUN_009199c0(this,*param_1,param_1[1]);
  }
  if (&local_14 != param_1) {
    FUN_009199c0(param_1,local_14,local_10);
  }
  if (((1 < local_c - (int)local_14) && (local_14 != (void *)0x0)) && (local_14 != local_4)) {
    FUN_00f47380((int)local_14);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_00919b20 @ 0x00919b20 (SporeApp(V2).c:814484)
void FUN_00919b20(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 5;
  param_1[4] = puVar1;
  param_1[1] = puVar1;
  *param_1 = puVar1;
  param_1[2] = param_1 + 0x45;
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0x4a;
  param_1[0x49] = puVar1;
  param_1[0x46] = puVar1;
  param_1[0x45] = puVar1;
  param_1[0x47] = param_1 + 0x8a;
  *(undefined1 *)puVar1 = 0;
  return;
}

// FUN_00919b70 @ 0x00919b70 (SporeApp(V2).c:814506)
void FUN_00919b70(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x45];
  if (((1 < param_1[0x47] - iVar1) && (iVar1 != 0)) && (iVar1 != param_1[0x49])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *param_1;
  if (((1 < param_1[2] - iVar1) && (iVar1 != 0)) && (iVar1 != param_1[4])) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00919bc0 @ 0x00919bc0 (SporeApp(V2).c:814524)
undefined4 FUN_00919bc0(undefined4 *param_1, void *param_2)
{
  int *piVar1;
  
  FUN_009199c0(param_2,(void *)param_1[0x45],(undefined1 *)param_1[0x46]);
  sym_1_append_0ca1c0(param_2,(undefined1 *)&_SubStr_013ffec4,(undefined1 *)((int)&_SubStr_013ffec4 + 1));
  piVar1 = sym_1_append_0ca1c0(param_2,(undefined1 *)*param_1,(undefined1 *)param_1[1]);
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}

// FUN_00919c10 @ 0x00919c10 (SporeApp(V2).c:814537)
void * FUN_00919c10(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  sym_1_push_back_0cc040(this,param_1);
  return this;
}

// FUN_00919c30 @ 0x00919c30 (SporeApp(V2).c:814546) [ci_lift, regvars, stackref, vcall_this]
undefined1 FUN_00919c30_ghidra(void *this, byte *param_1)
{
  undefined4 stack0xfffffffc;
  char cVar1;
  int iVar2;
  char unaff_SI;
  void *unaff_retaddr;
  
  if ((*param_1 & 1) == 0) {
    return 0;
  }
  cVar1 = (**(code **)(*(int *)((int)this + 4) + 0x28))((void *)((int)this + 4), *(undefined4 *)(param_1 + 8),0);
  if (cVar1 != '\0') {
    do {
      iVar2 = (**(code **)(*(int *)((int)this + 4) + 0x30))((void *)((int)this + 4), &stack0xfffffffc,1);
      if (iVar2 != 1) {
        return 0;
      }
    } while ((unaff_SI != '\0') && (sym_1_push_back_0cc040(unaff_retaddr,unaff_SI), unaff_SI != '\0'));
    return 1;
  }
  return 0;
}

// FUN_00919ca0 @ 0x00919ca0 (SporeApp(V2).c:814572) [ci_lift, frame, vcall_this]
undefined1 FUN_00919ca0_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x90);
  undefined4 *this_00;
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
#define puStack_90 GHIDRA_FVAR(uint *, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define puStack_88 GHIDRA_FVAR(uint *, 0x88)
#define uStack_84 GHIDRA_FVAR(uint, 0x84)
#define iStack_80 GHIDRA_FVAR(int, 0x80)
#define uStack_7c GHIDRA_FVAR(uint, 0x7c)
#define pbStack_78 GHIDRA_FVAR(byte *, 0x78)
#define uStack_74 GHIDRA_FVAR(uint, 0x74)
#define iStack_70 GHIDRA_FVAR(int, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define iStack_60 GHIDRA_FVAR(int, 0x60)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define puStack_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define psStack_48 GHIDRA_FVAR(short *, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
  
  if ((undefined1 *)*param_2 != (undefined1 *)param_2[1]) {
    *(undefined1 *)*param_2 = 0;
    param_2[1] = *param_2;
  }
  if ((undefined1 *)param_2[0x45] != (undefined1 *)param_2[0x46]) {
    *(undefined1 *)param_2[0x45] = 0;
    param_2[0x46] = param_2[0x45];
  }
  param_2[0x8a] = 0;
  param_2[0x8b] = 0;
  param_2[0x8c] = 0;
  param_2[0x8d] = 0;
  param_2[0x8e] = 0;
  param_2[0x8f] = 0;
  cVar1 = (**(code **)(*(int *)this + 0x28))((void *)(this));
  if (cVar1 == '\0') {
    return 0;
  }
  uStack_44 = 2;
  uStack_4c = 0x919d24;
  psStack_48 = (short *)((int)this + 0x34);
  iVar2 = (**(code **)(*(int *)this + 0x30))((void *)(this));
  if ((iVar2 == 2) && (*(short *)((int)this + 0x34) == 2)) {
    uStack_4c = 4;
    iStack_50 = (int)this + 0x38;
    puStack_54 = (undefined4 *)0x919d45;
    iVar2 = (**(code **)(*(int *)this + 0x30))((void *)(this));
    if (iVar2 == 4) {
      puStack_54 = (undefined4 *)&DAT_00000001;
      iStack_58 = (int)this + 0x3c;
      iStack_5c = 0x919d5d;
      iVar2 = (**(code **)(*(int *)this + 0x30))((void *)(this));
      if (iVar2 == 1) {
        iStack_5c = 1;
        iStack_60 = (int)this + 0x3d;
        uStack_64 = 0x919d75;
        iVar2 = (**(code **)(*(int *)this + 0x30))((void *)(this));
        if (iVar2 == 1) {
          uStack_64 = 1;
          iStack_68 = (int)this + 0x3e;
          uStack_6c = 0x919d8d;
          iVar2 = (**(code **)(*(int *)this + 0x30))((void *)(this));
          if (iVar2 == 1) {
            uStack_6c = 1;
            iStack_70 = (int)this + 0x3f;
            uStack_74 = 0x919da5;
            iVar2 = (**(code **)(*(int *)this + 0x30))((void *)(this));
            if (iVar2 == 1) {
              uStack_74 = 1;
              uStack_7c = 0x919dbd;
              pbStack_78 = (byte *)((int)this + 0x40);
              iVar2 = (**(code **)(*(int *)this + 0x30))((void *)(this));
              if (iVar2 == 1) {
                iStack_80 = *(byte *)((int)this + 0x40) - 1;
                uStack_7c = 1;
                uStack_84 = 0x919dd6;
                cVar1 = (**(code **)(*(int *)this + 0x28))((void *)(this));
                if (cVar1 != '\0') {
                  uStack_84 = 1;
                  puStack_88 = &uStack_74;
                  uStack_8c = 0x919dee;
                  iVar2 = (**(code **)(*(int *)this + 0x30))((void *)(this));
                  if (iVar2 == 1) {
                    while ((char)uStack_7c != '\0') {
                      do {
                        uStack_8c = 1;
                        puStack_90 = &uStack_7c;
                        iVar2 = (**(code **)(*(int *)this + 0x30))((void *)(this));
                        if (iVar2 != 1) {
                          return 0;
                        }
                      } while ((char)uStack_7c != '\0');
                      uStack_8c = 1;
                      puStack_90 = &uStack_7c;
                      iVar2 = (**(code **)(*(int *)this + 0x30))((void *)(this));
                      if (iVar2 != 1) {
                        return 0;
                      }
                    }
                    uStack_8c = 0;
                    puStack_90 = (uint *)0x919e42;
                    uVar3 = (**(code **)(*(int *)this + 0x24))((void *)(this));
                    *(undefined4 *)((int)this + 0x8c) = uVar3;
                    puStack_90 = &uStack_74;
                    cVar1 = FUN_00919750(this);
                    if (cVar1 != '\0') {
                      puStack_90 = (uint *)0x0;
                      cVar1 = (**(code **)(*(int *)this + 0x28))((void *)(this), *(undefined4 *)((int)this + 0x8c));
                      if (cVar1 != '\0') {
                        uVar6 = 0;
                        if ((iStack_70 != 0) || (uVar5 = 0, iVar2 = 0, uStack_74 != 0)) {
                          do {
                            this_00 = puStack_54;
                            if ((undefined1 *)*puStack_54 != (undefined1 *)puStack_54[1]) {
                              *(undefined1 *)*puStack_54 = 0;
                              puStack_54[1] = *puStack_54;
                            }
                            do {
                              iVar2 = (**(code **)(*(int *)this + 0x30))((void *)(this), &puStack_88,1);
                              if (iVar2 != 1) {
                                return 0;
                              }
                              if ((char)puStack_88 == '\0') break;
                              FUN_00919c10(this_00,(char)puStack_88);
                            } while ((char)puStack_88 != '\0');
                            uVar3 = FUN_00918200(this,&uStack_84);
                            if ((char)uVar3 == '\0') {
                              return 0;
                            }
                            uVar3 = FUN_00918200(this,this_00 + 0x8a);
                            if ((char)uVar3 == '\0') {
                              return 0;
                            }
                            uVar3 = FUN_00918200(this,this_00 + 0x8c);
                            if ((char)uVar3 == '\0') {
                              return 0;
                            }
                            uVar6 = uVar6 + 1;
                          } while ((iStack_70 != 0) ||
                                  (uVar5 = uStack_84, iVar2 = iStack_80, uVar6 < uStack_74));
                        }
                        cVar1 = (**(code **)(*(int *)this + 0x28))
                                          ((void *)(this), *(byte *)((int)this + 0x40) + 10,0);
                        if (cVar1 == '\0') {
                          return 0;
                        }
                        uVar6 = 0;
                        if ((iVar2 != 0) || (uVar5 != 0)) {
                          do {
                            if (*(undefined1 **)(iStack_5c + 0x114) !=
                                *(undefined1 **)(iStack_5c + 0x118)) {
                              **(undefined1 **)(iStack_5c + 0x114) = 0;
                              *(undefined4 *)(iStack_5c + 0x118) =
                                   *(undefined4 *)(iStack_5c + 0x114);
                            }
                            do {
                              iVar4 = (**(code **)(*(int *)this + 0x30))((void *)(this), &puStack_90,1);
                              if (iVar4 != 1) {
                                return 0;
                              }
                              if ((char)puStack_90 == '\0') break;
                              FUN_00919c10((void *)(iStack_5c + 0x114),(char)puStack_90);
                            } while ((char)puStack_90 != '\0');
                            uVar6 = uVar6 + 1;
                          } while ((iVar2 != 0) || (uVar6 < uVar5));
                        }
                        *(uint *)(iStack_5c + 0x238) = uStack_74;
                        *(int *)(iStack_5c + 0x23c) = iStack_70;
                        return 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}
#undef puStack_90
#undef uStack_8c
#undef puStack_88
#undef uStack_84
#undef iStack_80
#undef uStack_7c
#undef pbStack_78
#undef uStack_74
#undef iStack_70
#undef uStack_6c
#undef iStack_68
#undef uStack_64
#undef iStack_60
#undef iStack_5c
#undef iStack_58
#undef puStack_54
#undef iStack_50
#undef uStack_4c
#undef psStack_48
#undef uStack_44

// FUN_0091a1c0 @ 0x0091a1c0 (SporeApp(V2).c:814768)
undefined4 FUN_0091a1c0(void)
{
  return DAT_01667b38;
}

// EA_Callstack_GetModuleBaseAddress @ 0x0091a1d0 (SporeApp(V2).c:814776) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 EA_Callstack_GetModuleBaseAddress_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  HMODULE hModule;
  HANDLE hProcess;
  _MODULEINFO *lpmodinfo;
  DWORD cb;
#define local_c GHIDRA_FVAR(_MODULEINFO, 0xc)
  
  lpmodinfo = &local_c;
  cb = 0xc;
  hModule = GetModuleHandleA((LPCSTR)0x0);
  hProcess = GetCurrentProcess();
  return (undefined4)GetModuleInformation(hProcess,hModule,lpmodinfo,cb);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c

// FUN_0091a380 @ 0x0091a380 (SporeApp(V2).c:814849)
void FUN_0091a380(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"EASTL",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[0x12];
        puVar1[0x12] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_0091a4f0 @ 0x0091a4f0 (SporeApp(V2).c:814937)
void FUN_0091a4f0(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1 + 0x40;
  iVar4 = 3;
  do {
    iVar2 = *(int *)(iVar3 + -0x10);
    piVar1 = (int *)(iVar3 + -8);
    iVar3 = iVar3 + -0x10;
    if ((1 < *piVar1 - iVar2) && (iVar2 != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  return;
}

// FUN_0091a530 @ 0x0091a530 (SporeApp(V2).c:814961) [code_label, frame]
int * FUN_0091a530(void *this, undefined4 param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_0091a5a5();
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  iVar1 = *(int *)((int)this + 4);
  iVar3 = iVar1 - (int)*(undefined **)this;
  if (*(undefined **)this == &_Src_01667bac) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)((int)this + 8) - iVar1;
  }
  iVar1 = Vsnprintf8(iVar1,uVar4,param_1,param_2);
  if (iVar1 < *(int *)((int)this + 8) - *(int *)((int)this + 4)) {
    if (iVar1 < 0) {
      local_8[1] = 7;
      local_8[0] = (*(int *)((int)this + 4) - *(int *)this) * 2;
      puVar2 = local_8;
      if (local_8[0] < 8) {
        puVar2 = local_8 + 1;
      }
      uVar4 = *puVar2;
      do {
        if (999999 < uVar4) goto LAB_0091a5a5;
        sym_1_swap_0cad50(this,uVar4);
        iVar1 = Vsnprintf8(*(int *)this + iVar3,(uVar4 - iVar3) + 1,param_1,param_2);
        uVar4 = uVar4 * 2;
      } while (iVar1 < 0);
    }
  }
  else {
    sym_1_swap_0cad50(this,iVar1 + iVar3);
    iVar1 = Vsnprintf8(*(int *)this + iVar3,iVar1 + 1,param_1,param_2);
LAB_0091a5a5: ;
    if (iVar1 < 0) {
      return this;
    }
  }
  *(int *)((int)this + 4) = *(int *)this + iVar1 + iVar3;
  return this;
}
#undef local_8

// FUN_0091a620 @ 0x0091a620 (SporeApp(V2).c:815010)
undefined4 * FUN_0091a620(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  FUN_00406540((int)this + 4,(int)(param_1 + 1),0x10,4,FUN_0057cb10);
  *(uint *)((int)this + 0x44) =
       *(uint *)((int)this + 0x44) ^
       ((int)(param_1[0x11] << 0x1c) >> 0x1c ^ *(uint *)((int)this + 0x44)) & 0xf;
  *(uint *)((int)this + 0x44) =
       ((uint)*(ushort *)(param_1 + 0x11) ^ *(uint *)((int)this + 0x44)) & 0xfff0 ^
       *(uint *)((int)this + 0x44);
  *(undefined2 *)((int)this + 0x46) = *(undefined2 *)((int)param_1 + 0x46);
  return this;
}

// FUN_0091a680 @ 0x0091a680 (SporeApp(V2).c:815027) [ci_lift, unknown_ret]
undefined4 FUN_0091a680_ghidra(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0xc,"EASTL",0);
  if (piVar1 + 2 != (int *)0x0) {
    piVar1[2] = param_1;
  }
  *piVar1 = (int)this + 4;
  piVar1[1] = *(int *)((int)this + 8);
  **(undefined4 **)((int)this + 8) = piVar1;
  *(int **)((int)this + 8) = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0091a6d0 @ 0x0091a6d0 (SporeApp(V2).c:815045)
undefined4 * FUN_0091a6d0(void *this, undefined4 *param_1, int param_2)
{
  *(undefined4 *)this = *param_1;
  FUN_00406540((int)this + 4,param_2,0x10,4,FUN_0057cb10);
  *(uint *)((int)this + 0x44) =
       *(uint *)((int)this + 0x44) ^
       ((*(int *)(param_2 + 0x40) << 0x1c) >> 0x1c ^ *(uint *)((int)this + 0x44)) & 0xf;
  *(uint *)((int)this + 0x44) =
       ((uint)*(ushort *)(param_2 + 0x40) ^ *(uint *)((int)this + 0x44)) & 0xfff0 ^
       *(uint *)((int)this + 0x44);
  *(undefined2 *)((int)this + 0x46) = *(undefined2 *)(param_2 + 0x42);
  return this;
}

// FUN_0091a730 @ 0x0091a730 (SporeApp(V2).c:815062) [ci_lift, regvars, stackref]
undefined4 * FUN_0091a730_ghidra(undefined4 *param_1, undefined4 param_2)
{
  undefined4 stack0x0000000c;
  param_1[1] = *param_1;
  FUN_0091a530(param_1,param_2,(uint *)&stack0x0000000c);
  return param_1;
}

// FUN_0091a750 @ 0x0091a750 (SporeApp(V2).c:815072)
void FUN_0091a750(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_1;
  while (puVar3 != param_1) {
    iVar1 = puVar3[2];
    puVar2 = (undefined4 *)*puVar3;
    if ((2 < (int)(puVar3[4] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    FUN_00f47380((int)puVar3);
    puVar3 = puVar2;
  }
  return;
}

// FUN_0091ad30 @ 0x0091ad30 (SporeApp(V2).c:815370) [frame]
void FUN_0091ad30(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  void *this_00;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar4 = (uint *)*puVar1;
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      this_00 = (void *)DoAllocateBuckets_e68c90(0x4c,"EASTL",0);
      if (this_00 != (void *)0x0) {
        FUN_0091a620(this_00,param_2);
      }
      *(undefined4 *)((int)this_00 + 0x48) = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_0091a380(this,local_4);
      }
      iVar2 = uVar6 * 4;
      *(undefined4 *)((int)this_00 + 0x48) = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(void **)(iVar2 + *(int *)((int)this + 4)) = this_00;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = this_00;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar2;
      return;
    }
    if (uVar3 == *puVar4) break;
    puVar4 = (uint *)puVar4[0x12];
  }
  *param_1 = puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_0091aeb0 @ 0x0091aeb0 (SporeApp(V2).c:815448)
void FUN_0091aeb0(int param_1, uint param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint local_4;
  
  local_4 = 0;
  if (param_2 != 0) {
    do {
      iVar4 = *(int *)(param_1 + local_4 * 4);
      while (iVar4 != 0) {
        iVar2 = *(int *)(iVar4 + 0x48);
        iVar6 = iVar4 + 0x44;
        iVar5 = 3;
        do {
          iVar3 = *(int *)(iVar6 + -0x10);
          piVar1 = (int *)(iVar6 + -8);
          iVar6 = iVar6 + -0x10;
          if ((1 < *piVar1 - iVar3) && (iVar3 != 0)) {
            FUN_00f47380(iVar3);
          }
          iVar5 = iVar5 + -1;
        } while (-1 < iVar5);
        FUN_00f47380(iVar4);
        iVar4 = iVar2;
      }
      *(undefined4 *)(param_1 + local_4 * 4) = 0;
      local_4 = local_4 + 1;
    } while (local_4 < param_2);
  }
  return;
}

// FUN_0091af40 @ 0x0091af40 (SporeApp(V2).c:815488) [frame]
int FUN_0091af40(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x98);
  uint *puVar1;
#define local_98 GHIDRA_FARR(uint, [3], 0x98)
#define local_8c GHIDRA_FVAR(undefined *, 0x8c)
#define local_88 GHIDRA_FVAR(undefined *, 0x88)
#define local_84 GHIDRA_FVAR(undefined *, 0x84)
#define local_7c GHIDRA_FVAR(undefined *, 0x7c)
#define local_78 GHIDRA_FVAR(undefined *, 0x78)
#define local_74 GHIDRA_FVAR(undefined *, 0x74)
#define local_6c GHIDRA_FVAR(undefined *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined *, 0x68)
#define local_64 GHIDRA_FVAR(undefined *, 0x64)
#define local_5c GHIDRA_FVAR(undefined *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined *, 0x58)
#define local_54 GHIDRA_FVAR(undefined *, 0x54)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FARR(undefined1, [4], 0x48)
#define local_44 GHIDRA_FARR(undefined1, [68], 0x44)
  
  FUN_00ce0bf0(this,local_98,param_1);
  if (local_98[0] == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_8c = &_Src_01667bac;
    local_88 = &_Src_01667bac;
    local_7c = &_Src_01667bac;
    local_78 = &_Src_01667bac;
    local_6c = &_Src_01667bac;
    local_68 = &_Src_01667bac;
    local_5c = &_Src_01667bac;
    local_58 = &_Src_01667bac;
    local_84 = &DAT_01667bad;
    local_74 = &DAT_01667bad;
    local_64 = &DAT_01667bad;
    local_54 = &DAT_01667bad;
    local_4c = 0;
    puVar1 = FUN_0091a6d0(local_48,param_1,(int)&local_8c);
    local_98[0] = local_98[0] & 0xffffff00;
    FUN_0091ad30(this,local_98,puVar1);
    FUN_0091a4f0((int)local_44);
    FUN_0091a4f0((int)&local_8c);
  }
  return local_98[0] + 4;
}
#undef local_98
#undef local_8c
#undef local_88
#undef local_84
#undef local_7c
#undef local_78
#undef local_74
#undef local_6c
#undef local_68
#undef local_64
#undef local_5c
#undef local_58
#undef local_54
#undef local_4c
#undef local_48
#undef local_44

// FUN_0091b2f0 @ 0x0091b2f0 (SporeApp(V2).c:815682)
void FUN_0091b2f0(int param_1)
{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x14) = 0x40000000;
  *(undefined4 **)(param_1 + 4) = &DAT_0154df28;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 8) = 1;
  *(undefined1 *)(param_1 + 0x20) = 1;
  *(undefined1 *)(param_1 + 0x21) = 0;
  iVar1 = param_1 + 0x24;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0x28) = iVar1;
  iVar1 = param_1 + 0x30;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0x34) = iVar1;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 8;
  return;
}

// FUN_0091b580 @ 0x0091b580 (SporeApp(V2).c:815803) [frame]
DWORD FUN_0091b580(LPCVOID param_1, LPSTR param_2, DWORD param_3)
{
  GHIDRA_FRAME(0x20);
  SIZE_T SVar1;
  DWORD DVar2;
#define local_1c GHIDRA_FVAR(_MEMORY_BASIC_INFORMATION, 0x1c)
  
  SVar1 = VirtualQuery(param_1,&local_1c,0x1c);
  if ((SVar1 != 0) && (local_1c.AllocationBase != (HMODULE)0x0)) {
    DVar2 = GetModuleFileNameA(local_1c.AllocationBase,param_2,param_3);
    return DVar2;
  }
  *param_2 = '\0';
  return 0;
}
#undef local_1c

// FUN_0091b840 @ 0x0091b840 (SporeApp(V2).c:815921)
int FUN_0091b840(undefined4 param_1, char *param_2, undefined4 param_3, int param_4)
{
  char *pcVar1;
  char cVar2;
  int iVar3;
  
  *param_2 = '\0';
  if (param_4 == 1) {
    iVar3 = UnDecorateSymbolName(param_1,param_2,param_3,0x2e0);
    if (iVar3 == 0) {
      *param_2 = '\0';
    }
  }
  pcVar1 = param_2 + 1;
  do {
    cVar2 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar2 != '\0');
  return (int)param_2 - (int)pcVar1;
}

// FUN_0091b880 @ 0x0091b880 (SporeApp(V2).c:815945) [frame]
int * FUN_0091b880(void *this, void *param_1, void *param_2, void *param_3, void *param_4)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  uint uVar2;
  void **ppvVar3;
  void *_Dst;
  uint uVar4;
  size_t _Size;
  uint _Size_00;
  void *pvVar5;
  void *pvVar6;
  undefined1 *puVar7;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  _Size_00 = (int)param_4 - (int)param_3;
  uVar4 = (int)param_2 - (int)param_1;
  local_4 = _Size_00;
  if (uVar4 < _Size_00) {
    if ((param_3 <= param_2) && (param_1 < param_4)) {
      uVar2 = (*(int *)((int)this + 8) - *(int *)this) - 1;
      local_8 = (void *)(((*(int *)((int)this + 4) - *(int *)this) - uVar4) + _Size_00);
      if (uVar2 < 9) {
        local_c = (void *)0x8;
      }
      else {
        local_c = (void *)(uVar2 * 2);
      }
      ppvVar3 = &local_8;
      if (local_8 <= local_c) {
        ppvVar3 = &local_c;
      }
      pvVar5 = *ppvVar3;
      _Dst = (void *)DoAllocateBuckets_e68c90((int)pvVar5 + 1U,"EASTL",0);
      pvVar6 = *(void **)this;
      local_8 = _Dst;
      memcpy(_Dst,pvVar6,(int)param_1 - (int)pvVar6);
      pvVar6 = (void *)(((int)_Dst - (int)pvVar6) + (int)param_1);
      memcpy(pvVar6,param_3,local_4);
      pvVar6 = (void *)((int)pvVar6 + ((int)param_4 - (int)param_3));
      _Size = *(int *)((int)this + 4) - (int)param_2;
      memcpy(pvVar6,param_2,_Size);
      puVar7 = (undefined1 *)((int)pvVar6 + _Size);
      *puVar7 = 0;
      iVar1 = *(int *)this;
      if ((1 < *(int *)((int)this + 8) - iVar1) && (iVar1 != 0)) {
        FUN_00f47380(iVar1);
      }
      *(void **)this = local_8;
      *(uint *)((int)this + 8) = (int)local_8 + (int)pvVar5 + 1U;
      *(undefined1 **)((int)this + 4) = puVar7;
      return this;
    }
    pvVar5 = (void *)(uVar4 + (int)param_3);
    if ((param_1 < param_4) && (param_3 <= param_2)) {
      memmove(param_1,param_3,(int)pvVar5 - (int)param_3);
    }
    else {
      memcpy(param_1,param_3,(int)pvVar5 - (int)param_3);
    }
    FUN_0068c9e0(this,param_2,pvVar5,(uint)param_4);
  }
  else {
    if ((param_2 < param_3) || (param_4 <= param_1)) {
      memcpy(param_1,param_3,_Size_00);
    }
    else {
      memmove(param_1,param_3,_Size_00);
    }
    pvVar5 = (void *)(_Size_00 + (int)param_1);
    if (pvVar5 != param_2) {
      memmove(pvVar5,param_2,(*(int *)((int)this + 4) - (int)param_2) + 1);
      *(int *)((int)this + 4) = (int)pvVar5 + (*(int *)((int)this + 4) - (int)param_2);
      return this;
    }
  }
  return this;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0091ba20 @ 0x0091ba20 (SporeApp(V2).c:816028) [ci_lift, frame]
void FUN_0091ba20_ghidra(void *this, uint *param_1, uint param_2, char *param_3)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint *puVar2;
  char *pcVar3;
  char *pcVar4;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar2 = param_1;
  iVar1 = *(int *)this;
  local_4 = (*(int *)((int)this + 4) - iVar1) - (int)param_1;
  if (local_4 < param_2) {
    param_1 = &local_4;
    pcVar3 = param_3;
  }
  else {
    param_1 = &param_2;
    pcVar3 = param_3;
  }
  do {
    pcVar4 = pcVar3;
    pcVar3 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  FUN_0091b880(this,(void *)(iVar1 + (int)puVar2),(void *)(*param_1 + iVar1 + (int)puVar2),param_3,
               pcVar4);
  return;
}
#undef local_4

// FUN_0091ba90 @ 0x0091ba90 (SporeApp(V2).c:816059)
undefined4 * FUN_0091ba90(undefined4 *param_1, int *param_2, char *param_3)
{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  pcVar4 = param_3;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar2 = *param_2;
  iVar3 = param_2[1];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00475ab0(param_1,(((int)pcVar4 - (int)(param_3 + 1)) - iVar2) + iVar3 + 1);
  *(undefined1 *)param_1[1] = 0;
  FUN_00455d60(param_1,(undefined1 *)*param_2,(undefined1 *)param_2[1]);
  FUN_00455d60(param_1,param_3,param_3 + ((int)pcVar4 - (int)(param_3 + 1)));
  return param_1;
}

// FUN_0091bb00 @ 0x0091bb00 (SporeApp(V2).c:816086) [ci_lift, frame, regvars, vcall_this]
undefined1 FUN_0091bb00_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_EDI;
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined2, 0x24)
#define uStack_22 GHIDRA_FVAR(undefined2, 0x22)
#define uStack_20 GHIDRA_FVAR(undefined2, 0x20)
#define uStack_1e GHIDRA_FVAR(undefined2, 0x1e)
#define uStack_1c GHIDRA_FVAR(undefined2, 0x1c)
#define uStack_1a GHIDRA_FVAR(undefined2, 0x1a)
#define pcStack_4 GHIDRA_FVAR(char *, 0x4)
  
  cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x28))((void *)(*(int *)(param_1 + 8)), 0);
  if (cVar1 == '\0') {
    return 0;
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x30))((void *)(*(int *)(param_1 + 8)), pcStack_4,0x10);
  if ((((iVar2 == 0x10) && (*pcStack_4 == '\x7f')) && (pcStack_4[1] == 'E')) &&
     ((pcStack_4[2] == 'L' && (pcStack_4[3] == 'F')))) {
    uVar3 = (uint)(byte)pcStack_4[4];
    *(uint *)(param_1 + 4) = uVar3;
    if (uVar3 == 1) {
      iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x30))((void *)(*(int *)(param_1 + 8)), &uStack_34,0x24);
      if (iVar2 == 0x24) {
        pcStack_4[0x10] = '\0';
        pcStack_4[0x11] = '\0';
        pcStack_4[0x12] = '\0';
        pcStack_4[0x13] = '\0';
        *(undefined4 *)(pcStack_4 + 0x14) = unaff_EDI;
        *(undefined4 *)(pcStack_4 + 0x18) = uStack_34;
        *(undefined4 *)(pcStack_4 + 0x20) = uStack_30;
        *(undefined4 *)(pcStack_4 + 0x28) = uStack_2c;
        *(undefined4 *)(pcStack_4 + 0x30) = uStack_28;
        *(undefined2 *)(pcStack_4 + 0x34) = uStack_24;
        *(undefined2 *)(pcStack_4 + 0x36) = uStack_22;
        *(undefined2 *)(pcStack_4 + 0x38) = uStack_20;
        pcStack_4[0x1c] = '\0';
        pcStack_4[0x1d] = '\0';
        pcStack_4[0x1e] = '\0';
        pcStack_4[0x1f] = '\0';
        pcStack_4[0x24] = '\0';
        pcStack_4[0x25] = '\0';
        pcStack_4[0x26] = '\0';
        pcStack_4[0x27] = '\0';
        pcStack_4[0x2c] = '\0';
        pcStack_4[0x2d] = '\0';
        pcStack_4[0x2e] = '\0';
        pcStack_4[0x2f] = '\0';
        *(undefined2 *)(pcStack_4 + 0x3a) = uStack_1e;
        *(undefined2 *)(pcStack_4 + 0x3c) = uStack_1c;
        *(undefined2 *)(pcStack_4 + 0x3e) = uStack_1a;
        return 1;
      }
    }
    else if ((uVar3 == 2) &&
            (iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x30))((void *)(*(int *)(param_1 + 8)), pcStack_4 + 0x10,0x30),
            iVar2 == 0x30)) {
      return 1;
    }
  }
  return 0;
}
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_22
#undef uStack_20
#undef uStack_1e
#undef uStack_1c
#undef uStack_1a
#undef pcStack_4

// FUN_0091bc30 @ 0x0091bc30 (SporeApp(V2).c:816158) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_0091bc30_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0091bcd7();
  undefined4 *in_EAX;
  undefined4 unaff_EBX;
  undefined4 uVar1;
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  if (*(char *)this != '\0') {
    if (*(int *)((int)this + 4) == 1) {
      uVar1 = 0x28;
      in_EAX = (undefined4 *)(**(code **)(**(int **)((int)this + 8) + 0x30))((void *)(*(int *)((int)this + 8)), &local_28);
      if (in_EAX == (undefined4 *)0x28) {
        *puStack_4 = uVar1;
        puStack_4[1] = unaff_EBX;
        puStack_4[2] = local_28;
        puStack_4[4] = uStack_24;
        puStack_4[6] = uStack_20;
        puStack_4[8] = uStack_1c;
        puStack_4[10] = uStack_18;
        puStack_4[0xb] = uStack_14;
        puStack_4[3] = 0;
        puStack_4[5] = 0;
        puStack_4[7] = 0;
        puStack_4[9] = 0;
        puStack_4[0xc] = uStack_10;
        puStack_4[0xd] = 0;
        puStack_4[0xe] = uStack_c;
        puStack_4[0xf] = 0;
LAB_0091bcd7: ;
        return CONCAT31((int3)((uint)puStack_4 >> 8),1);
      }
    }
    else {
      in_EAX = (undefined4 *)(*(int *)((int)this + 4) - 2);
      if (in_EAX == (undefined4 *)0x0) {
        puStack_4 = (undefined4 *)(**(code **)(**(int **)((int)this + 8) + 0x30))((void *)(*(int *)((int)this + 8)), param_1,0x40);
        in_EAX = puStack_4;
        if (puStack_4 == (undefined4 *)0x40) goto LAB_0091bcd7;
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}
#undef local_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef puStack_4

// FUN_0091bce0 @ 0x0091bce0 (SporeApp(V2).c:816213) [ci_lift, frame, regvars, stackref, vcall_this]
int FUN_0091bce0_ghidra(char *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff7;
  undefined4 uVar1;
  uint3 uVar2;
  char *pcVar3;
  undefined4 unaff_EDI;
  char cVar4;
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = param_1;
  uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x30))((void *)(*(int *)(param_1 + 8)), (int)&uStack_4 + 3,1);
  cVar4 = (char)((uint)unaff_EDI >> 0x18);
  uVar2 = (uint3)((uint)uVar1 >> 8);
  for (pcVar3 = uStack_4; (cVar4 != '\0' && (*pcVar3 != '\0')); pcVar3 = pcVar3 + 1) {
    if (cVar4 != *pcVar3) {
      return (uint)uVar2 << 8;
    }
    uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x30))((void *)(*(int *)(param_1 + 8)), &stack0xfffffff7,1);
    uVar2 = (uint3)((uint)uVar1 >> 8);
  }
  return CONCAT31(uVar2,cVar4 == *pcVar3);
}
#undef uStack_4

// FUN_0091bd40 @ 0x0091bd40 (SporeApp(V2).c:816239) [ci_lift]
char FUN_0091bd40_ghidra(void *this, undefined4 param_1)
{
  undefined1 uVar1;
  
  if (*(char *)this == '\0') {
    *(undefined4 *)((int)this + 8) = param_1;
    uVar1 = FUN_0091bb00((int)this);
    *(undefined1 *)this = uVar1;
  }
  return *(char *)this;
}

// FUN_0091bd70 @ 0x0091bd70 (SporeApp(V2).c:816254) [ci_lift, regvars, vcall_this]
uint FUN_0091bd70_ghidra(void *this, uint param_1)
{
  uint uVar1;
  undefined4 unaff_retaddr;
  
  if (((*(char *)this == '\0') ||
      (*(int *)((int)this + 0x38) == 0 && *(int *)((int)this + 0x3c) == 0)) ||
     (*(short *)((int)this + 0x4a) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = (uint)*(ushort *)((int)this + 0x4c);
  }
  if ((int)param_1 < (int)uVar1) {
    param_1 = (**(code **)(**(int **)((int)this + 8) + 0x28))
                        ((void *)(*(int *)((int)this + 8)), *(ushort *)((int)this + 0x4a) * param_1 + *(int *)((int)this + 0x38),0);
    if ((char)param_1 != '\0') {
      uVar1 = FUN_0091bc30(this,unaff_retaddr);
      return uVar1;
    }
  }
  return param_1 & 0xffffff00;
}

// FUN_0091bdd0 @ 0x0091bdd0 (SporeApp(V2).c:816281) [ci_lift, frame, regvars, vcall_this]
uint FUN_0091bdd0_ghidra(void *this, undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x40);
  ushort uVar1;
  uint in_EAX;
  uint uVar2;
  uint uVar3;
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_28 GHIDRA_FVAR(int, 0x28)
  
  if (*(char *)this != '\0') {
    uVar1 = *(ushort *)((int)this + 0x4e);
    in_EAX = (uint)uVar1;
    if (0xfeff < uVar1) {
      if ((uVar1 != 0xffff) || (in_EAX = FUN_0091bd70(this,0), (char)in_EAX == '\0'))
      return in_EAX & 0xffffff00;
      in_EAX = param_2[10];
    }
    in_EAX = FUN_0091bd70(this,in_EAX);
    if (((char)in_EAX != '\0') && (local_3c != 8)) {
      if ((*(char *)this == '\0') ||
         ((*(int *)((int)this + 0x38) == 0 && *(int *)((int)this + 0x3c) == 0 ||
          (*(short *)((int)this + 0x4a) == 0)))) {
        uVar2 = 0;
      }
      else {
        uVar2 = (uint)*(ushort *)((int)this + 0x4c);
      }
      uVar3 = 0;
      if (uVar2 != 0) {
        do {
          in_EAX = FUN_0091bd70(this,uVar3);
          if ((((char)in_EAX != '\0') &&
              (in_EAX = (**(code **)(**(int **)((int)this + 8) + 0x28))((void *)(*(int *)((int)this + 8)), *param_2 + local_28,0),
              (char)in_EAX != '\0')) && (in_EAX = FUN_0091bce0(this), (char)in_EAX != '\0')) {
            return CONCAT31((int3)(in_EAX >> 8),1);
          }
          uVar3 = uVar3 + 1;
        } while ((int)uVar3 < (int)uVar2);
      }
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_3c
#undef local_28

// FUN_0091bec0 @ 0x0091bec0 (SporeApp(V2).c:816329) [ci_lift]
int FUN_0091bec0_ghidra(void *this, char *param_1, uint param_2)
{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  char **ppcVar6;
  
  uVar3 = param_2;
  pcVar2 = param_1;
  do {
    pcVar4 = param_1;
    param_1 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  iVar1 = *(int *)this;
  iVar5 = *(int *)((int)this + 4) - iVar1;
  param_1 = (char *)param_2;
  if (iVar5 != 0) {
    param_2 = iVar5 - 1;
    ppcVar6 = &param_1;
    if (param_2 <= uVar3) {
      ppcVar6 = (char **)&param_2;
    }
    iVar5 = FUN_0062ff90((int)(*ppcVar6 + iVar1 + 1),iVar1,pcVar2,pcVar4);
    if (iVar5 != iVar1) {
      return (iVar5 - iVar1) + -1;
    }
  }
  return -1;
}

// FUN_0091bf30 @ 0x0091bf30 (SporeApp(V2).c:816364) [ci_lift, unknown_ret]
undefined4 FUN_0091bf30_ghidra(uint *param_1, int param_2, uint *param_3)
{
  uint *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - (int)param_1 >> 4;
  if (0 < iVar3) {
    do {
      iVar2 = iVar3 >> 1;
      puVar1 = param_1 + iVar2 * 4;
      if ((puVar1[1] <= param_3[1]) && ((param_3[1] != puVar1[1] || (*puVar1 <= *param_3)))) {
        param_1 = puVar1 + 4;
        iVar2 = iVar3 + (-1 - iVar2);
      }
      iVar3 = iVar2;
    } while (0 < iVar2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0091bf80 @ 0x0091bf80 (SporeApp(V2).c:816388) [ci_lift, unknown_ret]
undefined4 FUN_0091bf80_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x1c,"EASTL",0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
    piVar1[6] = param_3[2];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0091c010 @ 0x0091c010 (SporeApp(V2).c:816416) [code_label]
undefined4 * FUN_0091c010(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_0091c065();
  uint *puVar1;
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
      bVar4 = *param_2 < (uint)piVar2[4];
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_0091c065;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_0091c065: ;
  FUN_0091bf80(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_0091c0a0 @ 0x0091c0a0 (SporeApp(V2).c:816459)
void FUN_0091c0a0(int param_1)
{
  *(undefined **)(param_1 + 8) = &_Src_01667bac;
  *(undefined **)(param_1 + 0xc) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x10) = &DAT_01667bad;
  *(undefined **)(param_1 + 0x1c) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x20) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x24) = &DAT_01667bad;
  return;
}

// FUN_0091c0c0 @ 0x0091c0c0 (SporeApp(V2).c:816473)
void FUN_0091c0c0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if ((1 < *(int *)(param_1 + 0x24) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 8);
  if ((1 < *(int *)(param_1 + 0x10) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_0091c100 @ 0x0091c100 (SporeApp(V2).c:816491)
void FUN_0091c100(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if ((1 < *(int *)(param_1 + 0x28) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if ((1 < *(int *)(param_1 + 0x14) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_0091c140 @ 0x0091c140 (SporeApp(V2).c:816509)
undefined4 * FUN_0091c140(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  size_t sVar5;
  undefined1 *puVar6;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  puVar1 = (undefined4 *)((int)this + 8);
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  iVar2 = param_1[3];
  pvVar3 = (void *)param_1[2];
  sVar5 = iVar2 - (int)pvVar3;
  FUN_00475ab0(puVar1,sVar5 + 1);
  pvVar4 = (void *)*puVar1;
  memcpy(pvVar4,pvVar3,sVar5);
  puVar6 = (undefined1 *)((int)pvVar4 + (iVar2 - (int)pvVar3));
  *(undefined1 **)((int)this + 0xc) = puVar6;
  *puVar6 = 0;
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  puVar1 = (undefined4 *)((int)this + 0x1c);
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  iVar2 = param_1[8];
  pvVar3 = (void *)param_1[7];
  sVar5 = iVar2 - (int)pvVar3;
  FUN_00475ab0(puVar1,sVar5 + 1);
  pvVar4 = (void *)*puVar1;
  memcpy(pvVar4,pvVar3,sVar5);
  puVar6 = (undefined1 *)((int)pvVar4 + (iVar2 - (int)pvVar3));
  *(undefined1 **)((int)this + 0x20) = puVar6;
  *puVar6 = 0;
  return this;
}

// FUN_0091c2d0 @ 0x0091c2d0 (SporeApp(V2).c:816588)
undefined4 * FUN_0091c2d0(void *this, undefined1 *param_1, int param_2)
{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)((int)this + 0x14);
  *(undefined1 **)((int)this + 0x10) = puVar1;
  *(int *)((int)this + 8) = (int)this + 0x114;
  *(undefined1 **)((int)this + 4) = puVar1;
  *(undefined1 **)this = puVar1;
  *puVar1 = 0;
  sym_1_append_0ca1c0(this,param_1,param_1 + param_2);
  return this;
}

// FUN_0091c310 @ 0x0091c310 (SporeApp(V2).c:816605)
undefined4 * FUN_0091c310(void *this, undefined4 *param_1, undefined4 *param_2)
{
  *(undefined4 *)this = *param_1;
  FUN_0091c140((void *)((int)this + 4),param_2);
  return this;
}

// FUN_0091c330 @ 0x0091c330 (SporeApp(V2).c:816615)
void FUN_0091c330(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"EASTL",0);
  if (puVar1 + 2 != (undefined4 *)0x0) {
    FUN_0057cb10(puVar1 + 2,param_1);
  }
  *puVar1 = this;
  puVar1[1] = *(undefined4 *)((int)this + 4);
  **(int **)((int)this + 4) = (int)puVar1;
  *(undefined4 **)((int)this + 4) = puVar1;
  return;
}

// FUN_0091c380 @ 0x0091c380 (SporeApp(V2).c:816633)
void FUN_0091c380(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_1;
  while (puVar3 != param_1) {
    iVar1 = puVar3[2];
    puVar2 = (undefined4 *)*puVar3;
    if ((1 < puVar3[4] - iVar1) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    FUN_00f47380((int)puVar3);
    puVar3 = puVar2;
  }
  return;
}

// FUN_0091c3c0 @ 0x0091c3c0 (SporeApp(V2).c:816655) [frame]
undefined4 * FUN_0091c3c0(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_0091bf80(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_0091bf80(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_0091bf80(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_0091c010(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_0091c490 @ 0x0091c490 (SporeApp(V2).c:816686)
void FUN_0091c490(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      return;
    }
  }
  else {
    FUN_00a3d6e0(this,puVar1,param_1);
  }
  return;
}

// insert_1c3300 @ 0x0091c4d0 (SporeApp(V2).c:816709)
int insert_1c3300(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = (int)param_1 - *(int *)this >> 4;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      puVar1[3] = param_2[3];
      return iVar2 * 0x10 + *(int *)this;
    }
  }
  else {
    DoInsertValue_1c2fd0(this,param_1,param_2);
  }
  return iVar2 * 0x10 + *(int *)this;
}

// FUN_0091c540 @ 0x0091c540 (SporeApp(V2).c:816735)
int * FUN_0091c540(void *this, uint param_1, undefined1 *param_2)
{
  uint _Size;
  void *_Dst;
  
  _Size = param_1;
  if (param_1 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)DoAllocateBuckets_e68c90(param_1,"EASTL",0);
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

// FUN_0091c5b0 @ 0x0091c5b0 (SporeApp(V2).c:816761) [ci_lift, unknown_ret]
undefined4 FUN_0091c5b0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,"EASTL",0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    FUN_0091c140(piVar1 + 5,param_3 + 1);
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0091c9b0 @ 0x0091c9b0 (SporeApp(V2).c:816929) [frame]
int * FUN_0091c9b0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_c[0] = *param_1;
  local_c[1] = 0;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_c[2] = 0;
  FUN_0091c3c0(this,&param_1,piVar4,local_c);
  return (int *)(param_1 + 5);
}
#undef local_c

// FUN_0091ca40 @ 0x0091ca40 (SporeApp(V2).c:816966)
void FUN_0091ca40(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_0091ca40((undefined4 *)*param_1);
    iVar1 = param_1[0xc];
    puVar2 = (undefined4 *)param_1[1];
    if ((1 < param_1[0xe] - iVar1) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = param_1[7];
    if ((1 < param_1[9] - iVar1) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar2;
  }
  return;
}

// FUN_0091cab0 @ 0x0091cab0 (SporeApp(V2).c:816991) [code_label]
undefined4 * FUN_0091cab0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_0091cb05();
  uint *puVar1;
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
      bVar4 = *param_2 < (uint)piVar2[4];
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_0091cb05;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_0091cb05: ;
  FUN_0091c5b0(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_0091cc30 @ 0x0091cc30 (SporeApp(V2).c:817089)
undefined4 * FUN_0091cc30(void *this, undefined4 *param_1, uint *param_2)
{
  FUN_0091cab0(this,param_1,param_2);
  return param_1;
}

// FUN_0091d460 @ 0x0091d460 (SporeApp(V2).c:817445)
undefined4 * FUN_0091d460(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0091cb40(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0091d480 @ 0x0091d480 (SporeApp(V2).c:817457) [ci_lift, unknown_ret]
undefined4 FUN_0091d480_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_0143ce8c;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[4] = &DAT_01667bae;
  param_1[2] = &_Src_01667bac;
  param_1[3] = &_Src_01667bac;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  puVar1 = param_1 + 9;
  *puVar1 = puVar1;
  param_1[10] = puVar1;
  puVar1 = param_1 + 0xf;
  *puVar1 = puVar1;
  param_1[0x10] = puVar1;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  puVar1 = param_1 + 0x13;
  *puVar1 = puVar1;
  param_1[0x14] = puVar1;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0091d500 @ 0x0091d500 (SporeApp(V2).c:817501)
undefined4 * FUN_0091d500(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0091cc60(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0091d760 @ 0x0091d760 (SporeApp(V2).c:817537)
undefined4 FUN_0091d760(int param_1)
{
  BOOL BVar1;
  
  BVar1 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    SymCleanup(*(int *)(param_1 + 4));
    BVar1 = CloseHandle(*(HANDLE *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return CONCAT31((int3)((uint)BVar1 >> 8),1);
}

// FUN_0091d7a0 @ 0x0091d7a0 (SporeApp(V2).c:817555)
undefined4 * FUN_0091d7a0(undefined4 *param_1)
{
  HANDLE pvVar1;
  
  *param_1 = &PTR_FUN_0143cf5c;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  param_1[1] = pvVar1;
  return param_1;
}

// FUN_0091d7d0 @ 0x0091d7d0 (SporeApp(V2).c:817571)
undefined4 * FUN_0091d7d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0143cf5c;
  if (*(int *)((int)this + 4) != 0) {
    SymCleanup(*(int *)((int)this + 4));
    CloseHandle(*(HANDLE *)((int)this + 4));
    *(undefined4 *)((int)this + 4) = 0;
    *(undefined4 *)((int)this + 8) = 0;
    *(undefined4 *)((int)this + 0xc) = 0;
  }
  *(undefined ***)this = &PTR_LAB_013f68c4;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// EA_Debug_ExceptionHandler_SetAction @ 0x0091e020 (SporeApp(V2).c:817838)
void EA_Debug_ExceptionHandler_SetAction(void *this, undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = param_1;
    *(undefined4 *)(iVar1 + 0x10) = param_2;
  }
  return;
}

// EA_Debug_ExceptionHandlerWin32_ExceptionFilter @ 0x0091e650 (SporeApp(V2).c:818122)
void EA_Debug_ExceptionHandlerWin32_ExceptionFilter(void *this, char *param_1)
{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  if (param_1 == (char *)0x0) {
    if (*(undefined1 **)((int)this + 0x3c) != *(undefined1 **)((int)this + 0x40)) {
      **(undefined1 **)((int)this + 0x3c) = 0;
      *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x3c);
    }
    return;
  }
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  FUN_00454cb0((void *)((int)this + 0x3c),param_1,pcVar2);
  return;
}

// EA_Debug_ReportWriter_ReportWriter @ 0x0091e970 (SporeApp(V2).c:818268)
void EA_Debug_ReportWriter_ReportWriter(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0143d2d8;
  param_1[0x41] = 0;
  param_1[0x142] = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}

// FUN_0091e9c0 @ 0x0091e9c0 (SporeApp(V2).c:818290)
bool FUN_0091e9c0(void *this, char *param_1)
{
  FILE *pFVar1;
  
  if (*(int *)((int)this + 0x104) == 0) {
    if (param_1 != (char *)0x0) {
      strncpy((char *)((int)this + 4),param_1,0x100);
      *(undefined1 *)((int)this + 0x103) = 0;
    }
    pFVar1 = fopen((char *)((int)this + 4),(char *)&_Mode_013ef060);
    *(FILE **)((int)this + 0x104) = pFVar1;
    return pFVar1 != (FILE *)0x0;
  }
  return false;
}

// FUN_0091ea20 @ 0x0091ea20 (SporeApp(V2).c:818309)
bool FUN_0091ea20(int param_1)
{
  if (*(FILE **)(param_1 + 0x104) != (FILE *)0x0) {
    fclose(*(FILE **)(param_1 + 0x104));
  }
  return *(int *)(param_1 + 0x104) != 0;
}

// FUN_0091ea90 @ 0x0091ea90 (SporeApp(V2).c:818320) [ci_lift, regvars, vcall_this]
undefined4 FUN_0091ea90_ghidra(void *this, undefined4 param_1)
{
  undefined4 uVar1;
  uint3 uVar2;
  char unaff_retaddr;
  
  uVar1 = (**(code **)(*(int *)this + 0x34))((void *)(this), param_1,0xffffffff);
  uVar2 = (uint3)((uint)uVar1 >> 8);
  if ((char)uVar1 == '\0') {
    return (uint)uVar2 << 8;
  }
  if (unaff_retaddr != '\0') {
    uVar1 = (**(code **)(*(int *)this + 0x34))((void *)(this), &_SubStr_013fb750,2);
    return uVar1;
  }
  return CONCAT31(uVar2,1);
}

// EA_Debug_ReportWriter_GetMachineName @ 0x0091ed40 (SporeApp(V2).c:818371)
int EA_Debug_ReportWriter_GetMachineName(LPSTR param_1, DWORD param_2)
{
  LPSTR pCVar1;
  char cVar2;
  BOOL BVar3;
  LPSTR lpBuffer;
  
  lpBuffer = param_1;
  *param_1 = '\0';
  param_1 = (LPSTR)param_2;
  BVar3 = GetComputerNameA(lpBuffer,(LPDWORD)&param_1);
  if (BVar3 == 0) {
    *lpBuffer = '\0';
  }
  pCVar1 = lpBuffer + 1;
  do {
    cVar2 = *lpBuffer;
    lpBuffer = lpBuffer + 1;
  } while (cVar2 != '\0');
  return (int)lpBuffer - (int)pCVar1;
}

// EA_Debug_ReportWriter_dtor_ReportWriter @ 0x0091fe40 (SporeApp(V2).c:819068)
void EA_Debug_ReportWriter_dtor_ReportWriter(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0143d2d8;
  if ((FILE *)param_1[0x41] != (FILE *)0x0) {
    fclose((FILE *)param_1[0x41]);
  }
  return;
}

// FUN_0091ff10 @ 0x0091ff10 (SporeApp(V2).c:819119)
undefined4 * FUN_0091ff10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0143d2d8;
  if (*(FILE **)((int)this + 0x104) != (FILE *)0x0) {
    fclose(*(FILE **)((int)this + 0x104));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0091ff50 @ 0x0091ff50 (SporeApp(V2).c:819134) [frame]
void FUN_0091ff50(uint *param_1)
{
  GHIDRA_FRAME(0x28);
  __time64_t _Var1;
  __time64_t _Var2;
#define local_24 GHIDRA_FVAR(tm, 0x24)
  
  local_24.tm_sec = 0;
  local_24.tm_min = 0;
  local_24.tm_hour = 0;
  local_24.tm_yday = 0;
  local_24.tm_isdst = 0;
  local_24.tm_mon = 0;
  local_24.tm_year = 0x69;
  local_24.tm_mday = 1;
  local_24.tm_wday = 6;
  _Var1 = _mktime64(&local_24);
  _Var2 = _time64((__time64_t *)0x0);
  *param_1 = (int)_Var2 - (int)_Var1 & 0x7fffffff;
  return;
}
#undef local_24

// FUN_0091ffd0 @ 0x0091ffd0 (SporeApp(V2).c:819158) [frame]
void FUN_0091ffd0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x30);
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
#define local_30 GHIDRA_FVAR(_FILETIME, 0x30)
#define local_28 GHIDRA_FVAR(_FILETIME, 0x28)
#define local_20 GHIDRA_FVAR(SYSTEMTIME, 0x20)
#define local_10 GHIDRA_FVAR(_SYSTEMTIME, 0x10)
  
  GetSystemTime(&local_10);
  local_20.wHour = 0;
  local_20.wMinute = 0;
  local_20.wSecond = 0;
  local_20.wMilliseconds = 0;
  local_20.wYear = 0x7d5;
  local_20.wMonth = 1;
  local_20.wDayOfWeek = 6;
  local_20.wDay = 1;
  SystemTimeToFileTime(&local_10,&local_28);
  SystemTimeToFileTime(&local_20,&local_30);
  lVar2 = __allmul(local_28.dwHighDateTime - local_30.dwHighDateTime,
                   -(uint)(local_28.dwHighDateTime < local_30.dwHighDateTime),0,1);
  uVar1 = (uint)lVar2 - local_30.dwLowDateTime;
  uVar3 = __aulldiv(uVar1 + local_28.dwLowDateTime,
                    ((int)((ulonglong)lVar2 >> 0x20) - (uint)((uint)lVar2 < local_30.dwLowDateTime))
                    + (uint)CARRY4(uVar1,local_28.dwLowDateTime),10,0);
  param_1[1] = (int)((ulonglong)uVar3 >> 0x20);
  param_1[1] = param_1[1] & 0xfffffff;
  *param_1 = (int)uVar3;
  return;
}
#undef local_30
#undef local_28
#undef local_20
#undef local_10

// FUN_009200a0 @ 0x009200a0 (SporeApp(V2).c:819202)
undefined4 FUN_009200a0(undefined4 param_1)
{
  undefined4 uVar1;
  
  uVar1 = DAT_01667b84;
  DAT_01667b84 = param_1;
  return uVar1;
}

// FUN_00920290 @ 0x00920290 (SporeApp(V2).c:819214)
void FUN_00920290(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"EASTL",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[3];
        puVar1[3] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00920340 @ 0x00920340 (SporeApp(V2).c:819251)
void FUN_00920340(void *this, uint param_1)
{
  byte bVar1;
  undefined4 *puVar2;
  size_t _Size;
  void *_Dst;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"EASTL",0);
  memset(_Dst,0,_Size);
  uVar4 = 0;
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        pbVar5 = (byte *)*puVar2;
        uVar3 = 0x811c9dc5;
        bVar1 = *pbVar5;
        while (bVar1 != 0) {
          pbVar5 = pbVar5 + 1;
          uVar3 = uVar3 * 0x1000193 ^ (uint)bVar1;
          bVar1 = *pbVar5;
        }
        *(undefined4 *)(*(int *)((int)this + 4) + uVar4 * 4) = puVar2[4];
        puVar2[4] = *(undefined4 *)((int)_Dst + (uVar3 % param_1) * 4);
        *(undefined4 **)((int)_Dst + (uVar3 % param_1) * 4) = puVar2;
        puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)this + 8));
  }
  if (*(uint *)((int)this + 8) < 2) {
    *(void **)((int)this + 4) = _Dst;
    *(uint *)((int)this + 8) = param_1;
    return;
  }
  FUN_00f47380(*(int *)((int)this + 4));
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00920410 @ 0x00920410 (SporeApp(V2).c:819300)
void FUN_00920410(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0143d824;
  FUN_007611f0(param_1[0x4b],param_1[0x4c]);
  param_1[0x4d] = 0;
  if (1 < (uint)param_1[0x4c]) {
    FUN_00f47380(param_1[0x4b]);
  }
  FUN_0093dc70(param_1[0x43],param_1[0x44]);
  param_1[0x45] = 0;
  if (1 < (uint)param_1[0x44]) {
    FUN_00f47380(param_1[0x43]);
  }
  FUN_00922310((int)(param_1 + 2));
  return;
}

// FUN_00920490 @ 0x00920490 (SporeApp(V2).c:819320) [frame]
undefined4 * FUN_00920490(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
               *(float *)((int)this + 0xc),1.4013e-45);
  if (local_8[0] != '\0') {
    FUN_00920290(this,local_4);
  }
  uVar2 = *param_2;
  uVar3 = *(uint *)((int)this + 8);
  puVar5 = (uint *)DoAllocateBuckets_e68c90(0x10,"EASTL",0);
  if (puVar5 != (uint *)0x0) {
    *puVar5 = *param_2;
    puVar5[1] = param_2[1];
    puVar5[2] = param_2[2];
  }
  puVar5[3] = 0;
  iVar1 = (uVar2 % uVar3) * 4;
  puVar4 = *(uint **)(iVar1 + *(int *)((int)this + 4));
  if (puVar4 != (uint *)0x0) {
    puVar6 = puVar4;
    do {
      if (*param_2 == *puVar6) {
        puVar5[3] = puVar6[3];
        puVar6[3] = (uint)puVar5;
        goto LAB_0092053f;
      }
      puVar6 = (uint *)puVar6[3];
    } while (puVar6 != (uint *)0x0);
  }
  puVar5[3] = (uint)puVar4;
  *(uint **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
LAB_0092053f: ;
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
  *param_1 = puVar5;
  param_1[1] = *(int *)((int)this + 4) + iVar1;
  return param_1;
}
#undef local_8
#undef local_4

// sym_0_find_03b7d0 @ 0x00920560 (SporeApp(V2).c:819370) [code_label]
void sym_0_find_03b7d0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_009205bc();
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int *local_8;
  undefined4 *local_4;
  
  pbVar2 = (byte *)*param_2;
  uVar4 = 0x811c9dc5;
  bVar1 = *pbVar2;
  pbVar5 = pbVar2;
  while (bVar1 != 0) {
    pbVar5 = pbVar5 + 1;
    uVar4 = uVar4 * 0x1000193 ^ (uint)bVar1;
    bVar1 = *pbVar5;
  }
  uVar4 = uVar4 % *(uint *)((int)this + 8);
  iVar3 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar3 + uVar4 * 4);
  for (local_8 = *(int **)(iVar3 + uVar4 * 4); local_8 != (int *)0x0; local_8 = (int *)local_8[4]) {
    if (pbVar2 == (byte *)*local_8) goto LAB_009205bc;
  }
  local_4 = (undefined4 *)(iVar3 + *(uint *)((int)this + 8) * 4);
  local_8 = (int *)*local_4;
LAB_009205bc: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// FUN_009205e0 @ 0x009205e0 (SporeApp(V2).c:819406) [frame]
undefined4 * FUN_009205e0(void *this, undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  byte bVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  byte *pbVar8;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
               *(float *)((int)this + 0xc),1.4013e-45);
  if (local_8[0] != '\0') {
    FUN_00920340(this,local_4);
  }
  pbVar8 = (byte *)*param_2;
  uVar5 = 0x811c9dc5;
  bVar2 = *pbVar8;
  while (bVar2 != 0) {
    pbVar8 = pbVar8 + 1;
    uVar5 = uVar5 * 0x1000193 ^ (uint)bVar2;
    bVar2 = *pbVar8;
  }
  uVar3 = *(uint *)((int)this + 8);
  piVar6 = (int *)DoAllocateBuckets_e68c90(0x14,"EASTL",0);
  if (piVar6 != (int *)0x0) {
    *piVar6 = *param_2;
    piVar6[1] = param_2[1];
    piVar6[2] = param_2[2];
    piVar6[3] = param_2[3];
  }
  piVar6[4] = 0;
  iVar1 = (uVar5 % uVar3) * 4;
  piVar4 = *(int **)(iVar1 + *(int *)((int)this + 4));
  if (piVar4 != (int *)0x0) {
    piVar7 = piVar4;
    do {
      if (*param_2 == *piVar7) {
        piVar6[4] = piVar7[4];
        piVar7[4] = (int)piVar6;
        goto LAB_009206af;
      }
      piVar7 = (int *)piVar7[4];
    } while (piVar7 != (int *)0x0);
  }
  piVar6[4] = (int)piVar4;
  *(int **)(iVar1 + *(int *)((int)this + 4)) = piVar6;
LAB_009206af: ;
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
  *param_1 = piVar6;
  param_1[1] = *(int *)((int)this + 4) + iVar1;
  return param_1;
}
#undef local_8
#undef local_4

// FUN_009206d0 @ 0x009206d0 (SporeApp(V2).c:819466)
undefined4 * FUN_009206d0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0143d824;
  FUN_00922500(param_1 + 2,(undefined1 *)0x0,'\x01');
  param_1[0x46] = 0x3f800000;
  param_1[0x47] = 0x40000000;
  param_1[0x45] = 0;
  param_1[0x48] = 0;
  param_1[0x44] = 1;
  param_1[0x43] = &DAT_0154df28;
  param_1[0x4e] = 0x3f800000;
  param_1[0x4f] = 0x40000000;
  param_1[0x4d] = 0;
  param_1[0x50] = 0;
  param_1[0x4b] = &DAT_0154df28;
  param_1[0x4c] = 1;
  return param_1;
}

// FUN_00920760 @ 0x00920760 (SporeApp(V2).c:819488)
undefined4 * FUN_00920760(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00920410(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_009209c0 @ 0x009209c0 (SporeApp(V2).c:819500) [frame]
uint FUN_009209c0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *this_00;
  undefined4 *puVar1;
  uint uVar2;
  uint *puVar3;
#define local_8 GHIDRA_FVAR(uint *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  this_00 = (int *)((int)this + 8);
  FUN_009223a0(this_00,1,(uint *)&DAT_0143d820);
  puVar3 = (uint *)0x0;
  FUN_00685f30((void *)((int)this + 0x108),&local_8,&param_1);
  if (local_8 != *(uint **)(*(int *)((int)this + 0x10c) + *(int *)((int)this + 0x110) * 4)) {
    do {
      if (*local_8 != param_1) break;
      if ((puVar3 == (uint *)0x0) || ((int)puVar3[1] < (int)local_8[2])) {
        puVar3 = local_8 + 1;
      }
      local_8 = (uint *)local_8[3];
      while (local_8 == (uint *)0x0) {
        puVar1 = (undefined4 *)(local_4 + 4);
        local_4 = local_4 + 4;
        local_8 = (uint *)*puVar1;
      }
    } while (local_8 != *(uint **)(*(int *)((int)this + 0x10c) + *(int *)((int)this + 0x110) * 4));
    if (puVar3 != (uint *)0x0) {
      uVar2 = *puVar3;
      FUN_00922480(this_00);
      return uVar2;
    }
  }
  FUN_00922480(this_00);
  return 0;
}
#undef local_8
#undef local_4

// FUN_00920a70 @ 0x00920a70 (SporeApp(V2).c:819539) [frame]
int FUN_00920a70(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int *this_00;
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  this_00 = (int *)((int)this + 8);
  FUN_009223a0(this_00,1,(uint *)&DAT_0143d820);
  piVar3 = (int *)0x0;
  sym_0_find_03b7d0((void *)((int)this + 0x128),&local_8,&param_1);
  if (local_8 != *(int **)(*(int *)((int)this + 300) + *(int *)((int)this + 0x130) * 4)) {
    do {
      if (*local_8 != param_1) break;
      if ((piVar3 == (int *)0x0) || (piVar3[1] < local_8[2])) {
        piVar3 = local_8 + 1;
      }
      local_8 = (int *)local_8[4];
      while (local_8 == (int *)0x0) {
        puVar1 = (undefined4 *)(local_4 + 4);
        local_4 = local_4 + 4;
        local_8 = (int *)*puVar1;
      }
    } while (local_8 != *(int **)(*(int *)((int)this + 300) + *(int *)((int)this + 0x130) * 4));
    if (piVar3 != (int *)0x0) {
      if (param_2 != (int *)0x0) {
        *param_2 = piVar3[2];
      }
      iVar2 = *piVar3;
      FUN_00922480(this_00);
      return iVar2;
    }
  }
  FUN_00922480(this_00);
  return 0;
}
#undef local_8
#undef local_4

// FUN_00920b30 @ 0x00920b30 (SporeApp(V2).c:819581) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00920b30_ghidra(void *this, int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x250);
  uint uVar1;
  int iVar2;
  int unaff_EBX;
  uint uVar3;
#define piStack_24c GHIDRA_FVAR(int *, 0x24c)
#define uStack_23c GHIDRA_FVAR(uint, 0x23c)
#define piStack_238 GHIDRA_FVAR(int *, 0x238)
#define uStack_234 GHIDRA_FVAR(undefined4, 0x234)
#define iStack_230 GHIDRA_FVAR(int, 0x230)
#define piStack_22c GHIDRA_FVAR(int *, 0x22c)
#define uStack_228 GHIDRA_FVAR(undefined4, 0x228)
#define uStack_224 GHIDRA_FVAR(uint, 0x224)
#define auStack_220 GHIDRA_FARR(undefined4, [2], 0x220)
#define auStack_218 GHIDRA_FARR(undefined4, [2], 0x218)
#define auStack_210 GHIDRA_FARR(uint, [2], 0x210)
#define local_208 GHIDRA_FARR(undefined1, [516], 0x208)
  
  FUN_009223a0((void *)((int)this + 8),2,(uint *)&DAT_0143d820);
  uVar1 = (**(code **)(*param_1 + 4))((void *)(param_1), local_208,0x80);
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      uStack_23c = auStack_210[uVar3];
      piStack_238 = param_1;
      uStack_234 = param_2;
      FUN_00920490((void *)(unaff_EBX + 0x108),auStack_220,&uStack_23c);
      iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), auStack_210[uVar3]);
      if (iVar2 != 0) {
        uStack_224 = auStack_210[uVar3];
        piStack_22c = param_1;
        uStack_228 = param_2;
        iStack_230 = iVar2;
        FUN_009205e0((void *)(unaff_EBX + 0x128),auStack_218,&iStack_230);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  iVar2 = FUN_00922480(piStack_24c);
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}
#undef piStack_24c
#undef uStack_23c
#undef piStack_238
#undef uStack_234
#undef iStack_230
#undef piStack_22c
#undef uStack_228
#undef uStack_224
#undef auStack_220
#undef auStack_218
#undef auStack_210
#undef local_208

// FUN_00920c20 @ 0x00920c20 (SporeApp(V2).c:819627) [regvars]
uint FUN_00920c20(ushort *param_1, ushort *param_2)
{
  ushort uVar1;
  uint in_EAX;
  
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    uVar1 = *param_1;
    if (uVar1 == 0x3a) {
      return 1;
    }
    in_EAX = (uint)uVar1;
    if ((uVar1 == 0x5c) || (uVar1 == 0x2f)) break;
  }
  return in_EAX & 0xffffff00;
}

// EA_IO_Path_FindComponentFwd @ 0x00920c60 (SporeApp(V2).c:819646)
#undef DAT_01667b88
#define DAT_01667b88 (*(ushort * *)GIMG(0x1667b88))
short * EA_IO_Path_FindComponentFwd(short *param_1, short *param_2)
{
  short sVar1;
  
  if (param_2 == DAT_01667b88) {
    sVar1 = *param_1;
    param_2 = param_1;
    while (sVar1 != 0) {
      param_2 = param_2 + 1;
      sVar1 = *param_2;
    }
  }
  if (((param_1 + 2 <= param_2) && ((*param_1 == 0x5c || (*param_1 == 0x2f)))) &&
     ((param_1[1] == 0x5c || (param_1[1] == 0x2f)))) {
    param_1 = param_1 + 2;
  }
  if (param_1 < param_2) {
    while (((sVar1 = *param_1, sVar1 != 0x5c && (sVar1 != 0x2f)) &&
           (param_1 = param_1 + 1, sVar1 != 0x3a))) {
      if (param_2 <= param_1) {
        return param_1;
      }
    }
    if ((param_1 < param_2) && ((*param_1 == 0x5c || (*param_1 == 0x2f)))) {
      param_1 = param_1 + 1;
    }
  }
  return param_1;
}
#undef DAT_01667b88
#define DAT_01667b88 (*(short * *)GIMG(0x1667b88))

// EA_IO_Path_FindComponentRvs @ 0x00920d00 (SporeApp(V2).c:819679)
#undef DAT_01667b88
#define DAT_01667b88 (*(ushort * *)GIMG(0x1667b88))
short * EA_IO_Path_FindComponentRvs(short *param_1, short *param_2)
{
  short sVar1;
  
  if (param_2 == DAT_01667b88) {
    sVar1 = *param_1;
    param_2 = param_1;
    while (sVar1 != 0) {
      param_2 = param_2 + 1;
      sVar1 = *param_2;
    }
  }
  if (param_1 < param_2) {
    if ((param_2[-1] == 0x5c) || (param_2[-1] == 0x2f)) {
      param_2 = param_2 + -1;
    }
    if (param_1 < param_2) {
      if (param_2[-1] == 0x3a) {
        param_2 = param_2 + -1;
      }
      for (; (((param_1 < param_2 && (sVar1 = param_2[-1], sVar1 != 0x5c)) && (sVar1 != 0x2f)) &&
             (sVar1 != 0x3a)); param_2 = param_2 + -1) {
      }
    }
  }
  if (((param_2 == param_1 + 2) && ((*param_1 == 0x5c || (*param_1 == 0x2f)))) &&
     ((param_1[1] == 0x5c || (param_1[1] == 0x2f)))) {
    param_2 = param_1;
  }
  return param_2;
}
#undef DAT_01667b88
#define DAT_01667b88 (*(short * *)GIMG(0x1667b88))
