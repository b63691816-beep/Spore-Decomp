/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
typedef void (__fastcall *ci_thiscall_void)(void *self, void *unused_edx);
typedef int (__fastcall *ci_thiscall_read)(void *self, void *unused_edx,
                                           void *dest, unsigned int size);
void ghidra_log(const char *fmt, ...);

// FUN_0093a1a0 @ 0x0093a1a0 (SporeApp(V2).c:841627)
#undef DAT_0154eaec
#undef DAT_0154eaf4
#undef DAT_01669958
#undef DAT_0166995c
#undef DAT_0166996c
#undef DAT_01669974
#undef DAT_01669980
#define DAT_0154eaec (*(undefined4 *)GIMG(0x154eaec))
#define DAT_0154eaf4 (*(uint *)GIMG(0x154eaf4))
#define DAT_01669958 (*(undefined4 *)GIMG(0x1669958))
#define DAT_0166995c (*(undefined4 *)GIMG(0x166995c))
#define DAT_0166996c (*(undefined4 *)GIMG(0x166996c))
#define DAT_01669974 (*(undefined4 *)GIMG(0x1669974))
#define DAT_01669980 (*(undefined4 *)GIMG(0x1669980))
void FUN_0093a1a0(void *this, undefined4 param_1)
{
  undefined4 uVar1;
  
  *(undefined4 *)((int)this + 0x10) = param_1;
  *(undefined4 *)((int)this + 0x14) = 0x3f800000;
  uVar1 = 0x3f800000;
  switch(param_1) {
  case 1: ;
    if ((lpFrequency_0154eae8 != lpFrequency_0154eaf0) || (DAT_0154eaec != DAT_0154eaf4)) {
      *(float *)((int)this + 0x14) =
           (float)((-(float10)(longlong)(((ulonglong)DAT_0154eaec & 0x80000000) << 0x20) +
                   (float10)(CONCAT44(DAT_0154eaec,lpFrequency_0154eae8) & 0x7fffffffffffffff)) /
                  (-(float10)(longlong)(((ulonglong)DAT_0154eaf4 & 0x80000000) << 0x20) +
                  (float10)(CONCAT44(DAT_0154eaf4,lpFrequency_0154eaf0) & 0x7fffffffffffffff)));
      return;
    }
    *(undefined4 *)((int)this + 0x14) = 0x3f800000;
    break;
  case 2: ;
    uVar1 = DAT_01669958;
  case 0: ;
    *(undefined4 *)((int)this + 0x14) = uVar1;
    return;
  case 3: ;
    *(undefined4 *)((int)this + 0x14) = DAT_01669974;
    return;
  case 4: ;
    *(undefined4 *)((int)this + 0x14) = DAT_0166996c;
    return;
  case 5: ;
    *(undefined4 *)((int)this + 0x14) = DAT_01669980;
    return;
  case 6: ;
    *(undefined4 *)((int)this + 0x14) = DAT_0166995c;
    return;
  }
  return;
}
#undef DAT_0154eaec
#undef DAT_0154eaf4
#undef DAT_01669958
#undef DAT_0166995c
#undef DAT_0166996c
#undef DAT_01669974
#undef DAT_01669980
#define DAT_0154eaec (*(int *)GIMG(0x154eaec))
#define DAT_0154eaf4 (*(int *)GIMG(0x154eaf4))
#define DAT_01669958 (*(float *)GIMG(0x1669958))
#define DAT_0166995c (*(float *)GIMG(0x166995c))
#define DAT_0166996c (*(float *)GIMG(0x166996c))
#define DAT_01669974 (*(float *)GIMG(0x1669974))
#define DAT_01669980 (*(float *)GIMG(0x1669980))

// FUN_0093a3a0 @ 0x0093a3a0 (SporeApp(V2).c:841728) [frame]
undefined8 FUN_0093a3a0(uint *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  uVar4 = param_1[3];
  uVar5 = param_1[2];
  if (*param_1 != 0 || param_1[1] != 0) {
    if (param_1[4] == 1) {
      uVar1 = rdtsc();
      local_8.s.HighPart = (LONG)((ulonglong)uVar1 >> 0x20);
      local_8.s.LowPart = (DWORD)uVar1;
    }
    else {
      QueryPerformanceCounter(&local_8);
    }
    uVar2 = local_8.s.LowPart - *param_1;
    uVar3 = (local_8.s.HighPart - param_1[1]) - (uint)(local_8.s.LowPart < *param_1);
    if ((DAT_016699a4 <= uVar3) && ((uVar3 != DAT_016699a4 || (DAT_016699a0 < uVar2)))) {
      return CONCAT44(uVar4 + ((uVar3 - DAT_016699a4) - (uint)(uVar2 < DAT_016699a0)) +
                      (uint)CARRY4(uVar5,uVar2 - DAT_016699a0),uVar5 + (uVar2 - DAT_016699a0));
    }
    bVar6 = 0xfffffffe < uVar5;
    uVar5 = uVar5 + 1;
    uVar4 = uVar4 + bVar6;
  }
  return CONCAT44(uVar4,uVar5);
}
#undef local_8

// FUN_0093a480 @ 0x0093a480 (SporeApp(V2).c:841794) [ci_lift, frame, unknown_ret]
undefined4 FUN_0093a480_ghidra(void *this, int param_1, int param_2_)
{
  GHIDRA_FRAME(0x18);
  char param_2 = (char)param_2_;
  undefined8 uVar1;
#define local_18 GHIDRA_FVAR(LARGE_INTEGER, 0x18)
#define local_10 GHIDRA_FVAR(double, 0x10)
  
  QueryPerformanceCounter(&local_18);
  local_10 = (double)param_1;
  if (param_1 < 0) {
    local_10 = local_10 + 4294967296.0;
  }
  local_10 = local_10 / (double)*(float *)((int)this + 0x14);
  *(longlong *)((int)this + 0x18) =
       (longlong)ROUND(local_10) + CONCAT44(local_18.s.HighPart,local_18.s.LowPart);
  if ((param_2 != '\0') && (*(int *)this == 0 && *(int *)((int)this + 4) == 0)) {
    if (*(int *)((int)this + 0x10) == 1) {
      uVar1 = rdtsc();
      *(int *)((int)this + 4) = (int)((ulonglong)uVar1 >> 0x20);
      *(int *)this = (int)uVar1;
      return GHIDRA_UNKNOWN_RET;
    }
    QueryPerformanceCounter(&local_18);
    *(LONG *)((int)this + 4) = local_18.s.HighPart;
    *(DWORD *)this = local_18.s.LowPart;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_10

// FUN_0093a510 @ 0x0093a510
/* GHIDRA-STUB: body failed to compile as C: aggregate value used where an integer was expected @@ return (longlong)ROUND((float)(longlong)local_18[0] * *(float *)(param_1 + 0x14)); */
longlong FUN_0093a510_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_0093a510_ghidra");
  return (longlong)0;
}
#if 0
  LARGE_INTEGER local_18 [2];
  
  QueryPerformanceCounter(local_18);
  local_18[0].s.HighPart =
       (*(int *)(param_1 + 0x1c) - local_18[0]._4_4_) -
       (uint)(*(uint *)(param_1 + 0x18) < (uint)local_18[0]._0_4_);
  local_18[0].s.LowPart = *(uint *)(param_1 + 0x18) - local_18[0]._0_4_;
  return (longlong)ROUND((float)(longlong)local_18[0] * *(float *)(param_1 + 0x14));
#endif

// FUN_0093a560 @ 0x0093a560 (SporeApp(V2).c:841840) [frame]
DWORD * FUN_0093a560(void *this, undefined4 param_1, int param_2_)
{
  GHIDRA_FRAME(0x8);
  char param_2 = (char)param_2_;
  undefined8 uVar1;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0x3f800000;
  FUN_0093a1a0(this,param_1);
  if ((param_2 != '\0') && (*(int *)this == 0 && *(int *)((int)this + 4) == 0)) {
    if (*(int *)((int)this + 0x10) == 1) {
      uVar1 = rdtsc();
      *(int *)this = (int)uVar1;
      *(int *)((int)this + 4) = (int)((ulonglong)uVar1 >> 0x20);
      return this;
    }
    QueryPerformanceCounter(&local_8);
    *(LONG *)((int)this + 4) = local_8.s.HighPart;
    *(DWORD *)this = local_8.s.LowPart;
  }
  return this;
}
#undef local_8

// FUN_0093a5e0 @ 0x0093a5e0 (SporeApp(V2).c:841869)
ulonglong FUN_0093a5e0(uint *param_1)
{
  ulonglong uVar1;
  
  FUN_0093a3a0(param_1);
  uVar1 = FUN_011e0846();
  return uVar1;
}
