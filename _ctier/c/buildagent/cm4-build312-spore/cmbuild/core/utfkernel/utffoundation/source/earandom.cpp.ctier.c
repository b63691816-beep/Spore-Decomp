/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
typedef void (__fastcall *ci_thiscall_void)(void *self, void *unused_edx);
typedef int (__fastcall *ci_thiscall_read)(void *self, void *unused_edx,
                                           void *dest, unsigned int size);
void ghidra_log(const char *fmt, ...);

// FUN_00936090 @ 0x00936090 (SporeApp(V2).c:837985)
void FUN_00936090(void *this, int param_1)
{
  undefined8 uVar1;
  
  if ((param_1 == -1) || (param_1 == 0)) {
    uVar1 = rdtsc();
    param_1 = (int)uVar1;
  }
  *(int *)this = param_1;
  return;
}

// FUN_009360b0 @ 0x009360b0 (SporeApp(V2).c:838000)
ulonglong FUN_009360b0(uint *param_1)
{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)*param_1 * 0x41c64e6d + 0x3039;
  *param_1 = (uint)uVar1;
  return uVar1 >> 0x10;
}

// FUN_009360d0 @ 0x009360d0 (SporeApp(V2).c:838012)
float10 FUN_009360d0(int *param_1)
{
  int iVar1;
  undefined8 uVar2;
  float10 fVar3;
  
  if (*param_1 == 0) {
    uVar2 = rdtsc();
    *param_1 = (int)uVar2;
  }
  iVar1 = *param_1;
  *param_1 = iVar1 * 0x278dde6d;
  fVar3 = (float10)(iVar1 * 0x278dde6d) * (float10)2.3283064e-10 + (float10)0.5;
  if ((float10)1 <= fVar3) {
    fVar3 = (float10)0;
  }
  return fVar3;
}

// FUN_00a68fb0 @ 0x00a68fb0 (SporeApp(V2).c:1031834)
undefined4 FUN_00a68fb0(void *this, uint param_1)
{
  longlong lVar1;
  uint uVar2;
  
  lVar1 = (ulonglong)*(uint *)this * 0x41c64e6d + 0x3039;
  uVar2 = (uint)lVar1;
  *(uint *)this = uVar2;
  return (int)((ulonglong)(uVar2 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) << 0x10) *
               (ulonglong)param_1 >> 0x20);
}
