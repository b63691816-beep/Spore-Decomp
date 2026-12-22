/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
typedef void (__fastcall *ci_thiscall_void)(void *self, void *unused_edx);
typedef int (__fastcall *ci_thiscall_read)(void *self, void *unused_edx,
                                           void *dest, unsigned int size);
void ghidra_log(const char *fmt, ...);

// FUN_0093d210 @ 0x0093d210 (SporeApp(V2).c:844354)
void FUN_0093d210(byte *param_1, int param_2, ushort *param_3)
{
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  
  pbVar1 = param_1 + param_2;
  if (param_1 < pbVar1) {
    do {
      bVar2 = *param_1;
      uVar3 = (bVar2 >> 4) + 0x30;
      *param_3 = uVar3;
      if (0x39 < uVar3) {
        *param_3 = (bVar2 >> 4) + 0x37;
      }
      bVar2 = *param_1;
      uVar3 = (bVar2 & 0xf) + 0x30;
      param_3[1] = uVar3;
      if (0x39 < uVar3) {
        param_3[1] = (bVar2 & 0xf) + 0x37;
      }
      param_1 = param_1 + 1;
      param_3 = param_3 + 2;
    } while (param_1 < pbVar1);
    *param_3 = 0;
    return;
  }
  *param_3 = 0;
  return;
}

// FUN_0093d3a0 @ 0x0093d3a0 (SporeApp(V2).c:844478) [code_label]
undefined4 FUN_0093d3a0(short *param_1, short *param_2)
{
  extern uint LAB_0093d404();
  extern uint LAB_0093d409();
  ushort uVar1;
  uint uVar2;
  
  do {
    uVar1 = *param_2;
    uVar2 = (uint)uVar1;
    if ((uVar1 == 0x2a) && (param_2[1] == 0)) {
LAB_0093d404: ;
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
    if (*param_1 == 0) {
      if (uVar1 == 0) goto LAB_0093d404;
LAB_0093d409: ;
      return (uint)(byte)(uVar1 >> 8) << 8;
    }
    if (uVar1 == 0x2a) {
      uVar2 = FUN_0093d3a0(param_1,param_2 + 1);
      if ((char)uVar2 != '\0') goto LAB_0093d404;
      param_1 = param_1 + 1;
    }
    else if (uVar1 == 0x3f) {
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    else {
      if (*param_1 != uVar1) goto LAB_0093d409;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  } while( true );
}

// FUN_0093d410 @ 0x0093d410 (SporeApp(V2).c:844515) [code_label, regvars]
undefined4 FUN_0093d410(char *param_1, char *param_2)
{
  extern uint LAB_0093d45e();
  extern uint LAB_0093d463();
  char cVar1;
  undefined4 in_EAX;
  uint3 uVar2;
  
  do {
    cVar1 = *param_2;
    uVar2 = (uint3)((uint)in_EAX >> 8);
    in_EAX = CONCAT31(uVar2,cVar1);
    if ((cVar1 == '*') && (param_2[1] == '\0')) {
LAB_0093d45e: ;
      return CONCAT31((int3)((uint)in_EAX >> 8),1);
    }
    if (*param_1 == '\0') {
      if (cVar1 == '\0') goto LAB_0093d45e;
LAB_0093d463: ;
      return (uint)uVar2 << 8;
    }
    if (cVar1 == '*') {
      in_EAX = FUN_0093d410(param_1,param_2 + 1);
      if ((char)in_EAX != '\0') goto LAB_0093d45e;
      param_1 = param_1 + 1;
    }
    else if (cVar1 == '?') {
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    else {
      if (*param_1 != cVar1) goto LAB_0093d463;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  } while( true );
}

// FUN_0093d470 @ 0x0093d470 (SporeApp(V2).c:844554) [frame]
uint FUN_0093d470(short *param_1, short *param_2, int param_3_)
{
  GHIDRA_FRAME(0x348);
  char param_3 = (char)param_3_;
  short sVar1;
  longlong lVar2;
  uint uVar3;
  wchar_t *_String;
  short *psVar4;
  wchar_t *_String_00;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  wchar_t *pwVar8;
#define local_344 GHIDRA_FVAR(wchar_t *, 0x344)
#define local_340 GHIDRA_FARR(wchar_t, [32], 0x340)
#define local_300 GHIDRA_FARR(wchar_t, [384], 0x300)
  
  if (param_3 != '\0') {
    uVar3 = FUN_0093d3a0(param_1,param_2);
    return uVar3;
  }
  psVar4 = param_1;
  do {
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  uVar3 = (int)psVar4 - (int)(param_1 + 1) >> 1;
  if (uVar3 < 0x17f) {
    local_344 = (wchar_t *)0x0;
    _String = local_300;
  }
  else {
    lVar2 = (ulonglong)(uVar3 + 1) * 2;
    _String = (wchar_t *)
              DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2,
                           "EATextUtil/StringAllocated/char16[]",0);
    local_344 = _String;
  }
  iVar7 = (int)_String - (int)param_1;
  do {
    sVar1 = *param_1;
    *(short *)(iVar7 + (int)param_1) = sVar1;
    param_1 = param_1 + 1;
  } while (sVar1 != 0);
  _wcslwr(_String);
  psVar4 = param_2;
  do {
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  uVar3 = (int)psVar4 - (int)(param_2 + 1) >> 1;
  if (uVar3 < 0x1f) {
    pwVar8 = (wchar_t *)0x0;
    _String_00 = local_340;
  }
  else {
    lVar2 = (ulonglong)(uVar3 + 1) * 2;
    _String_00 = (wchar_t *)
                 DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2,
                              "EATextUtil/PatternAllocated/char16[]",0);
    pwVar8 = _String_00;
  }
  iVar7 = (int)_String_00 - (int)param_2;
  do {
    sVar1 = *param_2;
    *(short *)(iVar7 + (int)param_2) = sVar1;
    param_2 = param_2 + 1;
  } while (sVar1 != 0);
  _wcslwr(_String_00);
  uVar5 = FUN_0093d3a0(_String,_String_00);
  FUN_00f47380((int)local_344);
  uVar6 = FUN_00f47380((int)pwVar8);
  return CONCAT31((int3)((uint)uVar6 >> 8),(char)uVar5);
}
#undef local_344
#undef local_340
#undef local_300

// FUN_0093d5d0 @ 0x0093d5d0 (SporeApp(V2).c:844631) [frame]
uint FUN_0093d5d0(char *param_1, char *param_2, int param_3_)
{
  GHIDRA_FRAME(0x1a8);
  char param_3 = (char)param_3_;
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
#define pcStack_1a4 GHIDRA_FVAR(char *, 0x1a4)
#define acStack_1a0 GHIDRA_FARR(char, [32], 0x1a0)
#define acStack_180 GHIDRA_FARR(char, [384], 0x180)
  
  if (param_3 != '\0') {
    uVar2 = FUN_0093d410(param_1,param_2);
    return uVar2;
  }
  pcVar3 = param_1;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if ((uint)((int)pcVar3 - (int)(param_1 + 1)) < 0x17f) {
    pcStack_1a4 = (char *)0x0;
    pcVar3 = acStack_180;
  }
  else {
    pcVar3 = (char *)DoAllocateBuckets_e68c90(((int)pcVar3 - (int)(param_1 + 1)) + 1,
                                  "EATextUtil/StringAllocated/char[]",0);
    pcStack_1a4 = pcVar3;
  }
  iVar7 = (int)pcVar3 - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[iVar7] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  _strlwr(pcVar3);
  pcVar4 = param_2;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if ((uint)((int)pcVar4 - (int)(param_2 + 1)) < 0x1f) {
    pcVar8 = (char *)0x0;
    pcVar4 = acStack_1a0;
  }
  else {
    pcVar4 = (char *)DoAllocateBuckets_e68c90(((int)pcVar4 - (int)(param_2 + 1)) + 1,
                                  "EATextUtil/PatternAllocated/char[]",0);
    pcVar8 = pcVar4;
  }
  iVar7 = (int)pcVar4 - (int)param_2;
  do {
    cVar1 = *param_2;
    param_2[iVar7] = cVar1;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  _strlwr(pcVar4);
  uVar5 = FUN_0093d410(pcVar3,pcVar4);
  FUN_00f47380((int)pcStack_1a4);
  uVar6 = FUN_00f47380((int)pcVar8);
  return CONCAT31((int3)((uint)uVar6 >> 8),(char)uVar5);
}
#undef pcStack_1a4
#undef acStack_1a0
#undef acStack_180

// FUN_0093d5ff @ 0x0093d5ff (SporeApp(V2).c:844700) [ci_lift, regvars, stackref]
uint FUN_0093d5ff_ghidra(void)
{
  undefined4 stack0x00000004;
  undefined4 stack0x00000024;
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  char *in_stack_000001a8;
  char *in_stack_000001ac;
  
  pcVar2 = in_stack_000001a8;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if ((uint)((int)pcVar2 - (int)(in_stack_000001a8 + 1)) < 0x17f) {
    pcVar8 = (char *)0x0;
    pcVar2 = &stack0x00000024;
  }
  else {
    pcVar2 = (char *)DoAllocateBuckets_e68c90(((int)pcVar2 - (int)(in_stack_000001a8 + 1)) + 1,
                                  "EATextUtil/StringAllocated/char[]",0);
    pcVar8 = pcVar2;
  }
  pcVar3 = in_stack_000001a8;
  do {
    cVar1 = *pcVar3;
    pcVar3[(int)pcVar2 - (int)in_stack_000001a8] = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  _strlwr(pcVar2);
  pcVar3 = in_stack_000001ac;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if ((uint)((int)pcVar3 - (int)(in_stack_000001ac + 1)) < 0x1f) {
    pcVar7 = (char *)0x0;
    pcVar3 = &stack0x00000004;
  }
  else {
    pcVar3 = (char *)DoAllocateBuckets_e68c90(((int)pcVar3 - (int)(in_stack_000001ac + 1)) + 1,
                                  "EATextUtil/PatternAllocated/char[]",0);
    pcVar7 = pcVar3;
  }
  pcVar4 = in_stack_000001ac;
  do {
    cVar1 = *pcVar4;
    pcVar4[(int)pcVar3 - (int)in_stack_000001ac] = cVar1;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  _strlwr(pcVar3);
  uVar5 = FUN_0093d410(pcVar2,pcVar3);
  FUN_00f47380((int)pcVar8);
  uVar6 = FUN_00f47380((int)pcVar7);
  return CONCAT31((int3)((uint)uVar6 >> 8),(char)uVar5);
}
