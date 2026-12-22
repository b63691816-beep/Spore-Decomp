/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008fd0a0 @ 0x008fd0a0 (SporeApp(V2).c:794529)
undefined4 FUN_008fd0a0(byte *param_1)
{
  uint uVar1;
  
  uVar1 = EA_Hash_FNV1_String8(param_1,0x811c9dc5,1);
  if (uVar1 < 0x510d43c3) {
    if (uVar1 == 0x510d43c2) {
      return 0x3b6;
    }
    if (uVar1 == 0x209b0a7) {
      return 8;
    }
    if (uVar1 == 0x3730c93e) {
      return 0x3a8;
    }
    if (uVar1 == 0x4d26e71c) {
      return 0x3a4;
    }
  }
  else if (uVar1 < 0xe6d6d714) {
    if (uVar1 == 0xe6d6d713) {
      return 0x6fb5;
    }
    if (uVar1 < 0xe6d6d711) {
      if (uVar1 == 0xe6d6d710) {
        return 0x6fb2;
      }
      if (uVar1 == 0x7ba4d6c2) {
        return 0x4e3;
      }
      if ((uVar1 == 0xd3fa6683) || (uVar1 == 0xd3fa6685)) {
        return 0x4b0;
      }
    }
    else {
      if (uVar1 == 0xe6d6d711) {
        return 0x6fb3;
      }
      if (uVar1 == 0xe6d6d712) {
        return 0x6fb4;
      }
    }
  }
  else {
    switch(uVar1) {
    case 0xe6d6d715: ;
      return 0x6faf;
    case 0xe6d6d716: ;
      return 0x6fb0;
    case 0xe6d6d717: ;
      return 0x6fb1;
    case 0xe6d6d71c: ;
      return 0x6fb6;
    case 0xe6d6d71d: ;
      return 0x6fb7;
    }
  }
  return 0;
}

// FUN_008fd1a0 @ 0x008fd1a0 (SporeApp(V2).c:794592)
void FUN_008fd1a0(void *this, char *param_1, uint param_2)
{
  char *pcVar1;
  uint uVar2;
  
  pcVar1 = *(char **)((int)this + 0x1d8);
  if (param_1 != pcVar1) {
    if (param_1 != (char *)0x0) {
      FUN_0093c3e0((int)param_1);
    }
    *(char **)((int)this + 0x1d8) = param_1;
    if (pcVar1 != (char *)0x0) {
      FUN_00949d90(pcVar1);
    }
  }
  if (param_1 != (char *)0x0) {
    uVar2 = FUN_00989360((int)param_1);
    if ((uVar2 & param_2) != 0) {
      *(uint *)((int)this + 0x1cc) = uVar2 & param_2;
      return;
    }
    if ((uVar2 & 1) != 0) {
      *(undefined4 *)((int)this + 0x1cc) = 1;
      return;
    }
    if ((uVar2 & 2) != 0) {
      *(undefined4 *)((int)this + 0x1cc) = 2;
      return;
    }
    *(undefined4 *)((int)this + 0x1cc) = 0;
    pcVar1 = *(char **)((int)this + 0x1d8);
    if (pcVar1 != (char *)0x0) {
      *(undefined4 *)((int)this + 0x1d8) = 0;
      FUN_00949d90(pcVar1);
    }
  }
  return;
}

// FUN_008fd3d0 @ 0x008fd3d0 (SporeApp(V2).c:794731) [vcall_this]
void FUN_008fd3d0(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar1 = param_1 + 3;
  *param_1 = &PTR_FUN_01439e80;
  *puVar1 = &PTR_LAB_01439e78;
  if (*(char *)(param_1 + 0x5e) != '\0') {
    (**(code **)(param_1[4] + 0x14))((void *)(param_1 + 4));
    piVar4 = (int *)GetServer();
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), puVar1,0x338cd0e,0xffffd8f1);
      *(undefined1 *)(param_1 + 0x5e) = 1;
    }
  }
  if (param_1[0x78] != 0) {
    FUN_00f47380(param_1[0x78]);
  }
  puVar2 = (undefined4 *)param_1[0x77];
  if ((puVar2 != (undefined4 *)0x0) && (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0))
  {
    puVar2[1] = 1;
    (**(code **)*puVar2)((void *)(puVar2), 1);
  }
  if ((char *)param_1[0x76] != (char *)0x0) {
    FUN_00949d90((char *)param_1[0x76]);
  }
  iVar3 = param_1[0x6f];
  if ((1 < param_1[0x71] - iVar3) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  iVar3 = param_1[0x6b];
  if ((1 < param_1[0x6d] - iVar3) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  iVar3 = param_1[0x67];
  if ((1 < param_1[0x69] - iVar3) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  iVar3 = param_1[99];
  if ((1 < param_1[0x65] - iVar3) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  iVar3 = param_1[0x5f];
  if ((1 < param_1[0x61] - iVar3) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  FUN_00944570(param_1 + 4);
  *puVar1 = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// EA_XHTML_Resource_HTTPHandler_HTTPHandler @ 0x008fd540 (SporeApp(V2).c:794802) [vcall_this]
undefined4 * EA_XHTML_Resource_HTTPHandler_HTTPHandler(undefined4 *param_1)
{
  undefined4 *this;
  void *_Dst;
  undefined1 *puVar1;
  
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_01439e80;
  param_1[3] = &PTR_LAB_01439e78;
  sym_0HTTPClient(param_1 + 4);
  this = param_1 + 0x5f;
  *(undefined1 *)(param_1 + 0x5e) = 0;
  *this = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  FUN_00475ab0(this,0x1f);
  _Dst = (void *)*this;
  memcpy(_Dst,"EA UTF XHTML browser with HTTP",0x1e);
  puVar1 = (undefined1 *)((int)_Dst + 0x1e);
  param_1[0x60] = puVar1;
  *puVar1 = 0;
  param_1[99] = &_Src_01667bac;
  param_1[100] = &_Src_01667bac;
  param_1[0x65] = &DAT_01667bad;
  param_1[0x69] = &DAT_01667bad;
  param_1[0x67] = &_Src_01667bac;
  param_1[0x68] = &_Src_01667bac;
  param_1[0x6d] = &DAT_01667bad;
  param_1[0x6b] = &_Src_01667bac;
  param_1[0x6c] = &_Src_01667bac;
  param_1[0x71] = &DAT_01667bad;
  param_1[0x6f] = &_Src_01667bac;
  param_1[0x70] = &_Src_01667bac;
  param_1[0x73] = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  param_1[0x75] = 0x3e4ccccd;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  (**(code **)param_1[4])((void *)(param_1 + 4));
  return param_1;
}

// FUN_008fd670 @ 0x008fd670 (SporeApp(V2).c:794864)
void FUN_008fd670(void *this, char *param_1)
{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  if (param_1 == (char *)0x0) {
    if (*(undefined1 **)((int)this + 0x17c) != *(undefined1 **)((int)this + 0x180)) {
      **(undefined1 **)((int)this + 0x17c) = 0;
      *(undefined4 *)((int)this + 0x180) = *(undefined4 *)((int)this + 0x17c);
    }
    return;
  }
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  FUN_00454cb0((void *)((int)this + 0x17c),param_1,pcVar2);
  return;
}

// FUN_008fd6c0 @ 0x008fd6c0 (SporeApp(V2).c:794888)
void FUN_008fd6c0(void *this, char *param_1)
{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  if (param_1 == (char *)0x0) {
    if (*(undefined1 **)((int)this + 0x1bc) != *(undefined1 **)((int)this + 0x1c0)) {
      **(undefined1 **)((int)this + 0x1bc) = 0;
      *(undefined4 *)((int)this + 0x1c0) = *(undefined4 *)((int)this + 0x1bc);
    }
    return;
  }
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  FUN_00454cb0((void *)((int)this + 0x1bc),param_1,pcVar2);
  return;
}

// FUN_008fd710 @ 0x008fd710 (SporeApp(V2).c:794912)
void FUN_008fd710(void *param_1, char *param_2)
{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar1 = strstr(param_2,";");
  pcVar2 = param_2;
  if (pcVar1 == (char *)0x0) {
    do {
      pcVar1 = pcVar2;
      pcVar2 = pcVar1 + 1;
    } while (*pcVar1 != '\0');
    FUN_00454cb0((void *)((int)param_1 + 0x10),param_2,pcVar1);
    return;
  }
  FUN_00454cb0((void *)((int)param_1 + 0x10),param_2,pcVar1);
  pcVar2 = strstr(param_2,"charset");
  if ((pcVar2 != (char *)0x0) && (iVar3 = FUN_008fd0a0((byte *)(pcVar2 + 8)), iVar3 != 0)) {
    SetEncoding(param_1,iVar3,0);
  }
  return;
}

// CalculateCacheTimeout @ 0x008fd790 (SporeApp(V2).c:794939) [ci_lift, frame, regvars]
long CalculateCacheTimeout_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  bool bVar2;
  char cVar3;
  byte *pbVar4;
  char *_Str;
  long lVar5;
  byte *pbVar6;
  undefined *puVar7;
  byte *pbVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar9;
  long lVar10;
  size_t _Size;
  __time64_t _Var11;
  ulonglong uVar12;
#define local_1c GHIDRA_FVAR(byte *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(byte *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  iVar9 = 0;
  lVar10 = 0;
  bVar2 = false;
  cVar3 = GetHeaderEntry(param_1,1,&local_1c,0);
  if (cVar3 != '\0') {
    do {
      iVar9 = iVar9 + 1;
      pbVar4 = Stristr8(local_1c,(byte *)"no-cache");
      if (local_1c == pbVar4) {
        return 0;
      }
      pbVar4 = Stristr8(local_1c,(byte *)"no-store");
      if (local_1c == pbVar4) {
        return 0;
      }
      pbVar4 = Stristr8(local_1c,(byte *)"max-age");
      if ((local_1c == pbVar4) &&
         (_Str = strpbrk((char *)local_1c,"123456789"), _Str != (char *)0x0)) {
        lVar10 = strtol(_Str,(char **)0x0,10);
        cVar3 = GetHeaderEntry(param_1,0x19,&local_1c,0);
        if (cVar3 != '\0') {
          lVar5 = strtol((char *)local_1c,(char **)0x0,10);
          lVar10 = lVar10 - lVar5;
        }
        bVar2 = true;
      }
      cVar3 = GetHeaderEntry(param_1,1,&local_1c,iVar9);
    } while (cVar3 != '\0');
    if (bVar2) {
      return lVar10;
    }
  }
  cVar3 = GetHeaderEntry(param_1,0x2c,&local_1c,0);
  pbVar4 = local_1c;
  if (cVar3 != '\0') {
    local_10 = (undefined *)0x0;
    local_c = (byte *)0x0;
    local_8 = (undefined *)0x0;
    pbVar8 = local_1c;
    do {
      pbVar6 = pbVar8;
      pbVar8 = pbVar6 + 1;
    } while (*pbVar6 != 0);
    _Size = (int)pbVar6 - (int)local_1c;
    uVar1 = _Size + 1;
    if (uVar1 < 2) {
      puVar7 = &_Src_01667bac;
      local_8 = &DAT_01667bad;
    }
    else {
      puVar7 = (undefined *)DoAllocateBuckets_e68c90(uVar1,"EASTL",0);
      local_8 = puVar7 + uVar1;
    }
    local_10 = puVar7;
    local_c = puVar7;
    memcpy(puVar7,pbVar4,_Size);
    local_c = pbVar6 + ((int)puVar7 - (int)pbVar4);
    *local_c = 0;
    _Var11 = TimeStringToSeconds((int *)&local_10);
    local_18 = (uint)_Var11;
    if ((1 < (int)local_8 - (int)local_10) && (local_10 != (undefined *)0x0)) {
      FUN_00f47380((int)local_10);
    }
    cVar3 = GetHeaderEntry(param_1,3,&local_1c,0);
    if (cVar3 != '\0') {
      local_10 = (undefined *)0x0;
      local_c = (byte *)0x0;
      local_8 = (undefined *)0x0;
      pbVar4 = local_1c;
      do {
        pbVar8 = pbVar4;
        pbVar4 = pbVar8 + 1;
      } while (*pbVar8 != 0);
      uVar1 = ((int)pbVar8 - (int)local_1c) + 1;
      if (uVar1 < 2) {
        puVar7 = &_Src_01667bac;
        local_8 = &DAT_01667bad;
      }
      else {
        puVar7 = (undefined *)DoAllocateBuckets_e68c90(uVar1,"EASTL",0);
        local_8 = puVar7 + uVar1;
      }
      local_10 = puVar7;
      local_c = puVar7;
      memcpy(puVar7,local_1c,(int)pbVar8 - (int)local_1c);
      local_c = pbVar8 + ((int)puVar7 - (int)local_1c);
      *local_c = 0;
      _Var11 = TimeStringToSeconds((int *)&local_10);
      FUN_00530670((int *)&local_10);
      if ((uint)_Var11 < local_18) {
        return 0;
      }
      return local_18 - (uint)_Var11;
    }
  }
  if ((*(char *)(local_14 + 0x1d0) != '\0') &&
     (cVar3 = GetHeaderEntry(param_1,0x2d,&local_1c,0), cVar3 != '\0')) {
    FUN_0057ed80(&local_10,(char *)local_1c);
    TimeStringToSeconds((int *)&local_10);
    FUN_00530670((int *)&local_10);
    cVar3 = GetHeaderEntry(param_1,3,&local_1c,0);
    if (cVar3 != '\0') {
      FUN_0057ed80(&local_10,(char *)local_1c);
      TimeStringToSeconds((int *)&local_10);
      FUN_00530670((int *)&local_10);
      uVar12 = ftol2(extraout_ECX,extraout_EDX);
      return (long)uVar12;
    }
  }
  return 0;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_008fdb70 @ 0x008fdb70 (SporeApp(V2).c:795101) [code_label, vcall_this]
undefined1 FUN_008fdb70(int param_1)
{
  extern uint LAB_008fd350();
  int *this;
  int *piVar1;
  
  if (*(char *)(param_1 + 0x178) == '\0') {
    FUN_00530c80((void *)(param_1 + 0x1e0),*(undefined4 **)(param_1 + 0x1e0),
                 *(undefined4 **)(param_1 + 0x1e4));
    this = (int *)(param_1 + 0x10);
    (**(code **)(*(int *)(param_1 + 0x10) + 0x10))((void *)(param_1 + 0x10));
    SetNotificationTarget(this,&LAB_008fd350,0);
    FUN_00942fb0(this,*(char **)(param_1 + 0x17c));
    piVar1 = (int *)GetServer();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1 + 0xc,0x338cd0e);
      *(undefined1 *)(param_1 + 0x178) = 1;
      return *(undefined1 *)(param_1 + 0x178);
    }
    (**(code **)(*this + 0x14))((void *)(this));
  }
  return *(undefined1 *)(param_1 + 0x178);
}

// FUN_008fdd10 @ 0x008fdd10 (SporeApp(V2).c:795157) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_008fdd10_ghidra(void *this, undefined4 *param_1, char *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_008fddfa();
  int iVar1;
  undefined4 *this_00;
  char cVar2;
  undefined3 extraout_var;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  void *this_01;
  uint uVar6;
  uint *puVar7;
  char *pcVar8;
  int *unaff_EBP;
  ulonglong uVar9;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(char *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  cVar2 = FUN_008fdb70((int)this);
  this_00 = param_1;
  pcVar8 = (char *)CONCAT31(extraout_var,cVar2);
  if (cVar2 == '\0') return (uint)pcVar8 & 0xffffff00;
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_18 = (int *)0x0;
  local_8 = &DAT_01667bad;
  FUN_00472fe0(&local_10,&DAT_013ef064);
  if (*(void **)((int)this + 0x1d8) == (void *)0x0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"XHTML/Resource/HTTPHandler/MemoryStream",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_0093bd50(puVar3);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    FUN_0093bb40(piVar4,1,1.0);
    FUN_0093bb40(piVar4,2,2.0);
    (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 0,0);
    if (piVar4 != unaff_EBP) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      if (unaff_EBP != (int *)0x0) {
        (**(code **)(*unaff_EBP + 8))((void *)(unaff_EBP));
      }
    }
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
LAB_008fddfa: ;
    param_1 = (undefined4 *)0x0;
    uVar5 = FUN_00944450(local_10,local_18,&param_1);
    if ((char)uVar5 == '\0') {
      if (param_1 != (undefined4 *)0x0) {
        piVar4 = param_1 + 1;
        LOCK();
        iVar1 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar1 == 1) {
          LOCK();
          *piVar4 = 1;
          UNLOCK();
          if (param_1 != (undefined4 *)0x0) {
            (**(code **)*param_1)((void *)(param_1), 1);
          }
        }
      }
    }
    else {
      puVar3 = param_1 + 0xbd;
      if (*(int *)((int)this + 0x18c) != *(int *)((int)this + 400)) {
        FUN_00944d50(puVar3,8,(undefined4 *)((int)this + 0x18c));
      }
      if (*(int *)((int)this + 0x19c) != *(int *)((int)this + 0x1a0)) {
        FUN_00944d50(puVar3,9,(undefined4 *)((int)this + 0x19c));
      }
      if (*(int *)((int)this + 0x1ac) != *(int *)((int)this + 0x1b0)) {
        FUN_00944d50(puVar3,10,(undefined4 *)((int)this + 0x1ac));
      }
      if (*(int *)((int)this + 0x1bc) != *(int *)((int)this + 0x1c0)) {
        FUN_00944d50(puVar3,0xb,(undefined4 *)((int)this + 0x1bc));
      }
      this_01 = (void *)DoAllocateBuckets_e68c90(0x20,"XHTML/Resource/HTTPHandler/cJob",0);
      if (this_01 == (void *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_008fd290(this_01,this_00[0xe]);
      }
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      uVar6 = FUN_00946680((void *)((int)this + 0x10),param_1,piVar4,0,0);
      if (uVar6 != 0) {
        param_2 = (char *)this_00[0xe];
        puVar7 = FUN_00564a10((void *)((int)this + 0x1e0),(uint *)&param_2);
        *puVar7 = uVar6;
        FUN_0060d210((int *)&param_1);
        pcVar8 = local_10;
        if ((1 < (int)local_8 - (int)local_10) && (local_10 != (char *)0x0)) {
          pcVar8 = (char *)FUN_00f47380((int)local_10);
        }
        if (local_18 != (int *)0x0) {
          pcVar8 = (char *)(**(code **)(*local_18 + 8))((void *)(local_18));
        }
        return CONCAT31((int3)((uint)pcVar8 >> 8),1);
      }
      FUN_0060d210((int *)&param_1);
    }
  }
  else {
    if ((char)param_2 != '\0') {
      FUN_00949530(*(void **)((int)this + 0x1d8),local_10);
    }
    uVar9 = FUN_00948860(local_10);
    if ((char)uVar9 != '\0') {
      param_2 = (char *)0x0;
      local_14 = (int *)0x0;
      cVar2 = FUN_009498c0(*(void **)((int)this + 0x1d8),local_10,&local_14,&param_2);
      if (cVar2 != '\0') {
        FUN_008fd710(this_00,param_2);
        SetStream(this_00,local_14);
        FUN_008ffb40(*(void **)((int)this + 8),(uint)this_00,(int *)0x2);
        pcVar8 = local_10;
        if ((1 < (int)local_8 - (int)local_10) && (local_10 != (char *)0x0)) {
          pcVar8 = (char *)FUN_00f47380((int)local_10);
        }
        if (local_18 != (int *)0x0) {
          pcVar8 = (char *)(**(code **)(*local_18 + 8))((void *)(local_18));
        }
        return CONCAT31((int3)((uint)pcVar8 >> 8),1);
      }
    }
    piVar4 = local_18;
    if (local_18 != (int *)0x0) {
      local_18 = (int *)0x0;
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
    cVar2 = FUN_009484e0(*(void **)((int)this + 0x1d8),(int *)&local_18);
    if (cVar2 != '\0') goto LAB_008fddfa;
    if ((int *)this_00[2] != (int *)0x0) {
      (**(code **)(*(int *)this_00[2] + 4))
                (0x2420001,this_00[3],0xffffffff,0xffffffff,L"Failed to create cache file.\n");
    }
    FUN_008ffb40(*(void **)((int)this + 8),(uint)this_00,(int *)0x3);
  }
  pcVar8 = local_10;
  if ((1 < (int)local_8 - (int)local_10) && (local_10 != (char *)0x0)) {
    pcVar8 = (char *)FUN_00f47380((int)local_10);
  }
  if (local_18 != (int *)0x0) {
    pcVar8 = (char *)(**(code **)(*local_18 + 8))((void *)(local_18));
  }
  return (uint)pcVar8 & 0xffffff00;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_008fe0c0 @ 0x008fe0c0 (SporeApp(V2).c:795318) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_008fe0c0_ghidra(void *this, void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  undefined4 in_EAX;
  void *pvVar5;
  long lVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 uVar9;
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  piVar3 = param_2;
  if ((*(char *)((int)this + 0x16c) != '\0') && (param_1 == (void *)0x338cd0e)) {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))((void *)(param_2));
    }
    pvVar5 = (void *)FUN_008ff320(*(void **)((int)this + -4),piVar3[3]);
    param_1 = pvVar5;
    if (pvVar5 == (void *)0x0) {
LAB_008fe2a1: ;
      uVar9 = (**(code **)(*piVar3 + 8))((void *)(piVar3));
      return CONCAT31((int3)((uint)uVar9 >> 8),1);
    }
    iVar1 = piVar3[6];
    if (piVar3[4] == 0) {
      cVar4 = GetHeaderEntry((void *)(iVar1 + 0x4a4),0x2a,&param_2,0);
      if (cVar4 != '\0') {
        FUN_008fd710(pvVar5,(char *)param_2);
      }
      piVar2 = *(int **)(iVar1 + 0xf3c);
      if (*(int *)((int)this + 0x1cc) == 0) {
        (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0,0);
      }
      else {
        lVar6 = CalculateCacheTimeout((void *)(iVar1 + 0x4a4));
        if (lVar6 < 1) {
          FUN_00949620(*(void **)((int)this + 0x1cc),piVar2,*(char **)(iVar1 + 0x21c),0,'\x01',
                       (char *)0x0,-1);
          *(undefined1 *)((int)param_1 + 0x2c) = 0;
        }
        else {
          FUN_00949620(*(void **)((int)this + 0x1cc),piVar2,*(char **)(iVar1 + 0x21c),
                       *(uint *)((int)this + 0x1c0),'\x01',(char *)param_2,lVar6);
        }
      }
      pvVar5 = param_1;
      SetStream(param_1,*(int **)(iVar1 + 0xf3c));
      FUN_008ffb40(*(void **)((int)this + -4),(uint)pvVar5,(int *)0x2);
      param_1 = *(void **)((int)pvVar5 + 0x38);
    }
    else {
      if ((((piVar3[4] == 10) && (*(int **)((int)this + 0x1d0) != (int *)0x0)) &&
          ((char)piVar3[7] == '\0')) &&
         (cVar4 = (**(code **)(**(int **)((int)this + 0x1d0) + 4))((void *)(*(int *)((int)this + 0x1d0)), iVar1,piVar3[5]), cVar4 != '\0'))
      {
        if (*(int **)(piVar3[5] + 0xd8c) != (int *)0x0) {
          (**(code **)(**(int **)(piVar3[5] + 0xd8c) + 0x28))((void *)(*(int *)(piVar3[5] + 0xd8c)), 0,0);
        }
        if (*(int **)(piVar3[5] + 0xd90) != (int *)0x0) {
          (**(code **)(**(int **)(piVar3[5] + 0xd90) + 0x28))((void *)(*(int *)(piVar3[5] + 0xd90)), 0,0);
          (**(code **)(**(int **)(piVar3[5] + 0xd90) + 0x20))((void *)(*(int *)(piVar3[5] + 0xd90)), 0);
        }
        uVar7 = FUN_00946680((void *)((int)this + 4),(undefined4 *)piVar3[5],piVar3,0,0);
        pvVar5 = param_1;
        if (uVar7 != 0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
          *(undefined1 *)(piVar3 + 7) = 1;
          param_1 = *(void **)((int)param_1 + 0x38);
          puVar8 = FUN_00564a10((void *)((int)this + 0x1d4),(uint *)&param_1);
          *puVar8 = uVar7;
          goto LAB_008fe2a1;
        }
      }
      if (*(void **)((int)this + 0x1cc) != (void *)0x0) {
        FUN_00949620(*(void **)((int)this + 0x1cc),*(int **)(iVar1 + 0xf3c),
                     *(char **)(iVar1 + 0x21c),0,'\0',(char *)0x0,-1);
      }
      piVar2 = *(int **)((int)pvVar5 + 8);
      if (piVar2 != (int *)0x0) {
        puStack_10 = &_Src_01667bac;
        puStack_c = &_Src_01667bac;
        puStack_8 = &DAT_01667bae;
        FUN_0041e050(&puStack_10,L"Server Message: \"%hs\"");
        (**(code **)(*piVar2 + 4))
                  ((void *)(piVar2), *(int *)(iVar1 + 0x43c) + 0x2420000,*(undefined4 *)((int)param_1 + 0xc),
                   0xffffffff,0xffffffff,puStack_10);
        FUN_00933960((int *)&puStack_10);
      }
      pvVar5 = param_1;
      FUN_008ffb40(*(void **)((int)this + -4),(uint)param_1,(int *)0x3);
      param_1 = *(void **)((int)pvVar5 + 0x38);
    }
    FUN_008fdca0((void *)((int)this + 0x1d4),(uint *)&param_1);
    in_EAX = (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef puStack_10
#undef puStack_c
#undef puStack_8
