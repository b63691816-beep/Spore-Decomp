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

// EA_Callstack_GetSymbolInfoTypeFromDatabase @ 0x0091a200 (SporeApp(V2).c:814795) [frame]
undefined4 EA_Callstack_GetSymbolInfoTypeFromDatabase(wchar_t *param_1)
{
  GHIDRA_FRAME(0x338);
  wchar_t *_Str1;
  bool bVar1;
  DWORD DVar2;
  int iVar3;
  char *pcVar4;
#define local_338 GHIDRA_FVAR(wchar_t *, 0x338)
#define local_334 GHIDRA_FVAR(undefined4, 0x334)
#define local_330 GHIDRA_FVAR(undefined4, 0x330)
#define local_32c GHIDRA_FARR(char, [256], 0x32c)
#define local_22c GHIDRA_FARR(undefined4, [139], 0x22c)
  
  sym_0FileStream(local_22c,param_1);
  bVar1 = EA_IO_FileStream_Open(local_22c,1,6,1,0);
  if (bVar1) {
    memset(local_32c,0,0x100);
    DVar2 = Read_03fa70(local_22c,local_32c,0xff);
    if (DVar2 != 0xffffffff) {
      local_338 = (wchar_t *)0x0;
      SplitPathPtrs(param_1,&local_334,&local_330,(int *)&local_338);
      _Str1 = local_338;
      iVar3 = _wcsicmp(local_338,L".map");
      if (iVar3 == 0) {
        pcVar4 = strstr(local_32c,"Timestamp is");
        if (pcVar4 != (char *)0x0) {
          EA_IO_FileStream_FileStream(local_22c);
          return 1;
        }
        EA_IO_FileStream_FileStream(local_22c);
        return 2;
      }
      iVar3 = _wcsicmp(_Str1,L".pdb");
      if (iVar3 == 0) {
        pcVar4 = strstr(local_32c,"Microsoft C/C++ MSF 7.00");
        if (pcVar4 == local_32c) {
          EA_IO_FileStream_FileStream(local_22c);
          return 3;
        }
        pcVar4 = strstr(local_32c,"Microsoft C/C++ MSF 8.00");
        if (pcVar4 == local_32c) {
          EA_IO_FileStream_FileStream(local_22c);
          return 4;
        }
      }
    }
  }
  EA_IO_FileStream_FileStream(local_22c);
  return 0;
}
#undef local_338
#undef local_334
#undef local_330
#undef local_32c
#undef local_22c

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

// FUN_0091a430 @ 0x0091a430 (SporeApp(V2).c:814886) [regvars, vcall_this]
undefined4 FUN_0091a430(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 in_EAX;
  
  puVar1 = (undefined4 *)(param_1 + 4);
  for (puVar2 = *(undefined4 **)(param_1 + 4); puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2) {
    piVar3 = (int *)puVar2[2];
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
    in_EAX = (**(code **)*piVar3)((void *)(piVar3), 1);
  }
  puVar2 = (undefined4 *)*puVar1;
  while (puVar2 != puVar1) {
    puVar4 = (undefined4 *)*puVar2;
    in_EAX = FUN_00f47380((int)puVar2);
    puVar2 = puVar4;
  }
  *puVar1 = puVar1;
  *(undefined4 **)(param_1 + 8) = puVar1;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_0091a490 @ 0x0091a490 (SporeApp(V2).c:814915) [ci_lift, vcall_unknown_this]
uint FUN_0091a490_ghidra(void *this, uint param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  uVar3 = param_1 & 0xfffffff3;
  for (puVar1 = *(undefined4 **)((int)this + 4);
      (uVar3 != 0 && (puVar1 != (undefined4 *)((int)this + 4))); puVar1 = (undefined4 *)*puVar1) {
    uVar2 = (**(code **)(*(int *)puVar1[2] + 0x10))(uVar3,param_2,param_3,param_4);
    uVar4 = uVar4 | uVar2;
    uVar3 = uVar3 & ~uVar4;
  }
  return uVar4;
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

// FUN_0091a7a0 @ 0x0091a7a0 (SporeApp(V2).c:815094) [code_label, vcall_this]
uint FUN_0091a7a0(void *this, wchar_t *param_1, undefined4 param_2, undefined4 param_3)
{
  extern uint LAB_0091a82d();
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  
  uVar2 = EA_Callstack_GetSymbolInfoTypeFromDatabase(param_1);
  if (uVar2 == 0) goto switchD_0091a7c4_default;
  uVar2 = uVar2 - 1;
  switch(uVar2) {
  case 0: ;
    puVar3 = (undefined4 *)SP_cRegistry_GetCacheType(0x90);
    if (puVar3 == (undefined4 *)0x0) {
LAB_0091a82d: ;
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_0091d480(puVar3);
    }
    break;
  case 1: ;
    puVar3 = (undefined4 *)SP_cRegistry_GetCacheType(0x58);
    if (puVar3 == (undefined4 *)0x0) goto LAB_0091a82d;
    piVar4 = FUN_0091c210(puVar3);
    break;
  case 2: ;
  case 3: ;
    puVar3 = (undefined4 *)SP_cRegistry_GetCacheType(0x10);
    if (puVar3 == (undefined4 *)0x0) goto LAB_0091a82d;
    piVar4 = FUN_0091d7a0(puVar3);
    break;
  case 4: ;
    puVar3 = (undefined4 *)SP_cRegistry_GetCacheType(0x2e8);
    if (puVar3 == (undefined4 *)0x0) goto LAB_0091a82d;
    piVar4 = FUN_00919510(puVar3);
    break;
  default: ;
    goto switchD_0091a7c4_default;
  }
  uVar2 = 0;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0xc))((void *)(piVar4), param_2,param_3);
    cVar1 = (**(code **)(*piVar4 + 4))((void *)(piVar4), param_1,param_2);
    if (cVar1 != '\0') {
      uVar5 = FUN_0091a680(this,(int)piVar4);
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    uVar2 = (**(code **)*piVar4)((void *)(piVar4), 1);
  }
switchD_0091a7c4_default: ;
  return uVar2 & 0xffffff00;
}

// FUN_0091a8a0 @ 0x0091a8a0 (SporeApp(V2).c:815152) [frame, reloc_const_scaled]
void FUN_0091a8a0(void *param_1)
{
  GHIDRA_FRAME(0x218);
  short sVar1;
  short *psVar2;
  uint uVar3;
  short *psVar4;
  short *psVar5;
#define local_214 GHIDRA_FVAR(short *, 0x214)
#define local_210 GHIDRA_FVAR(undefined4, 0x210)
#define local_20c GHIDRA_FVAR(undefined4, 0x20c)
#define local_208 GHIDRA_FARR(WCHAR, [260], 0x208)
  
  if (*(char *)((int)param_1 + 1) == '\0') {
    *(undefined1 *)((int)param_1 + 1) = 1;
    FUN_00935d30(local_208);
    local_214 = (short *)0x0;
    FUN_00930dd0(local_208,&local_20c,&local_210,(int *)&local_214);
    psVar2 = local_214;
    psVar5 = (short *)&_Str2_0143cb78;
    psVar4 = local_214;
    do {
      sVar1 = *psVar5;
      *psVar4 = sVar1;
      psVar5 = psVar5 + 1;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
    uVar3 = FUN_00931fa0(local_208);
    if ((char)uVar3 != '\0') {
      FUN_0091a7a0(param_1,local_208,0,0);
    }
    psVar4 = (short *)&_Str2_0143cb5c;
    do {
      sVar1 = *psVar4;
      *(short *)((int)(psVar2 + -(int)((uint)GIMG(0x143cb5c) / 2u)) + (int)psVar4) = sVar1;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
    uVar3 = FUN_00931fa0(local_208);
    if ((char)uVar3 != '\0') {
      FUN_0091a7a0(param_1,local_208,0,0);
    }
  }
  return;
}
#undef local_214
#undef local_210
#undef local_20c
#undef local_208

// FUN_0091a970 @ 0x0091a970 (SporeApp(V2).c:815199) [code_label, frame]
int FUN_0091a970(void *this, undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x538);
  extern uint LAB_0091ad16();
  byte *pbVar1;
  WCHAR WVar2;
  short sVar3;
  int *piVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  uint uVar8;
  WCHAR *pWVar9;
  int *piVar10;
  WCHAR *pWVar11;
  DWORD _Size;
  byte *pbVar12;
  undefined1 *puVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;
  undefined4 *this_00;
  undefined1 *puVar17;
#define local_534 GHIDRA_FVAR(int, 0x534)
#define local_530 GHIDRA_FVAR(int, 0x530)
#define local_52c GHIDRA_FVAR(byte *, 0x52c)
#define local_528 GHIDRA_FVAR(void *, 0x528)
#define local_524 GHIDRA_FVAR(int, 0x524)
#define local_520 GHIDRA_FVAR(int, 0x520)
#define local_51c GHIDRA_FVAR(int, 0x51c)
#define local_510 GHIDRA_FVAR(byte *, 0x510)
#define local_508 GHIDRA_FVAR(WCHAR *, 0x508)
#define local_504 GHIDRA_FVAR(WCHAR *, 0x504)
#define local_500 GHIDRA_FVAR(WCHAR *, 0x500)
#define local_4f8 GHIDRA_FVAR(WCHAR *, 0x4f8)
#define local_4f4 GHIDRA_FARR(WCHAR, [96], 0x4f4)
#define local_434 GHIDRA_FVAR(WCHAR, 0x434)
#define local_432 GHIDRA_FARR(undefined1, [516], 0x432)
#define local_22e GHIDRA_FVAR(undefined2, 0x22e)
#define local_22c GHIDRA_FARR(undefined4, [139], 0x22c)
  
  local_530 = 0;
  if (*(int *)((int)this + 0x1c) < 0x40) {
    local_528 = this;
    StrncpyUTF8ToUTF16(&local_434,0x104,(LPCWSTR)*param_1,0xffffffff);
    local_22e = 0;
    uVar8 = FUN_00931fa0(&local_434);
    uVar15 = uVar8 & 0xff;
    if ((char)uVar8 == '\0') {
      pWVar9 = &local_434;
      do {
        WVar2 = *pWVar9;
        pWVar9 = pWVar9 + 1;
      } while (WVar2 != L'\0');
      pbVar12 = *(byte **)((int)this + 0x10);
      local_52c = (byte *)((int)this + 0x10);
      do {
        if (pbVar12 == local_52c) {
          this = local_528;
          if ((char)uVar15 == '\0') goto LAB_0091ad16;
          break;
        }
        for (pWVar11 = &local_434;
            pWVar11 != (WCHAR *)(local_432 + ((int)pWVar9 - (int)local_432 >> 1) * 2 + -2);
            pWVar11 = EA_IO_Path_FindComponentFwd(pWVar11,(short *)DAT_01667b34)) {
          piVar4 = *(int **)(pbVar12 + 8);
          local_508 = local_4f4;
          local_500 = &local_434;
          local_4f4[0] = L'\0';
          sVar3 = (short)*piVar4;
          piVar10 = piVar4;
          while (sVar3 != 0) {
            piVar10 = (int *)((int)piVar10 + 2);
            sVar3 = *(short *)piVar10;
          }
          local_504 = local_508;
          local_4f8 = local_508;
          FUN_00672750(&local_508,piVar4,
                       (int *)((int)piVar4 + ((int)piVar10 - (int)piVar4 >> 1) * 2));
          FUN_00921150((int *)&local_508,(ushort *)pWVar11,DAT_01667b34);
          EA_IO_Path_Canonicalize(&local_508);
          uVar8 = FUN_00931fa0(local_508);
          if ((char)uVar8 != '\0') {
            uVar15 = 1;
            wcsncpy(&local_434,local_508,0x104);
            local_22e = 0;
            if (((2 < (int)((int)local_500 - (int)local_508 & 0xfffffffeU)) &&
                (local_508 != (WCHAR *)0x0)) && (local_508 != local_4f8)) {
              FUN_00f47380((int)local_508);
            }
            break;
          }
          if (((2 < (int)((int)local_500 - (int)local_508 & 0xfffffffeU)) &&
              (local_508 != (wchar_t *)0x0)) && (local_508 != local_4f8)) {
            FUN_00f47380((int)local_508);
          }
        }
        pbVar12 = *(byte **)pbVar12;
      } while ((char)uVar15 == '\0');
    }
    sym_0FileStream(local_22c,&local_434);
    bVar7 = EA_IO_FileStream_Open(local_22c,1,6,1,0);
    if (bVar7) {
      _Size = FUN_00931b70((int)local_22c);
      uVar8 = _Size + 1;
      if (uVar8 < 2) {
        pbVar12 = &_Src_01667bac;
        local_510 = &DAT_01667bad;
      }
      else {
        pbVar12 = (byte *)DoAllocateBuckets_e68c90(uVar8,"EASTL",0);
        local_510 = pbVar12 + uVar8;
      }
      memset(pbVar12,0,_Size);
      pbVar1 = pbVar12 + _Size;
      *pbVar1 = 0;
      Read_03fa70(local_22c,pbVar12,_Size);
      FUN_00931a70((int)local_22c);
      local_524 = *param_2;
      uVar8 = *(uint *)((int)local_528 + 0x20) >> 1;
      iVar16 = local_524 - uVar8;
      local_520 = uVar8 + local_524;
      local_51c = iVar16;
      pbVar5 = pbVar12;
      for (local_534 = 1; (local_52c = pbVar5, pbVar5 < pbVar1 && (local_534 <= local_520));
          local_534 = local_534 + 1) {
        puVar13 = (undefined1 *)EA_Text_GetTextLine(pbVar5,pbVar1,(uint *)&local_52c);
        if (iVar16 <= local_534) {
          this_00 = param_1 + 0x8a;
          *puVar13 = 0;
          if (local_534 == local_524) {
            puVar17 = &DAT_0143cb91;
            puVar13 = &DAT_0143cb8c;
          }
          else {
            puVar17 = &DAT_0143cb89;
            puVar13 = &DAT_0143cb84;
          }
          sym_1_append_0ca1c0(this_00,puVar13,puVar17);
          pbVar6 = pbVar5;
          do {
            pbVar14 = pbVar6;
            pbVar6 = pbVar14 + 1;
          } while (*pbVar14 != 0);
          sym_1_append_0ca1c0(this_00,pbVar5,pbVar14);
          sym_1_append_0ca1c0(this_00,(undefined1 *)&_SubStr_013fb750,
                       (undefined1 *)((int)&_SubStr_013fb750 + 2));
          local_530 = 4;
          iVar16 = local_51c;
        }
        pbVar5 = local_52c;
      }
      if ((1 < (int)local_510 - (int)pbVar12) && (pbVar12 != (byte *)0x0)) {
        FUN_00f47380((int)pbVar12);
      }
    }
    EA_IO_FileStream_FileStream(local_22c);
    if (local_530 == 0) {
      *(int *)((int)local_528 + 0x1c) = *(int *)((int)local_528 + 0x1c) + 1;
      return 0;
    }
  }
  else {
LAB_0091ad16: ;
    local_530 = 0;
    *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 1;
  }
  return local_530;
}
#undef local_534
#undef local_530
#undef local_52c
#undef local_528
#undef local_524
#undef local_520
#undef local_51c
#undef local_510
#undef local_508
#undef local_504
#undef local_500
#undef local_4f8
#undef local_4f4
#undef local_434
#undef local_432
#undef local_22e
#undef local_22c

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

// FUN_0091ae20 @ 0x0091ae20 (SporeApp(V2).c:815421) [ci_lift]
uint FUN_0091ae20_ghidra(void *this, uint param_1, undefined4 param_2, int *param_3, int *param_4)
{
  uint uVar1;
  uint uVar2;
  
  if ((param_1 & 2) != 0) {
    param_1 = param_1 | 1;
  }
  if (((*(int **)((int)this + 4) == (int *)((int)this + 4)) && (*(char *)this != '\0')) &&
     (*(char *)((int)this + 1) == '\0')) {
    FUN_0091a8a0(this);
  }
  uVar1 = FUN_0091a490(this,param_1,param_2,param_3,param_4);
  if ((param_1 & 8) != 0) {
    FUN_0091a730(param_3 + 0xcf,"0x%08x");
    uVar1 = uVar1 | 8;
  }
  if (((param_1 & 4) != 0) && (*param_3 != param_3[1])) {
    uVar2 = FUN_0091a970(this,param_3,param_4);
    uVar1 = uVar1 | uVar2;
  }
  return uVar1;
}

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

// FUN_0091b000 @ 0x0091b000 (SporeApp(V2).c:815535)
void FUN_0091b000(void *this, int param_1, undefined4 param_2, char *param_3, int param_4, int param_5)
{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  
  iVar2 = FUN_0091af40(this,&param_2);
  uVar3 = *(uint *)(iVar2 + 0x40);
  uVar3 = (((int)(uVar3 << 0x1c) >> 0x1c | 1 << ((byte)param_1 & 0x1f)) ^ uVar3) & 0xf ^ uVar3;
  *(uint *)(iVar2 + 0x40) = uVar3;
  if (param_1 == 1) {
    *(uint *)(iVar2 + 0x40) = (param_5 << 4 ^ uVar3) & 0xfff0 ^ uVar3;
  }
  else if (param_1 == 0) {
    *(undefined2 *)(iVar2 + 0x42) = (undefined2)param_5;
  }
  iVar5 = param_4;
  if (param_4 < 0) {
    pcVar4 = param_3;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    iVar5 = (int)pcVar4 - (int)(param_3 + 1);
  }
  FUN_00454cb0((void *)(param_1 * 0x10 + iVar2),param_3,param_3 + iVar5);
  return;
}

// FUN_0091b090 @ 0x0091b090 (SporeApp(V2).c:815570) [ci_lift, unknown_ret]
undefined4 FUN_0091b090_ghidra(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  FUN_0091a430(param_1 + 0x20);
  FUN_0091a750((undefined4 *)(param_1 + 0x30));
  puVar2 = *(undefined4 **)(param_1 + 0x24);
  while (puVar2 != (undefined4 *)(param_1 + 0x24)) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_00f47380((int)puVar2);
    puVar2 = puVar1;
  }
  FUN_0091aeb0(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0091b0f0 @ 0x0091b0f0 (SporeApp(V2).c:815594) [code_label, frame, regvars]
uint FUN_0091b0f0(void *this, uint param_1, uint param_2, int *param_3, int *param_4, int param_5_)
{
  GHIDRA_FRAME(0x460);
  char param_5 = (char)param_5_;
  extern uint LAB_00919a60();
  BADSPACEBASE *register0x00000010 = 0;
  char *pcVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  int *piVar7;
  int iVar8;
#define local_460 GHIDRA_FARR(int, [280], 0x460)
  
  piVar3 = (int *)FUN_0091af40(this,&param_2);
  if ((param_5 != '\0') && (((piVar3[0x10] << 0x1c) >> 0x1c & param_1) != param_1)) {
    _vector_constructor_iterator_(local_460 + 4,0x114,4,(_func_void_ptr_void_ptr *)&LAB_00919a60);
    local_460[1] = 0;
    local_460[2] = 0;
    local_460[3] = 0;
    local_460[0] = 0;
    FUN_0091ae20((void *)((int)this + 0x20),param_1,param_2,local_460 + 4,local_460);
    uVar5 = 0;
    uVar4 = 1;
    piVar7 = local_460 + 4;
    do {
      if ((param_1 & uVar4) != 0) {
        pcVar1 = (char *)*piVar7;
        if (pcVar1 != (char *)piVar7[1]) {
          FUN_0091b000(this,uVar5,param_2,pcVar1,piVar7[1] - (int)pcVar1,local_460[uVar5]);
        }
      }
      uVar5 = uVar5 + 1;
      piVar7 = piVar7 + 0x45;
      uVar4 = uVar4 << 1 | (uint)((int)uVar4 < 0);
    } while (uVar5 < 4);
    iVar8 = 3;
    puVar6 = (undefined1 *)register0x00000010;
    do {
      iVar2 = *(int *)(puVar6 + -0x114);
      if (((1 < *(int *)(puVar6 + -0x10c) - iVar2) && (iVar2 != 0)) &&
         (iVar2 != *(int *)(puVar6 + -0x104))) {
        FUN_00f47380(iVar2);
      }
      iVar8 = iVar8 + -1;
      puVar6 = puVar6 + -0x114;
    } while (-1 < iVar8);
  }
  uVar4 = 0;
  uVar5 = (piVar3[0x10] << 0x1c) >> 0x1c & param_1;
  if (((uVar5 & 1) == 0) || (*piVar3 == piVar3[1])) {
    *param_3 = 0;
    *param_4 = 0;
  }
  else {
    *param_3 = *piVar3;
    uVar4 = 1;
    *param_4 = (int)*(short *)((int)piVar3 + 0x42);
  }
  if (((uVar5 & 2) == 0) || (piVar3[4] == piVar3[5])) {
    param_3[1] = 0;
    param_4[1] = 0;
  }
  else {
    param_3[1] = piVar3[4];
    param_4[1] = (piVar3[0x10] << 0x10) >> 0x14;
    uVar4 = uVar4 | 2;
  }
  if (((uVar5 & 4) == 0) || (piVar3[8] == piVar3[9])) {
    param_3[2] = 0;
  }
  else {
    param_3[2] = piVar3[8];
    uVar4 = uVar4 | 4;
  }
  param_4[2] = 0;
  if (((uVar5 & 8) != 0) && (piVar3[0xc] != piVar3[0xd])) {
    param_3[3] = piVar3[0xc];
    param_4[3] = 0;
    return uVar4 | 8;
  }
  param_3[3] = 0;
  param_4[3] = 0;
  return uVar4;
}
#undef local_460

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

// FUN_0091b350 @ 0x0091b350 (SporeApp(V2).c:815708)
void FUN_0091b350(int *param_1)
{
  HMODULE hModule;
  FARPROC pFVar1;
  
  if (*param_1 == 0) {
    hModule = LoadLibraryA("DbgHelp.dll");
    *param_1 = (int)hModule;
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,"SymInitialize");
      param_1[2] = (int)pFVar1;
      pFVar1 = GetProcAddress((HMODULE)*param_1,"SymCleanup");
      param_1[3] = (int)pFVar1;
      pFVar1 = GetProcAddress((HMODULE)*param_1,"StackWalk");
      param_1[4] = (int)pFVar1;
      pFVar1 = GetProcAddress((HMODULE)*param_1,"SymFunctionTableAccess");
      param_1[5] = (int)pFVar1;
      pFVar1 = GetProcAddress((HMODULE)*param_1,"SymGetModuleBase");
      param_1[6] = (int)pFVar1;
      pFVar1 = GetProcAddress((HMODULE)*param_1,"SymGetSymFromAddr");
      param_1[7] = (int)pFVar1;
      pFVar1 = GetProcAddress((HMODULE)*param_1,"SymGetLineFromAddr");
      param_1[8] = (int)pFVar1;
    }
  }
  return;
}

// FUN_0091b3d0 @ 0x0091b3d0 (SporeApp(V2).c:815741) [ci_lift, frame, global_type_by_use, regvars, stackref]
#undef DAT_01667b50
#define DAT_01667b50 (*(code * *)GIMG(0x1667b50))
uint FUN_0091b3d0_ghidra(int param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x390);
  undefined4 stack0xfffffffc;
  int iVar1;
#define local_390 GHIDRA_FARR(int, [46], 0x390)
#define local_2d8 GHIDRA_FVAR(undefined1 *, 0x2d8)
#define local_2d4 GHIDRA_FVAR(undefined4, 0x2d4)
#define local_2c8 GHIDRA_FVAR(undefined1 *, 0x2c8)
#define local_bc GHIDRA_FARR(undefined4, [2], 0xbc)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_a4 GHIDRA_FVAR(undefined1 *, 0xa4)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined1 *, 0x98)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_10 GHIDRA_FVAR(HANDLE, 0x10)
#define local_c GHIDRA_FVAR(HANDLE, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_8 = 0;
  if (DAT_01667b40 == 0) {
    FUN_0091b350(&DAT_01667b40);
  }
  if (DAT_01667b50 != (code *)0x0) {
    memset(local_390 + 1,0,0x2cc);
    local_390[1] = 0x10001;
    if (param_3 == (undefined4 *)0x0) {
      local_2d4 = 0x91b45c;
      local_2d8 = &stack0xfffffffc;
      local_2c8 = (undefined1 *)local_390;
    }
    else {
      local_2d4 = *param_3;
      local_2d8 = (undefined1 *)param_3[2];
      local_2c8 = (undefined1 *)param_3[1];
    }
    memset(local_bc,0,0xa4);
    local_bc[0] = local_2d4;
    local_b4 = 3;
    local_98 = local_2c8;
    local_90 = 3;
    local_a4 = local_2d8;
    local_9c = 3;
    local_c = GetCurrentProcess();
    local_10 = GetCurrentThread();
    local_390[0] = 0;
    while (((local_8 < param_2 - 1U &&
            (iVar1 = (*DAT_01667b50)(0x14c,local_c,local_10,local_bc,local_390 + 1,0,DAT_01667b54,
                                     DAT_01667b58,0), iVar1 != 0)) &&
           (local_a4 != (undefined1 *)0x0))) {
      if ((param_3 != (undefined4 *)0x0) || (0 < local_390[0])) {
        *(undefined4 *)(param_1 + local_8 * 4) = local_bc[0];
        local_8 = local_8 + 1;
      }
      local_390[0] = local_390[0] + 1;
    }
  }
  *(undefined4 *)(param_1 + local_8 * 4) = 0;
  return local_8;
}
#undef local_390
#undef local_2d8
#undef local_2d4
#undef local_2c8
#undef local_bc
#undef local_b4
#undef local_a4
#undef local_9c
#undef local_98
#undef local_90
#undef local_10
#undef local_c
#undef local_8
#undef DAT_01667b50
#define DAT_01667b50 (*(undefined * *)GIMG(0x1667b50))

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

// EA_Dasm_DisassemblerX86_DisassemblerX86 @ 0x0091b5d0 (SporeApp(V2).c:815821) [global_type_by_use]
#undef DAT_01667b64
#undef DAT_01667b68
#undef DAT_01667b6c
#undef DAT_01667b70
#define DAT_01667b64 (*(code * *)GIMG(0x1667b64))
#define DAT_01667b68 (*(undefined * *)GIMG(0x1667b68))
#define DAT_01667b6c (*(undefined * *)GIMG(0x1667b6c))
#define DAT_01667b70 (*(undefined * *)GIMG(0x1667b70))
undefined4 * EA_Dasm_DisassemblerX86_DisassemblerX86(undefined4 *param_1)
{
  HMODULE hModule;
  FARPROC pFVar1;
  bool bVar2;
  
  bVar2 = DAT_01667b74 == (HMODULE)0x0;
  *param_1 = &PTR_LAB_0143ce14;
  if (bVar2) {
    if (DAT_01667b78 == '\0') {
      hModule = LoadLibraryA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"GetProductInfo");
        if (pFVar1 != (FARPROC)0x0) {
          DAT_01667b79 = '\x01';
        }
        FreeLibrary(hModule);
      }
      DAT_01667b78 = '\x01';
    }
    if ((DAT_01667b79 == '\0') &&
       (DAT_01667b74 = LoadLibraryA("DasmX86Dll.dll"), DAT_01667b74 != (HMODULE)0x0)) {
      DAT_01667b64 = GetProcAddress(DAT_01667b74,"DasmX86_init");
      DAT_01667b68 = GetProcAddress(DAT_01667b74,"DasmX86_cleanup");
      DAT_01667b6c = GetProcAddress(DAT_01667b74,"DasmX86_disasm");
      DAT_01667b70 = GetProcAddress(DAT_01667b74,"DasmX86_format_insn");
      if (DAT_01667b64 != (FARPROC)0x0) {
        (*DAT_01667b64)(0,0,0);
      }
    }
  }
  return param_1;
}
#undef DAT_01667b64
#undef DAT_01667b68
#undef DAT_01667b6c
#undef DAT_01667b70
#define DAT_01667b64 (*(FARPROC *)GIMG(0x1667b64))
#define DAT_01667b68 (*(FARPROC *)GIMG(0x1667b68))
#define DAT_01667b6c (*(FARPROC *)GIMG(0x1667b6c))
#define DAT_01667b70 (*(FARPROC *)GIMG(0x1667b70))

// FUN_0091b6b0 @ 0x0091b6b0 (SporeApp(V2).c:815858) [ci_lift, unknown_ret]
#undef DAT_01667b68
#define DAT_01667b68 (*(undefined * *)GIMG(0x1667b68))
undefined4 FUN_0091b6b0_ghidra(undefined4 *param_1)
{
  code *pcVar1;
  
  pcVar1 = DAT_01667b68;
  *param_1 = &PTR_LAB_0143ce14;
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  *param_1 = &PTR_LAB_014a21ec;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_01667b68
#define DAT_01667b68 (*(FARPROC *)GIMG(0x1667b68))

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

// FUN_0091c210 @ 0x0091c210 (SporeApp(V2).c:816553)
undefined4 * FUN_0091c210(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0143ce60;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[2] = &_Src_01667bac;
  param_1[3] = &_Src_01667bac;
  param_1[4] = &DAT_01667bae;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x40000,"EASTL",0);
  param_1[8] = puVar1 + 0x10000;
  param_1[6] = puVar1;
  param_1[7] = puVar1;
  iVar2 = 0x4000;
  do {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
    }
    iVar2 = iVar2 + -1;
    puVar1 = puVar1 + 4;
  } while (iVar2 != 0);
  param_1[7] = param_1[6] + 0x40000;
  FUN_00928cd0(param_1 + 0xb,0,0x10000,(undefined1 *)0x0,(undefined *)0x0,0);
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  return param_1;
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

// Load_1c3490 @ 0x0091c640 (SporeApp(V2).c:816788) [ci_lift, frame]
undefined4 Load_1c3490_ghidra(int param_1)
{
  GHIDRA_FRAME(0x580);
  char cVar1;
  bool bVar2;
  uint uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  longlong lVar9;
  undefined8 uVar10;
  uint *puVar11;
#define local_580 GHIDRA_FVAR(char *, 0x580)
#define local_57c GHIDRA_FVAR(uint, 0x57c)
#define local_578 GHIDRA_FVAR(uint, 0x578)
#define local_574 GHIDRA_FVAR(undefined4, 0x574)
#define local_570 GHIDRA_FVAR(int, 0x570)
#define local_564 GHIDRA_FVAR(undefined4, 0x564)
#define local_560 GHIDRA_FARR(int, [13], 0x560)
#define local_52c GHIDRA_FVAR(byte, 0x52c)
#define local_52b GHIDRA_FVAR(char, 0x52b)
#define local_52a GHIDRA_FVAR(char, 0x52a)
#define local_32c GHIDRA_FARR(char, [256], 0x32c)
#define local_22c GHIDRA_FARR(int, [139], 0x22c)
  
  if (*(char *)(param_1 + 4) == '\0') {
    *(undefined1 *)(param_1 + 4) = 1;
    sym_0FileStream(local_22c,*(wchar_t **)(param_1 + 8));
    bVar2 = EA_IO_FileStream_Open(local_22c,1,6,1,0);
    if (bVar2) {
      EA_IO_FileStream_AddRef((int)local_22c);
      sym_0StreamBuffer(local_560,0x2000,0,local_22c);
      bVar2 = false;
      uVar3 = ReadLine(local_560,(char *)&local_52c);
      while (uVar3 < 0xfffffffe) {
        if ((local_52c == 0x20) && (local_52b == '.')) {
          pbVar4 = (byte *)strstr((char *)&local_52c," .text");
          if ((pbVar4 == &local_52c) ||
             (pbVar4 = (byte *)strstr((char *)&local_52c," .gnu.linkonce"), pbVar4 == &local_52c)) {
            if (local_52a == 'g') {
              ReadLine(local_560,(char *)&local_52c);
            }
            bVar2 = true;
          }
          else {
            bVar2 = false;
          }
        }
        else if (bVar2) {
          lVar9 = StrtoU648(&local_52c,&local_580,0x10);
          local_564 = (undefined4)((ulonglong)lVar9 >> 0x20);
          cVar1 = *local_580;
          while (cVar1 == ' ') {
            local_580 = local_580 + 1;
            cVar1 = *local_580;
          }
          uVar3 = Strlcpy8(local_32c,local_580,0x100);
          if (0xff < uVar3) {
            uVar3 = 0xff;
          }
          if ((lVar9 != 0) && (uVar3 != 0)) {
            uVar3 = uVar3 + 8 & 0xfffffff8;
            if (((int)((*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x38)) - uVar3) < 0) &&
               (uVar5 = AllocateNewBlock((void *)(param_1 + 0x2c),uVar3), (char)uVar5 == '\0')) {
              local_570 = 0;
            }
            else {
              local_570 = *(int *)(param_1 + 0x38);
              *(uint *)(param_1 + 0x38) = local_570 + uVar3;
              *(uint *)(param_1 + 0x3c) = local_570 + uVar3;
            }
            pcVar6 = local_32c;
            iVar8 = local_570 - (int)pcVar6;
            do {
              cVar1 = *pcVar6;
              pcVar6[iVar8] = cVar1;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
            puVar11 = &local_578;
            local_57c = local_57c & 0xffffff00;
            local_574 = local_564;
            local_578 = (uint)lVar9;
            puVar7 = (undefined4 *)
                     lower_bound_1c26d0(*(uint **)(param_1 + 0x18),*(int *)(param_1 + 0x1c),puVar11);
            insert_1c3300((void *)(param_1 + 0x18),puVar7,puVar11);
          }
        }
        uVar3 = ReadLine(local_560,(char *)&local_52c);
      }
      sym_1StreamBuffer(local_560);
    }
    EA_IO_FileStream_FileStream(local_22c);
  }
  if ((*(int *)(param_1 + 0x18) != *(int *)(param_1 + 0x1c)) &&
     (*(int *)(param_1 + 0x50) == 0 && *(int *)(param_1 + 0x54) == 0)) {
    uVar10 = EA_Callstack_GetModuleBaseAddress();
    *(undefined8 *)(param_1 + 0x50) = uVar10;
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x18) >> 8),
                  *(int *)(param_1 + 0x18) != *(int *)(param_1 + 0x1c));
}
#undef local_580
#undef local_57c
#undef local_578
#undef local_574
#undef local_570
#undef local_564
#undef local_560
#undef local_52c
#undef local_52b
#undef local_52a
#undef local_32c
#undef local_22c

// FUN_0091c900 @ 0x0091c900 (SporeApp(V2).c:816894) [frame]
undefined4 FUN_0091c900(void *this, uint param_1, uint param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (*(char *)((int)this + 4) == '\0') {
    Load_1c3490((int)this);
  }
  if ((param_1 & 2) != 0) {
    local_c = 0;
    local_8 = 0;
    puVar1 = *(uint **)((int)this + 0x18);
    local_10 = param_2;
    puVar3 = (uint *)FUN_0091bf30(puVar1,*(int *)((int)this + 0x1c),&local_10);
    if (puVar3 != puVar1) {
      local_c = puVar3[-3];
      local_4 = puVar3[-1];
      uVar2 = puVar3[-4];
      FUN_00943570((void *)(param_3 + 0x114),(char *)puVar3[-2]);
      *(uint *)(param_4 + 4) = param_2 - uVar2;
      return 2;
    }
    return 0;
  }
  return 0;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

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

// FUN_0091cb40 @ 0x0091cb40 (SporeApp(V2).c:817034)
void FUN_0091cb40(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_0143ce60;
  *(undefined1 *)(param_1 + 1) = 0;
  puVar1 = (undefined4 *)param_1[6];
  puVar2 = (undefined4 *)param_1[7];
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar2,puVar2,puVar1);
  param_1[7] = param_1[7] + ((int)puVar2 - (int)puVar1 >> 4) * -0x10;
  FUN_00928c40(param_1 + 0xb,(int *)0x0);
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  FUN_00928dc0(param_1 + 0xb);
  iVar3 = param_1[6];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  iVar3 = param_1[2];
  if ((2 < (int)(param_1[4] - iVar3 & 0xfffffffeU)) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  *param_1 = &PTR_LAB_013f68c4;
  return;
}

// FUN_0091cbd0 @ 0x0091cbd0 (SporeApp(V2).c:817065)
undefined4 FUN_0091cbd0(void *this, short *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  short sVar1;
  short *psVar2;
  
  if (param_1 != (short *)0x0) {
    sVar1 = *param_1;
    psVar2 = param_1;
    while (sVar1 != 0) {
      psVar2 = psVar2 + 1;
      sVar1 = *psVar2;
    }
    FUN_00423650((void *)((int)this + 8),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  }
  if ((param_2 == '\0') &&
     (Load_1c3490((int)this), *(int *)((int)this + 0x18) == *(int *)((int)this + 0x1c))) {
    return 0;
  }
  return 1;
}

// FUN_0091cc30 @ 0x0091cc30 (SporeApp(V2).c:817089)
undefined4 * FUN_0091cc30(void *this, undefined4 *param_1, uint *param_2)
{
  FUN_0091cab0(this,param_1,param_2);
  return param_1;
}

// FUN_0091cc60 @ 0x0091cc60 (SporeApp(V2).c:817098)
void FUN_0091cc60(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0143ce8c;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  iVar1 = param_1[0x1e];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x19];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x15]);
  FUN_0091c380(param_1 + 0xf);
  FUN_0091ca40((undefined4 *)param_1[0xb]);
  iVar1 = param_1[2];
  if ((2 < (int)(param_1[4] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_LAB_013f68c4;
  return;
}

// FUN_0091ccf0 @ 0x0091ccf0 (SporeApp(V2).c:817130) [ci_lift, code_label, frame]
bool FUN_0091ccf0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x1640);
  extern uint LAB_0091d3b0();
  byte bVar1;
  int iVar2;
  bool bVar3;
  DWORD DVar4;
  byte *pbVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  undefined *_Dst;
  int *piVar9;
  uint *puVar10;
  byte *pbVar11;
  char *pcVar12;
  size_t _Size;
  undefined *puVar13;
  char *pcVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  undefined8 uVar18;
#define local_1639 GHIDRA_FVAR(char, 0x1639)
#define local_1638 GHIDRA_FVAR(uint, 0x1638)
#define local_1634 GHIDRA_FVAR(uint, 0x1634)
#define local_1630 GHIDRA_FVAR(char *, 0x1630)
#define local_162c GHIDRA_FVAR(int, 0x162c)
#define local_1628 GHIDRA_FVAR(int, 0x1628)
#define local_1624 GHIDRA_FVAR(byte *, 0x1624)
#define local_1620 GHIDRA_FVAR(int, 0x1620)
#define local_161c GHIDRA_FVAR(uint, 0x161c)
#define local_1618 GHIDRA_FVAR(byte *, 0x1618)
#define local_1614 GHIDRA_FVAR(int, 0x1614)
#define local_1610 GHIDRA_FVAR(uint, 0x1610)
#define local_160c GHIDRA_FVAR(int, 0x160c)
#define local_1608 GHIDRA_FVAR(undefined4, 0x1608)
#define local_1604 GHIDRA_FVAR(uint, 0x1604)
#define local_1600 GHIDRA_FARR(undefined1, [4], 0x1600)
#define local_15fc GHIDRA_FARR(undefined1, [4], 0x15fc)
#define local_15f8 GHIDRA_FVAR(undefined *, 0x15f8)
#define local_15f4 GHIDRA_FVAR(undefined *, 0x15f4)
#define local_15f0 GHIDRA_FVAR(undefined *, 0x15f0)
#define local_15e8 GHIDRA_FVAR(int, 0x15e8)
#define local_15e4 GHIDRA_FARR(undefined1, [4], 0x15e4)
#define local_15e0 GHIDRA_FARR(undefined1, [4], 0x15e0)
#define local_15dc GHIDRA_FARR(undefined1, [4], 0x15dc)
#define local_15d8 GHIDRA_FVAR(int, 0x15d8)
#define local_15d4 GHIDRA_FARR(undefined1, [4], 0x15d4)
#define local_15d0 GHIDRA_FARR(undefined1, [4], 0x15d0)
#define local_15cc GHIDRA_FARR(undefined1, [4], 0x15cc)
#define local_15c8 GHIDRA_FVAR(uint, 0x15c8)
#define local_15c4 GHIDRA_FARR(undefined1, [4], 0x15c4)
#define local_15c0 GHIDRA_FARR(undefined1, [4], 0x15c0)
#define local_15bc GHIDRA_FARR(undefined1, [4], 0x15bc)
#define local_15b8 GHIDRA_FVAR(undefined4, 0x15b8)
#define local_15b4 GHIDRA_FVAR(int, 0x15b4)
#define local_15b0 GHIDRA_FARR(undefined1, [16], 0x15b0)
#define local_15a0 GHIDRA_FVAR(int, 0x15a0)
#define local_159c GHIDRA_FARR(undefined1, [16], 0x159c)
#define local_158c GHIDRA_FARR(byte *, [5], 0x158c)
#define local_1578 GHIDRA_FVAR(char *, 0x1578)
#define local_1574 GHIDRA_FVAR(char *, 0x1574)
#define local_1570 GHIDRA_FVAR(undefined4 *, 0x1570)
#define local_1568 GHIDRA_FVAR(char *, 0x1568)
#define local_1564 GHIDRA_FARR(char, [256], 0x1564)
#define local_1464 GHIDRA_FARR(undefined4, [2], 0x1464)
#define local_145c GHIDRA_FARR(undefined1, [48], 0x145c)
#define local_142c GHIDRA_FARR(char *, [128], 0x142c)
#define local_122c GHIDRA_FARR(undefined4, [139], 0x122c)
#define local_1000 GHIDRA_FARR(undefined1, [2048], 0x1000)
#define local_800 GHIDRA_FARR(char, [2044], 0x800)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0x91ccfa;
  local_1628 = param_1;
  if (*(char *)(param_1 + 4) == '\0') {
    *(undefined1 *)(param_1 + 4) = 1;
    sym_0FileStream(local_122c,*(wchar_t **)(param_1 + 8));
    bVar3 = EA_IO_FileStream_Open(local_122c,1,6,1,0);
    if (bVar3) {
      local_1638 = 0;
      local_1630 = (char *)0x0;
      DVar4 = FUN_00931b70((int)local_122c);
      local_1639 = '\0';
      FUN_0091c540(local_158c,DVar4,&local_1639);
      pbVar11 = local_158c[0];
      Read_03fa70(local_122c,local_158c[0],DVar4);
      FUN_00931a70((int)local_122c);
      local_1618 = pbVar11 + DVar4;
      local_1624 = pbVar11;
      do {
        pbVar11 = local_1624;
        pbVar5 = (byte *)EA_Text_GetTextLine(local_1624,local_1618,(uint *)&local_1624);
        if (pbVar5 != pbVar11) {
          local_1578 = local_1564;
          local_1570 = local_1464;
          local_1564[0] = '\0';
          local_1574 = local_1578;
          local_1568 = local_1578;
          sym_1_append_0ca1c0(&local_1578,pbVar11,pbVar5);
          pcVar12 = local_1574;
          pcVar14 = local_1578;
          pcVar6 = FUN_0061df60(local_1578,local_1574," ",(char *)((int)&DAT_013ed024 + 1));
          if (pcVar6 == pcVar12) {
            local_1634 = 0xffffffff;
          }
          else {
            local_1634 = (int)pcVar6 - (int)pcVar14;
          }
          local_1610 = (int)pcVar12 - (int)pcVar14;
          puVar10 = &local_1610;
          if (local_1634 <= (uint)((int)pcVar12 - (int)pcVar14)) {
            puVar10 = &local_1634;
          }
          pcVar6 = pcVar14 + *puVar10;
          if (pcVar14 != pcVar6) {
            memmove(pcVar14,pcVar6,(size_t)(pcVar12 + (1 - (int)pcVar6)));
            pcVar12 = local_1574 + ((int)pcVar14 - (int)pcVar6);
            pcVar14 = local_1578;
            local_1574 = pcVar12;
          }
          uVar7 = FUN_008417c0(&local_1578,0,5,(byte *)"Start");
          if (uVar7 == 0) {
            local_1638 = 1;
          }
          uVar7 = FUN_008417c0(&local_1578,0,9,(byte *)"Preferred");
          if ((uVar7 == 0) &&
             (iVar8 = sscanf(pcVar14 + 9," load address is %x",&local_1608), pcVar12 = local_1574,
             pcVar14 = local_1578, iVar8 == 1)) {
            iVar8 = (int)local_1570 - (int)local_1578;
            *(undefined4 *)(param_1 + 0x18) = local_1608;
            *(undefined4 *)(param_1 + 0x1c) = 0;
            bVar17 = SBORROW4(iVar8,1);
            bVar16 = iVar8 + -1 < 0;
            bVar3 = iVar8 == 1;
LAB_0091cee7: ;
            if (((!bVar3 && bVar17 == bVar16) && (local_1578 != (char *)0x0)) &&
               (local_1578 != local_1568)) {
              FUN_00f47380((int)local_1578);
            }
          }
          else {
            uVar7 = FUN_008417c0(&local_1578,0,7,(byte *)"Address");
            if (uVar7 == 0) {
              local_1638 = 2;
              if (((1 < (int)local_1570 - (int)pcVar14) && (pcVar14 != (char *)0x0)) &&
                 (pcVar14 != local_1568)) {
                FUN_00f47380((int)pcVar14);
              }
            }
            else {
              uVar7 = FUN_008417c0(&local_1578,0,0xc,(byte *)"Line numbers");
              if (uVar7 == 0) {
                local_1638 = uVar7;
                iVar8 = sscanf(pcVar14 + 0xc," for %*[^(](%n%*[^)]%n%c\n",&local_1614,&local_160c,
                               &local_1639);
                if ((iVar8 == 1) && (local_1639 == ')')) {
                  FUN_0091c2d0(local_142c,local_1578 + local_1614 + 0xc,local_160c - local_1614);
                  iVar8 = FUN_0091bec0(local_142c,"/\\:",0xffffffff);
                  if (iVar8 != -1) {
                    FUN_0061e200(local_142c,0,iVar8 + 1);
                  }
                  local_1638 = 3;
                  local_1630 = local_142c[0];
                  pcVar14 = local_142c[0];
                  do {
                    pcVar12 = pcVar14;
                    pcVar14 = pcVar12 + 1;
                  } while (*pcVar12 != '\0');
                  _Size = (int)pcVar12 - (int)local_142c[0];
                  uVar7 = _Size + 1;
                  if (uVar7 < 2) {
                    _Dst = &_Src_01667bac;
                    puVar13 = &DAT_01667bad;
                  }
                  else {
                    _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar7,"EASTL",0);
                    puVar13 = _Dst + uVar7;
                  }
                  local_15f8 = _Dst;
                  local_15f0 = puVar13;
                  memcpy(_Dst,local_1630,_Size);
                  iVar8 = local_1628;
                  _Dst[(int)pcVar12 - (int)local_1630] = 0;
                  local_15f4 = _Dst + ((int)pcVar12 - (int)local_1630);
                  FUN_0091c330((void *)(local_1628 + 0x3c),&local_15f8);
                  if ((1 < (int)puVar13 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
                    FUN_00f47380((int)_Dst);
                  }
                  local_1630 = (char *)(*(int *)(iVar8 + 0x40) + 8);
                  FUN_00919a40((int *)local_142c);
                  param_1 = local_1628;
                }
                iVar8 = (int)local_1570 - (int)local_1578;
                bVar17 = SBORROW4(iVar8,1);
                bVar16 = iVar8 + -1 < 0;
                bVar3 = iVar8 == 1;
                goto LAB_0091cee7;
              }
              uVar7 = FUN_008417c0(&local_1578,0,7,(byte *)"Exports");
              if (uVar7 == 0) {
                local_1638 = uVar7;
                if (((1 < (int)local_1570 - (int)pcVar14) && (pcVar14 != (char *)0x0)) &&
                   (pcVar14 != local_1568)) {
                  FUN_00f47380((int)pcVar14);
                }
              }
              else {
                if (pcVar14 != pcVar12) {
                  if (local_1638 == 1) {
                    iVar8 = sscanf(pcVar14,"%x:%x %xH %*s %31s",&local_1604,local_1600,local_15fc,
                                   &local_15b8);
                    if (iVar8 == 4) {
                      pbVar5 = &DAT_0143cea0;
                      pbVar11 = (byte *)&local_15b8;
                      do {
                        bVar1 = *pbVar11;
                        bVar3 = bVar1 < *pbVar5;
                        if (bVar1 != *pbVar5) {
LAB_0091d3b0: ;
                          iVar8 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
                          goto LAB_0091d3b5;
                        }
                        if (bVar1 == 0) break;
                        bVar1 = pbVar11[1];
                        bVar3 = bVar1 < pbVar5[1];
                        if (bVar1 != pbVar5[1]) goto LAB_0091d3b0;
                        pbVar11 = pbVar11 + 2;
                        pbVar5 = pbVar5 + 2;
                      } while (bVar1 != 0);
                      iVar8 = 0;
LAB_0091d3b5: ;
                      if (iVar8 == 0) {
                        FUN_0091c490((void *)(param_1 + 0x78),&local_1604);
                        if ((uint)(*(int *)(param_1 + 0x68) - *(int *)(param_1 + 100) >> 2) <=
                            local_1604) {
                          local_1634 = 0;
                          FUN_004746c0((void *)(param_1 + 100),local_1604 + 1,&local_1634);
                        }
                      }
                    }
                  }
                  else if (local_1638 == 2) {
                    iVar8 = sscanf(pcVar14,"%x:%x %s %x %*c %s",&local_161c,&local_1620,local_1000,
                                   &local_162c,local_142c);
                    if (iVar8 == 5) {
                      FUN_0091b840(local_1000,local_800,0x1000,1);
                      FUN_0091c0a0((int)&local_15b8);
                      local_15b4 = local_1620;
                      local_15b8 = local_161c;
                      FUN_006a4380(local_15b0,local_800);
                      local_15a0 = local_162c;
                      FUN_006a4380(local_159c,(char *)local_142c);
                      puVar10 = FUN_0091c310(local_145c,&local_162c,&local_15b8);
                      FUN_0091cc30((void *)(param_1 + 0x20),local_1464,puVar10);
                      FUN_0091c100((int)local_145c);
                      if (local_161c <
                          (uint)(*(int *)(param_1 + 0x68) - *(int *)(param_1 + 100) >> 2)) {
                        *(int *)(*(int *)(param_1 + 100) + local_161c * 4) = local_162c - local_1620
                        ;
                      }
                      FUN_0091c0c0((int)&local_15b8);
                    }
                  }
                  else if (local_1638 == 3) {
                    iVar8 = sscanf(pcVar14,"%u %x:%x %u %x:%x %u %x:%x %u %x:%x",&local_15d8,
                                   &local_15c8,&local_15e8,local_15d4,local_15c4,local_15e4,
                                   local_15d0,local_15c0,local_15e0,local_15cc,local_15bc,local_15dc
                                  );
                    iVar15 = 0;
                    if (0 < iVar8 / 3) {
                      do {
                        if (*(uint *)(local_15c4 + iVar15 * 4 + -4) <
                            (uint)(*(int *)(param_1 + 0x68) - *(int *)(param_1 + 100) >> 2)) {
                          local_1634 = *(int *)(*(int *)(param_1 + 100) +
                                               *(uint *)(local_15c4 + iVar15 * 4 + -4) * 4) +
                                       *(int *)(local_15e4 + iVar15 * 4 + -4);
                          iVar2 = *(int *)(local_15d4 + iVar15 * 4 + -4);
                          piVar9 = FUN_0091c9b0((void *)(param_1 + 0x48),&local_1634);
                          *piVar9 = (int)local_1630;
                          piVar9[1] = iVar2;
                        }
                        iVar15 = iVar15 + 1;
                      } while (iVar15 < iVar8 / 3);
                    }
                    iVar8 = (int)local_1570 - (int)local_1578;
                    bVar17 = SBORROW4(iVar8,1);
                    bVar16 = iVar8 + -1 < 0;
                    bVar3 = iVar8 == 1;
                    goto LAB_0091cee7;
                  }
                }
                FUN_00919a40((int *)&local_1578);
              }
            }
          }
        }
      } while (local_1624 != local_1618);
      if ((local_158c[0] != (byte *)0x0) && (*(int *)(local_158c[0] + -4) != 0)) {
        FUN_00f47380((int)local_158c[0]);
      }
    }
    EA_IO_FileStream_FileStream(local_122c);
  }
  if ((*(int *)(param_1 + 0x34) != 0) &&
     (*(int *)(param_1 + 0x18) == 0 && *(int *)(param_1 + 0x1c) == 0)) {
    uVar18 = EA_Callstack_GetModuleBaseAddress();
    *(undefined8 *)(param_1 + 0x18) = uVar18;
  }
  return *(int *)(param_1 + 0x34) != 0;
}
#undef local_1639
#undef local_1638
#undef local_1634
#undef local_1630
#undef local_162c
#undef local_1628
#undef local_1624
#undef local_1620
#undef local_161c
#undef local_1618
#undef local_1614
#undef local_1610
#undef local_160c
#undef local_1608
#undef local_1604
#undef local_1600
#undef local_15fc
#undef local_15f8
#undef local_15f4
#undef local_15f0
#undef local_15e8
#undef local_15e4
#undef local_15e0
#undef local_15dc
#undef local_15d8
#undef local_15d4
#undef local_15d0
#undef local_15cc
#undef local_15c8
#undef local_15c4
#undef local_15c0
#undef local_15bc
#undef local_15b8
#undef local_15b4
#undef local_15b0
#undef local_15a0
#undef local_159c
#undef local_158c
#undef local_1578
#undef local_1574
#undef local_1570
#undef local_1568
#undef local_1564
#undef local_1464
#undef local_145c
#undef local_142c
#undef local_122c
#undef local_1000
#undef local_800
#undef uStack_4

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

// FUN_0091d520 @ 0x0091d520 (SporeApp(V2).c:817513) [vcall_this]
undefined4 FUN_0091d520(void *this, short *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  short sVar1;
  short *psVar2;
  
  (**(code **)(*(int *)this + 8))((void *)(this));
  if (param_1 != (short *)0x0) {
    sVar1 = *param_1;
    psVar2 = param_1;
    while (sVar1 != 0) {
      psVar2 = psVar2 + 1;
      sVar1 = *psVar2;
    }
    FUN_00423650((void *)((int)this + 8),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  }
  if ((param_2 == '\0') && (FUN_0091ccf0((int)this), *(int *)((int)this + 0x34) == 0)) {
    return 0;
  }
  return 1;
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

// GetExceptionString @ 0x0091d950 (SporeApp(V2).c:817591)
DWORD GetExceptionString(void *this, char *param_1, size_t param_2)
{
  char cVar1;
  uint *puVar2;
  uint uVar3;
  HMODULE lpSource;
  char *pcVar4;
  uint dwMessageId;
  DWORD DVar5;
  size_t nSize;
  va_list *Arguments;
  
  puVar2 = (uint *)**(int **)((int)this + 0x18);
  uVar3 = *puVar2;
  if (uVar3 == 0xc0000005) {
    pcVar4 = "writing";
    if (puVar2[5] == 0) {
      pcVar4 = "reading";
    }
    _snprintf(param_1,param_2,"ACCESS_VIOLATION %s address 0x%08x",pcVar4,puVar2[6]);
    pcVar4 = param_1 + 1;
    do {
      cVar1 = *param_1;
      param_1 = param_1 + 1;
    } while (cVar1 != '\0');
    return (int)param_1 - (int)pcVar4;
  }
  if (uVar3 < 0xc0000007) {
    if (uVar3 == 0xc0000006) {
      strncpy(param_1,"IN_PAGE_ERROR",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    }
    switch(uVar3) {
    case 0x80000001: ;
      strncpy(param_1,"GUARD_PAGE",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0x80000002: ;
      strncpy(param_1,"DATATYPE_MISALIGNMENT",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0x80000003: ;
      strncpy(param_1,"BREAKPOINT",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0x80000004: ;
      strncpy(param_1,"SINGLE_STEP",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    }
  }
  else {
    switch(uVar3) {
    case 0xc0000008: ;
      strncpy(param_1,"INVALID_HANDLE",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc000001d: ;
      strncpy(param_1,"ILLEGAL_INSTRUCTION",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc0000025: ;
      strncpy(param_1,"NONCONTINUABLE_EXCEPTION",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc0000026: ;
      strncpy(param_1,"INVALID_DISPOSITION",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc000008c: ;
      strncpy(param_1,"ARRAY_BOUNDS_EXCEEDED",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc000008d: ;
      strncpy(param_1,"FLT_DENORMAL_OPERAND",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc000008e: ;
      strncpy(param_1,"FLT_DIVIDE_BY_ZERO",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc000008f: ;
      strncpy(param_1,"FLT_INEXACT_RESULT",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc0000090: ;
      strncpy(param_1,"FLT_INVALID_OPERATION",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc0000091: ;
      strncpy(param_1,"FLT_OVERFLOW",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc0000092: ;
      strncpy(param_1,"FLT_STACK_CHECK",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc0000093: ;
      strncpy(param_1,"FLT_UNDERFLOW",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc0000094: ;
      strncpy(param_1,"INT_DIVIDE_BY_ZERO",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc0000095: ;
      strncpy(param_1,"INT_OVERFLOW",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc0000096: ;
      strncpy(param_1,"PRIV_INSTRUCTION",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc00000fd: ;
      strncpy(param_1,"STACK_OVERFLOW",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    }
  }
  Arguments = (va_list *)0x0;
  DVar5 = 0;
  dwMessageId = uVar3;
  pcVar4 = param_1;
  nSize = param_2;
  lpSource = GetModuleHandleA("NTDLL.DLL");
  DVar5 = FormatMessageA(0xa00,lpSource,dwMessageId,DVar5,pcVar4,nSize,Arguments);
  if (DVar5 == 0) {
    _snprintf(param_1,param_2,"Unknown exception 0x%08x",uVar3);
    pcVar4 = param_1 + 1;
    do {
      cVar1 = *param_1;
      param_1 = param_1 + 1;
    } while (cVar1 != '\0');
    DVar5 = (int)param_1 - (int)pcVar4;
  }
  return DVar5;
}

// EA_Debug_ExceptionHandlerWin32_WriteCallStack @ 0x0091df70 (SporeApp(V2).c:817817) [vcall_this]
void EA_Debug_ExceptionHandlerWin32_WriteCallStack(int param_1)
{
  byte *pbVar1;
  
  (**(code **)(**(int **)(param_1 + 4) + 0x18))((void *)(*(int *)(param_1 + 4)), "Call stack");
  EA_Debug_ReportWriter_WriteCallStack(*(void **)(param_1 + 4),*(int *)(*(int *)(param_1 + 0x18) + 4));
  (**(code **)(**(int **)(param_1 + 4) + 0x1c))((void *)(*(int *)(param_1 + 4)), "Call stack");
  (**(code **)(**(int **)(param_1 + 4) + 0x18))((void *)(*(int *)(param_1 + 4)), "Stack data");
  EA_Debug_ReportWriter_WriteStackMemoryView(*(void **)(param_1 + 4),*(byte **)(*(int *)(*(int *)(param_1 + 0x18) + 4) + 0xc4),
               0x100);
  (**(code **)(**(int **)(param_1 + 4) + 0x1c))((void *)(*(int *)(param_1 + 4)), "Stack data");
  (**(code **)(**(int **)(param_1 + 4) + 0x18))((void *)(*(int *)(param_1 + 4)), "Instruction data");
  pbVar1 = *(byte **)(*(int *)(*(int *)(param_1 + 0x18) + 4) + 0xb8);
  FUN_0091f400(*(void **)(param_1 + 4),pbVar1 + -0x80,0x100,pbVar1);
  (**(code **)(**(int **)(param_1 + 4) + 0x1c))((void *)(*(int *)(param_1 + 4)), "Instruction data");
  return;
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

// FUN_0091e040 @ 0x0091e040 (SporeApp(V2).c:817853)
void FUN_0091e040(void *this, wchar_t *param_1)
{
  wcsncpy((wchar_t *)((int)this + 0x4c),param_1,0xff);
  *(undefined2 *)((int)this + 0x248) = 0;
  FUN_0092fe00((wchar_t *)((int)this + 0x4c),-1);
  return;
}

// EA_Debug_ExceptionHandlerWin32_GetReportFilePath @ 0x0091e080 (SporeApp(V2).c:817864) [frame, vcall_this]
int EA_Debug_ExceptionHandlerWin32_GetReportFilePath(void *this, char *param_1, size_t param_2, int param_3)
{
  GHIDRA_FRAME(0x210);
  char cVar1;
  char *pcVar2;
#define local_210 GHIDRA_FVAR(undefined4, 0x210)
#define local_20c GHIDRA_FVAR(undefined2, 0x20c)
#define local_200 GHIDRA_FARR(char, [64], 0x200)
#define local_1c0 GHIDRA_FARR(char, [64], 0x1c0)
#define local_180 GHIDRA_FARR(CHAR, [128], 0x180)
#define local_100 GHIDRA_FARR(WCHAR, [127], 0x100)
#define local_1 GHIDRA_FVAR(undefined1, 0x1)
  
  StrncpyUTF16ToUTF8(local_100,0x100,(LPCWSTR)(*(int *)this + 0x4c),0xffffffff);
  local_1 = 0;
  EA_Debug_ReportWriter_GetMachineName(local_180,0x80);
  EA_Debug_ReportWriter_GetTimeString(local_1c0,0x40,(tm *)((int)this + 0x24));
  EA_Debug_ReportWriter_GetDateString(local_200,0x40,(tm *)((int)this + 0x24));
  if (param_3 == 1) {
    local_20c = 0x70;
    local_210 = 0x6d646d2e;
    pcVar2 = "%s%s %s %s %s minidump%s";
  }
  else {
    (**(code **)(**(int **)((int)this + 4) + 4))((void *)(*(int *)((int)this + 4)), &local_210,0x10);
    pcVar2 = "%s%s %s %s %s exception%s";
  }
  _snprintf(param_1,param_2,pcVar2,local_100,(int)this + 0x48,local_180,local_200,local_1c0,
            &local_210);
  param_1[param_2 - 1] = '\0';
  pcVar2 = param_1 + 1;
  do {
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return (int)param_1 - (int)pcVar2;
}
#undef local_210
#undef local_20c
#undef local_200
#undef local_1c0
#undef local_180
#undef local_100
#undef local_1

// EA_Debug_ExceptionHandlerWin32_WriteMiniDump @ 0x0091e190
/* GHIDRA-STUB: body failed to compile as C: too many arguments to function 'pFVar1' @@ (*pFVar1)(pvVar3,DVar2,pvVar4,uVar5,pDVar6,uVar7,uVar8); */
void EA_Debug_ExceptionHandlerWin32_WriteMiniDump_ghidra(void *param_1)
{
  ghidra_unimplemented("EA_Debug_ExceptionHandlerWin32_WriteMiniDump_ghidra");
}
#if 0
  HMODULE hModule;
  FARPROC pFVar1;
  HANDLE hFile;
  DWORD DVar2;
  HANDLE pvVar3;
  HANDLE pvVar4;
  undefined4 uVar5;
  DWORD *pDVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  DWORD local_10c;
  undefined4 local_108;
  undefined4 local_104;
  char local_100 [256];
  
  hModule = LoadLibraryA("DbgHelp.dll");
  if ((hModule != (HMODULE)0x0) &&
     (pFVar1 = GetProcAddress(hModule,"MiniDumpWriteDump"), pFVar1 != (FARPROC)0x0)) {
    local_10c = GetCurrentThreadId();
    local_108 = *(undefined4 *)((int)param_1 + 0x18);
    local_104 = 1;
    EA_Debug_ExceptionHandlerWin32_GetReportFilePath(param_1,local_100,0x100,1);
    hFile = CreateFileA(local_100,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x80000000,(HANDLE)0x0);
    if (hFile != (HANDLE)0xffffffff) {
      uVar8 = 0;
      uVar7 = 0;
      pDVar6 = &local_10c;
      uVar5 = 0;
      pvVar4 = hFile;
      DVar2 = GetCurrentProcessId();
      pvVar3 = GetCurrentProcess();
      (*pFVar1)(pvVar3,DVar2,pvVar4,uVar5,pDVar6,uVar7,uVar8);
      FlushFileBuffers(hFile);
      CloseHandle(hFile);
    }
  }
  FreeLibrary(hModule);
  return;
#endif

// EA_Debug_ExceptionHandlerWin32_WriteHeader @ 0x0091e250 (SporeApp(V2).c:817949) [ci_lift, frame, regvars, stackref, vcall_unknown_this]
void EA_Debug_ExceptionHandlerWin32_WriteHeader_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x128);
  undefined4 stack0xfffffecc;
  undefined4 stack0xfffffed4;
#define pcStack_124 GHIDRA_FVAR(char *, 0x124)
#define pcStack_120 GHIDRA_FVAR(char *, 0x120)
#define pcStack_11c GHIDRA_FVAR(char *, 0x11c)
#define pcStack_118 GHIDRA_FVAR(char *, 0x118)
#define pcStack_114 GHIDRA_FVAR(char *, 0x114)
#define pcStack_110 GHIDRA_FVAR(char *, 0x110)
#define pcStack_10c GHIDRA_FVAR(char *, 0x10c)
  
  pcStack_10c = "Build info";
  pcStack_110 = (char *)0x91e269;
  (**(code **)(*(int *)param_1[1] + 0x18))();
  if (((*param_1 != 0) && (pcStack_114 = *(char **)(*param_1 + 0x3c), pcStack_114 != (char *)0x0))
     && (*pcStack_114 != '\0')) {
    pcStack_110 = (char *)0x1;
    pcStack_118 = (char *)0x91e288;
    (**(code **)(*(int *)param_1[1] + 0x20))();
  }
  pcStack_110 = "Build info";
  pcStack_114 = (char *)0x91e297;
  (**(code **)(*(int *)param_1[1] + 0x1c))();
  pcStack_114 = "System info";
  pcStack_118 = (char *)0x91e2a6;
  (**(code **)(*(int *)param_1[1] + 0x18))();
  pcStack_118 = (char *)0x91e2ae;
  EA_Debug_ReportWriter_WriteSystemInfo((int *)param_1[1]);
  pcStack_118 = "System info";
  pcStack_11c = (char *)0x91e2bd;
  (**(code **)(*(int *)param_1[1] + 0x1c))();
  pcStack_11c = "Application info";
  pcStack_120 = (char *)0x91e2cc;
  (**(code **)(*(int *)param_1[1] + 0x18))();
  pcStack_120 = (char *)0x91e2d4;
  EA_Debug_ReportWriter_WriteApplicationInfo((int *)param_1[1]);
  pcStack_120 = "Application info";
  pcStack_124 = (char *)0x91e2e3;
  (**(code **)(*(int *)param_1[1] + 0x1c))();
  pcStack_124 = "Exception info";
  (**(code **)(*(int *)param_1[1] + 0x18))();
  EA_Debug_ReportWriter_GetDateString((char *)&pcStack_11c,0x100,(tm *)(param_1 + 9));
  (**(code **)(*(int *)param_1[1] + 0x28))();
  EA_Debug_ReportWriter_GetTimeString((char *)&pcStack_124,0x100,(tm *)(param_1 + 9));
  (**(code **)(*(int *)param_1[1] + 0x28))();
  GetExceptionString(param_1,&stack0xfffffed4,0x100);
  (**(code **)(*(int *)param_1[1] + 0x28))(&DAT_01412cf4,&stack0xfffffed4);
  EA_Debug_ReportWriter_GetAddressLocationString((LPCVOID)param_1[7],&stack0xfffffecc,0x100);
  (**(code **)(*(int *)param_1[1] + 0x28))("address",&stack0xfffffecc);
  (**(code **)(*(int *)param_1[1] + 0x1c))("Exception info");
  return;
}
#undef pcStack_124
#undef pcStack_120
#undef pcStack_11c
#undef pcStack_118
#undef pcStack_114
#undef pcStack_110
#undef pcStack_10c

// EA_Debug_ExceptionHandler_NotifyClients @ 0x0091e3b0 (SporeApp(V2).c:818004) [ci_lift, vcall_unknown_this]
void EA_Debug_ExceptionHandler_NotifyClients_ghidra(void *this, undefined4 param_1)
{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)((int)this + 0x30); puVar1 != (undefined4 *)((int)this + 0x30);
      puVar1 = (undefined4 *)*puVar1) {
    (**(code **)(*(int *)puVar1[2] + 4))(this,param_1);
  }
  return;
}

// EA_Debug_ExceptionHandlerWin32_WriteExtraData @ 0x0091e3e0 (SporeApp(V2).c:818018) [regvars, vcall_this]
void EA_Debug_ExceptionHandlerWin32_WriteExtraData(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  void *local_14;
  undefined *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_01505c40;
  puStack_10 = &DAT_011e0c60;
  local_14 = ExceptionList;
  puVar1 = param_1 + 1;
  ExceptionList = &local_14;
  (**(code **)(*(int *)*puVar1 + 0x18))((void *)(*puVar1), "Extra");
  iVar2 = (**(code **)(*(int *)*puVar1 + 0x38))((void *)(*puVar1));
  if ((void *)*param_1 != (void *)0x0) {
    local_8 = 0;
    EA_Debug_ExceptionHandler_NotifyClients((void *)*param_1,4);
    EA_Debug_ExceptionHandler_NotifyClients((void *)*param_1,5);
    local_8 = 0xffffffff;
  }
  iVar3 = (**(code **)(*(int *)*puVar1 + 0x38))((void *)(*puVar1));
  if (iVar2 == iVar3) {
    (**(code **)(*(int *)*puVar1 + 0x20))((void *)(*puVar1), "<none>\r\n",0);
  }
  (**(code **)(*(int *)*puVar1 + 0x1c))((void *)(*puVar1), "Extra");
  ExceptionList = local_14;
  return;
}

// EA_Debug_ExceptionHandlerWin32_WriteExceptionReportInternal @ 0x0091e4b0 (SporeApp(V2).c:818054) [ci_lift, frame, vcall_this]
void EA_Debug_ExceptionHandlerWin32_WriteExceptionReportInternal_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x108);
  char cVar1;
#define local_104 GHIDRA_FARR(char, [260], 0x104)
  
  if (param_1 != 0) {
    *(int *)((int)this + 4) = param_1;
    EA_Debug_ExceptionHandlerWin32_GetReportFilePath(this,local_104,0x104,0);
    cVar1 = (**(code **)(**(int **)((int)this + 4) + 8))((void *)(*(int *)((int)this + 4)), local_104);
    if (cVar1 != '\0') {
      (**(code **)(**(int **)((int)this + 4) + 0x10))((void *)(*(int *)((int)this + 4)), "Exception Report");
      EA_Debug_ExceptionHandlerWin32_WriteHeader(this);
      EA_Debug_ExceptionHandlerWin32_WriteCallStack((int)this);
      (**(code **)(**(int **)((int)this + 4) + 0x18))((void *)(*(int *)((int)this + 4)), "Registers");
      EA_Debug_ReportWriter_WriteRegisterValues(*(void **)((int)this + 4),*(int *)(*(int *)((int)this + 0x18) + 4));
      (**(code **)(**(int **)((int)this + 4) + 0x1c))((void *)(*(int *)((int)this + 4)), "Registers");
      (**(code **)(**(int **)((int)this + 4) + 0x18))((void *)(*(int *)((int)this + 4)), "Modules");
      EA_Debug_ReportWriter_WriteModuleList(*(int **)((int)this + 4));
      (**(code **)(**(int **)((int)this + 4) + 0x1c))((void *)(*(int *)((int)this + 4)), "Modules");
      (**(code **)(**(int **)((int)this + 4) + 0x18))((void *)(*(int *)((int)this + 4)), "Register memory");
      EA_Debug_ReportWriter_WriteRegisterMemoryView(*(void **)((int)this + 4),*(int *)(*(int *)((int)this + 0x18) + 4));
      (**(code **)(**(int **)((int)this + 4) + 0x1c))((void *)(*(int *)((int)this + 4)), "Register memory");
      EA_Debug_ExceptionHandlerWin32_WriteExtraData(this);
      (**(code **)(**(int **)((int)this + 4) + 0x14))((void *)(*(int *)((int)this + 4)));
      (**(code **)(**(int **)((int)this + 4) + 0xc))((void *)(*(int *)((int)this + 4)));
    }
  }
  return;
}
#undef local_104

// FUN_0091e5c0 @ 0x0091e5c0 (SporeApp(V2).c:818087) [frame]
void FUN_0091e5c0(int *param_1)
{
  GHIDRA_FRAME(0x510);
  int iVar1;
  uint uVar2;
  int iVar3;
#define local_50c GHIDRA_FARR(undefined4, [323], 0x50c)
  
  EA_Debug_ReportWriter_ReportWriter(local_50c);
  iVar3 = *(int *)(*param_1 + 8) - *(int *)(*param_1 + 4) >> 2;
  if (iVar3 != 0) {
    uVar2 = 0;
    if (0 < iVar3) {
      do {
        iVar1 = *param_1;
        if (uVar2 < (uint)(*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2)) {
          iVar1 = *(int *)(*(int *)(iVar1 + 4) + uVar2 * 4);
        }
        else {
          iVar1 = 0;
        }
        EA_Debug_ExceptionHandlerWin32_WriteExceptionReportInternal(param_1,iVar1);
        uVar2 = uVar2 + 1;
      } while ((int)uVar2 < iVar3);
    }
    EA_Debug_ReportWriter_dtor_ReportWriter(local_50c);
    return;
  }
  EA_Debug_ExceptionHandlerWin32_WriteExceptionReportInternal(param_1,(int)local_50c);
  EA_Debug_ReportWriter_dtor_ReportWriter(local_50c);
  return;
}
#undef local_50c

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

// FUN_0091e770 @ 0x0091e770 (SporeApp(V2).c:818146)
#undef DAT_01667b7c
#define DAT_01667b7c (*(undefined4 *)GIMG(0x1667b7c))
undefined4 * FUN_0091e770(void *this, undefined4 param_1)
{
  extern undefined4 lpTopLevelExceptionFilter_0091e750;
  LPTOP_LEVEL_EXCEPTION_FILTER pPVar1;
  
  *(undefined4 *)this = param_1;
  *(undefined1 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x10) = 0xffffffff;
  *(undefined4 *)((int)this + 0x14) = 0xffffffff;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  builtin_strncpy((char *)((int)this + 0x48),"Exce",4);
  builtin_strncpy((char *)((int)this + 0x4c),"ptio",4);
  builtin_strncpy((char *)((int)this + 0x50),"n Re",4);
  builtin_strncpy((char *)((int)this + 0x54),"port",4);
  DAT_01667b7c = this;
  *(undefined1 *)((int)this + 0x58) = 0;
  if (*(char *)((int)this + 8) == '\0') {
    *(undefined1 *)((int)this + 8) = 1;
    pPVar1 = SetUnhandledExceptionFilter
                       ((LPTOP_LEVEL_EXCEPTION_FILTER)&lpTopLevelExceptionFilter_0091e750);
    *(LPTOP_LEVEL_EXCEPTION_FILTER *)((int)this + 0x20) = pPVar1;
  }
  return this;
}
#undef DAT_01667b7c
#define DAT_01667b7c (*(undefined * *)GIMG(0x1667b7c))

// FUN_0091e810 @ 0x0091e810 (SporeApp(V2).c:818186)
int * FUN_0091e810(int *param_1)
{
  int *piVar1;
  void *_Dst;
  void *pvVar2;
  undefined4 *puVar3;
  
  *param_1 = 0;
  piVar1 = param_1 + 7;
  param_1[5] = (int)piVar1;
  param_1[2] = (int)piVar1;
  param_1[1] = (int)piVar1;
  param_1[3] = (int)(param_1 + 0xb);
  *(undefined1 *)(param_1 + 0xb) = 0;
  piVar1 = param_1 + 0xc;
  *piVar1 = (int)piVar1;
  param_1[0xd] = (int)piVar1;
  param_1[0xf] = (int)&_Src_01667bac;
  param_1[0x10] = (int)&_Src_01667bac;
  param_1[0x11] = (int)&DAT_01667bad;
  *(undefined2 *)(param_1 + 0x13) = 0;
  pvVar2 = (void *)param_1[2];
  _Dst = (void *)param_1[1];
  memcpy(_Dst,pvVar2,0);
  param_1[2] = param_1[2] + ((int)pvVar2 - (int)_Dst >> 2) * -4;
  if (*param_1 == 0) {
    pvVar2 = (void *)DoAllocateBuckets_e68c90(0x88,"ExceptionHandlerWin32",0);
    if (pvVar2 != (void *)0x0) {
      puVar3 = FUN_0091e770(pvVar2,param_1);
      *param_1 = (int)puVar3;
      EA_Debug_ExceptionHandler_NotifyClients(param_1,2);
      return param_1;
    }
    *param_1 = 0;
    EA_Debug_ExceptionHandler_NotifyClients(param_1,2);
  }
  return param_1;
}

// FUN_0091e8d0 @ 0x0091e8d0 (SporeApp(V2).c:818228)
#undef DAT_01667b7c
#define DAT_01667b7c (*(undefined4 *)GIMG(0x1667b7c))
void FUN_0091e8d0(int *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if ((*param_1 != 0) && ((char)param_1[0xb] == '\0')) {
    EA_Debug_ExceptionHandler_NotifyClients(param_1,3);
    iVar1 = *param_1;
    if (iVar1 != 0) {
      DAT_01667b7c = 0;
      if (*(char *)(iVar1 + 8) != '\0') {
        *(undefined1 *)(iVar1 + 8) = 0;
        SetUnhandledExceptionFilter(*(LPTOP_LEVEL_EXCEPTION_FILTER *)(iVar1 + 0x20));
        *(undefined4 *)(iVar1 + 0x20) = 0;
      }
      FUN_00f47380(iVar1);
    }
    *param_1 = 0;
  }
  iVar1 = param_1[0xf];
  if ((1 < param_1[0x11] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  piVar3 = (int *)param_1[0xc];
  while (piVar3 != param_1 + 0xc) {
    piVar2 = (int *)*piVar3;
    FUN_00f47380((int)piVar3);
    piVar3 = piVar2;
  }
  iVar1 = param_1[1];
  if ((iVar1 != 0) && (iVar1 != param_1[5])) {
    FUN_00f47380(iVar1);
  }
  return;
}
#undef DAT_01667b7c
#define DAT_01667b7c (*(undefined * *)GIMG(0x1667b7c))

// EA_Debug_ReportWriter_ReportWriter @ 0x0091e970 (SporeApp(V2).c:818268)
void EA_Debug_ReportWriter_ReportWriter(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0143d2d8;
  param_1[0x41] = 0;
  param_1[0x142] = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}

// FUN_0091e990 @ 0x0091e990 (SporeApp(V2).c:818280)
void FUN_0091e990(char *param_1, size_t param_2)
{
  strncpy(param_1,(char *)&_Source_0143d318,param_2);
  param_1[param_2 - 1] = '\0';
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

// EA_Debug_ReportWriter_GetTimeString @ 0x0091eca0 (SporeApp(V2).c:818341) [frame]
void EA_Debug_ReportWriter_GetTimeString(char *param_1, size_t param_2, tm *param_3)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(undefined8, 0x8)
  
  if (param_3 == (tm *)0x0) {
    local_8 = _time64((__time64_t *)0x0);
    param_3 = _localtime64(&local_8);
  }
  strftime(param_1,param_2,"%H.%M.%S",param_3);
  return;
}
#undef local_8

// EA_Debug_ReportWriter_GetDateString @ 0x0091ecf0 (SporeApp(V2).c:818356) [frame]
void EA_Debug_ReportWriter_GetDateString(char *param_1, size_t param_2, tm *param_3)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(undefined8, 0x8)
  
  if (param_3 == (tm *)0x0) {
    local_8 = _time64((__time64_t *)0x0);
    param_3 = _localtime64(&local_8);
  }
  strftime(param_1,param_2,"%m-%d-%y",param_3);
  return;
}
#undef local_8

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

// GetAddressLocation @ 0x0091ed80 (SporeApp(V2).c:818396) [frame]
int GetAddressLocation(LPCVOID param_1, char *param_2, size_t param_3, int *param_4, int *param_5)
{
  GHIDRA_FRAME(0x220);
  char *pcVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  SIZE_T SVar6;
  DWORD DVar7;
  int *piVar8;
  uint uVar9;
  ushort uVar10;
#define local_21c GHIDRA_FVAR(_MEMORY_BASIC_INFORMATION, 0x21c)
#define local_200 GHIDRA_FARR(CHAR, [511], 0x200)
#define local_1 GHIDRA_FVAR(undefined1, 0x1)
  
  *param_2 = '\0';
  SVar6 = VirtualQuery(param_1,&local_21c,0x1c);
  if (SVar6 != 0) {
    local_1 = 0;
    local_200[0] = '\0';
    if (local_21c.AllocationBase != (HMODULE)0x0) {
      DVar7 = GetModuleFileNameA(local_21c.AllocationBase,local_200,0x1ff);
      if (DVar7 != 0) {
        iVar4 = ((HMODULE)((int)local_21c.AllocationBase + 0x3c))->unused;
        uVar3 = *(ushort *)
                 ((int)&((HMODULE)((int)local_21c.AllocationBase + 4))->unused + iVar4 + 2);
        uVar9 = (int)param_1 - (int)local_21c.AllocationBase;
        uVar10 = 0;
        if (uVar3 != 0) {
          piVar8 = (int *)((int)&((HMODULE)((int)local_21c.AllocationBase + 0x20))->unused +
                          (uint)*(ushort *)
                                 ((int)&((HMODULE)((int)local_21c.AllocationBase + 0x14))->unused +
                                 iVar4) + iVar4);
          do {
            uVar5 = piVar8[1];
            if ((uVar5 <= uVar9) && (uVar9 < *piVar8 + uVar5)) {
              strncpy(param_2,local_200,param_3);
              param_2[param_3 - 1] = '\0';
              *param_4 = uVar10 + 1;
              *param_5 = uVar9 - uVar5;
              pcVar1 = param_2 + 1;
              do {
                cVar2 = *param_2;
                param_2 = param_2 + 1;
              } while (cVar2 != '\0');
              return (int)param_2 - (int)pcVar1;
            }
            uVar10 = uVar10 + 1;
            piVar8 = piVar8 + 10;
          } while (uVar10 < uVar3);
        }
      }
    }
  }
  return 0;
}
#undef local_21c
#undef local_200
#undef local_1

// EA_Debug_ReportWriter_GetAddressLocationString @ 0x0091ee80 (SporeApp(V2).c:818457) [frame]
undefined4 EA_Debug_ReportWriter_GetAddressLocationString(LPCVOID param_1, char *param_2, size_t param_3)
{
  GHIDRA_FRAME(0x188);
  int iVar1;
#define local_188 GHIDRA_FVAR(int, 0x188)
#define local_184 GHIDRA_FVAR(int, 0x184)
#define local_180 GHIDRA_FARR(char, [384], 0x180)
  
  local_188 = 0;
  local_184 = 0;
  iVar1 = GetAddressLocation(param_1,local_180,0x180,&local_188,&local_184);
  if (iVar1 != 0) {
    _snprintf(param_2,param_3,"0x%08x \"%s\":0x%04x:0x%08x",param_1,local_180,local_188,local_184);
    return 1;
  }
  _snprintf(param_2,param_3,"0x%08x <unknown module>",param_1);
  return 1;
}
#undef local_188
#undef local_184
#undef local_180

// EA_Debug_ReportWriter_WriteSystemInfo @ 0x0091ef30 (SporeApp(V2).c:818478) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 EA_Debug_ReportWriter_WriteSystemInfo_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x208);
  undefined4 stack0xfffffdd8;
  BOOL BVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
#define local_204 GHIDRA_FARR(DWORD, [4], 0x204)
#define acStack_1f4 GHIDRA_FARR(char, [8], 0x1f4)
#define acStack_1ec GHIDRA_FARR(char, [8], 0x1ec)
#define acStack_1e4 GHIDRA_FARR(char, [8], 0x1e4)
#define acStack_1dc GHIDRA_FARR(char, [4], 0x1dc)
#define sStack_1d8 GHIDRA_FVAR(short, 0x1d8)
#define acStack_1d4 GHIDRA_FARR(char, [8], 0x1d4)
#define acStack_1cc GHIDRA_FARR(char, [4], 0x1cc)
  _SYSTEM_INFO _Stack_1c8;
#define local_19c GHIDRA_FARR(CHAR, [248], 0x19c)
  _OSVERSIONINFOA _Stack_a4;
  
  local_204[0] = 0x100;
  BVar1 = GetComputerNameExA(ComputerNameDnsFullyQualified,local_19c,local_204);
  if (0 < BVar1) {
    (**(code **)(*param_1 + 0x28))((void *)(param_1));
  }
  local_204[0] = 0x100;
  BVar1 = GetUserNameA(local_19c,local_204);
  if (0 < BVar1) {
    (**(code **)(*param_1 + 0x28))((void *)(param_1));
  }
  (**(code **)(*param_1 + 0x28))((void *)(param_1));
  memset(&_Stack_a4,0,0x9c);
  _Stack_a4.dwOSVersionInfoSize = 0x9c;
  BVar1 = GetVersionExA(&_Stack_a4);
  if (BVar1 != 0) {
    (**(code **)(*param_1 + 0x28))((void *)(param_1));
    sprintf((char *)&_Stack_1c8.dwAllocationGranularity,"%u.%u.%u");
    (**(code **)(*param_1 + 0x28))((void *)(param_1));
    (**(code **)(*param_1 + 0x28))((void *)(param_1), "OS service pack");
  }
  GetSystemInfo(&_Stack_1c8);
  IsDebuggerPresent();
  (**(code **)(*param_1 + 0x28))((void *)(param_1));
  sprintf((char *)&_Stack_1c8.dwAllocationGranularity,(char *)&_Format_013fc8b4);
  pcVar4 = "CPU count";
  (**(code **)(*param_1 + 0x28))((void *)(param_1));
  if (((sStack_1d8 == 0) || (sStack_1d8 == 9)) || (sStack_1d8 == 10)) {
    (**(code **)(*param_1 + 0x28))((void *)(param_1), "Processor type");
  }
  sprintf((char *)&_Stack_1c8.dwNumberOfProcessors,(char *)&_Format_013fc8b4);
  (**(code **)(*param_1 + 0x28))((void *)(param_1), "Processor level");
  sprintf((char *)&_Stack_1c8.lpMaximumApplicationAddress,(char *)&_Format_013fc8b4,
          (uint)GHIDRA_PART(ushort, _Stack_1c8.lpMinimumApplicationAddress, 2));
  (**(code **)(*param_1 + 0x28))((void *)(param_1), "Processor revision",&_Stack_1c8.lpMaximumApplicationAddress);
  memset(&stack0xfffffdd8,0,0x40);
  uVar3 = 0;
  BVar1 = GlobalMemoryStatusEx((LPMEMORYSTATUSEX)&stack0xfffffdd8);
  uVar2 = 0;
  if (BVar1 != 0) {
    sprintf((char *)&_Stack_1c8.dwPageSize,(char *)&_Format_0143d420,pcVar4);
    (**(code **)(*param_1 + 0x28))((void *)(param_1), "Memory load",&_Stack_1c8.dwPageSize);
    sprintf(acStack_1cc,"%I64d Mb",uVar3 >> 0x14 | (int)pcVar4 << 0xc,(uint)pcVar4 >> 0x14);
    (**(code **)(*param_1 + 0x28))((void *)(param_1), "Total physical memory",acStack_1cc);
    sprintf(acStack_1d4,"%I64d Mb",uVar3 >> 0x14 | (int)pcVar4 << 0xc,(uint)pcVar4 >> 0x14);
    (**(code **)(*param_1 + 0x28))((void *)(param_1), "Available physical memory",acStack_1d4);
    sprintf(acStack_1dc,"%I64d Mb",uVar3 >> 0x14 | (int)pcVar4 << 0xc,(uint)pcVar4 >> 0x14);
    (**(code **)(*param_1 + 0x28))((void *)(param_1), "Total page file memory",acStack_1dc);
    sprintf(acStack_1e4,"%I64d Mb",uVar3 >> 0x14 | (int)pcVar4 << 0xc,(uint)pcVar4 >> 0x14);
    (**(code **)(*param_1 + 0x28))((void *)(param_1), "Available page file memory",acStack_1e4);
    sprintf(acStack_1ec,"%I64d Mb",uVar3 >> 0x14 | (int)pcVar4 << 0xc,(uint)pcVar4 >> 0x14);
    (**(code **)(*param_1 + 0x28))((void *)(param_1), "Total virtual memory",acStack_1ec);
    sprintf(acStack_1f4,"%I64d Mb",uVar3 >> 0x14 | (int)pcVar4 << 0xc,(uint)pcVar4 >> 0x14);
    uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), "Free virtual memory",acStack_1f4);
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_204
#undef acStack_1f4
#undef acStack_1ec
#undef acStack_1e4
#undef acStack_1dc
#undef sStack_1d8
#undef acStack_1d4
#undef acStack_1cc
#undef local_19c

// EA_Debug_ReportWriter_WriteApplicationInfo @ 0x0091f300 (SporeApp(V2).c:818556) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_explicit]
uint EA_Debug_ReportWriter_WriteApplicationInfo_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x120);
  undefined4 stack0xfffffee8;
  undefined4 stack0xfffffeec;
  DWORD DVar1;
  HLOCAL lpData;
  BOOL BVar2;
  HLOCAL pvVar3;
#define pcStack_120 GHIDRA_FVAR(char *, 0x120)
#define puStack_11c GHIDRA_FVAR(undefined *, 0x11c)
  
  puStack_11c = &DAT_0143d550;
  pcStack_120 = "Language";
  (**(code **)(*param_1 + 0x28))((void *)(param_1));
  (**(code **)(*param_1 + 0x28))((void *)(param_1), "Compiler","Microsoft Visual C++ compiler, version 1500");
  DVar1 = GetModuleFileNameA((HMODULE)0x0,&stack0xfffffeec,0x104);
  if ((DVar1 != 0) && (DVar1 < 0x104)) {
    (**(code **)(*param_1 + 0x28))((void *)(param_1), "App path",&stack0xfffffeec);
  }
  DVar1 = GetFileVersionInfoSizeA(&stack0xfffffeec,(LPDWORD)&puStack_11c);
  if (DVar1 != 0) {
    lpData = LocalAlloc(0x40,DVar1);
    pvVar3 = (HLOCAL)0x0;
    if (lpData != (HLOCAL)0x0) {
      BVar2 = GetFileVersionInfoA(&stack0xfffffeec,0,DVar1,lpData);
      if (BVar2 != 0) {
        BVar2 = VerQueryValueA(lpData,(LPCSTR)&lpSubBlock_01409ce0,&pcStack_120,
                               (PUINT)&stack0xfffffee8);
        if (BVar2 != 0) {
          (**(code **)(*param_1 + 0x2c))
                    (param_1,"App version","%u.%u.%u.%u",*(undefined2 *)(pcStack_120 + 10),
                     *(undefined2 *)(pcStack_120 + 8),*(undefined2 *)(pcStack_120 + 0xe),
                     *(undefined2 *)(pcStack_120 + 0xc));
        }
      }
      pvVar3 = LocalFree(lpData);
    }
    return (uint)pvVar3 & 0xffffff00;
  }
  return 0;
}
#undef pcStack_120
#undef puStack_11c

// FUN_0091f400 @ 0x0091f400 (SporeApp(V2).c:818599) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_0091f400_ghidra(void *this, byte *param_1, int param_2, byte *param_3)
{
  GHIDRA_FRAME(0x218);
  undefined4 stack0xfffffde0;
  byte *pbVar1;
  undefined4 uVar2;
  char *_Format;
#define local_214 GHIDRA_FARR(char, [17], 0x214)
#define local_203 GHIDRA_FARR(undefined1, [32], 0x203)
#define local_1e3 GHIDRA_FARR(undefined1, [447], 0x1e3)
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  puStack_c = &DAT_01505c50;
  puStack_10 = &DAT_011e0c60;
  local_14 = ExceptionList;
  local_1c = &stack0xfffffde0;
  local_8 = 0;
  ExceptionList = &local_14;
  local_24 = this;
  EA_Dasm_DisassemblerX86_DisassemblerX86(&local_20);
  pbVar1 = param_1 + param_2;
  while (param_1 != pbVar1) {
    param_1 = FUN_0091b6d0(param_1,pbVar1,local_214,3,(int)param_1,0);
    if ((param_3 == (byte *)0x0) || (param_1 < param_3)) {
      _Format = "%s    %s %s\r\n";
    }
    else {
      param_3 = (byte *)0x0;
      _Format = "%s => %s %s\r\n";
    }
    _snprintf((char *)((int)this + 0x108),0x400,_Format,local_214,local_203,local_1e3);
    (**(code **)(*(int *)this + 0x20))((void *)(this), (char *)((int)this + 0x108),0);
  }
  uVar2 = FUN_0091b6b0(&local_20);
  ExceptionList = local_14;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_214
#undef local_203
#undef local_1e3
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef puStack_10
#undef puStack_c
#undef local_8

// FUN_0091f520 @ 0x0091f520 (SporeApp(V2).c:818644) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_0091f520_ghidra(void *this, byte *param_1, int param_2, byte *param_3, char *param_4)
{
  GHIDRA_FRAME(0xb8);
  undefined4 stack0xffffff40;
  undefined1 *puVar1;
  char cVar2;
  char *pcVar3;
  SIZE_T SVar4;
  int iVar5;
  byte *pbVar6;
  byte *lpAddress;
  uint uVar7;
  int iVar8;
#define local_b4 GHIDRA_FARR(undefined1, [24], 0xb4)
#define local_9c GHIDRA_FVAR(DWORD, 0x9c)
#define local_98 GHIDRA_FVAR(byte, 0x98)
#define local_90 GHIDRA_FARR(char, [10], 0x90)
#define local_86 GHIDRA_FARR(char, [48], 0x86)
#define local_56 GHIDRA_FVAR(undefined2, 0x56)
#define local_54 GHIDRA_FVAR(undefined1, 0x54)
#define abStack_53 GHIDRA_FARR(byte, [16], 0x53)
#define local_43 GHIDRA_FVAR(undefined4, 0x43)
#define local_3f GHIDRA_FVAR(undefined1, 0x3f)
#define local_3c GHIDRA_FVAR(undefined1 *, 0x3c)
#define local_34 GHIDRA_FVAR(void *, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined *, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(byte *, 0x24)
#define local_20 GHIDRA_FVAR(byte *, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  puStack_2c = &DAT_01505c60;
  puStack_30 = &DAT_011e0c60;
  local_34 = ExceptionList;
  local_3c = &stack0xffffff40;
  local_28 = 0;
  ExceptionList = &local_34;
  puVar1 = &stack0xffffff40;
  local_14 = this;
  if (DAT_01667b80 == 0) {
    ExceptionList = &local_34;
    GetSystemInfo((LPSYSTEM_INFO)local_b4);
    DAT_01667b80 = GHIDRA_PART(uint, local_b4, 4);
    puVar1 = local_3c;
  }
  local_3c = puVar1;
  local_10 = 0;
  if (param_4 == (char *)0x0) {
    local_18 = 0;
  }
  else {
    pcVar3 = param_4;
    do {
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    local_18 = (int)pcVar3 - (int)(param_4 + 1);
  }
  pbVar6 = (byte *)((uint)param_1 & 0xfffffff0);
  local_5 = '\x01';
  local_c = 0;
  while( true ) {
    if (param_1 + param_2 <= pbVar6) break;
    local_20 = pbVar6;
    sprintf(local_90,"%08x |",pbVar6);
    lpAddress = pbVar6;
    while (local_24 = lpAddress, lpAddress < pbVar6 + 0x10) {
      if (local_c == 0) {
        SVar4 = VirtualQuery(lpAddress,(PMEMORY_BASIC_INFORMATION)(local_b4 + 8),0x1c);
        if (SVar4 == 0) {
          local_5 = '\0';
        }
        else if ((local_9c == 0x1000) && ((local_98 & 0x66) != 0)) {
          local_5 = '\x01';
        }
        else {
          local_5 = '\0';
        }
        local_c = DAT_01667b80 - (uint)lpAddress % DAT_01667b80;
      }
      if ((lpAddress < param_1) || (param_1 + param_2 <= lpAddress)) {
        sprintf(local_86 + ((int)lpAddress - (int)pbVar6) * 3,(char *)&_Format_0141b444);
        abStack_53[(int)lpAddress - (int)pbVar6] = 0x20;
        local_c = local_c + -1;
        lpAddress = lpAddress + 1;
        this = local_14;
      }
      else {
        if (lpAddress == param_3) {
          cVar2 = '<';
        }
        else {
          cVar2 = ((lpAddress != param_3 + 1) - 1U & 0x1e) + 0x20;
        }
        iVar8 = (int)lpAddress - (int)pbVar6;
        if (local_5 == '\0') {
          sprintf(local_86 + iVar8 * 3,(char *)&_Format_0143d5e0,(int)cVar2);
          abStack_53[iVar8] = 0x3f;
          local_c = local_c + -1;
          lpAddress = lpAddress + 1;
          this = local_14;
        }
        else {
          sprintf(local_86 + iVar8 * 3,"%c%02x",(int)cVar2,(uint)*lpAddress);
          iVar5 = isprint((uint)*lpAddress);
          if (iVar5 == 0) {
            abStack_53[iVar8] = 0x2e;
            local_c = local_c + -1;
            lpAddress = lpAddress + 1;
            this = local_14;
          }
          else {
            abStack_53[iVar8] = *lpAddress;
            local_c = local_c + -1;
            lpAddress = lpAddress + 1;
            this = local_14;
          }
        }
      }
    }
    local_56 = 0x7c20;
    local_54 = 0x20;
    local_43 = 0xa0d7c20;
    local_3f = 0;
    if (param_4 != (char *)0x0) {
      if (local_10 == 0) {
        (**(code **)(*(int *)this + 0x20))((void *)(this), param_4,0);
      }
      else {
        for (uVar7 = 0; local_1c = uVar7, uVar7 < local_18; uVar7 = uVar7 + 1) {
          (**(code **)(*(int *)this + 0x34))((void *)(this), &DAT_013ed024,1);
        }
      }
    }
    (**(code **)(*(int *)this + 0x20))((void *)(this), local_90,0);
    pbVar6 = pbVar6 + 0x10;
    local_10 = local_10 + 1;
  }
  ExceptionList = local_34;
  return CONCAT31((int3)((uint)(param_1 + param_2) >> 8),1);
}
#undef local_b4
#undef local_9c
#undef local_98
#undef local_90
#undef local_86
#undef local_56
#undef local_54
#undef abStack_53
#undef local_43
#undef local_3f
#undef local_3c
#undef local_34
#undef puStack_30
#undef puStack_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// EA_Debug_ReportWriter_WriteModuleList @ 0x0091f7c0 (SporeApp(V2).c:818793) [ci_lift, frame, regvars, stackref, vcall_this]
uint EA_Debug_ReportWriter_WriteModuleList_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8e0);
  undefined4 stack0xfffff734;
  undefined4 stack0xfffff738;
  undefined4 stack0xfffff745;
  char cVar1;
  HMODULE hModule;
  uint uVar2;
  FARPROC pFVar3;
  code *pcVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 uVar8;
  uint unaff_EBX;
  undefined4 unaff_EBP;
  uint uVar9;
  code *pcVar10;
  undefined1 *puVar11;
#define acStack_8dc GHIDRA_FARR(char, [4], 0x8dc)
#define pcStack_8d8 GHIDRA_FVAR(code *, 0x8d8)
#define puStack_8d4 GHIDRA_FVAR(undefined1 *, 0x8d4)
  undefined1 uVar12;
  undefined2 uVar13;
  undefined1 uVar14;
#define pcStack_8b0 GHIDRA_FVAR(code *, 0x8b0)
#define acStack_7d4 GHIDRA_FARR(char, [16], 0x7d4)
#define uStack_7c4 GHIDRA_FVAR(undefined1, 0x7c4)
#define auStack_7c3 GHIDRA_FARR(undefined1, [247], 0x7c3)
#define acStack_6cc GHIDRA_FARR(char, [668], 0x6cc)
#define auStack_430 GHIDRA_FARR(undefined4, [4], 0x430)
#define auStack_420 GHIDRA_FARR(undefined4, [4], 0x420)
#define auStack_410 GHIDRA_FARR(undefined4, [4], 0x410)
#define local_400 GHIDRA_FARR(undefined1, [1024], 0x400)
  
  hModule = LoadLibraryA("psapi.dll");
  if (hModule == (HMODULE)0x0) {
    uVar2 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
    return uVar2 & 0xffffff00;
  }
  uVar12 = (undefined1)unaff_EBP;
  uVar13 = (undefined2)((uint)unaff_EBP >> 8);
  uVar14 = (undefined1)((uint)unaff_EBP >> 0x18);
  puStack_8d4 = (undefined1 *)0x91f805;
  pFVar3 = GetProcAddress(hModule,"EnumProcessModules");
  puStack_8d4 = (undefined1 *)0x91f80f;
  GetProcAddress(hModule,"GetModuleFileNameExA");
  puStack_8d4 = (undefined1 *)0x91f81b;
  GetProcAddress(hModule,"GetModuleBaseNameA");
  puStack_8d4 = (undefined1 *)0x91f827;
  GetProcAddress(hModule,"GetModuleInformation");
  pcVar4 = GetCurrentProcess();
  puStack_8d4 = local_400;
  acStack_8dc[0] = 'H';
  acStack_8dc[1] = -8;
  acStack_8dc[2] = -0x6f;
  acStack_8dc[3] = '\0';
  pcStack_8d8 = pcVar4;
  iVar5 = (*pFVar3)();
  if (iVar5 == 0) {
    acStack_8dc[0] = '\0';
    acStack_8dc[1] = '\0';
    acStack_8dc[2] = '\0';
    acStack_8dc[3] = '\0';
    iVar5 = (**(code **)(*param_1 + 0x20))((void *)(param_1), "Failed to enumerate modules.\r\n");
  }
  else {
    uVar2 = unaff_EBX >> 2;
    if (0x100 < uVar2) {
      acStack_8dc[0] = '\0';
      acStack_8dc[1] = '\0';
      acStack_8dc[2] = '\0';
      acStack_8dc[3] = '\0';
      iVar5 = (**(code **)(*param_1 + 0x20))
                        ((void *)(param_1), 
                        "Module count exceeds our enumeration limit of 256. Only 256 will be displayed.\r\n"
                        );
      uVar2 = 0x100;
    }
    uVar9 = 0;
    if (uVar2 != 0) {
      do {
        acStack_8dc[0] = '\f';
        acStack_8dc[1] = '\0';
        acStack_8dc[2] = '\0';
        acStack_8dc[3] = '\0';
        iVar5 = (*pcStack_8b0)(pcVar4,auStack_410[uVar9],&stack0xfffff738);
        if (iVar5 == 0) {
          pcStack_8d8 = (code *)0x0;
          puStack_8d4 = (undefined1 *)0x0;
        }
        uVar8 = auStack_420[uVar9];
        puVar11 = &stack0xfffff745;
        pcVar10 = pcVar4;
        iVar5 = (*(code *)CONCAT13(uVar14,CONCAT21(uVar13,uVar12)))(pcVar4,uVar8,puVar11,0x104);
        if (iVar5 == 0) {
          uVar12 = 0x6e;
          uVar13 = 0x3e;
        }
        pcVar6 = &stack0xfffff734;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        *pcVar6 = '\0';
        pcVar6 = &stack0xfffff734;
        do {
          pcVar7 = pcVar6;
          pcVar6 = pcVar7 + 1;
        } while (*pcVar7 != '\0');
        *pcVar7 = '\"';
        uStack_7c4 = 0x22;
        iVar5 = (*pcStack_8d8)(pcVar4,auStack_430[uVar9],auStack_7c3,0x104);
        if (iVar5 == 0) {
          builtin_strncpy(acStack_7d4 + 1,"<unknown>",10);
        }
        pcVar6 = acStack_7d4;
        do {
          pcVar7 = pcVar6;
          pcVar6 = pcVar7 + 1;
        } while (*pcVar7 != '\0');
        pcVar7[-0x107] = '\0';
        pcVar6 = acStack_7d4;
        do {
          pcVar7 = pcVar6;
          pcVar6 = pcVar7 + 1;
        } while (*pcVar7 != '\0');
        pcVar7[-0x108] = '\"';
        sprintf(acStack_6cc,"base 0x%08x size 0x%08x entry 0x%08x %-48s %s",pcVar10,uVar8,puVar11,
                acStack_8dc,acStack_7d4);
        uVar8 = (**(code **)(*param_1 + 0x20))((void *)(param_1), acStack_6cc,1);
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar2);
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}
#undef acStack_8dc
#undef pcStack_8d8
#undef puStack_8d4
#undef pcStack_8b0
#undef acStack_7d4
#undef uStack_7c4
#undef auStack_7c3
#undef acStack_6cc
#undef auStack_430
#undef auStack_420
#undef auStack_410
#undef local_400

// EA_Debug_ReportWriter_WriteRegisterValues @ 0x0091fa10 (SporeApp(V2).c:818932) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 EA_Debug_ReportWriter_WriteRegisterValues_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x70);
  undefined4 stack0xffffff58;
  undefined4 stack0xffffff60;
  undefined4 stack0xffffff68;
  undefined4 stack0xffffff70;
  undefined4 stack0xffffff78;
  undefined4 stack0xffffff80;
  undefined4 stack0xffffff88;
  undefined4 stack0xffffff98;
  undefined4 uVar1;
#define pcStack_70 GHIDRA_FVAR(char *, 0x70)
#define local_60 GHIDRA_FARR(char, [96], 0x60)
  
  pcStack_70 = *(char **)(param_1 + 0xb8);
  sprintf(local_60,(char *)&_Format_013fa098);
  pcStack_70 = local_60;
  (**(code **)(*(int *)this + 0x28))((void *)(this));
  sprintf(&stack0xffffff98,(char *)&_Format_013fa098);
  (**(code **)(*(int *)this + 0x28))((void *)(this));
  sprintf((char *)&pcStack_70,(char *)&_Format_013fa098);
  (**(code **)(*(int *)this + 0x28))((void *)(this));
  sprintf(&stack0xffffff88,(char *)&_Format_013fa098);
  (**(code **)(*(int *)this + 0x28))((void *)(this));
  sprintf(&stack0xffffff80,(char *)&_Format_013fa098);
  (**(code **)(*(int *)this + 0x28))((void *)(this));
  sprintf(&stack0xffffff78,(char *)&_Format_013fa098);
  (**(code **)(*(int *)this + 0x28))((void *)(this));
  sprintf(&stack0xffffff70,(char *)&_Format_013fa098);
  (**(code **)(*(int *)this + 0x28))((void *)(this));
  sprintf(&stack0xffffff68,(char *)&_Format_013fa098);
  (**(code **)(*(int *)this + 0x28))((void *)(this), &DAT_0143d74c);
  sprintf(&stack0xffffff60,(char *)&_Format_013fa098,*(undefined4 *)(param_1 + 0xc0));
  (**(code **)(*(int *)this + 0x28))((void *)(this), &DAT_0143d748,&stack0xffffff60);
  sprintf(&stack0xffffff58,(char *)&_Format_013fa098,*(undefined4 *)(param_1 + 0xc4));
  uVar1 = (**(code **)(*(int *)this + 0x28))((void *)(this), &DAT_0143d744,&stack0xffffff58);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef pcStack_70
#undef local_60

// EA_Debug_ReportWriter_WriteRegisterMemoryView @ 0x0091fbd0 (SporeApp(V2).c:818966)
undefined4 EA_Debug_ReportWriter_WriteRegisterMemoryView(void *this, int param_1)
{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar2 = *(byte **)(param_1 + 0xb0);
  if (&DAT_0000000f < pbVar2) {
    FUN_0091f520(this,pbVar2,0x20,pbVar2,"eax ");
  }
  pbVar2 = *(byte **)(param_1 + 0xa4);
  if (&DAT_0000000f < pbVar2) {
    FUN_0091f520(this,pbVar2,0x20,pbVar2,"ebx ");
  }
  pbVar2 = *(byte **)(param_1 + 0xac);
  if (&DAT_0000000f < pbVar2) {
    FUN_0091f520(this,pbVar2,0x20,pbVar2,"ecx ");
  }
  pbVar2 = *(byte **)(param_1 + 0xa8);
  if (&DAT_0000000f < pbVar2) {
    FUN_0091f520(this,pbVar2,0x20,pbVar2,"edx ");
  }
  pbVar2 = *(byte **)(param_1 + 0xa0);
  if (&DAT_0000000f < pbVar2) {
    FUN_0091f520(this,pbVar2,0x20,pbVar2,"esi ");
  }
  pbVar2 = *(byte **)(param_1 + 0x9c);
  if (&DAT_0000000f < pbVar2) {
    pbVar2 = (byte *)FUN_0091f520(this,pbVar2,0x20,pbVar2,"edi ");
  }
  pbVar1 = *(byte **)(param_1 + 0xb4);
  if (&DAT_0000000f < pbVar1) {
    pbVar2 = (byte *)FUN_0091f520(this,pbVar1,0x20,pbVar1,"ebp ");
  }
  return CONCAT31((int3)((uint)pbVar2 >> 8),1);
}

// EA_Debug_ReportWriter_WriteCallStack @ 0x0091fca0 (SporeApp(V2).c:819007) [frame, vcall_this, vcall_this_explicit]
undefined4 EA_Debug_ReportWriter_WriteCallStack(void *this, int param_1)
{
  GHIDRA_FRAME(0x470);
  uint uVar1;
  undefined1 *this_00;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
#define local_470 GHIDRA_FVAR(undefined4, 0x470)
#define local_46c GHIDRA_FVAR(undefined4, 0x46c)
#define local_468 GHIDRA_FVAR(undefined4, 0x468)
#define local_464 GHIDRA_FVAR(int, 0x464)
#define uStack_460 GHIDRA_FVAR(undefined4, 0x460)
#define uStack_45c GHIDRA_FVAR(undefined4, 0x45c)
#define local_454 GHIDRA_FARR(int, [4], 0x454)
#define local_444 GHIDRA_FARR(undefined1, [64], 0x444)
#define auStack_404 GHIDRA_FARR(uint, [128], 0x404)
  CHAR aCStack_204 [516];
  
  local_46c = *(undefined4 *)(param_1 + 0xc4);
  local_470 = *(undefined4 *)(param_1 + 0xb8);
  local_468 = *(undefined4 *)(param_1 + 0xb4);
  uVar1 = FUN_0091b3d0((int)(auStack_404 + 1),0x80,&local_470);
  if (uVar1 == 0) {
    uVar3 = (**(code **)(*(int *)this + 0x20))((void *)(this), "Callstack not available\r\n",0);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  this_00 = (undefined1 *)FUN_0091a1c0();
  FUN_0091b2f0((int)local_444);
  if (this_00 == (undefined1 *)0x0) {
    this_00 = local_444;
  }
  uVar4 = 0;
  if (uVar1 != 0) {
    do {
      uVar2 = FUN_0091b0f0(this_00,0xf,auStack_404[uVar4 + 1],&local_464,local_454,'\x01');
      (**(code **)(*(int *)this + 0x18))((void *)(this), "Callstack entry");
      FUN_0091b580((LPCVOID)auStack_404[uVar4],aCStack_204,0x200);
      (**(code **)(*(int *)this + 0x20))((void *)(this), aCStack_204,1);
      if ((uVar2 & 8) != 0) {
        (**(code **)(*(int *)this + 0x20))((void *)(this), local_464,1);
      }
      if ((uVar2 & 1) != 0) {
        (**(code **)(*(int *)this + 0x24))(this,"%s: %d\r\n",local_470,uStack_460);
      }
      if ((uVar2 & 2) != 0) {
        (**(code **)(*(int *)this + 0x24))(this,"%s + %d\r\n",local_46c,uStack_45c);
      }
      if ((uVar2 & 4) != 0) {
        (**(code **)(*(int *)this + 0x20))((void *)(this), local_468,1);
      }
      (**(code **)(*(int *)this + 0x1c))((void *)(this), "Callstack entry");
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
  uVar3 = FUN_0091b090((int)local_444);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef local_470
#undef local_46c
#undef local_468
#undef local_464
#undef uStack_460
#undef uStack_45c
#undef local_454
#undef local_444
#undef auStack_404

// EA_Debug_ReportWriter_dtor_ReportWriter @ 0x0091fe40 (SporeApp(V2).c:819068)
void EA_Debug_ReportWriter_dtor_ReportWriter(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0143d2d8;
  if ((FILE *)param_1[0x41] != (FILE *)0x0) {
    fclose((FILE *)param_1[0x41]);
  }
  return;
}

// EA_Debug_ReportWriter_WriteStackMemoryView @ 0x0091fe60 (SporeApp(V2).c:819080) [ci_lift, frame, vcall_this]
undefined4 EA_Debug_ReportWriter_WriteStackMemoryView_ghidra(void *this, byte *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  byte *pbVar1;
  byte *pbVar2;
  byte **ppbVar3;
  undefined4 uVar4;
  byte *pbVar5;
#define local_8 GHIDRA_FVAR(byte *, 0x8)
#define local_4 GHIDRA_FVAR(byte *, 0x4)
  
  pbVar2 = param_1;
  local_4 = StackBase;
  local_8 = StackLimit;
  ppbVar3 = &param_1;
  if (param_1 + -param_2 <= StackLimit) {
    ppbVar3 = &local_8;
  }
  pbVar1 = param_1 + param_2;
  pbVar5 = (byte *)((uint)*ppbVar3 & 0xfffffff0);
  ppbVar3 = &param_1;
  if (StackBase <= pbVar1) {
    ppbVar3 = &local_4;
  }
  if (((StackLimit <= param_1) && (param_1 < StackBase)) &&
     (pbVar5 < (byte *)((uint)(*ppbVar3 + 0xf) & 0xfffffff0))) {
    param_1 = pbVar1;
    uVar4 = FUN_0091f520(this,pbVar5,(int)((uint)(*ppbVar3 + 0xf) & 0xfffffff0) - (int)pbVar5,pbVar2
                         ,(char *)0x0);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  param_1 = pbVar1;
  uVar4 = (**(code **)(*(int *)this + 0x20))
                    ((void *)(this), "Stack pointer appears to point to invalid memory.\r\n",0);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef local_8
#undef local_4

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

// EA_COM_GetFactoryRegistry @ 0x00920090 (SporeApp(V2).c:819194)
undefined4 EA_COM_GetFactoryRegistry(void)
{
  return DAT_01667b84;
}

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
