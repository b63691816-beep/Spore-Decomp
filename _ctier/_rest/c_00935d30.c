/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

typedef void (__fastcall *ci_thiscall_void)(void *self, void *unused_edx);
typedef int (__fastcall *ci_thiscall_read)(void *self, void *unused_edx,
                                           void *dest, unsigned int size);
void ghidra_log(const char *fmt, ...);

// FUN_00935d30 @ 0x00935d30 (SporeApp(V2).c:837797)
void FUN_00935d30(LPWSTR param_1)
{
  DWORD DVar1;
  
  DVar1 = GetModuleFileNameW((HMODULE)0x0,param_1,0x104);
  if ((DVar1 == 0) || (0x103 < DVar1)) {
    *param_1 = L'\0';
  }
  return;
}

// FUN_00935d60 @ 0x00935d60 (SporeApp(V2).c:837811) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00935d60_ghidra(undefined4 param_1, undefined4 param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  if (param_3 != '\0') {
                    // WARNING: Could not recover jumptable at 0x00935d7f. Too many branches
                    // WARNING: Treating indirect jump as call
    return (undefined4)_wspawnv();
  }
                    // WARNING: Could not recover jumptable at 0x00935d9d. Too many branches
                    // WARNING: Treating indirect jump as call
  return (undefined4)_wspawnv();
  return GHIDRA_UNKNOWN_RET;
}

// EA_Process_SearchEnvironmentPath_935e00 @ 0x00935e00 (SporeApp(V2).c:837845)
bool EA_Process_SearchEnvironmentPath_935e00(wchar_t *param_1, wchar_t *param_2, wchar_t *param_3)
{
  if (param_3 == (wchar_t *)0x0) {
    param_3 = L"PATH";
  }
  _wsearchenv(param_1,param_3,param_2);
  return *param_2 != L'\0';
}

// FUN_00936050 @ 0x00936050 (SporeApp(V2).c:837963)
ulonglong FUN_00936050(int param_1, uint param_2)
{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar3 = rdtsc();
  uVar1 = uVar3 >> 0x20;
  uVar2 = 0;
  if (param_2 != 0) {
    do {
      uVar3 = __aullshr(((byte)uVar2 & 7) * '\b',(uint)uVar1);
      *(char *)(uVar2 + param_1) = (char)uVar3;
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_2);
  }
  return uVar3;
}

// FUN_00936110 @ 0x00936110 (SporeApp(V2).c:838034)
void FUN_00936110(uint *param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  int local_4;
  
  puVar7 = param_1 + 1;
  iVar4 = 0xe3;
  uVar1 = param_1[1];
  uVar2 = *param_1;
  puVar6 = param_1;
  do {
    uVar3 = uVar1;
    iVar4 = iVar4 + -1;
    puVar7 = puVar7 + 1;
    *puVar6 = ((uVar3 ^ uVar2) & 0x7ffffffe ^ uVar2) >> 1 ^ -(uint)((uVar3 & 1) != 0) & 0x9908b0df ^
              puVar6[0x18d];
    puVar6 = puVar6 + 1;
    uVar1 = *puVar7;
    uVar2 = uVar3;
  } while (iVar4 != 0);
  local_4 = 0x18c;
  puVar5 = param_1;
  do {
    uVar2 = uVar1;
    puVar7 = puVar7 + 1;
    *puVar6 = ((uVar2 ^ uVar3) & 0x7ffffffe ^ uVar3) >> 1 ^ -(uint)((uVar2 & 1) != 0) & 0x9908b0df ^
              *puVar5;
    puVar6 = puVar6 + 1;
    puVar5 = puVar5 + 1;
    local_4 = local_4 + -1;
    uVar1 = *puVar7;
    uVar3 = uVar2;
  } while (local_4 != 0);
  *puVar6 = ((*param_1 ^ uVar2) & 0x7ffffffe ^ uVar2) >> 1 ^
            -(uint)((*param_1 & 1) != 0) & 0x9908b0df ^ *puVar5;
  param_1[0x271] = 0x270;
  param_1[0x270] = (uint)param_1;
  return;
}

// FUN_009361f0 @ 0x009361f0 (SporeApp(V2).c:838083)
void FUN_009361f0(void *this, uint param_1)
{
  undefined8 uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  
  iVar4 = 0x270;
  if (param_1 == 0xffffffff) {
    uVar1 = rdtsc();
    param_1 = (uint)uVar1;
  }
  uVar2 = param_1 | 1;
  puVar3 = this;
  do {
    *puVar3 = uVar2 & 0xffff0000;
    *puVar3 = *puVar3 | uVar2 * 0x10dcd >> 0x10;
    iVar4 = iVar4 + -1;
    puVar3 = puVar3 + 1;
    uVar2 = uVar2 * 0x1c587629 + 0x10dce;
  } while (iVar4 != 0);
  FUN_00936110(this);
  return;
}

// FUN_00936250 @ 0x00936250 (SporeApp(V2).c:838111)
uint FUN_00936250(uint *param_1)
{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = param_1 + 0x271;
  *puVar1 = *puVar1 - 1;
  if ((int)*puVar1 < 0) {
    FUN_00936110(param_1);
    param_1[0x271] = param_1[0x271] - 1;
  }
  uVar2 = *(uint *)param_1[0x270];
  param_1[0x270] = (uint)((uint *)param_1[0x270] + 1);
  uVar2 = uVar2 ^ uVar2 >> 0xb;
  uVar2 = uVar2 ^ (uVar2 & 0xff3a58ad) << 7;
  uVar2 = uVar2 ^ (uVar2 & 0xffffdf8c) << 0xf;
  return uVar2 >> 0x12 ^ uVar2;
}

// FUN_009362b0 @ 0x009362b0 (SporeApp(V2).c:838133)
ulonglong FUN_009362b0(void *this, uint param_1)
{
  uint uVar1;
  ulonglong uVar2;
  
  uVar1 = FUN_00936250(this);
  uVar2 = __aullshr(0x20,(uint)((ulonglong)uVar1 * (ulonglong)param_1 >> 0x20));
  return uVar2;
}

// FUN_009362d0 @ 0x009362d0 (SporeApp(V2).c:838146)
float10 FUN_009362d0(uint *param_1)
{
  uint uVar1;
  float10 fVar2;
  
  uVar1 = FUN_00936250(param_1);
  fVar2 = (float10)(int)uVar1 * (float10)2.3283064365386963e-10 + (float10)0.5;
  if ((float10)1 <= fVar2) {
    fVar2 = (float10)0;
  }
  return fVar2;
}

// EA_SharedLibrary_CanUnload @ 0x00936300 (SporeApp(V2).c:838162)
void * EA_SharedLibrary_CanUnload(void *this, uint param_1)
{
  *(undefined4 *)((int)this + 0x9c0) = 0;
  *(undefined4 *)((int)this + 0x9c4) = 0x270;
  FUN_009361f0(this,param_1);
  return this;
}

// FUN_00936400 @ 0x00936400 (SporeApp(V2).c:838188)
undefined4 FUN_00936400(void)
{
  return DAT_01669948;
}

// FUN_00936920 @ 0x00936920 (SporeApp(V2).c:838518)
undefined4 * FUN_00936920(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0143e9c8;
  FUN_00922130((LPCRITICAL_SECTION)((int)this + 0x20));
  FUN_005c7f10((int *)((int)this + 8));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00936a20 @ 0x00936a20 (SporeApp(V2).c:838579) [vcall_this]
void FUN_00936a20(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  size_t sVar5;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)piVar1[-1];
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_005c1dc0((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar2 = (int *)*param_1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00936aee;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"EASTL",0);
LAB_00936aee: ;
  sVar5 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(local_8,*(void **)this,sVar5);
  piVar1 = (int *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)*param_2;
    *piVar1 = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  sVar5 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(piVar1 + 1,param_1,sVar5);
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return;
}

// FUN_009370b0 @ 0x009370b0 (SporeApp(V2).c:838976)
undefined4 * FUN_009370b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00936ce0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00937510 @ 0x00937510 (SporeApp(V2).c:839257) [ci_lift, regvars]
char * FUN_00937510_ghidra(void *this, int param_1)
{
  bool bVar1;
  uint in_EAX;
  uint uVar2;
  int iVar3;
  sbyte sVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  int local_c;
  int local_8;
  
  iVar3 = *(int *)((int)this + 0x10);
  sVar4 = 0;
  pcVar9 = (char *)(param_1 + -1);
  uVar8 = 0;
  local_8 = 0;
  local_c = 0;
  bVar1 = false;
  *pcVar9 = '\0';
  if (((0 < (int)in_EAX) || (0 < *(int *)((int)this + 0x10))) || (*(char *)((int)this + 8) != '\0'))
  {
    iVar7 = local_c;
    switch(*(undefined4 *)((int)this + 0x18)) {
    case 0x58: ;
    case 0x78: ;
      sVar4 = 4;
      param_1 = 0x10;
      uVar8 = 0xf;
      break;
    default: ;
      local_8 = *(int *)((int)this + 4);
      param_1 = 10;
      if ((int)in_EAX < 0) {
        in_EAX = -in_EAX;
        bVar1 = true;
      }
      break;
    case 0x62: ;
      sVar4 = 1;
      param_1 = 2;
      uVar8 = 1;
      break;
    case 0x6f: ;
      sVar4 = 3;
      param_1 = 8;
      uVar8 = 7;
      break;
    case 0x75: ;
      param_1 = 10;
    }
    do {
      local_c = iVar7;
      pcVar10 = pcVar9;
      if (param_1 == 10) {
        uVar2 = in_EAX / 10;
        uVar6 = in_EAX % 10;
      }
      else {
        uVar6 = uVar8 & in_EAX;
        uVar2 = in_EAX >> sVar4;
      }
      cVar5 = (char)uVar6;
      if (uVar6 < 10) {
        cVar5 = cVar5 + '0';
      }
      else if (*(int *)((int)this + 0x18) == 0x78) {
        cVar5 = cVar5 + 'W';
      }
      else {
        cVar5 = cVar5 + '7';
      }
      pcVar9 = pcVar10 + -1;
      iVar7 = local_c + 1;
      *pcVar9 = cVar5;
      in_EAX = uVar2;
    } while (uVar2 != 0);
    if (((param_1 == 8) && (*(char *)((int)this + 8) != '\0')) && (cVar5 != '0')) {
      pcVar9 = pcVar10 + -2;
      *pcVar9 = '0';
      iVar7 = local_c + 2;
    }
    if (*(int *)this == 2) {
      if ((bVar1) || (local_8 != 0)) {
        iVar3 = *(int *)((int)this + 0xc) + -1;
      }
      else if ((*(char *)((int)this + 8) == '\0') || ((param_1 != 2 && (param_1 != 0x10)))) {
        iVar3 = *(int *)((int)this + 0xc);
      }
      else {
        iVar3 = *(int *)((int)this + 0xc) + -2;
      }
    }
    if (iVar7 < iVar3) {
      iVar3 = iVar3 - iVar7;
      do {
        pcVar9 = pcVar9 + -1;
        iVar3 = iVar3 + -1;
        *pcVar9 = '0';
      } while (iVar3 != 0);
    }
    if (param_1 == 10) {
      if ((*(int *)((int)this + 0x18) == 100) || (*(int *)((int)this + 0x18) == 0x69)) {
        if (bVar1) {
          pcVar9[-1] = '-';
          return pcVar9 + -1;
        }
        if (*(int *)((int)this + 4) == 2) {
          pcVar9[-1] = '+';
          return pcVar9 + -1;
        }
        if (*(int *)((int)this + 4) == 3) {
          pcVar9[-1] = ' ';
          return pcVar9 + -1;
        }
      }
    }
    else if ((*(char *)((int)this + 8) != '\0') && ((param_1 == 2 || (param_1 == 0x10)))) {
      pcVar9[-1] = *(char *)((int)this + 0x18);
      pcVar9 = pcVar9 + -2;
      *pcVar9 = '0';
    }
  }
  return pcVar9;
}

// FUN_00937720 @ 0x00937720 (SporeApp(V2).c:839390) [ci_lift, frame, regvars]
char * FUN_00937720_ghidra(int *param_1, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  byte bVar2;
  int iVar3;
  uint extraout_ECX;
  uint uVar4;
  char cVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  bool bVar10;
  ulonglong uVar11;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  uVar11 = CONCAT44(param_3,param_2);
  iVar3 = param_1[4];
  pcVar7 = (char *)(param_4 + -1);
  bVar2 = 0;
  local_14 = 0;
  local_c = 0;
  local_18 = 0;
  bVar10 = false;
  *pcVar7 = '\0';
  if ((0 < param_3) ||
     ((((-1 < param_3 && (param_2 != 0)) || (0 < param_1[4])) || ((char)param_1[2] != '\0')))) {
    iVar1 = local_18;
    switch(param_1[6]) {
    case 0x58: ;
    case 0x78: ;
      iVar9 = 0x10;
      bVar2 = 4;
      local_14 = 0xf;
      uVar11 = CONCAT44(param_3,param_2);
      break;
    default: ;
      local_c = param_1[1];
      if ((param_3 < 1) && (param_3 < 0)) {
        bVar10 = param_2 != 0;
        param_2 = -param_2;
        param_3 = -(param_3 + (uint)bVar10);
        bVar10 = true;
      }
      iVar9 = 10;
      uVar11 = CONCAT44(param_3,param_2);
      break;
    case 0x62: ;
      iVar9 = 2;
      bVar2 = 1;
      local_14 = 1;
      break;
    case 0x6f: ;
      iVar9 = 8;
      bVar2 = 3;
      local_14 = 7;
      uVar11 = CONCAT44(param_3,param_2);
      break;
    case 0x75: ;
      iVar9 = 10;
      uVar11 = CONCAT44(param_3,param_2);
    }
    do {
      local_18 = iVar1;
      pcVar8 = pcVar7;
      uVar4 = (uint)(uVar11 >> 0x20);
      if (iVar9 == 10) {
        uVar11 = __aulldvrm((uint)uVar11,uVar4,10,0);
        uVar6 = extraout_ECX;
      }
      else {
        uVar6 = (uint)uVar11 & local_14;
        uVar11 = __aullshr(bVar2,uVar4);
      }
      cVar5 = (char)uVar6;
      if ((int)uVar6 < 10) {
        cVar5 = cVar5 + '0';
      }
      else if (param_1[6] == 0x78) {
        cVar5 = cVar5 + 'W';
      }
      else {
        cVar5 = cVar5 + '7';
      }
      iVar1 = local_18 + 1;
      pcVar7 = pcVar8 + -1;
      *pcVar7 = cVar5;
    } while (uVar11 != 0);
    if (((iVar9 == 8) && ((char)param_1[2] != '\0')) && (cVar5 != '0')) {
      pcVar7 = pcVar8 + -2;
      *pcVar7 = '0';
      iVar1 = local_18 + 2;
    }
    local_18 = iVar1;
    if (*param_1 == 2) {
      if ((bVar10) || (local_c != 0)) {
        iVar3 = param_1[3] + -1;
      }
      else if (((char)param_1[2] == '\0') || ((iVar9 != 2 && (iVar9 != 0x10)))) {
        iVar3 = param_1[3];
      }
      else {
        iVar3 = param_1[3] + -2;
      }
    }
    if (local_18 < iVar3) {
      iVar3 = iVar3 - local_18;
      do {
        pcVar7 = pcVar7 + -1;
        iVar3 = iVar3 + -1;
        *pcVar7 = '0';
      } while (iVar3 != 0);
    }
    if (iVar9 == 10) {
      if ((param_1[6] == 100) || (param_1[6] == 0x69)) {
        if (bVar10) {
          pcVar7[-1] = '-';
          return pcVar7 + -1;
        }
        if (param_1[1] == 2) {
          pcVar7[-1] = '+';
          return pcVar7 + -1;
        }
        if (param_1[1] == 3) {
          pcVar7[-1] = ' ';
          return pcVar7 + -1;
        }
      }
    }
    else if (((char)param_1[2] != '\0') && ((iVar9 == 2 || (iVar9 == 0x10)))) {
      pcVar7[-1] = (char)param_1[6];
      pcVar7 = pcVar7 + -2;
      *pcVar7 = '0';
    }
  }
  return pcVar7;
}
#undef local_18
#undef local_14
#undef local_c

// FUN_00937970 @ 0x00937970 (SporeApp(V2).c:839533) [code_label, frame]
char * FUN_00937970(int *param_1, undefined4 param_2, uint param_3, int param_4)
{
  GHIDRA_FRAME(0x178);
  extern uint LAB_00937bcb();
  extern uint LAB_00937bd2();
  extern uint LAB_00937ce1();
  bool bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char cVar8;
  char *pcVar9;
#define local_171 GHIDRA_FVAR(bool, 0x171)
#define local_170 GHIDRA_FVAR(int, 0x170)
#define local_16c GHIDRA_FVAR(uint, 0x16c)
#define local_168 GHIDRA_FVAR(int, 0x168)
#define local_164 GHIDRA_FVAR(undefined4, 0x164)
#define local_160 GHIDRA_FARR(char, [352], 0x160)
  
  iVar2 = _isnan((double)CONCAT44(param_3,param_2));
  if (iVar2 != 0) {
    *(undefined1 *)(param_4 + -1) = 0;
    if (param_1[6] < 0x61) {
      *(undefined1 *)(param_4 + -2) = 0x4e;
      *(undefined1 *)(param_4 + -3) = 0x41;
      *(undefined1 *)(param_4 + -4) = 0x4e;
    }
    else {
      *(undefined1 *)(param_4 + -2) = 0x6e;
      *(undefined1 *)(param_4 + -3) = 0x61;
      *(undefined1 *)(param_4 + -4) = 0x6e;
    }
    pcVar9 = (char *)(param_4 + -4);
    if ((param_3 & 0x80000000) != 0) {
      pcVar9 = (char *)(param_4 + -5);
      *pcVar9 = '-';
    }
    return pcVar9;
  }
  iVar2 = _finite((double)CONCAT44(param_3,param_2));
  pcVar9 = (char *)(param_4 + -1);
  if (iVar2 == 0) {
    *pcVar9 = '\0';
    if (param_1[6] < 0x61) {
      *(undefined1 *)(param_4 + -2) = 0x46;
      *(undefined1 *)(param_4 + -3) = 0x4e;
      *(undefined1 *)(param_4 + -4) = 0x49;
    }
    else {
      *(undefined1 *)(param_4 + -2) = 0x66;
      *(undefined1 *)(param_4 + -3) = 0x6e;
      *(undefined1 *)(param_4 + -4) = 0x69;
    }
    if ((param_3 & 0x80000000) == 0) {
      return (char *)(param_4 + -4);
    }
    *(char *)(param_4 + -5) = '-';
    return (char *)(param_4 + -5);
  }
  local_168 = param_1[6];
  iVar2 = param_1[4];
  local_171 = false;
  bVar1 = false;
  *pcVar9 = '\0';
  if (0x408 < iVar2) {
    return (char *)0x0;
  }
  switch(local_168) {
  case 0x45: ;
  case 0x65: ;
    FUN_0092ce00((double)CONCAT44(param_3,param_2),iVar2 + 1,&local_170,&local_164,local_160);
    local_16c = local_170 - 1;
    if ((double)CONCAT44(param_3,param_2) == 0.0) {
      local_16c = 0;
    }
    break;
  case 0x46: ;
  case 0x66: ;
switchD_00937a88_caseD_46: ;
    FUN_0092ce40((double)CONCAT44(param_3,param_2),iVar2,&local_170,&local_164,local_160);
    pcVar3 = local_160;
    do {
      cVar8 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar8 != '\0');
    iVar4 = (int)pcVar3 - (int)(local_160 + 1);
    pcVar3 = pcVar9;
    if ((((char)param_1[2] != '\0') && (iVar4 <= local_170)) && (!bVar1)) {
      pcVar3 = (char *)(param_4 + -2);
      *pcVar3 = '.';
    }
    pcVar6 = local_160 + local_170;
    pcVar7 = local_160 + iVar4 + -1;
    pcVar5 = local_160 + local_170 + -1;
    if (iVar2 < (int)pcVar7 - (int)pcVar5) {
      pcVar7 = pcVar5 + iVar2;
    }
    for (; pcVar5 < pcVar7; pcVar7 = pcVar7 + -1) {
      if ((pcVar7 < local_160) || (local_160 + iVar4 < pcVar7)) {
        cVar8 = '0';
LAB_00937bcb: ;
        if (!local_171) goto LAB_00937bd2;
      }
      else {
        cVar8 = *pcVar7;
        if (cVar8 == '0') goto LAB_00937bcb;
        local_171 = false;
LAB_00937bd2: ;
        pcVar3 = pcVar3 + -1;
        *pcVar3 = cVar8;
      }
    }
    if (((*pcVar3 != '\0') || (!bVar1)) && (local_170 < iVar4)) {
      pcVar3 = pcVar3 + -1;
      *pcVar3 = '.';
    }
    if (local_170 < 1) {
      pcVar3 = pcVar3 + -1;
      *pcVar3 = '0';
    }
    else if (local_160 < pcVar6) {
      do {
        pcVar7 = pcVar6 + -1;
        pcVar6 = pcVar6 + -1;
        pcVar3 = pcVar3 + -1;
        *pcVar3 = *pcVar7;
      } while (local_160 < pcVar6);
    }
    goto LAB_00937d1b;
  default: ;
    FUN_0092ce00((double)CONCAT44(param_3,param_2),iVar2 + 1,&local_170,&local_164,local_160);
    local_16c = local_170 - 1;
    local_171 = (char)param_1[2] == '\0';
    bVar1 = true;
    if ((-5 < (int)local_16c) && ((int)local_16c < iVar2)) goto switchD_00937a88_caseD_46;
    local_168 = (-(uint)(local_168 != 0x67) & 0xffffffe0) + 0x65;
  }
  pcVar7 = local_160;
  do {
    cVar8 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar8 != '\0');
  pcVar6 = pcVar9;
  iVar2 = (local_16c ^ (int)local_16c >> 0x1f) - ((int)local_16c >> 0x1f);
  while (0 < iVar2) {
    pcVar6 = pcVar6 + -1;
    *pcVar6 = (char)iVar2 + (char)(iVar2 / 10) * -10 + '0';
    iVar2 = iVar2 / 10;
  }
  pcVar3 = pcVar6;
  if ((char *)(param_4 + -2) <= pcVar6) {
    pcVar3 = pcVar6 + -1;
    *pcVar3 = '0';
    if ((char *)(param_4 + -2) <= pcVar3) {
      pcVar3 = pcVar6 + -2;
      *pcVar3 = '0';
    }
  }
  if ((int)local_16c < 0) {
    pcVar3[-1] = '-';
  }
  else {
    pcVar3[-1] = '+';
  }
  pcVar3 = pcVar3 + -2;
  pcVar6 = local_160 + ((int)pcVar7 - (int)(local_160 + 1));
  *pcVar3 = (char)local_168;
  if (local_160 + 1 < pcVar6) {
    do {
      pcVar5 = pcVar6 + -1;
      pcVar6 = pcVar6 + -1;
      if (*pcVar5 == '0') {
        if (!local_171) goto LAB_00937ce1;
      }
      else {
        local_171 = false;
LAB_00937ce1: ;
        pcVar3 = pcVar3 + -1;
        *pcVar3 = *pcVar5;
      }
    } while (local_160 + 1 < pcVar6);
  }
  if (((*pcVar3 != (char)local_168) || (!bVar1)) &&
     ((1 < (int)pcVar7 - (int)(local_160 + 1) || ((char)param_1[2] != '\0')))) {
    pcVar3 = pcVar3 + -1;
    *pcVar3 = '.';
  }
  pcVar3 = pcVar3 + -1;
  *pcVar3 = local_160[0];
LAB_00937d1b: ;
  if (local_164 == 0) {
    if (param_1[1] == 2) {
      pcVar3 = pcVar3 + -1;
      *pcVar3 = '+';
    }
    else if (param_1[1] == 3) {
      pcVar3 = pcVar3 + -1;
      *pcVar3 = ' ';
    }
  }
  else {
    pcVar3 = pcVar3 + -1;
    *pcVar3 = '-';
  }
  if ((*param_1 == 1) && (iVar2 = (int)pcVar9 - (int)pcVar3, iVar2 < param_1[3])) {
    do {
      pcVar3 = pcVar3 + -1;
      iVar2 = iVar2 + 1;
      *pcVar3 = ' ';
    } while (iVar2 < param_1[3]);
  }
  return pcVar3;
}
#undef local_171
#undef local_170
#undef local_16c
#undef local_168
#undef local_164
#undef local_160

// FUN_00938370 @ 0x00938370 (SporeApp(V2).c:840046)
size_t FUN_00938370(void *param_1, uint param_2, int *param_3)
{
  byte bVar1;
  int iVar2;
  uint _Size;
  uint uVar3;
  
  if ((char)param_3[3] != '\0') {
    return 0;
  }
  uVar3 = param_3[2] - param_3[1];
  _Size = param_2;
  if (uVar3 < param_2) {
    *(undefined1 *)(param_3 + 3) = 1;
    iVar2 = 1;
    _Size = 0;
    do {
      if (uVar3 < iVar2 + _Size) break;
      bVar1 = *(byte *)(_Size + (int)param_1);
      if (bVar1 < 0xc2) {
        iVar2 = 1;
      }
      else if (bVar1 < 0xe0) {
        iVar2 = 2;
      }
      else if (bVar1 < 0xf0) {
        iVar2 = 3;
      }
      else {
        iVar2 = (uVar3 - _Size) + 1;
      }
      _Size = _Size + iVar2;
    } while (_Size <= param_2);
  }
  memcpy((void *)(*param_3 + param_3[1]),param_1,_Size);
  param_3[1] = param_3[1] + _Size;
  return _Size;
}

// FUN_00938980 @ 0x00938980 (SporeApp(V2).c:840414) [ci_lift, regvars]
short * FUN_00938980_ghidra(int param_1)
{
  bool bVar1;
  uint in_EAX;
  uint uVar2;
  int iVar3;
  sbyte sVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  short *psVar9;
  short *psVar10;
  int *unaff_EDI;
  int local_c;
  int local_8;
  
  iVar3 = unaff_EDI[4];
  sVar4 = 0;
  psVar9 = (short *)(param_1 + -2);
  uVar8 = 0;
  local_8 = 0;
  local_c = 0;
  bVar1 = false;
  *psVar9 = 0;
  if (((0 < (int)in_EAX) || (0 < unaff_EDI[4])) || ((char)unaff_EDI[2] != '\0')) {
    iVar7 = local_c;
    switch(unaff_EDI[6]) {
    case 0x58: ;
    case 0x78: ;
      sVar4 = 4;
      param_1 = 0x10;
      uVar8 = 0xf;
      break;
    default: ;
      local_8 = unaff_EDI[1];
      param_1 = 10;
      if ((int)in_EAX < 0) {
        in_EAX = -in_EAX;
        bVar1 = true;
      }
      break;
    case 0x62: ;
      sVar4 = 1;
      param_1 = 2;
      uVar8 = 1;
      break;
    case 0x6f: ;
      sVar4 = 3;
      param_1 = 8;
      uVar8 = 7;
      break;
    case 0x75: ;
      param_1 = 10;
    }
    do {
      local_c = iVar7;
      psVar10 = psVar9;
      if (param_1 == 10) {
        uVar2 = in_EAX / 10;
        uVar6 = in_EAX % 10;
      }
      else {
        uVar6 = uVar8 & in_EAX;
        uVar2 = in_EAX >> sVar4;
      }
      sVar5 = (short)uVar6;
      if (uVar6 < 10) {
        sVar5 = sVar5 + 0x30;
      }
      else if (unaff_EDI[6] == 0x78) {
        sVar5 = sVar5 + 0x57;
      }
      else {
        sVar5 = sVar5 + 0x37;
      }
      psVar9 = psVar10 + -1;
      iVar7 = local_c + 1;
      *psVar9 = sVar5;
      in_EAX = uVar2;
    } while (uVar2 != 0);
    if (((param_1 == 8) && ((char)unaff_EDI[2] != '\0')) && (sVar5 != 0x30)) {
      psVar9 = psVar10 + -2;
      *psVar9 = 0x30;
      iVar7 = local_c + 2;
    }
    if (*unaff_EDI == 2) {
      if ((bVar1) || (local_8 != 0)) {
        iVar3 = unaff_EDI[3] + -1;
      }
      else if (((char)unaff_EDI[2] == '\0') || ((param_1 != 2 && (param_1 != 0x10)))) {
        iVar3 = unaff_EDI[3];
      }
      else {
        iVar3 = unaff_EDI[3] + -2;
      }
    }
    if (iVar7 < iVar3) {
      iVar3 = iVar3 - iVar7;
      do {
        psVar9 = psVar9 + -1;
        iVar3 = iVar3 + -1;
        *psVar9 = 0x30;
      } while (iVar3 != 0);
    }
    if (param_1 == 10) {
      if ((unaff_EDI[6] == 100) || (unaff_EDI[6] == 0x69)) {
        if (bVar1) {
          psVar9[-1] = 0x2d;
          return psVar9 + -1;
        }
        if (unaff_EDI[1] == 2) {
          psVar9[-1] = 0x2b;
          return psVar9 + -1;
        }
        if (unaff_EDI[1] == 3) {
          psVar9[-1] = 0x20;
          return psVar9 + -1;
        }
      }
    }
    else if (((char)unaff_EDI[2] != '\0') && ((param_1 == 2 || (param_1 == 0x10)))) {
      psVar9[-1] = (short)unaff_EDI[6];
      psVar9 = psVar9 + -2;
      *psVar9 = 0x30;
    }
  }
  return psVar9;
}

// FUN_00938bc0 @ 0x00938bc0 (SporeApp(V2).c:840547) [ci_lift, frame, regvars]
short * FUN_00938bc0_ghidra(int *param_1, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  uint extraout_ECX;
  uint uVar2;
  short *psVar3;
  short *psVar4;
  short sVar5;
  uint uVar6;
  bool bVar7;
  ulonglong uVar8;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(byte, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  local_14 = 0;
  local_18 = 0;
  local_c = 0;
  local_1c = 0;
  local_10 = param_1[4];
  psVar3 = (short *)(param_4 + -2);
  bVar7 = false;
  *psVar3 = 0;
  if ((0 < param_3) ||
     ((((-1 < param_3 && (param_2 != 0)) || (0 < param_1[4])) || ((char)param_1[2] != '\0')))) {
    switch(param_1[6]) {
    case 0x58: ;
    case 0x78: ;
      param_4 = 0x10;
      local_14 = 4;
      local_18 = 0xf;
      break;
    default: ;
      local_c = param_1[1];
      param_4 = 10;
      if ((param_3 < 1) && (param_3 < 0)) {
        bVar7 = param_2 != 0;
        param_2 = -param_2;
        param_3 = -(param_3 + (uint)bVar7);
        bVar7 = true;
      }
      break;
    case 0x62: ;
      param_4 = 2;
      local_14 = 1;
      local_18 = 1;
      break;
    case 0x6f: ;
      param_4 = 8;
      local_14 = 3;
      local_18 = 7;
      break;
    case 0x75: ;
      param_4 = 10;
    }
    uVar8 = CONCAT44(param_3,param_2);
    iVar1 = local_1c;
    do {
      local_1c = iVar1;
      psVar4 = psVar3;
      uVar2 = (uint)(uVar8 >> 0x20);
      if (param_4 == 10) {
        uVar8 = __aulldvrm((uint)uVar8,uVar2,10,0);
        uVar6 = extraout_ECX;
      }
      else {
        uVar6 = (uint)uVar8 & local_18;
        uVar8 = __aullshr(local_14,uVar2);
      }
      sVar5 = (short)uVar6;
      if ((int)uVar6 < 10) {
        sVar5 = sVar5 + 0x30;
      }
      else if (param_1[6] == 0x78) {
        sVar5 = sVar5 + 0x57;
      }
      else {
        sVar5 = sVar5 + 0x37;
      }
      iVar1 = local_1c + 1;
      psVar3 = psVar4 + -1;
      *psVar3 = sVar5;
    } while (uVar8 != 0);
    if (((param_4 == 8) && ((char)param_1[2] != '\0')) && (sVar5 != 0x30)) {
      psVar3 = psVar4 + -2;
      *psVar3 = 0x30;
      iVar1 = local_1c + 2;
    }
    local_1c = iVar1;
    if (*param_1 == 2) {
      if ((bVar7) || (local_c != 0)) {
        local_10 = param_1[3] + -1;
      }
      else if (((char)param_1[2] == '\0') || ((param_4 != 2 && (param_4 != 0x10)))) {
        local_10 = param_1[3];
      }
      else {
        local_10 = param_1[3] + -2;
      }
    }
    if (local_1c < local_10) {
      local_10 = local_10 - local_1c;
      do {
        psVar3 = psVar3 + -1;
        local_10 = local_10 + -1;
        *psVar3 = 0x30;
      } while (local_10 != 0);
    }
    if (param_4 == 10) {
      if ((param_1[6] == 100) || (param_1[6] == 0x69)) {
        if (bVar7) {
          psVar3[-1] = 0x2d;
          return psVar3 + -1;
        }
        if (param_1[1] == 2) {
          psVar3[-1] = 0x2b;
          return psVar3 + -1;
        }
        if (param_1[1] == 3) {
          psVar3[-1] = 0x20;
          return psVar3 + -1;
        }
      }
    }
    else if (((char)param_1[2] != '\0') && ((param_4 == 2 || (param_4 == 0x10)))) {
      psVar3[-1] = (short)param_1[6];
      psVar3 = psVar3 + -2;
      *psVar3 = 0x30;
    }
  }
  return psVar3;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00938e60 @ 0x00938e60 (SporeApp(V2).c:840687) [ci_lift, code_label, frame, regvars]
ushort * FUN_00938e60_ghidra(int *param_1, undefined4 param_2, uint param_3)
{
  GHIDRA_FRAME(0x2d0);
  extern uint LAB_009390f5();
  extern uint LAB_009390f9();
  extern uint LAB_0093923f();
  bool bVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  ushort uVar10;
  uint uVar11;
  ushort *puVar12;
#define local_2cd GHIDRA_FVAR(bool, 0x2cd)
#define local_2cc GHIDRA_FVAR(int, 0x2cc)
#define local_2c8 GHIDRA_FVAR(int, 0x2c8)
#define local_2c4 GHIDRA_FVAR(int, 0x2c4)
#define auStack_2be GHIDRA_FARR(ushort, [351], 0x2be)
  
  iVar2 = _isnan((double)CONCAT44(param_3,param_2));
  if (iVar2 != 0) {
    *(undefined2 *)(in_EAX + -2) = 0;
    if (param_1[6] < 0x61) {
      uVar10 = 0x4e;
      uVar9 = 0x41;
    }
    else {
      uVar10 = 0x6e;
      uVar9 = 0x61;
    }
    *(ushort *)(in_EAX + -4) = uVar10;
    *(undefined2 *)(in_EAX + -6) = uVar9;
    puVar12 = (ushort *)(in_EAX + -8);
    *puVar12 = uVar10;
    if ((param_3 & 0x80000000) != 0) {
      puVar12 = (ushort *)(in_EAX + -10);
      *puVar12 = 0x2d;
    }
    return puVar12;
  }
  iVar2 = _finite((double)CONCAT44(param_3,param_2));
  puVar12 = (ushort *)(in_EAX + -2);
  if (iVar2 == 0) {
    *puVar12 = 0;
    if (param_1[6] < 0x61) {
      uVar9 = 0x46;
      uVar8 = 0x4e;
      uVar10 = 0x49;
    }
    else {
      uVar9 = 0x66;
      uVar8 = 0x6e;
      uVar10 = 0x69;
    }
    *(undefined2 *)(in_EAX + -4) = uVar9;
    *(undefined2 *)(in_EAX + -6) = uVar8;
    puVar12 = (ushort *)(in_EAX + -8);
    *puVar12 = uVar10;
    if ((param_3 & 0x80000000) != 0) {
      puVar12 = (ushort *)(in_EAX + -10);
      *puVar12 = 0x2d;
    }
    return puVar12;
  }
  local_2c8 = param_1[6];
  iVar2 = param_1[4];
  *puVar12 = 0;
  local_2cd = false;
  bVar1 = false;
  if (0x408 < param_1[4]) {
    return (ushort *)0x0;
  }
  switch(param_1[6]) {
  case 0x45: ;
  case 0x65: ;
    FUN_0092ce80((double)CONCAT44(param_3,param_2),iVar2 + 1,&local_2cc,&local_2c4,auStack_2be + 1);
    uVar11 = local_2cc - 1;
    if ((double)CONCAT44(param_3,param_2) == 0.0) {
      uVar11 = 0;
    }
    break;
  case 0x46: ;
  case 0x66: ;
switchD_00938f9c_caseD_46: ;
    FUN_0092cef0((double)CONCAT44(param_3,param_2),iVar2,&local_2cc,&local_2c4,auStack_2be + 1);
    puVar7 = auStack_2be + 1;
    do {
      uVar10 = *puVar7;
      puVar7 = puVar7 + 1;
    } while (uVar10 != 0);
    iVar3 = (int)puVar7 - (int)(auStack_2be + 2) >> 1;
    puVar7 = puVar12;
    if ((((char)param_1[2] != '\0') && (iVar3 <= local_2cc)) && (!bVar1)) {
      puVar7 = (ushort *)(in_EAX + -4);
      *puVar7 = 0x2e;
    }
    puVar5 = auStack_2be + local_2cc + 1;
    puVar6 = auStack_2be + iVar3;
    puVar4 = auStack_2be + local_2cc;
    if (iVar2 < (int)puVar6 - (int)puVar4 >> 1) {
      puVar6 = puVar4 + iVar2;
    }
    for (; puVar4 < puVar6; puVar6 = puVar6 + -1) {
      if ((puVar6 < auStack_2be + 1) || (auStack_2be + iVar3 + 1 < puVar6)) {
        uVar10 = 0x30;
LAB_009390f5: ;
        if (!local_2cd) goto LAB_009390f9;
      }
      else {
        uVar10 = *puVar6;
        if (uVar10 == 0x30) goto LAB_009390f5;
        local_2cd = false;
LAB_009390f9: ;
        puVar7 = puVar7 + -1;
        *puVar7 = uVar10;
      }
    }
    if (((*puVar7 != 0) || (!bVar1)) && (local_2cc < iVar3)) {
      puVar7 = puVar7 + -1;
      *puVar7 = 0x2e;
    }
    if (local_2cc < 1) {
      puVar7 = puVar7 + -1;
      *puVar7 = 0x30;
    }
    else if (auStack_2be + 1 < puVar5) {
      do {
        puVar6 = puVar5 + -1;
        puVar5 = puVar5 + -1;
        puVar7 = puVar7 + -1;
        *puVar7 = *puVar6;
      } while (auStack_2be + 1 < puVar5);
    }
    goto LAB_00939288;
  default: ;
    FUN_0092ce80((double)CONCAT44(param_3,param_2),iVar2,&local_2cc,&local_2c4,auStack_2be + 1);
    uVar11 = local_2cc - 1;
    local_2cd = (char)param_1[2] == '\0';
    bVar1 = true;
    if ((-5 < (int)uVar11) && ((int)uVar11 < iVar2)) {
      if (-1 < (int)uVar11) {
        iVar2 = iVar2 + (-1 - uVar11);
      }
      goto switchD_00938f9c_caseD_46;
    }
    local_2c8 = (-(uint)(local_2c8 != 0x67) & 0xffffffe0) + 0x65;
  }
  puVar7 = auStack_2be + 1;
  do {
    uVar10 = *puVar7;
    puVar7 = puVar7 + 1;
  } while (uVar10 != 0);
  iVar3 = (int)puVar7 - (int)(auStack_2be + 2) >> 1;
  puVar6 = puVar12;
  iVar2 = (uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f);
  while (0 < iVar2) {
    puVar6 = puVar6 + -1;
    *puVar6 = (short)iVar2 + (short)(iVar2 / 10) * -10 + 0x30;
    iVar2 = iVar2 / 10;
  }
  puVar7 = puVar6;
  if ((ushort *)(in_EAX + -4) <= puVar6) {
    puVar7 = puVar6 + -1;
    *puVar7 = 0x30;
    if ((ushort *)(in_EAX + -4) <= puVar7) {
      puVar7 = puVar6 + -2;
      *puVar7 = 0x30;
    }
  }
  if ((int)uVar11 < 0) {
    puVar7[-1] = 0x2d;
  }
  else {
    puVar7[-1] = 0x2b;
  }
  puVar7 = puVar7 + -2;
  puVar6 = auStack_2be + iVar3 + 1;
  *puVar7 = (ushort)local_2c8;
  if (auStack_2be + 2 < puVar6) {
    do {
      puVar5 = puVar6 + -1;
      puVar6 = puVar6 + -1;
      if (*puVar5 == 0x30) {
        if (!local_2cd) goto LAB_0093923f;
      }
      else {
        local_2cd = false;
LAB_0093923f: ;
        puVar7 = puVar7 + -1;
        *puVar7 = *puVar5;
      }
    } while (auStack_2be + 2 < puVar6);
  }
  if (((*puVar7 != (ushort)local_2c8) || (!bVar1)) && ((1 < iVar3 || ((char)param_1[2] != '\0')))) {
    puVar7 = puVar7 + -1;
    *puVar7 = 0x2e;
  }
  puVar7 = puVar7 + -1;
  *puVar7 = auStack_2be[1];
LAB_00939288: ;
  if (local_2c4 == 0) {
    if (param_1[1] == 2) {
      puVar7 = puVar7 + -1;
      *puVar7 = 0x2b;
      goto LAB_009392ba;
    }
    if (param_1[1] != 3) goto LAB_009392ba;
    uVar10 = 0x20;
  }
  else {
    uVar10 = 0x2d;
  }
  puVar7 = puVar7 + -1;
  *puVar7 = uVar10;
LAB_009392ba: ;
  if ((*param_1 == 1) && (iVar2 = (int)puVar12 - (int)puVar7 >> 1, iVar2 < param_1[3])) {
    do {
      puVar7 = puVar7 + -1;
      iVar2 = iVar2 + 1;
      *puVar7 = 0x20;
    } while (iVar2 < param_1[3]);
  }
  return puVar7;
}
#undef local_2cd
#undef local_2cc
#undef local_2c8
#undef local_2c4
#undef auStack_2be

// FUN_00939a60 @ 0x00939a60 (SporeApp(V2).c:841258) [frame, global_type_by_use]
#undef DAT_0166994c
#define DAT_0166994c (*(code * *)GIMG(0x166994c))
undefined4 FUN_00939a60(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x50);
  undefined4 *puVar1;
  undefined *puVar2;
  short *psVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
#define auStack_50 GHIDRA_FARR(undefined4, [4], 0x50)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
  
  puVar2 = PTR_wcschr_0154eae4;
  iVar7 = 0;
  psVar3 = (short *)(*(code *)PTR_wcschr_0154eae4)(param_2,0x25);
  do {
    if (((psVar3 == (short *)0x0) || (*psVar3 != 0x25)) || (0x13 < iVar7)) {
      iVar4 = 0;
      if (0 < iVar7) {
        iVar6 = param_3 + -4;
        do {
          puVar1 = (undefined4 *)(iVar6 + 4);
          iVar6 = iVar6 + 4;
          auStack_50[iVar4] = *puVar1;
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar7);
      }
      switch(iVar7) {
      case 0: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2);
        return uVar5;
      case 1: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0]);
        return uVar5;
      case 2: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1]);
        return uVar5;
      case 3: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1],auStack_50[2]);
        return uVar5;
      case 4: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1],auStack_50[2],
                                auStack_50[3]);
        return uVar5;
      case 5: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1],auStack_50[2],
                                auStack_50[3],uStack_40);
        return uVar5;
      case 6: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1],auStack_50[2],
                                auStack_50[3],uStack_40,uStack_3c);
        return uVar5;
      case 7: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1],auStack_50[2],
                                auStack_50[3],uStack_40,uStack_3c,uStack_38);
        return uVar5;
      case 8: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1],auStack_50[2],
                                auStack_50[3],uStack_40,uStack_3c,uStack_38,uStack_34);
        return uVar5;
      case 9: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1],auStack_50[2],
                                auStack_50[3],uStack_40,uStack_3c,uStack_38,uStack_34,uStack_30);
        return uVar5;
      case 10: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1],auStack_50[2],
                                auStack_50[3],uStack_40,uStack_3c,uStack_38,uStack_34,uStack_30,
                                uStack_2c);
        return uVar5;
      default: ;
        return 0;
      }
    }
    switch(psVar3[1]) {
    case 0x20: ;
    case 0x23: ;
    case 0x2b: ;
    case 0x2d: ;
      if ((psVar3[2] == 0) || (psVar3[2] != 0x2a)) goto switchD_00939a9e_caseD_21;
      break;
    default: ;
switchD_00939a9e_caseD_21: ;
      iVar7 = iVar7 + 1;
      break;
    case 0x25: ;
      psVar3 = psVar3 + 1;
      break;
    case 0x2a: ;
      break;
    }
    psVar3 = (short *)(*(code *)puVar2)(psVar3 + 1,0x25);
  } while( true );
}
#undef auStack_50
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef DAT_0166994c
#define DAT_0166994c (*(undefined * *)GIMG(0x166994c))

// thunk_FUN_00939a60 @ 0x? (SporeApp(V2).c:841360) [frame, global_type_by_use]
#undef DAT_0166994c
#define DAT_0166994c (*(code * *)GIMG(0x166994c))
undefined4 thunk_FUN_00939a60(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x50);
  undefined4 *puVar1;
  undefined *puVar2;
  short *psVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
#define auStack_50 GHIDRA_FARR(undefined4, [4], 0x50)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
  
  puVar2 = PTR_wcschr_0154eae4;
  iVar7 = 0;
  psVar3 = (short *)(*(code *)PTR_wcschr_0154eae4)(param_2,0x25);
  do {
    if (((psVar3 == (short *)0x0) || (*psVar3 != 0x25)) || (0x13 < iVar7)) {
      iVar4 = 0;
      if (0 < iVar7) {
        iVar6 = param_3 + -4;
        do {
          puVar1 = (undefined4 *)(iVar6 + 4);
          iVar6 = iVar6 + 4;
          auStack_50[iVar4] = *puVar1;
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar7);
      }
      switch(iVar7) {
      case 0: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2);
        return uVar5;
      case 1: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0]);
        return uVar5;
      case 2: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1]);
        return uVar5;
      case 3: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1],auStack_50[2]);
        return uVar5;
      case 4: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1],auStack_50[2],
                                auStack_50[3]);
        return uVar5;
      case 5: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1],auStack_50[2],
                                auStack_50[3],uStack_40);
        return uVar5;
      case 6: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1],auStack_50[2],
                                auStack_50[3],uStack_40,uStack_3c);
        return uVar5;
      case 7: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1],auStack_50[2],
                                auStack_50[3],uStack_40,uStack_3c,uStack_38);
        return uVar5;
      case 8: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1],auStack_50[2],
                                auStack_50[3],uStack_40,uStack_3c,uStack_38,uStack_34);
        return uVar5;
      case 9: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1],auStack_50[2],
                                auStack_50[3],uStack_40,uStack_3c,uStack_38,uStack_34,uStack_30);
        return uVar5;
      case 10: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1],auStack_50[2],
                                auStack_50[3],uStack_40,uStack_3c,uStack_38,uStack_34,uStack_30,
                                uStack_2c);
        return uVar5;
      default: ;
        return 0;
      }
    }
    switch(psVar3[1]) {
    case 0x20: ;
    case 0x23: ;
    case 0x2b: ;
    case 0x2d: ;
      if ((psVar3[2] == 0) || (psVar3[2] != 0x2a)) goto switchD_00939a9e_caseD_21;
      break;
    default: ;
switchD_00939a9e_caseD_21: ;
      iVar7 = iVar7 + 1;
      break;
    case 0x25: ;
      psVar3 = psVar3 + 1;
      break;
    case 0x2a: ;
      break;
    }
    psVar3 = (short *)(*(code *)puVar2)(psVar3 + 1,0x25);
  } while( true );
}
#undef auStack_50
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef DAT_0166994c
#define DAT_0166994c (*(undefined * *)GIMG(0x166994c))

// FUN_00939d40 @ 0x00939d40 (SporeApp(V2).c:841464) [frame]
#undef DAT_0154eaec
#undef DAT_0154eaf4
#undef DAT_01669958
#undef DAT_0166995c
#undef DAT_0166996c
#undef DAT_01669974
#undef DAT_01669980
#undef _DAT_01669950
#undef _DAT_01669954
#undef _DAT_01669960
#undef _DAT_01669964
#undef _DAT_01669968
#undef _DAT_01669970
#undef _DAT_01669978
#undef _DAT_0166997c
#undef _DAT_01669984
#undef _DAT_01669988
#undef _DAT_0166998c
#undef _DAT_01669990
#undef _DAT_01669994
#undef _DAT_01669998
#undef _DAT_0166999c
#undef _DAT_016699a8
#undef _DAT_016699ac
#define DAT_0154eaec (*(undefined4 *)GIMG(0x154eaec))
#define DAT_0154eaf4 (*(uint *)GIMG(0x154eaf4))
#define DAT_01669958 (*(undefined4 *)GIMG(0x1669958))
#define DAT_0166995c (*(undefined4 *)GIMG(0x166995c))
#define DAT_0166996c (*(undefined4 *)GIMG(0x166996c))
#define DAT_01669974 (*(undefined4 *)GIMG(0x1669974))
#define DAT_01669980 (*(undefined4 *)GIMG(0x1669980))
#define _DAT_01669950 (*(undefined4 *)GIMG(0x1669950))
#define _DAT_01669954 (*(undefined4 *)GIMG(0x1669954))
#define _DAT_01669960 (*(undefined4 *)GIMG(0x1669960))
#define _DAT_01669964 (*(undefined4 *)GIMG(0x1669964))
#define _DAT_01669968 (*(undefined4 *)GIMG(0x1669968))
#define _DAT_01669970 (*(undefined4 *)GIMG(0x1669970))
#define _DAT_01669978 (*(undefined4 *)GIMG(0x1669978))
#define _DAT_0166997c (*(undefined4 *)GIMG(0x166997c))
#define _DAT_01669984 (*(undefined4 *)GIMG(0x1669984))
#define _DAT_01669988 (*(undefined4 *)GIMG(0x1669988))
#define _DAT_0166998c (*(undefined4 *)GIMG(0x166998c))
#define _DAT_01669990 (*(undefined4 *)GIMG(0x1669990))
#define _DAT_01669994 (*(undefined4 *)GIMG(0x1669994))
#define _DAT_01669998 (*(undefined4 *)GIMG(0x1669998))
#define _DAT_0166999c (*(undefined4 *)GIMG(0x166999c))
#define _DAT_016699a8 (*(undefined4 *)GIMG(0x16699a8))
#define _DAT_016699ac (*(undefined4 *)GIMG(0x16699ac))
void FUN_00939d40(void)
{
  GHIDRA_FRAME(0x58);
  undefined8 uVar1;
  undefined8 uVar2;
  double dVar3;
  HANDLE hProcess;
  HANDLE hThread;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
#define local_58 GHIDRA_FVAR(LARGE_INTEGER, 0x58)
#define local_50 GHIDRA_FVAR(HANDLE, 0x50)
#define local_4c GHIDRA_FVAR(HANDLE, 0x4c)
#define local_48 GHIDRA_FVAR(DWORD, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(LARGE_INTEGER, 0x40)
#define local_38 GHIDRA_FVAR(LARGE_INTEGER, 0x38)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(LARGE_INTEGER, 0x18)
#define local_10 GHIDRA_FVAR(LARGE_INTEGER, 0x10)
  
  if ((DAT_0154eaec == 0) && (lpFrequency_0154eae8 < (LARGE_INTEGER *)0x2)) {
    hProcess = GetCurrentProcess();
    local_50 = hProcess;
    local_48 = GetPriorityClass(hProcess);
    hThread = GetCurrentThread();
    local_4c = hThread;
    local_44 = (float)GetThreadPriority(hThread);
    SetPriorityClass(hProcess,0x100);
    SetThreadPriority(hThread,0xf);
    lpFrequency_0154eaf0 = (LARGE_INTEGER *)0x0;
    DAT_0154eaf4 = 0;
    local_58.s.LowPart = 0;
    do {
      QueryPerformanceCounter(&local_38);
      uVar9 = rdtsc();
      uVar5 = (uint)(uVar9 >> 0x20);
      local_30 = (uint)uVar9;
      uStack_2c = uVar5 & 0x7fffffff;
      local_40.s.HighPart = uVar5 & 0x80000000;
      local_40.s.LowPart = 0;
      local_28 = local_38.s.LowPart;
      uStack_24 = local_38.s.HighPart & 0x7fffffff;
      uStack_1c = local_38.s.HighPart & 0x80000000;
      local_20 = 0;
      dVar3 = (-(double)(longlong)(((ulonglong)uVar5 & 0x80000000) << 0x20) +
              (double)(uVar9 & 0x7fffffffffffffff)) /
              (-(double)(longlong)(((ulonglong)(uint)local_38.s.HighPart & 0x80000000) << 0x20) +
              (double)(CONCAT44(local_38.s.HighPart,local_38.s.LowPart) & 0x7fffffffffffffff));
      if ((0.98 < dVar3) && (dVar3 < 1.02)) {
        QueryPerformanceFrequency((LARGE_INTEGER *)&lpFrequency_0154eaf0);
        break;
      }
      local_58.s.LowPart = local_58.s.LowPart + 1;
    } while ((int)local_58.s.LowPart < 5);
    uVar9 = CONCAT44(DAT_0154eaf4,lpFrequency_0154eaf0);
    if (lpFrequency_0154eaf0 == (LARGE_INTEGER *)0x0 && DAT_0154eaf4 == 0) {
      local_10.s.LowPart = 0;
      local_10.s.HighPart = 0;
      QueryPerformanceFrequency(&local_38);
      QueryPerformanceCounter(&local_40);
      uVar1 = rdtsc();
      uStack_2c = (uint)((ulonglong)uVar1 >> 0x20);
      local_30 = (uint)uVar1;
      do {
        SleepEx(0x32,1);
        QueryPerformanceCounter(&local_58);
        uVar1 = rdtsc();
        local_20 = local_58.s.LowPart - GHIDRA_PART(uint, local_40, 0);
        uVar5 = (local_58.s.HighPart - GHIDRA_PART(uint, local_40, 4)) -
                (uint)(local_58.s.LowPart < local_40.s.LowPart);
        uStack_1c = uVar5 & 0x7fffffff;
        uStack_24 = uVar5 & 0x80000000;
        local_28 = 0;
        local_18.s.LowPart = local_38.s.LowPart;
        local_18.s.HighPart = local_38.s.HighPart & 0x7fffffff;
        local_10.s.HighPart = local_38.s.HighPart & 0x80000000;
        local_10.s.LowPart = 0;
      } while ((-(double)(longlong)(((ulonglong)uVar5 & 0x80000000) << 0x20) +
               (double)(CONCAT44(uVar5,local_20) & 0x7fffffffffffffff)) /
               (-(double)(longlong)(((ulonglong)(uint)local_38.s.HighPart & 0x80000000) << 0x20) +
               (double)(CONCAT44(local_38.s.HighPart,local_38.s.LowPart) & 0x7fffffffffffffff)) <
               0.25);
      local_10.s.HighPart =
           ((int)((ulonglong)uVar1 >> 0x20) - uStack_2c) - (uint)((uint)uVar1 < local_30) &
           0x80000000;
      local_10.s.LowPart = 0;
      uVar9 = FUN_011e0846();
      hThread = local_4c;
      hProcess = local_50;
    }
    DAT_0154eaf4 = (int)(uVar9 >> 0x20);
    lpFrequency_0154eaf0 = (LARGE_INTEGER *)uVar9;
    QueryPerformanceFrequency((LARGE_INTEGER *)&lpFrequency_0154eae8);
    SetPriorityClass(hProcess,local_48);
    SetThreadPriority(hThread,(int)local_44);
    DAT_01669980 = 1.0 / (float)CONCAT44(DAT_0154eaec,lpFrequency_0154eae8);
    uVar8 = 0xffffffff;
    uVar5 = 0xffffffff;
    iVar7 = 8;
    DAT_0166995c = DAT_01669980 * 0.016666668;
    DAT_0166996c = DAT_01669980 * 1000.0;
    DAT_01669958 = DAT_01669980 * 1e+09;
    DAT_01669974 = DAT_01669980 * 1e+06;
    _DAT_01669970 = 1.0 / DAT_01669958;
    _DAT_01669988 = 1.0 / DAT_01669974;
    _DAT_0166998c = 1.0 / DAT_0166996c;
    _DAT_01669960 = 1.0 / DAT_01669980;
    _DAT_0166999c = 1.0 / DAT_0166995c;
    local_44 = DAT_01669980;
    do {
      QueryPerformanceCounter(&local_18);
      QueryPerformanceCounter(&local_10);
      uVar4 = (local_10.s.HighPart - GHIDRA_PART(uint, local_18, 4)) -
              (uint)(local_10.s.LowPart < local_18.s.LowPart);
      if ((uVar4 <= uVar5) && ((uVar4 < uVar5 || (local_10.s.LowPart - GHIDRA_PART(uint, local_18, 0) < uVar8)))) {
        uVar5 = uVar4;
        uVar8 = local_10.s.LowPart - GHIDRA_PART(uint, local_18, 0);
      }
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    _DAT_0166997c = 1.0 / (float)CONCAT44(DAT_0154eaf4,lpFrequency_0154eaf0);
    _DAT_016699a8 = 0xffffffff;
    _DAT_016699ac = 0xffffffff;
    iVar7 = 8;
    _DAT_01669994 = _DAT_0166997c * 0.016666668;
    _DAT_01669954 = _DAT_0166997c * 1000.0;
    _DAT_01669950 = _DAT_0166997c * 1e+09;
    _DAT_01669968 = _DAT_0166997c * 1e+06;
    _DAT_01669978 = 1.0 / _DAT_01669950;
    _DAT_01669984 = 1.0 / _DAT_01669968;
    _DAT_01669990 = 1.0 / _DAT_01669954;
    _DAT_01669998 = 1.0 / _DAT_0166997c;
    _DAT_01669964 = 1.0 / _DAT_01669994;
    do {
      uVar1 = rdtsc();
      uVar2 = rdtsc();
      uVar4 = (uint)uVar2 - (uint)uVar1;
      uVar6 = ((int)((ulonglong)uVar2 >> 0x20) - (int)((ulonglong)uVar1 >> 0x20)) -
              (uint)((uint)uVar2 < (uint)uVar1);
      if ((uVar6 <= _DAT_016699ac) && ((uVar6 < _DAT_016699ac || (uVar4 < _DAT_016699a8)))) {
        _DAT_016699a8 = uVar4;
        _DAT_016699ac = uVar6;
      }
      iVar7 = iVar7 + -1;
      DAT_016699a0 = uVar8;
      DAT_016699a4 = uVar5;
    } while (iVar7 != 0);
  }
  return;
}
#undef local_58
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_38
#undef local_30
#undef uStack_2c
#undef local_28
#undef uStack_24
#undef local_20
#undef uStack_1c
#undef local_18
#undef local_10
#undef DAT_0154eaec
#undef DAT_0154eaf4
#undef DAT_01669958
#undef DAT_0166995c
#undef DAT_0166996c
#undef DAT_01669974
#undef DAT_01669980
#undef _DAT_01669950
#undef _DAT_01669954
#undef _DAT_01669960
#undef _DAT_01669964
#undef _DAT_01669968
#undef _DAT_01669970
#undef _DAT_01669978
#undef _DAT_0166997c
#undef _DAT_01669984
#undef _DAT_01669988
#undef _DAT_0166998c
#undef _DAT_01669990
#undef _DAT_01669994
#undef _DAT_01669998
#undef _DAT_0166999c
#undef _DAT_016699a8
#undef _DAT_016699ac
#define DAT_0154eaec (*(int *)GIMG(0x154eaec))
#define DAT_0154eaf4 (*(int *)GIMG(0x154eaf4))
#define DAT_01669958 (*(float *)GIMG(0x1669958))
#define DAT_0166995c (*(float *)GIMG(0x166995c))
#define DAT_0166996c (*(float *)GIMG(0x166996c))
#define DAT_01669974 (*(float *)GIMG(0x1669974))
#define DAT_01669980 (*(float *)GIMG(0x1669980))

// FUN_0093a380 @ 0x0093a380 (SporeApp(V2).c:841716)
void FUN_0093a380(int param_1)
{
  ulonglong uVar1;
  
  uVar1 = FUN_011e0846();
  *(ulonglong *)(param_1 + 8) = uVar1;
  return;
}

// FUN_0093a420 @ 0x0093a420 (SporeApp(V2).c:841765)
#undef DAT_01669958
#undef DAT_0166995c
#undef DAT_0166996c
#undef DAT_01669974
#undef DAT_01669980
#define DAT_01669958 (*(undefined4 *)GIMG(0x1669958))
#define DAT_0166995c (*(undefined4 *)GIMG(0x166995c))
#define DAT_0166996c (*(undefined4 *)GIMG(0x166996c))
#define DAT_01669974 (*(undefined4 *)GIMG(0x1669974))
#define DAT_01669980 (*(undefined4 *)GIMG(0x1669980))
float10 FUN_0093a420(undefined4 param_1)
{
  switch(param_1) {
  case 2: ;
    return (float10)DAT_01669958;
  case 3: ;
    return (float10)DAT_01669974;
  case 4: ;
    return (float10)DAT_0166996c;
  case 5: ;
    return (float10)DAT_01669980;
  case 6: ;
    return (float10)DAT_0166995c;
  default: ;
    return (float10)1;
  }
}
#undef DAT_01669958
#undef DAT_0166995c
#undef DAT_0166996c
#undef DAT_01669974
#undef DAT_01669980
#define DAT_01669958 (*(float *)GIMG(0x1669958))
#define DAT_0166995c (*(float *)GIMG(0x166995c))
#define DAT_0166996c (*(float *)GIMG(0x166996c))
#define DAT_01669974 (*(float *)GIMG(0x1669974))
#define DAT_01669980 (*(float *)GIMG(0x1669980))

// FUN_0093a470 @ 0x0093a470 (SporeApp(V2).c:841786)
#undef DAT_0154eaec
#define DAT_0154eaec (*(undefined4 *)GIMG(0x154eaec))
undefined8 FUN_0093a470(void)
{
  return CONCAT44(DAT_0154eaec,lpFrequency_0154eae8);
}
#undef DAT_0154eaec
#define DAT_0154eaec (*(int *)GIMG(0x154eaec))

// FUN_0093a610 @ 0x0093a610 (SporeApp(V2).c:841881) [ci_lift, frame, regvars, stackref, vcall_this]
int FUN_0093a610_ghidra(int *param_1, undefined4 param_2, uint param_3)
{
  GHIDRA_FRAME(0x800);
  undefined4 stack0xfffff7f8;
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *unaff_retaddr;
#define auStack_800 GHIDRA_FARR(undefined1, [2048], 0x800)
  
  uVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  if (uVar2 == 0xffffffff) {
    param_3 = 0xffffffff;
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = param_3;
    if (uVar2 < param_3) {
      param_3 = uVar2;
      uVar4 = uVar2;
    }
  }
  for (; param_3 != 0; param_3 = param_3 - iVar3) {
    uVar2 = 0x800;
    if (param_3 < 0x800) {
      uVar2 = param_3;
    }
    iVar3 = (**(code **)(*param_1 + 0x30))((void *)(param_1), auStack_800,uVar2);
    if ((iVar3 == -1) ||
       (cVar1 = (**(code **)(*unaff_retaddr + 0x38))((void *)(unaff_retaddr), &stack0xfffff7f8,iVar3), cVar1 == '\0')) {
      return -1;
    }
    if (iVar3 == 0) break;
  }
  return uVar4 - param_3;
}
#undef auStack_800

// FUN_0093a700 @ 0x0093a700 (SporeApp(V2).c:841935) [regvars, vcall_this]
undefined1 FUN_0093a700(int *param_1, undefined2 *param_2, int param_3, int param_4)
{
  int iVar1;
  undefined1 unaff_BL;
  
  ghidra_log("[auto_c] 93a700 stream=0x%08x dst=0x%08x count=%u flag=%u",
             (unsigned)param_1, (unsigned)param_2, param_3, param_4);
  if (param_4 != 1) {
    ((ci_thiscall_void)(*(uint *)(*param_1 + 0x10)))((void *)param_1, (void *)0);
  }
  iVar1 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = ((ci_thiscall_read)(*(uint *)(*param_1 + 0x30)))
              ((void *)param_1, (void *)0, param_2, param_3 * 2);
  if (iVar1 == param_3 * 2) {
    if (param_2 != (undefined2 *)&DAT_00000001) {
      for (; param_3 != 0; param_3 = param_3 + -1) {
        *param_2 = CONCAT11((char)*param_2,(char)((ushort)*param_2 >> 8));
        param_2 = param_2 + 1;
      }
    }
    return 1;
  }
  return unaff_BL;
}

// FUN_0093a890 @ 0x0093a890 (SporeApp(V2).c:842023) [vcall_this]
bool FUN_0093a890(int *param_1, int param_2, int param_3)
{
  uint uVar1;
  
  uVar1 = (uint)((int (__fastcall *)(void *, void *))(*(uint *)(*param_1 + 0x2c)))
              ((void *)param_1, (void *)0);
  return (bool)('\x01' - (uVar1 < (uint)(param_2 * param_3)));
}

// FUN_0093a9a0 @ 0x0093a9a0 (SporeApp(V2).c:842094) [vcall_this]
uint FUN_0093a9a0(int *param_1, undefined4 param_2, undefined4 param_3)
{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if (uVar1 != 0) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1), param_2,param_3);
  return uVar1;
}

// FUN_0093ab10 @ 0x0093ab10 (SporeApp(V2).c:842190) [frame, vcall_this]
undefined1 FUN_0093ab10(int *param_1, uint *param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x8);
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
#define uStack_8 GHIDRA_FVAR(undefined8, 0x8)
  
  if (param_4 != 1) {
    (**(code **)(*param_1 + 0x10))((void *)(param_1));
  }
  iVar3 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if (iVar3 == 0) {
    if (param_4 == 1) {
      uVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1), param_2,param_3 * 8);
      return uVar1;
    }
    uVar1 = 1;
    if (param_3 != 0) {
      while( true ) {
        param_3 = param_3 + -1;
        uVar4 = EASwizzleConstUint64(*param_2,param_2[1]);
        param_2 = param_2 + 2;
        uStack_8 = uVar4;
        cVar2 = (**(code **)(*param_1 + 0x38))((void *)(param_1), &uStack_8,8);
        if (cVar2 == '\0') break;
        if (param_3 == 0) {
          return 1;
        }
      }
      uVar1 = 0;
    }
    return uVar1;
  }
  return 0;
}
#undef uStack_8

// FUN_0093abd0 @ 0x0093abd0 (SporeApp(V2).c:842230) [code_label, vcall_this]
uint FUN_0093abd0(int *param_1, char *param_2, int param_3, int param_4)
{
  extern uint LAB_0093ac1a();
  int *piVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  
  piVar1 = param_1;
  uVar3 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  pcVar2 = param_2;
  if (uVar3 != 0) {
    return uVar3 & 0xffffff00;
  }
  uVar3 = 1;
  iVar5 = param_3;
  if (param_3 == -1) {
    iVar5 = 0;
    pcVar4 = param_2;
    if (*param_2 == '\0') goto LAB_0093ac1a;
    do {
      pcVar4 = pcVar4 + 1;
      iVar5 = iVar5 + 1;
    } while (*pcVar4 != '\0');
  }
  if ((iVar5 != 0) && (uVar3 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), param_2,iVar5), (char)uVar3 == '\0')) {
    return uVar3;
  }
LAB_0093ac1a: ;
  if (param_4 == 1) {
    if (iVar5 != 0) {
      if (pcVar2[iVar5 + -1] == '\n') {
        return uVar3;
      }
      if (pcVar2[iVar5 + -1] == '\r') {
        return uVar3;
      }
    }
  }
  else {
    if (param_4 == 3) {
      param_1 = (int *)CONCAT22(GHIDRA_PART(ushort, param_1, 2),0xa0d);
      uVar3 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), &param_1,2);
      return uVar3;
    }
    if (param_4 != 2) {
      return uVar3;
    }
  }
  param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),10);
  uVar3 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), &param_1,1);
  return uVar3;
}

// FUN_0093acd0 @ 0x0093acd0 (SporeApp(V2).c:842311) [ci_lift, vcall_this, vcall_unknown_this]
uint FUN_0093acd0_ghidra(int *param_1, int param_2, int param_3, uint param_4)
{
  uint uVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  uVar1 = param_4;
  if (param_4 != 1) {
    (**(code **)(*param_1 + 0x10))((void *)(param_1));
  }
  iVar4 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if (iVar4 != 0) {
    return 0;
  }
  param_4 = 0;
  cVar2 = FUN_0093a780(param_1,&param_4,1,uVar1);
  if (cVar2 != '\0') {
    if (param_2 == 0) {
      iVar4 = *param_1;
      iVar5 = (**(code **)(iVar4 + 0x24))(0,0);
      cVar2 = (**(code **)(iVar4 + 0x28))(iVar5 + -4);
    }
    else if (param_3 - 1U < param_4) {
      bVar3 = FUN_0093a6c0(param_1,param_2,param_3);
      *(undefined1 *)(param_2 + -1 + param_3) = 0;
      if (!bVar3) {
        return 0xffffffff;
      }
      iVar4 = *param_1;
      uVar6 = (**(code **)(iVar4 + 0x24))(0,0);
      cVar2 = (**(code **)(iVar4 + 0x28))(uVar6);
    }
    else {
      cVar2 = FUN_0093a6c0(param_1,param_2,param_4);
      *(undefined1 *)(param_4 + param_2) = 0;
    }
    if (cVar2 != '\0') {
      return param_4;
    }
  }
  return 0xffffffff;
}

// FUN_0093adb0 @ 0x0093adb0 (SporeApp(V2).c:842360) [vcall_this]
char FUN_0093adb0(int *param_1, char *param_2, uint param_3, uint param_4)
{
  uint uVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  
  uVar1 = param_4;
  if (param_4 != 1) {
    (**(code **)(*param_1 + 0x10))((void *)(param_1));
  }
  iVar3 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if (iVar3 == 0) {
    if (param_3 == 0xffffffff) {
      param_3 = 0;
      cVar2 = *param_2;
      pcVar4 = param_2;
      while (cVar2 != '\0') {
        pcVar4 = pcVar4 + 1;
        param_3 = param_3 + 1;
        cVar2 = *pcVar4;
      }
    }
    param_4 = param_3;
    cVar2 = FUN_0093aa70(param_1,&param_4,1,uVar1);
    if ((cVar2 != '\0') && (param_3 != 0)) {
      cVar2 = (**(code **)(*param_1 + 0x38))((void *)(param_1), param_2,param_3);
    }
    return cVar2;
  }
  return '\0';
}

// FUN_0093ae80 @ 0x0093ae80 (SporeApp(V2).c:842396) [vcall_this]
uint FUN_0093ae80(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))((void *)(*(int *)(param_1 + 4)));
    if (((uVar1 != 0xffffffff) && (*(int *)(param_1 + 0x30) != 0)) &&
       (uVar1 < *(uint *)(param_1 + 0xc))) {
      return *(uint *)(param_1 + 0xc);
    }
  }
  return uVar1;
}

// GetPosition_202b70 @ 0x0093aeb0 (SporeApp(V2).c:842416) [vcall_this]
int GetPosition_202b70(void *this, int param_1)
{
  int iVar1;
  
  if (*(int *)((int)this + 4) == 0) {
    return -1;
  }
  if (param_1 != 0) {
    if (param_1 != 2) {
      return 0;
    }
    iVar1 = (**(code **)(*(int *)this + 0x1c))((void *)(this));
    return *(int *)((int)this + 0xc) - iVar1;
  }
  return *(int *)((int)this + 0xc);
}

// GetAvailable_202bc0 @ 0x0093aef0 (SporeApp(V2).c:842436) [vcall_this]
int GetAvailable_202bc0(int *param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return iVar1 - param_1[3];
}

// FlushWriteBuffer @ 0x0093af00 (SporeApp(V2).c:842447) [vcall_this]
uint FlushWriteBuffer(int param_1)
{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x30) != 0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x38))
                      ((void *)(*(int *)(param_1 + 4)), *(undefined4 *)(param_1 + 0x24),*(int *)(param_1 + 0x30));
    if (cVar1 == '\0') {
      uVar3 = (**(code **)(**(int **)(param_1 + 4) + 0x24))((void *)(*(int *)(param_1 + 4)), 0);
      *(uint *)(param_1 + 0x10) = uVar3;
      *(uint *)(param_1 + 0x2c) = uVar3;
      *(undefined4 *)(param_1 + 0x30) = 0;
      return uVar3 & 0xffffff00;
    }
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x30);
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x2c) = uVar2;
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// SetBufferSizes @ 0x0093af60 (SporeApp(V2).c:842475)
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
undefined4 SetBufferSizes(void *this, uint param_1, uint param_2)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  if (param_1 == 0xffffffff) {
    param_1 = 2000;
  }
  uVar3 = param_1 & 0xfffffffe;
  if (uVar3 - 1 < 3) {
    uVar3 = 4;
  }
  else if (16000000 < uVar3) {
    uVar3 = 16000000;
  }
  if (uVar3 < *(uint *)((int)this + 0x18)) {
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined4 *)((int)this + 0x20) = 0;
  }
  piVar1 = *(int **)((int)this + 0x14);
  if (piVar1 == (int *)0x0) {
    piVar2 = FUN_009289f0(DAT_016c8b44,uVar3,0);
  }
  else {
    piVar2 = FUN_00928a80(DAT_016c8b44,piVar1,uVar3,0);
  }
  *(int **)((int)this + 0x14) = piVar2;
  if (piVar2 == (int *)0x0) {
    *(int **)((int)this + 0x14) = piVar1;
  }
  else {
    *(uint *)((int)this + 0x18) = uVar3;
  }
  if (param_2 == 0xffffffff) {
    param_2 = 2000;
  }
  uVar3 = param_2 & 0xfffffffe;
  if (uVar3 - 1 < 3) {
    uVar3 = 4;
  }
  else if (16000000 < uVar3) {
    uVar3 = 16000000;
  }
  if (uVar3 < *(uint *)((int)this + 0x28)) {
    FlushWriteBuffer((int)this);
  }
  piVar1 = *(int **)((int)this + 0x24);
  if (piVar1 == (int *)0x0) {
    piVar2 = FUN_009289f0(DAT_016c8b44,uVar3,0);
  }
  else {
    piVar2 = FUN_00928a80(DAT_016c8b44,piVar1,uVar3,0);
  }
  *(int **)((int)this + 0x24) = piVar2;
  if (piVar2 != (int *)0x0) {
    *(uint *)((int)this + 0x28) = uVar3;
    return CONCAT31((int3)((uint)piVar2 >> 8),1);
  }
  *(int **)((int)this + 0x24) = piVar1;
  return 1;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_0093b050 @ 0x0093b050 (SporeApp(V2).c:842541) [vcall_this]
undefined1 FUN_0093b050(void *this, undefined4 param_1)
{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar1 = 0;
  if (*(int *)((int)this + 4) != 0) {
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined4 *)((int)this + 0x20) = 0;
    FlushWriteBuffer((int)this);
    uVar1 = (**(code **)(**(int **)((int)this + 4) + 0x20))((void *)(*(int *)((int)this + 4)), param_1);
    uVar2 = (**(code **)(**(int **)((int)this + 4) + 0x24))((void *)(*(int *)((int)this + 4)), 0);
    *(undefined4 *)((int)this + 0xc) = uVar2;
    *(undefined4 *)((int)this + 0x10) = uVar2;
  }
  return uVar1;
}

// FUN_0093b0a0 @ 0x0093b0a0 (SporeApp(V2).c:842562) [regvars, vcall_this]
undefined4 FUN_0093b0a0(void *this, int param_1, int param_2)
{
  uint in_EAX;
  undefined4 uVar1;
  uint uVar2;
  
  if (*(int *)((int)this + 4) == 0) {
    return in_EAX & 0xffffff00;
  }
  if (param_2 == 1) {
    param_1 = param_1 + *(int *)((int)this + 0xc);
  }
  else if (param_2 == 2) {
    param_2 = (**(code **)(*(int *)this + 0x1c))((void *)(this));
    param_1 = param_1 + param_2;
  }
  if ((*(int *)((int)this + 0x20) == 0) || (param_1 < 0)) {
    if (param_1 != *(int *)((int)this + 0xc)) {
      FlushWriteBuffer((int)this);
      uVar1 = (**(code **)(**(int **)((int)this + 4) + 0x28))((void *)(*(int *)((int)this + 4)), param_1,0);
      if ((char)uVar1 == '\0') {
        uVar2 = (**(code **)(**(int **)((int)this + 4) + 0x24))((void *)(*(int *)((int)this + 4)), 0);
        *(uint *)((int)this + 0x10) = uVar2;
        *(uint *)((int)this + 0xc) = uVar2;
        return uVar2 & 0xffffff00;
      }
      *(int *)((int)this + 0x10) = param_1;
      *(int *)((int)this + 0xc) = param_1;
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  else {
    *(int *)((int)this + 0xc) = param_1;
  }
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}

// FUN_0093b310 @ 0x0093b310 (SporeApp(V2).c:842602)
char FUN_0093b310(void *this, void *param_1, uint param_2)
{
  int iVar1;
  uint uVar2;
  char local_1;
  
  local_1 = '\x01';
  if (param_2 != 0) {
    iVar1 = *(int *)((int)this + 0x30);
    if (iVar1 == 0) {
      *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)this + 0x10);
    }
    if (*(uint *)((int)this + 0x28) < iVar1 + param_2) {
      do {
        if (local_1 == '\0') {
          return '\0';
        }
        uVar2 = *(int *)((int)this + 0x28) - *(int *)((int)this + 0x30);
        if (param_2 <= uVar2) {
          uVar2 = param_2;
        }
        if (uVar2 != 0) {
          memcpy((void *)(*(int *)((int)this + 0x24) + *(int *)((int)this + 0x30)),param_1,uVar2);
          *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + uVar2;
          param_1 = (void *)((int)param_1 + uVar2);
          param_2 = param_2 - uVar2;
        }
        if (*(int *)((int)this + 0x30) == *(int *)((int)this + 0x28)) {
          uVar2 = FlushWriteBuffer((int)this);
          local_1 = (char)uVar2;
        }
      } while (param_2 != 0);
      return local_1;
    }
    memcpy((void *)(*(int *)((int)this + 0x24) + iVar1),param_1,param_2);
    *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + param_2;
  }
  return '\x01';
}

// SetStream_203170 @ 0x0093b3c0 (SporeApp(V2).c:842645) [vcall_this]
undefined1 SetStream_203170(void *this, int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_1;
  
  local_1 = 1;
  if (param_1 != *(int **)((int)this + 4)) {
    if (*(int **)((int)this + 4) != (int *)0x0) {
      FlushWriteBuffer((int)this);
      *(undefined4 *)((int)this + 0x1c) = 0;
      *(undefined4 *)((int)this + 0x20) = 0;
      *(undefined4 *)((int)this + 0x2c) = 0;
      *(undefined4 *)((int)this + 0x30) = 0;
      *(undefined4 *)((int)this + 0xc) = 0;
      *(undefined4 *)((int)this + 0x10) = 0;
    }
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
      iVar1 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
      if (iVar1 == 0) {
        local_1 = 0;
      }
      else {
        uVar2 = (**(code **)(*param_1 + 0x24))((void *)(param_1), 0);
        *(undefined4 *)((int)this + 0xc) = uVar2;
        *(undefined4 *)((int)this + 0x10) = uVar2;
      }
    }
    if (*(int **)((int)this + 4) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 4) + 8))((void *)(*(int *)((int)this + 4)));
    }
    *(int **)((int)this + 4) = param_1;
    return local_1;
  }
  return 1;
}

// FUN_0093b450 @ 0x0093b450 (SporeApp(V2).c:842686) [regvars, vcall_this]
uint FUN_0093b450(int param_1)
{
  uint in_EAX;
  uint uVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    FlushWriteBuffer(param_1);
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
                    // WARNING: Could not recover jumptable at 0x0093b47c. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x18))((void *)(*(int *)(param_1 + 4)));
    return uVar1;
  }
  return in_EAX & 0xffffff00;
}

// FUN_0093b490 @ 0x0093b490 (SporeApp(V2).c:842710) [vcall_this]
char FUN_0093b490(void *this, void *param_1, uint param_2)
{
  char cVar1;
  undefined4 uVar2;
  
  if (*(int **)((int)this + 4) != (int *)0x0) {
    if (*(int *)((int)this + 0x20) != 0) {
      *(undefined4 *)((int)this + 0x1c) = 0;
      *(undefined4 *)((int)this + 0x20) = 0;
      if (*(int *)((int)this + 0xc) != *(int *)((int)this + 0x10)) {
        (**(code **)(**(int **)((int)this + 4) + 0x28))((void *)(*(int *)((int)this + 4)), *(int *)((int)this + 0xc),0);
      }
    }
    if (*(int *)((int)this + 0x28) != 0) {
      cVar1 = FUN_0093b310(this,param_1,param_2);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + param_2;
      return cVar1;
    }
    cVar1 = (**(code **)(**(int **)((int)this + 4) + 0x38))((void *)(*(int *)((int)this + 4)), param_1,param_2);
    if (cVar1 != '\0') {
      *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + param_2;
      *(undefined4 *)((int)this + 0xc) = *(undefined4 *)((int)this + 0x10);
      return cVar1;
    }
    uVar2 = (**(code **)(**(int **)((int)this + 4) + 0x24))((void *)(*(int *)((int)this + 4)), 0);
    *(undefined4 *)((int)this + 0x10) = uVar2;
    *(undefined4 *)((int)this + 0xc) = uVar2;
  }
  return '\0';
}

// sym_0StreamBuffer @ 0x0093b530 (SporeApp(V2).c:842744)
undefined4 * sym_0StreamBuffer(void *this, uint param_1, uint param_2, int *param_3)
{
  *(undefined ***)this = &PTR_FUN_0143ea9c;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  if ((param_1 != 0xfffffffe) && (param_2 != 0xfffffffe)) {
    SetBufferSizes(this,param_1,param_2);
  }
  if (param_3 != (int *)0x0) {
    SetStream_203170(this,param_3);
  }
  return this;
}

// sym_1StreamBuffer @ 0x0093b5a0 (SporeApp(V2).c:842771) [ci_lift, vcall_unknown_this]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
void sym_1StreamBuffer_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0143ea9c;
  if (param_1[1] != 0) {
    FlushWriteBuffer((int)param_1);
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    if ((int *)param_1[1] != (int *)0x0) {
      (**(code **)(*(int *)param_1[1] + 8))();
    }
    param_1[1] = 0;
  }
  if (param_1[5] != 0) {
    FUN_009276c0(DAT_016c8b44,param_1[5]);
  }
  if (param_1[9] != 0) {
    FUN_009276c0(DAT_016c8b44,param_1[9]);
  }
  *param_1 = &PTR_FUN_013f3a68;
  return;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_0093b610 @ 0x0093b610 (SporeApp(V2).c:842800)
undefined4 * FUN_0093b610(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  sym_1StreamBuffer(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0093b630 @ 0x0093b630 (SporeApp(V2).c:842812) [regvars, vcall_this]
undefined4 FUN_0093b630(void *this, int *param_1, uint param_2, int param_3)
{
  uint in_EAX;
  
  if ((*(int *)((int)this + 8) == 0) && (param_1 != (int *)0x0)) {
    in_EAX = (**(code **)(*param_1 + 0x10))((void *)(param_1));
    if ((in_EAX & 1) != 0) {
      in_EAX = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      if (((param_2 < in_EAX) && (param_2 + param_3 <= in_EAX)) && (param_2 <= param_2 + param_3)) {
        *(int **)((int)this + 0xc) = param_1;
        *(undefined4 *)((int)this + 8) = 1;
        *(uint *)((int)this + 0x10) = param_2;
        *(undefined4 *)((int)this + 0x14) = 0;
        *(int *)((int)this + 0x18) = param_3;
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_0093b770 @ 0x0093b770 (SporeApp(V2).c:842844) [ci_lift, regvars, vcall_this, vcall_unknown_this]
uint FUN_0093b770_ghidra(int *param_1)
{
  char cVar1;
  uint uVar2;
  undefined4 unaff_ESI;
  uint unaff_retaddr;
  
  if (param_1[2] != 0) {
    cVar1 = (**(code **)(*(int *)param_1[3] + 0x28))(param_1[4] + param_1[5],0);
    if (cVar1 != '\0') {
      uVar2 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
      if (uVar2 < unaff_retaddr) {
        unaff_retaddr = uVar2;
      }
      uVar2 = (**(code **)(*(int *)param_1[3] + 0x30))(unaff_ESI,unaff_retaddr);
      if (uVar2 == unaff_retaddr) {
        param_1[5] = param_1[5] + unaff_retaddr;
        return unaff_retaddr;
      }
    }
  }
  return 0xffffffff;
}

// FUN_0093b7d0 @ 0x0093b7d0 (SporeApp(V2).c:842871)
undefined4 * FUN_0093b7d0(void *this, int *param_1, uint param_2, int param_3)
{
  *(undefined ***)this = &PTR_LAB_0143ead8;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  if (param_1 != (int *)0x0) {
    FUN_0093b630(this,param_1,param_2,param_3);
  }
  return this;
}

// EA_IO_FixedMemoryStream_SetData @ 0x0093b8e0 (SporeApp(V2).c:842912)
undefined4 EA_IO_FixedMemoryStream_SetData(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(undefined4 *)((int)this + 0xc) = param_2;
  *(undefined4 *)((int)this + 0x14) = 0;
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}

// FUN_0093b920 @ 0x0093b920 (SporeApp(V2).c:842924)
int FUN_0093b920(void *this, int param_1)
{
  if (param_1 == 0) {
    return *(int *)((int)this + 0x14);
  }
  if (param_1 != 2) {
    return 0;
  }
  return *(int *)((int)this + 0x14) - *(int *)((int)this + 0xc);
}

// FUN_0093b9e0 @ 0x0093b9e0 (SporeApp(V2).c:842938)
bool FUN_0093b9e0(void *this, void *param_1, size_t param_2)
{
  uint uVar1;
  int iVar2;
  size_t _Size;
  
  if (param_2 != 0) {
    iVar2 = *(int *)((int)this + 0x14);
    uVar1 = iVar2 + param_2;
    if (*(uint *)((int)this + 0x10) < uVar1) {
      _Size = *(int *)((int)this + 0xc) - iVar2;
    }
    else {
      _Size = param_2;
      if (*(uint *)((int)this + 0xc) < uVar1) {
        *(uint *)((int)this + 0xc) = uVar1;
      }
    }
    memcpy((void *)(*(int *)((int)this + 4) + iVar2),param_1,_Size);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + _Size;
    return _Size == param_2;
  }
  return true;
}

// FUN_0093ba40 @ 0x0093ba40 (SporeApp(V2).c:842966) [ci_lift, unknown_ret]
undefined4 FUN_0093ba40_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 4) = param_1;
  *(undefined ***)this = &PTR_LAB_0143eb14;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = param_2;
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(undefined4 *)((int)this + 0x14) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0093ba70 @ 0x0093ba70 (SporeApp(V2).c:842980)
undefined4 FUN_0093ba70(int param_1)
{
  if (*(int *)(param_1 + 4) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 4) + 0x10);
  }
  return 0;
}

// FUN_0093bab0 @ 0x0093bab0 (SporeApp(V2).c:842991)
float10 FUN_0093bab0(int param_1, undefined4 param_2)
{
  switch(param_2) {
  case 1: ;
    break;
  case 2: ;
    return (float10)*(float *)(param_1 + 0x1c);
  case 3: ;
    return (float10)*(int *)(param_1 + 0x20);
  case 4: ;
    if (*(char *)(param_1 + 0x19) == '\0') {
      return (float10)0.0;
    }
    return (float10)1.0;
  default: ;
    return (float10)0;
  }
  if (*(char *)(param_1 + 0x18) == '\0') {
    return (float10)0.0;
  }
  return (float10)1.0;
}

// FUN_0093bb40 @ 0x0093bb40 (SporeApp(V2).c:843017)
void FUN_0093bb40(void *this, undefined4 param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  switch(param_1) {
  case 1: ;
    break;
  case 2: ;
    if (param_2 < 1.0) {
      param_2 = 1.0;
    }
    *(float *)((int)this + 0x1c) = param_2;
    return;
  case 3: ;
    if (param_2 < 0.0) {
      param_2 = 0.0;
    }
    *(int *)((int)this + 0x20) = (int)param_2;
    return;
  case 4: ;
    if (param_2 != 0.0) {
      *(undefined1 *)((int)this + 0x19) = 1;
      return;
    }
    *(undefined1 *)((int)this + 0x19) = 0;
  default: ;
    return;
  }
  if (param_2 == 0.0) {
    *(undefined1 *)((int)this + 0x18) = 0;
    return;
  }
  *(undefined1 *)((int)this + 0x18) = 1;
  return;
}

// FUN_0093bca0 @ 0x0093bca0 (SporeApp(V2).c:843075) [vcall_this]
undefined4 * FUN_0093bca0(void *this, undefined4 param_1, undefined4 param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  *(undefined ***)this = &PTR_FUN_013effb8;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_FUN_0143eb64;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0143eb60;
  piVar1 = (int *)EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(int **)((int)this + 0xc) = piVar1;
  uVar2 = (**(code **)(*piVar1 + 8))((void *)(piVar1), param_1,param_2,0);
  *(undefined4 *)((int)this + 0x10) = uVar2;
  *(undefined1 *)((int)this + 0x14) = 1;
  return this;
}

// FUN_0093bcf0 @ 0x0093bcf0 (SporeApp(V2).c:843098) [vcall_this]
undefined4 * FUN_0093bcf0(void *this, undefined4 param_1, int *param_2, undefined4 param_3)
{
  undefined4 uVar1;
  
  *(undefined ***)this = &PTR_FUN_013effb8;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_FUN_0143eb64;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0143eb60;
  if (param_2 == (int *)0x0) {
    param_2 = (int *)EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  }
  *(int **)((int)this + 0xc) = param_2;
  uVar1 = (**(code **)(*param_2 + 8))((void *)(param_2), param_1,param_3,0);
  *(undefined4 *)((int)this + 0x10) = uVar1;
  *(undefined1 *)((int)this + 0x14) = 1;
  return this;
}

// FUN_0093bd90 @ 0x0093bd90 (SporeApp(V2).c:843140) [vcall_this]
undefined4 * FUN_0093bd90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0143eb64;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0143eb60;
  if (*(char *)((int)this + 0x14) != '\0') {
    (**(code **)(**(int **)((int)this + 0xc) + 0xc))((void *)(*(int *)((int)this + 0xc)), *(undefined4 *)((int)this + 0x10),0);
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_FUN_013effb8;
  if ((param_1 & 1) != 0) {
    FUN_00926060((int)this);
  }
  return this;
}

// FUN_0093bf70 @ 0x0093bf70 (SporeApp(V2).c:843276) [vcall_this]
undefined4 FUN_0093bf70(void *this, int param_1, undefined4 param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)((int)this + 4) != param_1) {
    if (param_1 != 0) {
      LOCK();
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      UNLOCK();
    }
    iVar3 = *(int *)((int)this + 4);
    if (iVar3 != 0) {
      piVar1 = (int *)(iVar3 + 8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        if ((undefined4 *)(iVar3 + 4) != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)(iVar3 + 4))((void *)(iVar3 + 4), 1);
        }
      }
    }
    *(int *)((int)this + 4) = param_1;
  }
  iVar3 = *(int *)((int)this + 4);
  if (iVar3 == 0) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x10) = 0;
  }
  else {
    *(undefined4 *)((int)this + 0xc) = param_2;
    *(undefined4 *)((int)this + 0x10) = param_2;
  }
  *(undefined4 *)((int)this + 0x14) = 0;
  return CONCAT31((int3)((uint)iVar3 >> 8),iVar3 != 0);
}

// FUN_0093c000 @ 0x0093c000 (SporeApp(V2).c:843322) [vcall_this]
undefined4 FUN_0093c000(void *this, uint param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint _Size;
  undefined4 *puVar4;
  
  if ((*(int *)((int)this + 4) == 0) ||
     (piVar2 = *(int **)(*(int *)((int)this + 4) + 0xc), piVar2 == (int *)0x0)) {
    piVar2 = (int *)EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  }
  if (param_1 != 0) {
    puVar3 = FUN_00925fe0(0x18,piVar2,0);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = FUN_0093bcf0(puVar3,param_1,piVar2,0);
      if (puVar3 != (undefined4 *)0x0) {
        piVar2 = puVar3 + 2;
        LOCK();
        *piVar2 = *piVar2 + 1;
        UNLOCK();
        goto LAB_0093c05c;
      }
    }
    return 0;
  }
  puVar3 = (undefined4 *)0x0;
LAB_0093c05c: ;
  if (*(int *)((int)this + 4) != 0) {
    if (puVar3 != (undefined4 *)0x0) {
      _Size = *(uint *)((int)this + 0x10);
      if (param_1 < *(uint *)((int)this + 0x10)) {
        _Size = param_1;
      }
      memcpy((void *)puVar3[4],*(void **)(*(int *)((int)this + 4) + 0x10),_Size);
    }
    puVar4 = (undefined4 *)(*(int *)((int)this + 4) + 4);
    piVar2 = (int *)(*(int *)((int)this + 4) + 8);
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      LOCK();
      *piVar2 = 1;
      UNLOCK();
      if (puVar4 != (undefined4 *)0x0) {
        piVar2 = (int *)(**(code **)*puVar4)((void *)(puVar4), 1);
      }
    }
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(uint *)((int)this + 0x10) = param_1;
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}

// FUN_0093c0c0 @ 0x0093c0c0 (SporeApp(V2).c:843381)
uint FUN_0093c0c0(void *this, int param_1, int param_2)
{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)((int)this + 0x14);
  if (param_2 != 0) {
    if (param_2 == 1) {
      *(int *)((int)this + 0x14) = iVar1 + param_1;
      goto LAB_0093c0f7;
    }
    if (param_2 != 2) goto LAB_0093c0f7;
    param_1 = *(int *)((int)this + 0xc) + param_1;
  }
  *(int *)((int)this + 0x14) = param_1;
LAB_0093c0f7: ;
  uVar2 = *(uint *)((int)this + 0x14);
  if (*(uint *)((int)this + 0xc) < uVar2) {
    if (*(char *)((int)this + 0x18) == '\0') {
      *(uint *)((int)this + 0x14) = *(uint *)((int)this + 0xc);
      return uVar2 & 0xffffff00;
    }
    uVar2 = FUN_0093c000(this,uVar2);
    if ((char)uVar2 == '\0') {
      *(int *)((int)this + 0x14) = iVar1;
      return uVar2;
    }
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// FUN_0093c130 @ 0x0093c130 (SporeApp(V2).c:843415)
uint FUN_0093c130(void *this, uint param_1)
{
  uint uVar1;
  
  if (*(uint *)((int)this + 0x10) < param_1) {
    uVar1 = FUN_0093c000(this,param_1);
    return uVar1;
  }
  return param_1 & 0xffffff00;
}

// FUN_0093c150 @ 0x0093c150 (SporeApp(V2).c:843429)
bool FUN_0093c150(void *this, void *param_1, size_t param_2)
{
  uint uVar1;
  uint uVar2;
  float fVar3;
  undefined4 uVar4;
  size_t sVar5;
  undefined4 local_10;
  
  if (*(char *)((int)this + 0x19) != '\0') {
    return false;
  }
  if (param_2 == 0) {
    return true;
  }
  uVar2 = *(uint *)((int)this + 0x10);
  uVar1 = *(int *)((int)this + 0x14) + param_2;
  sVar5 = param_2;
  if (uVar2 < uVar1) {
    if (*(char *)((int)this + 0x18) == '\0') {
      sVar5 = *(int *)((int)this + 0xc) - *(int *)((int)this + 0x14);
      goto LAB_0093c1d5;
    }
    fVar3 = (float)(int)uVar2;
    if ((int)uVar2 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    local_10 = (uint)(longlong)
                     ROUND(fVar3 * *(float *)((int)this + 0x1c) + (float)*(int *)((int)this + 0x20))
    ;
    if (local_10 < uVar1) {
      local_10 = uVar1;
    }
    uVar4 = FUN_0093c000(this,local_10);
    if ((char)uVar4 == '\0') {
      return false;
    }
  }
  else if (uVar1 <= *(uint *)((int)this + 0xc)) goto LAB_0093c1d5;
  *(uint *)((int)this + 0xc) = uVar1;
LAB_0093c1d5: ;
  memcpy((void *)(*(int *)(*(int *)((int)this + 4) + 0x10) + *(int *)((int)this + 0x14)),param_1,
         sVar5);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + sVar5;
  return sVar5 == param_2;
}

// FUN_0093c270 @ 0x0093c270 (SporeApp(V2).c:843479)
undefined4 * FUN_0093c270(void *this, int param_1, int param_2)
{
  *(undefined ***)this = &PTR_LAB_0143eb68;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x18) = 0;
  *(undefined1 *)((int)this + 0x19) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0x3fc00000;
  *(undefined4 *)((int)this + 0x20) = 0;
  if ((param_1 != 0) && (param_2 != 0)) {
    FUN_0093bf70(this,param_1,param_2);
  }
  return this;
}

// FUN_0093c370 @ 0x0093c370 (SporeApp(V2).c:843522) [regvars]
int FUN_0093c370(void *this, uint param_1)
{
  undefined4 in_EAX;
  uint3 uVar2;
  int iVar1;
  
  uVar2 = (uint3)((uint)in_EAX >> 8);
  if (*(char *)((int)this + 0x19) != '\0') {
    return (uint)uVar2 << 8;
  }
  iVar1 = CONCAT31(uVar2,1);
  if (param_1 != *(uint *)((int)this + 0xc)) {
    if (*(char *)((int)this + 0x18) == '\0') {
      iVar1 = (uint)uVar2 << 8;
    }
    else if (param_1 < *(uint *)((int)this + 0xc)) {
      *(uint *)((int)this + 0xc) = param_1;
      if (param_1 < *(uint *)((int)this + 0x14)) {
        *(uint *)((int)this + 0x14) = param_1;
        return iVar1;
      }
    }
    else {
      iVar1 = FUN_0093c000(this,param_1);
      if ((char)iVar1 != '\0') {
        *(uint *)((int)this + 0xc) = param_1;
        return iVar1;
      }
    }
  }
  return iVar1;
}

// FUN_0093c430 @ 0x0093c430 (SporeApp(V2).c:843567) [ci_lift, unknown_ret]
undefined4 FUN_0093c430_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_0143eba4;
  param_1[1] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0093c6f0 @ 0x0093c6f0 (SporeApp(V2).c:843713)
void FUN_0093c6f0(char *param_1)
{
  FILE *pFVar1;
  
  if (param_1 != (char *)0x0) {
    pFVar1 = __iob_func();
    fputs(param_1,pFVar1 + 1);
  }
  return;
}

// FUN_0093c730 @ 0x0093c730 (SporeApp(V2).c:843744)
int FUN_0093c730(char *param_1, uint param_2)
{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int local_4;
  
  uVar3 = param_2;
  local_4 = 8;
  if (1 < param_2) {
    if (1 < param_2) {
      cVar1 = *param_1;
      if ((cVar1 == -2) && (param_1[1] == -1)) {
        return 0x4b1;
      }
      if ((cVar1 == -1) && (param_1[1] == -2)) {
        return 0x4b0;
      }
      if ((((2 < param_2) && (cVar1 == -0x11)) && (param_1[1] == -0x45)) && (param_1[2] == -0x41)) {
        return 8;
      }
    }
    uVar6 = 0;
    uVar7 = 0;
    uVar8 = 0;
    uVar5 = 0;
    uVar4 = 0;
    param_2 = 0;
    if (uVar3 != 0) {
      do {
        bVar2 = param_1[uVar4];
        if (bVar2 == 0) {
          uVar7 = uVar7 + 1;
          if ((uVar4 & 1) == 0) {
            uVar8 = uVar8 + 1;
          }
          else {
            uVar6 = uVar6 + 1;
          }
        }
        else if (bVar2 < 0x80) {
          uVar5 = uVar5 + 1;
        }
        else if ((0xc1 < bVar2) && (bVar2 < 0xf0)) {
          param_2 = param_2 + 1;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar3);
    }
    if (uVar5 == uVar3) {
      return 8;
    }
    if (uVar3 >> 2 < uVar7) {
      if ((uVar3 >> 3 < uVar8) && (uVar3 >> 3 < uVar6)) {
        return (*param_1 == '\0') + 0x4b2;
      }
      return (uVar6 < uVar8) + 0x4b0;
    }
    if (param_2 < uVar3 >> 2) {
      local_4 = 0x4b0;
    }
  }
  return local_4;
}

// EA_Text_GetTextLine @ 0x0093d0b0 (SporeApp(V2).c:844256) [ci_lift, unknown_ret]
undefined4 FUN_0093d0b0_ghidra(byte *param_1, byte *param_2, uint *param_3)
{
  byte *pbVar1;
  
  if (param_1 < param_2) {
    do {
      if ((*param_1 == 0xd) || (*param_1 == 10)) break;
      param_1 = param_1 + 1;
    } while (param_1 < param_2);
    if ((param_3 != (uint *)0x0) && (*param_3 = (uint)param_1, param_1 < param_2)) {
      pbVar1 = param_1 + 1;
      *param_3 = (uint)pbVar1;
      if ((pbVar1 < param_2) && ((*param_1 ^ *pbVar1) == 7)) {
        *param_3 = (uint)(param_1 + 2);
      }
    }
  }
  else if (param_3 != (uint *)0x0) {
    *param_3 = (uint)param_2;
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0093d110 @ 0x0093d110 (SporeApp(V2).c:844283) [code_label]
uint FUN_0093d110(char *param_1, char *param_2, int param_3_, int *param_4, int *param_5, int *param_6)
{
  char param_3 = (char)param_3_;
  extern uint LAB_0093d17d();
  extern uint LAB_0093d1e8();
  char cVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  
  cVar2 = '\0';
  *param_4 = (int)param_1;
  while (param_1 < param_2) {
    cVar1 = *(char *)*param_4;
    if ((cVar1 != ' ') && (cVar1 != '\t')) break;
    param_1 = (char *)*param_4 + 1;
    *param_4 = (int)param_1;
  }
  pcVar3 = (char *)*param_4;
  *param_5 = (int)pcVar3;
  do {
    if (param_2 <= pcVar3) {
      if (param_6 != (int *)0x0) {
        param_5 = (int *)*param_5;
        *param_6 = (int)param_5;
      }
      return (uint)param_5 & 0xffffff00;
    }
    pcVar3 = (char *)*param_5 + 1;
    cVar1 = *(char *)*param_5;
    if (param_3 == ' ') {
      if ((cVar1 == ' ') || (cVar1 == '\t')) goto LAB_0093d18e;
LAB_0093d17d: ;
      if (pcVar3 == param_2) {
        *param_5 = (int)pcVar3;
        goto LAB_0093d18e;
      }
      if (cVar1 == '\"') {
        cVar2 = cVar2 + '\x01';
      }
    }
    else {
      if (cVar1 != param_3) goto LAB_0093d17d;
LAB_0093d18e: ;
      if ((cVar2 == '\0') || (pcVar3 == param_2)) {
        if (param_6 != (int *)0x0) {
          *param_6 = *param_5;
        }
        if (((param_3 == ' ') || ((char *)*param_5 == param_2)) ||
           ((char *)*param_5 == (char *)*param_4)) goto LAB_0093d1e8;
        break;
      }
    }
    *param_5 = *param_5 + 1;
    pcVar3 = (char *)*param_5;
  } while( true );
  while (*param_5 = iVar4, iVar4 != *param_4) {
    cVar2 = *(char *)(*param_5 + -1);
    iVar4 = *param_5 + -1;
    if ((cVar2 != ' ') && (cVar2 != '\t')) break;
  }
LAB_0093d1e8: ;
  pcVar3 = (char *)*param_4;
  if (((pcVar3 != param_2) && (*pcVar3 == '\"')) && (*(char *)(*param_5 + -1) == '\"')) {
    *param_4 = (int)(pcVar3 + 1);
    *param_5 = *param_5 + -1;
  }
  return CONCAT31((int3)((uint)param_5 >> 8),1);
}

// FUN_0093d280 @ 0x0093d280 (SporeApp(V2).c:844388) [code_label]
int FUN_0093d280(ushort *param_1, int param_2, char *param_3)
{
  extern uint LAB_0093d2e5();
  extern uint LAB_0093d2fa();
  ushort *puVar1;
  int iVar2;
  uint3 uVar3;
  int iVar4;
  ushort uVar5;
  
  puVar1 = param_1 + param_2;
  iVar2 = CONCAT31((int3)((uint)param_2 >> 8),1);
  do {
    if (puVar1 <= param_1) {
      return iVar2;
    }
    *param_3 = '\0';
    iVar4 = 4;
    do {
      uVar5 = *param_1;
      uVar3 = (uint3)((uint)iVar2 >> 8);
      if (uVar5 < 0x30) {
        uVar5 = 0x30;
        iVar2 = (uint)uVar3 << 8;
      }
      else if (uVar5 < 0x47) {
        if (uVar5 < 0x3a) {
          if (uVar5 < 0x41) goto LAB_0093d2fa;
        }
        else if (uVar5 < 0x41) goto LAB_0093d2e5;
        uVar5 = uVar5 - 7;
      }
      else if ((ushort)(uVar5 - 0x61) < 6) {
        uVar5 = uVar5 - 0x27;
      }
      else {
LAB_0093d2e5: ;
        uVar5 = 0x30;
        iVar2 = (uint)uVar3 << 8;
      }
LAB_0093d2fa: ;
      param_1 = param_1 + 1;
      *param_3 = *param_3 + ((char)uVar5 + -0x30 << ((byte)iVar4 & 0x1f));
      iVar4 = iVar4 + -4;
    } while (-1 < iVar4);
    param_3 = param_3 + 1;
  } while( true );
}

// FUN_0093d320 @ 0x0093d320 (SporeApp(V2).c:844438) [regvars]
undefined4 FUN_0093d320(short *param_1, uint param_2, int param_3_, short *param_4, uint param_5, int *param_6)
{
  short param_3 = (short)param_3_;
  ushort uVar1;
  uint in_EAX;
  uint uVar2;
  
  if ((param_4 != (short *)0x0) && (param_5 != 0)) {
    in_EAX = 0;
    *param_4 = 0;
  }
  if (((param_1 == (short *)0x0) || (param_2 == 0)) || (*param_1 == 0)) {
    return in_EAX & 0xffffff00;
  }
  uVar2 = 0;
  if (param_2 != 0) {
    do {
      uVar1 = *param_1;
      in_EAX = (uint)uVar1;
      if (uVar1 == 0) break;
      if (param_6 != (int *)0x0) {
        *param_6 = *param_6 + 2;
      }
      if (uVar1 == param_3) break;
      if (((ushort *)param_4 != (ushort *)0x0) && (uVar2 + 1 < param_5)) {
        *param_4 = uVar1;
        param_4 = param_4 + 1;
        in_EAX = 0;
        *param_4 = 0;
      }
      uVar2 = uVar2 + 1;
      param_1 = param_1 + 1;
    } while (uVar2 < param_2);
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}
